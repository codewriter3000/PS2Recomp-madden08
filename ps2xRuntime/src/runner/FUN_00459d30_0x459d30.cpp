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

// Function: FUN_00459d30
// Address: 0x459d30 - 0x459da4
void FUN_00459d30_0x459d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00459d30_0x459d30");
#endif

    switch (ctx->pc) {
        case 0x459d58u: goto label_459d58;
        case 0x459d78u: goto label_459d78;
        case 0x459d90u: goto label_459d90;
        default: break;
    }

    ctx->pc = 0x459d30u;

    // 0x459d30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x459d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x459d34: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x459d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x459d38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x459d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x459d3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x459d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x459d44: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x459d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x459d48: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x459D48u;
    {
        const bool branch_taken_0x459d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x459D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459D48u;
        // 0x459d4c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459d48) {
            ctx->pc = 0x459D60u;
            goto label_459d60;
        }
    }
    ctx->pc = 0x459D50u;
    // 0x459d50: 0xc1167e2  jal         func_459F88
    ctx->pc = 0x459D50u;
    SET_GPR_U32(ctx, 31, 0x459D58u);
    ctx->pc = 0x459D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459D50u;
    // 0x459d54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459F88u, 0x459D50u, 0x459D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459D58u;
label_459d58:
    // 0x459d58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x459D58u;
    {
        const bool branch_taken_0x459d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x459D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459D58u;
        // 0x459d5c: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459d58) {
            ctx->pc = 0x459D7Cu;
            goto label_459d7c;
        }
    }
    ctx->pc = 0x459D60u;
label_459d60:
    // 0x459d60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x459d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x459d64: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x459D64u;
    {
        const bool branch_taken_0x459d64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x459d64) {
            ctx->pc = 0x459D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x459D64u;
            // 0x459d68: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x459D7Cu;
            goto label_459d7c;
        }
    }
    ctx->pc = 0x459D6Cu;
    // 0x459d6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x459d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459d70: 0xc11676a  jal         func_459DA8
    ctx->pc = 0x459D70u;
    SET_GPR_U32(ctx, 31, 0x459D78u);
    ctx->pc = 0x459D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459D70u;
    // 0x459d74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459DA8u, 0x459D70u, 0x459D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459D78u;
label_459d78:
    // 0x459d78: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x459d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_459d7c:
    // 0x459d7c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x459d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x459d80: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x459D80u;
    {
        const bool branch_taken_0x459d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x459D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459D80u;
        // 0x459d84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459d80) {
            ctx->pc = 0x459D94u;
            goto label_459d94;
        }
    }
    ctx->pc = 0x459D88u;
    // 0x459d88: 0xc1168a8  jal         func_45A2A0
    ctx->pc = 0x459D88u;
    SET_GPR_U32(ctx, 31, 0x459D90u);
    ctx->pc = 0x459D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459D88u;
    // 0x459d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A2A0u, 0x459D88u, 0x459D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459D90u;
label_459d90:
    // 0x459d90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x459d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_459d94:
    // 0x459d94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x459d94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x459d98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x459d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x459D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459D9Cu;
        // 0x459da0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x459DA4u;
}
