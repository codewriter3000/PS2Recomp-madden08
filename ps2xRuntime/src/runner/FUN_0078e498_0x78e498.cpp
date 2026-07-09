#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_0078e498
// Address: 0x78e498 - 0x78e538
void FUN_0078e498_0x78e498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078e498_0x78e498");
#endif

    ctx->pc = 0x78e498u;

    // 0x78e498: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x78e498u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e49c: 0x48498801  cfc2.i      $t1, $vi17
    ctx->pc = 0x78e49cu;
    SET_GPR_U32(ctx, 9, ctx->vu0_cmsar3);
    // 0x78e4a0: 0xf9010000  sqc2        $vf1, 0x0($t0)
    ctx->pc = 0x78e4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x78e4a4: 0xf9020010  sqc2        $vf2, 0x10($t0)
    ctx->pc = 0x78e4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x78e4a8: 0xad090200  sw          $t1, 0x200($t0)
    ctx->pc = 0x78e4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 512), GPR_U32(ctx, 9));
    // 0x78e4ac: 0xf9030020  sqc2        $vf3, 0x20($t0)
    ctx->pc = 0x78e4acu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x78e4b0: 0xf9040030  sqc2        $vf4, 0x30($t0)
    ctx->pc = 0x78e4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 48), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x78e4b4: 0x48c98000  ctc2.ni     $t1, $vi16
    ctx->pc = 0x78e4b4u;
    ctx->vu0_vpu_stat4 = GPR_U32(ctx, 9);
    // 0x78e4b8: 0xf9050040  sqc2        $vf5, 0x40($t0)
    ctx->pc = 0x78e4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 64), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x78e4bc: 0xf9060050  sqc2        $vf6, 0x50($t0)
    ctx->pc = 0x78e4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 80), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x78e4c0: 0xad090204  sw          $t1, 0x204($t0)
    ctx->pc = 0x78e4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 516), GPR_U32(ctx, 9));
    // 0x78e4c4: 0xf9070060  sqc2        $vf7, 0x60($t0)
    ctx->pc = 0x78e4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 96), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x78e4c8: 0xf9080070  sqc2        $vf8, 0x70($t0)
    ctx->pc = 0x78e4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 112), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x78e4cc: 0x4be00048  vmaddx.xyzw $vf1, $vf0, $vf0x
    ctx->pc = 0x78e4ccu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); ctx->vu0_acc = res; }
    // 0x78e4d0: 0xf9090080  sqc2        $vf9, 0x80($t0)
    ctx->pc = 0x78e4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 128), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x78e4d4: 0xf90a0090  sqc2        $vf10, 0x90($t0)
    ctx->pc = 0x78e4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 144), _mm_castps_si128(ctx->vu0_vf[10]));
    // 0x78e4d8: 0xf90b00a0  sqc2        $vf11, 0xA0($t0)
    ctx->pc = 0x78e4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 160), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x78e4dc: 0xf90c00b0  sqc2        $vf12, 0xB0($t0)
    ctx->pc = 0x78e4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 176), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x78e4e0: 0xf90d00c0  sqc2        $vf13, 0xC0($t0)
    ctx->pc = 0x78e4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 192), _mm_castps_si128(ctx->vu0_vf[13]));
    // 0x78e4e4: 0xf90e00d0  sqc2        $vf14, 0xD0($t0)
    ctx->pc = 0x78e4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 208), _mm_castps_si128(ctx->vu0_vf[14]));
    // 0x78e4e8: 0xf90f00e0  sqc2        $vf15, 0xE0($t0)
    ctx->pc = 0x78e4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 224), _mm_castps_si128(ctx->vu0_vf[15]));
    // 0x78e4ec: 0xf91000f0  sqc2        $vf16, 0xF0($t0)
    ctx->pc = 0x78e4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 240), _mm_castps_si128(ctx->vu0_vf[16]));
    // 0x78e4f0: 0xf9110100  sqc2        $vf17, 0x100($t0)
    ctx->pc = 0x78e4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 256), _mm_castps_si128(ctx->vu0_vf[17]));
    // 0x78e4f4: 0xf9120110  sqc2        $vf18, 0x110($t0)
    ctx->pc = 0x78e4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 272), _mm_castps_si128(ctx->vu0_vf[18]));
    // 0x78e4f8: 0xf9130120  sqc2        $vf19, 0x120($t0)
    ctx->pc = 0x78e4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 288), _mm_castps_si128(ctx->vu0_vf[19]));
    // 0x78e4fc: 0xf9140130  sqc2        $vf20, 0x130($t0)
    ctx->pc = 0x78e4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 304), _mm_castps_si128(ctx->vu0_vf[20]));
    // 0x78e500: 0xf9150140  sqc2        $vf21, 0x140($t0)
    ctx->pc = 0x78e500u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 320), _mm_castps_si128(ctx->vu0_vf[21]));
    // 0x78e504: 0xf9160150  sqc2        $vf22, 0x150($t0)
    ctx->pc = 0x78e504u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 336), _mm_castps_si128(ctx->vu0_vf[22]));
    // 0x78e508: 0xf9170160  sqc2        $vf23, 0x160($t0)
    ctx->pc = 0x78e508u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 352), _mm_castps_si128(ctx->vu0_vf[23]));
    // 0x78e50c: 0xf9180170  sqc2        $vf24, 0x170($t0)
    ctx->pc = 0x78e50cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 368), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x78e510: 0xf9190180  sqc2        $vf25, 0x180($t0)
    ctx->pc = 0x78e510u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 384), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x78e514: 0xf91a0190  sqc2        $vf26, 0x190($t0)
    ctx->pc = 0x78e514u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 400), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x78e518: 0xf91b01a0  sqc2        $vf27, 0x1A0($t0)
    ctx->pc = 0x78e518u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 416), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x78e51c: 0xf91c01b0  sqc2        $vf28, 0x1B0($t0)
    ctx->pc = 0x78e51cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 432), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x78e520: 0xf91d01c0  sqc2        $vf29, 0x1C0($t0)
    ctx->pc = 0x78e520u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 448), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x78e524: 0xf91e01d0  sqc2        $vf30, 0x1D0($t0)
    ctx->pc = 0x78e524u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 464), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x78e528: 0xf91f01e0  sqc2        $vf31, 0x1E0($t0)
    ctx->pc = 0x78e528u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 480), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x78e52c: 0xf90101f0  sqc2        $vf1, 0x1F0($t0)
    ctx->pc = 0x78e52cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 496), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x78e530: 0x3e00008  jr          $ra
    ctx->pc = 0x78E530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E538u;
}
