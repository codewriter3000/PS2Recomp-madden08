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

// Function: FUN_007e8c30
// Address: 0x7e8c30 - 0x7e8cd0
void FUN_007e8c30_0x7e8c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e8c30_0x7e8c30");
#endif

    switch (ctx->pc) {
        case 0x7e8c68u: goto label_7e8c68;
        case 0x7e8c80u: goto label_7e8c80;
        case 0x7e8c90u: goto label_7e8c90;
        default: break;
    }

    ctx->pc = 0x7e8c30u;

    // 0x7e8c30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7e8c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7e8c34: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7e8c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7e8c38: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7e8c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7e8c3c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7e8c3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8c40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7e8c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7e8c44: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7e8c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7e8c48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e8c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e8c4c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7e8c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7e8c50: 0x8c910010  lw          $s1, 0x10($a0)
    ctx->pc = 0x7e8c50u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7e8c54: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7e8c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7e8c58: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7E8C58u;
    {
        const bool branch_taken_0x7e8c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8C58u;
        // 0x7e8c5c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8c58) {
            ctx->pc = 0x7E8CACu;
            goto label_7e8cac;
        }
    }
    ctx->pc = 0x7E8C60u;
    // 0x7e8c60: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7e8c60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8c64: 0x0  nop
    ctx->pc = 0x7e8c64u;
    // NOP
label_7e8c68:
    // 0x7e8c68: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7e8c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7e8c6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e8c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8c70: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7e8c70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8c74: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x7e8c74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7e8c78: 0xc1fa2c4  jal         func_7E8B10
    ctx->pc = 0x7E8C78u;
    SET_GPR_U32(ctx, 31, 0x7E8C80u);
    ctx->pc = 0x7E8C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E8C78u;
    // 0x7e8c7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8B10u, 0x7E8C78u, 0x7E8C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E8C80u;
label_7e8c80:
    // 0x7e8c80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E8C80u;
    {
        const bool branch_taken_0x7e8c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8C80u;
        // 0x7e8c84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8c80) {
            ctx->pc = 0x7E8C98u;
            goto label_7e8c98;
        }
    }
    ctx->pc = 0x7E8C88u;
    // 0x7e8c88: 0xc1fa2e8  jal         func_7E8BA0
    ctx->pc = 0x7E8C88u;
    SET_GPR_U32(ctx, 31, 0x7E8C90u);
    ctx->pc = 0x7E8C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E8C88u;
    // 0x7e8c8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8BA0u, 0x7E8C88u, 0x7E8C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E8C90u;
label_7e8c90:
    // 0x7e8c90: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7E8C90u;
    {
        const bool branch_taken_0x7e8c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8C90u;
        // 0x7e8c94: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8c90) {
            ctx->pc = 0x7E8CB4u;
            goto label_7e8cb4;
        }
    }
    ctx->pc = 0x7E8C98u;
label_7e8c98:
    // 0x7e8c98: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7e8c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7e8c9c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7e8c9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7e8ca0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7e8ca0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e8ca4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7E8CA4u;
    {
        const bool branch_taken_0x7e8ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8CA4u;
        // 0x7e8ca8: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8ca4) {
            ctx->pc = 0x7E8C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8c68;
        }
    }
    ctx->pc = 0x7E8CACu;
label_7e8cac:
    // 0x7e8cac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7e8cacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8cb0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7e8cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e8cb4:
    // 0x7e8cb4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7e8cb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e8cb8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7e8cb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e8cbc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7e8cbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e8cc0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7e8cc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e8cc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e8cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e8cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8CC8u;
        // 0x7e8ccc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8CD0u;
}
