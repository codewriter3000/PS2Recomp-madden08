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

// Function: FUN_0067df48
// Address: 0x67df48 - 0x67e010
void FUN_0067df48_0x67df48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067df48_0x67df48");
#endif

    switch (ctx->pc) {
        case 0x67df90u: goto label_67df90;
        default: break;
    }

    ctx->pc = 0x67df48u;

    // 0x67df48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x67df48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x67df4c: 0x24020094  addiu       $v0, $zero, 0x94
    ctx->pc = 0x67df4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x67df50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x67df50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x67df54: 0x828818  mult        $s1, $a0, $v0
    ctx->pc = 0x67df54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x67df58: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x67df58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x67df5c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x67df5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x67df60: 0x8e1028e0  lw          $s0, 0x28E0($s0)
    ctx->pc = 0x67df60u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67df64: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x67df64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x67df68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x67df68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x67df6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67df6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67df70: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x67df70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x67df74: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x67df74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x67df78: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x67DF78u;
    {
        const bool branch_taken_0x67df78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x67DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DF78u;
        // 0x67df7c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67df78) {
            ctx->pc = 0x67DFF4u;
            goto label_67dff4;
        }
    }
    ctx->pc = 0x67DF80u;
    // 0x67df80: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x67df80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x67df84: 0x519021  addu        $s2, $v0, $s1
    ctx->pc = 0x67df84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x67df88: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x67DF88u;
    SET_GPR_U32(ctx, 31, 0x67DF90u);
    ctx->pc = 0x67DF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67DF88u;
    // 0x67df8c: 0xc64c0000  lwc1        $f12, 0x0($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x67DF88u, 0x67DF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DF90u;
label_67df90:
    // 0x67df90: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x67DF90u;
    {
        const bool branch_taken_0x67df90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DF90u;
        // 0x67df94: 0x8f82a5f0  lw          $v0, -0x5A10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67df90) {
            ctx->pc = 0x67DFF4u;
            goto label_67dff4;
        }
    }
    ctx->pc = 0x67DF98u;
    // 0x67df98: 0x2603000c  addiu       $v1, $s0, 0xC
    ctx->pc = 0x67df98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x67df9c: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x67df9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x67dfa0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x67dfa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67dfa4: 0x262001b  divu        $zero, $s3, $v0
    ctx->pc = 0x67dfa4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x67dfa8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x67DFA8u;
    {
        const bool branch_taken_0x67dfa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67dfa8) {
            ctx->pc = 0x67DFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67DFA8u;
            // 0x67dfac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x67DFB0u;
            goto label_67dfb0;
        }
    }
    ctx->pc = 0x67DFB0u;
label_67dfb0:
    // 0x67dfb0: 0x2812  mflo        $a1
    ctx->pc = 0x67dfb0u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x67dfb4: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x67DFB4u;
    {
        const bool branch_taken_0x67dfb4 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x67DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DFB4u;
        // 0x67dfb8: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67dfb4) {
            ctx->pc = 0x67DFD0u;
            goto label_67dfd0;
        }
    }
    ctx->pc = 0x67DFBCu;
    // 0x67dfbc: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x67dfbcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x67dfc0: 0x0  nop
    ctx->pc = 0x67dfc0u;
    // NOP
    // 0x67dfc4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x67dfc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x67dfc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x67DFC8u;
    {
        const bool branch_taken_0x67dfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67DFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DFC8u;
        // 0x67dfcc: 0xc4800000  lwc1        $f0, 0x0($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x67dfc8) {
            ctx->pc = 0x67DFECu;
            goto label_67dfec;
        }
    }
    ctx->pc = 0x67DFD0u;
label_67dfd0:
    // 0x67dfd0: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x67dfd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x67dfd4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x67dfd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x67dfd8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x67dfd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x67dfdc: 0x0  nop
    ctx->pc = 0x67dfdcu;
    // NOP
    // 0x67dfe0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x67dfe0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x67dfe4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x67dfe4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x67dfe8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x67dfe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_67dfec:
    // 0x67dfec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x67dfecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x67dff0: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x67dff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_67dff4:
    // 0x67dff4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x67dff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67dff8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x67dff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67dffc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x67dffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67e000: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x67e000u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67e004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67e004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67e008: 0x3e00008  jr          $ra
    ctx->pc = 0x67E008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E008u;
        // 0x67e00c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E010u;
}
