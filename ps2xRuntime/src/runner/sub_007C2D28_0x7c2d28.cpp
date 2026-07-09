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

// Function: sub_007C2D28
// Address: 0x7c2d28 - 0x7c2dc0
void sub_007C2D28_0x7c2d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C2D28_0x7c2d28");
#endif

    switch (ctx->pc) {
        case 0x7c2d48u: goto label_7c2d48;
        default: break;
    }

    ctx->pc = 0x7c2d28u;

    // 0x7c2d28: 0x3c0900ff  lui         $t1, 0xFF
    ctx->pc = 0x7c2d28u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)255 << 16));
    // 0x7c2d2c: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x7c2d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x7c2d30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7c2d30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7c2d34: 0x248b000c  addiu       $t3, $a0, 0xC
    ctx->pc = 0x7c2d34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x7c2d38: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x7c2d38u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x7c2d3c: 0x3c0d0080  lui         $t5, 0x80
    ctx->pc = 0x7c2d3cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)128 << 16));
    // 0x7c2d40: 0x3c0a0100  lui         $t2, 0x100
    ctx->pc = 0x7c2d40u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)256 << 16));
    // 0x7c2d44: 0x3c0cff80  lui         $t4, 0xFF80
    ctx->pc = 0x7c2d44u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65408 << 16));
label_7c2d48:
    // 0x7c2d48: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7c2d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7c2d4c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7c2d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c2d50: 0x494024  and         $t0, $v0, $t1
    ctx->pc = 0x7c2d50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x7c2d54: 0x693824  and         $a3, $v1, $t1
    ctx->pc = 0x7c2d54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
    // 0x7c2d58: 0xe81823  subu        $v1, $a3, $t0
    ctx->pc = 0x7c2d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x7c2d5c: 0x1a3102a  slt         $v0, $t5, $v1
    ctx->pc = 0x7c2d5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7c2d60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2D60u;
    {
        const bool branch_taken_0x7c2d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2D60u;
        // 0x7c2d64: 0x6c102a  slt         $v0, $v1, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2d60) {
            ctx->pc = 0x7C2D70u;
            goto label_7c2d70;
        }
    }
    ctx->pc = 0x7C2D68u;
    // 0x7c2d68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2D68u;
    {
        const bool branch_taken_0x7c2d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2D68u;
        // 0x7c2d6c: 0x10a4021  addu        $t0, $t0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2d68) {
            ctx->pc = 0x7C2D78u;
            goto label_7c2d78;
        }
    }
    ctx->pc = 0x7C2D70u;
label_7c2d70:
    // 0x7c2d70: 0x4a1818  mult        $v1, $v0, $t2
    ctx->pc = 0x7c2d70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7c2d74: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x7c2d74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_7c2d78:
    // 0x7c2d78: 0x46016002  mul.s       $f0, $f12, $f1
    ctx->pc = 0x7c2d78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x7c2d7c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7c2d7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7c2d80: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x7c2d80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x7c2d84: 0xe81023  subu        $v0, $a3, $t0
    ctx->pc = 0x7c2d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x7c2d88: 0x70431309  pmultw      $v0, $v0, $v1
    ctx->pc = 0x7c2d88u;
    { __m128i p01 = _mm_mul_epu32(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)); 
   __m128i p23 = _mm_mul_epu32(_mm_srli_si128(GPR_VEC(ctx, 2), 8), _mm_srli_si128(GPR_VEC(ctx, 3), 8)); 
   uint64_t acc = 0; 
   acc += _mm_cvtsi128_si64(p01); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p01, 8)); 
   acc += _mm_cvtsi128_si64(p23); 
   acc += _mm_cvtsi128_si64(_mm_srli_si128(p23, 8)); 
   ctx->lo = (uint32_t)acc; ctx->hi = (uint32_t)(acc >> 32); 
   SET_GPR_U64(ctx, 2, acc); }
    // 0x7c2d8c: 0x2163b  dsra        $v0, $v0, 24
    ctx->pc = 0x7c2d8cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> 24);
    // 0x7c2d90: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7c2d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x7c2d94: 0x102102d  daddu       $v0, $t0, $v0
    ctx->pc = 0x7c2d94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 2));
    // 0x7c2d98: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7c2d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7c2d9c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7c2d9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7c2da0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7c2da0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7c2da4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7c2da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x7c2da8: 0x8b102b  sltu        $v0, $a0, $t3
    ctx->pc = 0x7c2da8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x7c2dac: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x7C2DACu;
    {
        const bool branch_taken_0x7c2dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C2DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2DACu;
        // 0x7c2db0: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2dac) {
            ctx->pc = 0x7C2D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c2d48;
        }
    }
    ctx->pc = 0x7C2DB4u;
    // 0x7c2db4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2DBCu;
    // 0x7c2dbc: 0x0  nop
    ctx->pc = 0x7c2dbcu;
    // NOP
}
