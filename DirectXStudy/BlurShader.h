#pragma once
#ifndef __BLUR_SHADER_H__
#define __BLUR_SHADER_H__


//////////////
// INCLUDES //
//////////////
#include <d3d11.h>
#include <d3dcompiler.h>
#include <directxmath.h>
#include <fstream>
#include "myMacro.h"

using namespace DirectX;
using namespace std;

class CBlurShader
{
private:
	typedef struct ScreenBufferType
	{
		float screenWidth;
		float screenHeight;
		float blurType;
		float padding;
	} ScreenBuffer;

public:
	CBlurShader();
	CBlurShader(const CBlurShader&);
	~CBlurShader();
	bool Initialize(ID3D11Device* pDevice, HWND hwnd);
	void Shutdown();
	bool Render(ID3D11DeviceContext* deviceContext, int indexCount,
		XMMATRIX worldMatrix, XMMATRIX viewMatrix, XMMATRIX projectionMatrix,
		ID3D11ShaderResourceView* texture,
		int screenWidth, int screenHeight, float blurType);

private:
	bool InitializeShader(ID3D11Device* pDevice, HWND hwnd, const WCHAR* vsFilename, const WCHAR* psFilename);
	void ShutdownShader();
	void OutputShaderErrorMessage(ID3D10Blob* pErrorMessage, HWND hwnd, const WCHAR* shaderFilename);
	bool SetShaderParameters(ID3D11DeviceContext* deviceContext, XMMATRIX worldMatrix, XMMATRIX viewMatrix, XMMATRIX projectionMatrix,
		ID3D11ShaderResourceView* texture, int screenWidth, int screenHeight, float blurType);
	void RenderShader(ID3D11DeviceContext* pDeviceContext, int indexCount);

private:
	ID3D11VertexShader* m_vertexShader;
	ID3D11PixelShader* m_pixelShader;
	ID3D11InputLayout* m_layout;
	ID3D11Buffer* m_matrixBuffer;
	ID3D11SamplerState* m_sampleState;
	ID3D11Buffer* m_screenBuffer;

};


#endif	