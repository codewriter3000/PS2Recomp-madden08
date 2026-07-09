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

// Function: sub_0022FB10
// Address: 0x22fb10 - 0x22fb68
void sub_0022FB10_0x22fb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022FB10_0x22fb10");
#endif

    switch (ctx->pc) {
        case 0x22fb24u: goto label_22fb24;
        case 0x22fb38u: goto label_22fb38;
        default: break;
    }

    ctx->pc = 0x22fb10u;

    // 0x22fb10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22fb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22fb14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22fb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22fb18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22fb18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22fb1c: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x22FB1Cu;
    SET_GPR_U32(ctx, 31, 0x22FB24u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x22FB1Cu, 0x22FB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FB24u;
label_22fb24:
    // 0x22fb24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22fb24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fb28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22fb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fb2c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x22fb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22fb30: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x22FB30u;
    SET_GPR_U32(ctx, 31, 0x22FB38u);
    ctx->pc = 0x22FB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FB30u;
    // 0x22fb34: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x22FB30u, 0x22FB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FB38u;
label_22fb38:
    // 0x22fb38: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x22fb38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22fb3c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22fb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22fb40: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22FB40u;
    {
        const bool branch_taken_0x22fb40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x22FB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB40u;
        // 0x22fb44: 0x2602ffce  addiu       $v0, $s0, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fb40) {
            ctx->pc = 0x22FB50u;
            goto label_22fb50;
        }
    }
    ctx->pc = 0x22FB48u;
    // 0x22fb48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22FB48u;
    {
        const bool branch_taken_0x22fb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB48u;
        // 0x22fb4c: 0x2c42004c  sltiu       $v0, $v0, 0x4C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fb48) {
            ctx->pc = 0x22FB54u;
            goto label_22fb54;
        }
    }
    ctx->pc = 0x22FB50u;
label_22fb50:
    // 0x22fb50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22fb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_22fb54:
    // 0x22fb54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22fb54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22fb58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22fb58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22fb5c: 0x3e00008  jr          $ra
    ctx->pc = 0x22FB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22FB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FB5Cu;
        // 0x22fb60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22FB64u;
    // 0x22fb64: 0x0  nop
    ctx->pc = 0x22fb64u;
    // NOP
}
