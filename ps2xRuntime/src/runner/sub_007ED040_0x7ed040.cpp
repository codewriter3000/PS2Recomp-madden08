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

// Function: sub_007ED040
// Address: 0x7ed040 - 0x7ed0c0
void sub_007ED040_0x7ed040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ED040_0x7ed040");
#endif

    ctx->pc = 0x7ed040u;

    // 0x7ed040: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7ed040u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x7ed044: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7ed044u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7ed048: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x7ed048u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7ed04c: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x7ed04cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x7ed050: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7ed050u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x7ed054: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x7ed054u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x7ed058: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7ed058u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7ed05c: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x7ed05cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x7ed060: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x7ed060u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7ed064: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x7ed064u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x7ed068: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x7ed068u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7ed06c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7ed06cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x7ed070: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x7ed070u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7ed074: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7ed074u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7ed078: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x7ed078u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ed07c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7ed07cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7ed080: 0x460c18c2  mul.s       $f3, $f3, $f12
    ctx->pc = 0x7ed080u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
    // 0x7ed084: 0x460c1082  mul.s       $f2, $f2, $f12
    ctx->pc = 0x7ed084u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x7ed088: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x7ed088u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ed08c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7ed08cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7ed090: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x7ed090u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x7ed094: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7ed094u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7ed098: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7ed098u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7ed09c: 0x460d0002  mul.s       $f0, $f0, $f13
    ctx->pc = 0x7ed09cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x7ed0a0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7ed0a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7ed0a4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ed0a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7ed0a8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7ed0a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7ed0ac: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7ed0acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7ed0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7ED0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ED0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED0B0u;
        // 0x7ed0b4: 0x21403  sra         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ED0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ED0B8u;
    // 0x7ed0b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7ed0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7ed0bc: 0x0  nop
    ctx->pc = 0x7ed0bcu;
    // NOP
}
