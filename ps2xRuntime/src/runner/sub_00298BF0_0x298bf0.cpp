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

// Function: sub_00298BF0
// Address: 0x298bf0 - 0x298c98
void sub_00298BF0_0x298bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00298BF0_0x298bf0");
#endif

    switch (ctx->pc) {
        case 0x298c00u: goto label_298c00;
        case 0x298c14u: goto label_298c14;
        case 0x298c28u: goto label_298c28;
        case 0x298c3cu: goto label_298c3c;
        case 0x298c50u: goto label_298c50;
        case 0x298c64u: goto label_298c64;
        case 0x298c78u: goto label_298c78;
        default: break;
    }

    ctx->pc = 0x298bf0u;

    // 0x298bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x298bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x298bf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x298bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x298bf8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x298BF8u;
    SET_GPR_U32(ctx, 31, 0x298C00u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x298BF8u, 0x298C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298C00u;
label_298c00:
    // 0x298c00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x298c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x298c04: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x298C04u;
    {
        const bool branch_taken_0x298c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x298C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298C04u;
        // 0x298c08: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298c04) {
            ctx->pc = 0x298C88u;
            goto label_298c88;
        }
    }
    ctx->pc = 0x298C0Cu;
    // 0x298c0c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x298C0Cu;
    SET_GPR_U32(ctx, 31, 0x298C14u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x298C0Cu, 0x298C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298C14u;
label_298c14:
    // 0x298c14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x298c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x298c18: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x298C18u;
    {
        const bool branch_taken_0x298c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x298C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298C18u;
        // 0x298c1c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298c18) {
            ctx->pc = 0x298C88u;
            goto label_298c88;
        }
    }
    ctx->pc = 0x298C20u;
    // 0x298c20: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x298C20u;
    SET_GPR_U32(ctx, 31, 0x298C28u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x298C20u, 0x298C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298C28u;
label_298c28:
    // 0x298c28: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x298c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x298c2c: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x298C2Cu;
    {
        const bool branch_taken_0x298c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x298C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298C2Cu;
        // 0x298c30: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298c2c) {
            ctx->pc = 0x298C88u;
            goto label_298c88;
        }
    }
    ctx->pc = 0x298C34u;
    // 0x298c34: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x298C34u;
    SET_GPR_U32(ctx, 31, 0x298C3Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x298C34u, 0x298C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298C3Cu;
label_298c3c:
    // 0x298c3c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x298c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x298c40: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x298C40u;
    {
        const bool branch_taken_0x298c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x298C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298C40u;
        // 0x298c44: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298c40) {
            ctx->pc = 0x298C88u;
            goto label_298c88;
        }
    }
    ctx->pc = 0x298C48u;
    // 0x298c48: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x298C48u;
    SET_GPR_U32(ctx, 31, 0x298C50u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x298C48u, 0x298C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298C50u;
label_298c50:
    // 0x298c50: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x298c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x298c54: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x298C54u;
    {
        const bool branch_taken_0x298c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x298C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298C54u;
        // 0x298c58: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298c54) {
            ctx->pc = 0x298C88u;
            goto label_298c88;
        }
    }
    ctx->pc = 0x298C5Cu;
    // 0x298c5c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x298C5Cu;
    SET_GPR_U32(ctx, 31, 0x298C64u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x298C5Cu, 0x298C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298C64u;
label_298c64:
    // 0x298c64: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x298c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x298c68: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x298C68u;
    {
        const bool branch_taken_0x298c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x298C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298C68u;
        // 0x298c6c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298c68) {
            ctx->pc = 0x298C88u;
            goto label_298c88;
        }
    }
    ctx->pc = 0x298C70u;
    // 0x298c70: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x298C70u;
    SET_GPR_U32(ctx, 31, 0x298C78u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x298C70u, 0x298C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298C78u;
label_298c78:
    // 0x298c78: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x298c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x298c7c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x298C7Cu;
    {
        const bool branch_taken_0x298c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x298C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298C7Cu;
        // 0x298c80: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298c7c) {
            ctx->pc = 0x298C88u;
            goto label_298c88;
        }
    }
    ctx->pc = 0x298C84u;
    // 0x298c84: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x298c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_298c88:
    // 0x298c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x298c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x298c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x298C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x298C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298C8Cu;
        // 0x298c90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x298C94u;
    // 0x298c94: 0x0  nop
    ctx->pc = 0x298c94u;
    // NOP
}
