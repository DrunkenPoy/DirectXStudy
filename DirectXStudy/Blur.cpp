#include "Blur.h"

CBlur::CBlur() {}

CBlur::CBlur(const CBlur &other) {}

CBlur::~CBlur() {}

bool CBlur::Initialize(D3DClass * Direct3D, 
    int downSampleWidth, int downSampleHeight, 
    float screenNear, float screenDepth, 
    int renderWidth, int RenderHeight)
{

}
void CBlur::Shutdown() 
{
}

bool CBlur::BlurTexture(D3DClass * Direct3D, CameraClass * Camera, RenderTextureClass * RenderTexture,
                        TextureShaderClass * TextureShader, BlurShaderClass * BlurShader)
{

}
