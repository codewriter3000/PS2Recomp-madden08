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

// Function: FUN_00549e30
// Address: 0x549e30 - 0x549eb8
void FUN_00549e30_0x549e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00549e30_0x549e30");
#endif

    switch (ctx->pc) {
        case 0x549e80u: goto label_549e80;
        case 0x549e8cu: goto label_549e8c;
        default: break;
    }

    ctx->pc = 0x549e30u;

    // 0x549e30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x549e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x549e34: 0x8f848ed4  lw          $a0, -0x712C($gp)
    ctx->pc = 0x549e34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938324)));
    // 0x549e38: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x549e38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x549e3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x549e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x549e40: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x549e40u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x549e44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x549e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x549e48: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x549e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x549e4c: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x549E4Cu;
    {
        const bool branch_taken_0x549e4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x549E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549E4Cu;
        // 0x549e50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549e4c) {
            ctx->pc = 0x549E9Cu;
            goto label_549e9c;
        }
    }
    ctx->pc = 0x549E54u;
    // 0x549e54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x549e54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x549e58: 0x0  nop
    ctx->pc = 0x549e58u;
    // NOP
    // 0x549e5c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x549e5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x549e60: 0x0  nop
    ctx->pc = 0x549e60u;
    // NOP
    // 0x549e64: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x549E64u;
    {
        const bool branch_taken_0x549e64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x549E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549E64u;
        // 0x549e68: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549e64) {
            ctx->pc = 0x549EA0u;
            goto label_549ea0;
        }
    }
    ctx->pc = 0x549E6Cu;
    // 0x549e6c: 0x8c920044  lw          $s2, 0x44($a0)
    ctx->pc = 0x549e6cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x549e70: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x549E70u;
    {
        const bool branch_taken_0x549e70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x549E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549E70u;
        // 0x549e74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549e70) {
            ctx->pc = 0x549EA0u;
            goto label_549ea0;
        }
    }
    ctx->pc = 0x549E78u;
    // 0x549e78: 0x24900048  addiu       $s0, $a0, 0x48
    ctx->pc = 0x549e78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x549e7c: 0x0  nop
    ctx->pc = 0x549e7cu;
    // NOP
label_549e80:
    // 0x549e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x549e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549e84: 0xc12378a  jal         func_48DE28
    ctx->pc = 0x549E84u;
    SET_GPR_U32(ctx, 31, 0x549E8Cu);
    ctx->pc = 0x549E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549E84u;
    // 0x549e88: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DE28u, 0x549E84u, 0x549E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549E8Cu;
label_549e8c:
    // 0x549e8c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x549e8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x549e90: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x549e90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x549e94: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x549E94u;
    {
        const bool branch_taken_0x549e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x549E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549E94u;
        // 0x549e98: 0x26100220  addiu       $s0, $s0, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549e94) {
            ctx->pc = 0x549E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_549e80;
        }
    }
    ctx->pc = 0x549E9Cu;
label_549e9c:
    // 0x549e9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x549e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_549ea0:
    // 0x549ea0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x549ea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x549ea4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x549ea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x549ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x549ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549eac: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x549eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x549eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x549EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549EB0u;
        // 0x549eb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549EB8u;
}
