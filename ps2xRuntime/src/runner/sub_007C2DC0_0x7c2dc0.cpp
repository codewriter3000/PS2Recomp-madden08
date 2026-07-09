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

// Function: sub_007C2DC0
// Address: 0x7c2dc0 - 0x7c2e48
void sub_007C2DC0_0x7c2dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C2DC0_0x7c2dc0");
#endif

    ctx->pc = 0x7c2dc0u;

    // 0x7c2dc0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7c2dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7c2dc4: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x7c2dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x7c2dc8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c2dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c2dcc: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x7c2dccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x7c2dd0: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x7c2dd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x7c2dd4: 0xa63823  subu        $a3, $a1, $a2
    ctx->pc = 0x7c2dd4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7c2dd8: 0x67182a  slt         $v1, $v1, $a3
    ctx->pc = 0x7c2dd8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7c2ddc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2DDCu;
    {
        const bool branch_taken_0x7c2ddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2DDCu;
        // 0x7c2de0: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2ddc) {
            ctx->pc = 0x7C2DECu;
            goto label_7c2dec;
        }
    }
    ctx->pc = 0x7C2DE4u;
    // 0x7c2de4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7C2DE4u;
    {
        const bool branch_taken_0x7c2de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2DE4u;
        // 0x7c2de8: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2de4) {
            ctx->pc = 0x7C2E00u;
            goto label_7c2e00;
        }
    }
    ctx->pc = 0x7C2DECu;
label_7c2dec:
    // 0x7c2dec: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x7c2decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x7c2df0: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x7c2df0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7c2df4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C2DF4u;
    {
        const bool branch_taken_0x7c2df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2DF4u;
        // 0x7c2df8: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2df4) {
            ctx->pc = 0x7C2E00u;
            goto label_7c2e00;
        }
    }
    ctx->pc = 0x7C2DFCu;
    // 0x7c2dfc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7c2dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7c2e00:
    // 0x7c2e00: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x7c2e00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x7c2e04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7c2e04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c2e08: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x7c2e08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x7c2e0c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7c2e0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7c2e10: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x7c2e10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x7c2e14: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x7c2e14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7c2e18: 0x70431309  pmultw      $v0, $v0, $v1
    ctx->pc = 0x7c2e18u;
    { __m128i p01 = _mm_mul_epu32(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)); 
   __m128i p23 = _mm_mul_epu32(_mm_srli_si128(GPR_VEC(ctx, 2), 8), _mm_srli_si128(GPR_VEC(ctx, 3), 8)); 
   uint64_t acc = 0; 
   acc += _mm_cvtsi128_si64(p01); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p01, 8)); 
   acc += _mm_cvtsi128_si64(p23); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p23, 8)); 
   ctx->lo = (uint32_t)acc; ctx->hi = (uint32_t)(acc >> 32); 
   SET_GPR_U64(ctx, 2, acc); }
    // 0x7c2e1c: 0x2163b  dsra        $v0, $v0, 24
    ctx->pc = 0x7c2e1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> 24);
    // 0x7c2e20: 0xc2102d  daddu       $v0, $a2, $v0
    ctx->pc = 0x7c2e20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 2));
    // 0x7c2e24: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7c2e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7c2e28: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7c2e28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7c2e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2E2Cu;
        // 0x7c2e30: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2E34u;
    // 0x7c2e34: 0x0  nop
    ctx->pc = 0x7c2e34u;
    // NOP
    // 0x7c2e38: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7c2e38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x7c2e3c: 0x0  nop
    ctx->pc = 0x7c2e3cu;
    // NOP
    // 0x7c2e40: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7c2e40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x7c2e44: 0x0  nop
    ctx->pc = 0x7c2e44u;
    // NOP
}
