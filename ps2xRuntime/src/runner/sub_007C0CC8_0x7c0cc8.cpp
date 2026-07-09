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

// Function: sub_007C0CC8
// Address: 0x7c0cc8 - 0x7c0d30
void sub_007C0CC8_0x7c0cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0CC8_0x7c0cc8");
#endif

    switch (ctx->pc) {
        case 0x7c0d10u: goto label_7c0d10;
        default: break;
    }

    ctx->pc = 0x7c0cc8u;

    // 0x7c0cc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c0cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c0ccc: 0x8f831c30  lw          $v1, 0x1C30($gp)
    ctx->pc = 0x7c0cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7216)));
    // 0x7c0cd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c0cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c0cd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c0cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0cd8: 0x1070000f  beq         $v1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x7C0CD8u;
    {
        const bool branch_taken_0x7c0cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x7C0CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0CD8u;
        // 0x7c0cdc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0cd8) {
            ctx->pc = 0x7C0D18u;
            goto label_7c0d18;
        }
    }
    ctx->pc = 0x7C0CE0u;
    // 0x7c0ce0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C0CE0u;
    {
        const bool branch_taken_0x7c0ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C0CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0CE0u;
        // 0x7c0ce4: 0x8f821c40  lw          $v0, 0x1C40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0ce0) {
            ctx->pc = 0x7C0CF4u;
            goto label_7c0cf4;
        }
    }
    ctx->pc = 0x7C0CE8u;
    // 0x7c0ce8: 0xac620040  sw          $v0, 0x40($v1)
    ctx->pc = 0x7c0ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 2));
    // 0x7c0cec: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7c0cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7c0cf0: 0xaf821c40  sw          $v0, 0x1C40($gp)
    ctx->pc = 0x7c0cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 2));
label_7c0cf4:
    // 0x7c0cf4: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C0CF4u;
    {
        const bool branch_taken_0x7c0cf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c0cf4) {
            ctx->pc = 0x7C0CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C0CF4u;
            // 0x7c0cf8: 0xaf901c30  sw          $s0, 0x1C30($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7216), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C0D18u;
            goto label_7c0d18;
        }
    }
    ctx->pc = 0x7C0CFCu;
    // 0x7c0cfc: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x7c0cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x7c0d00: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C0D00u;
    {
        const bool branch_taken_0x7c0d00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c0d00) {
            ctx->pc = 0x7C0D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C0D00u;
            // 0x7c0d04: 0xaf901c30  sw          $s0, 0x1C30($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7216), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C0D18u;
            goto label_7c0d18;
        }
    }
    ctx->pc = 0x7C0D08u;
    // 0x7c0d08: 0xc1ecc7a  jal         func_7B31E8
    ctx->pc = 0x7C0D08u;
    SET_GPR_U32(ctx, 31, 0x7C0D10u);
    ctx->pc = 0x7C0D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0D08u;
    // 0x7c0d0c: 0x8f851c40  lw          $a1, 0x1C40($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B31E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B31E8u, 0x7C0D08u, 0x7C0D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0D10u;
label_7c0d10:
    // 0x7c0d10: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x7c0d10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x7c0d14: 0xaf901c30  sw          $s0, 0x1C30($gp)
    ctx->pc = 0x7c0d14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7216), GPR_U32(ctx, 16));
label_7c0d18:
    // 0x7c0d18: 0x8f821c40  lw          $v0, 0x1C40($gp)
    ctx->pc = 0x7c0d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
    // 0x7c0d1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c0d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c0d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0d24: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0D24u;
        // 0x7c0d28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0D2Cu;
    // 0x7c0d2c: 0x0  nop
    ctx->pc = 0x7c0d2cu;
    // NOP
}
