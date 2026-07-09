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

// Function: FUN_00561b40
// Address: 0x561b40 - 0x561b90
void FUN_00561b40_0x561b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00561b40_0x561b40");
#endif

    switch (ctx->pc) {
        case 0x561b50u: goto label_561b50;
        default: break;
    }

    ctx->pc = 0x561b40u;

    // 0x561b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x561b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x561b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x561b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x561b48: 0xc15709a  jal         func_55C268
    ctx->pc = 0x561B48u;
    SET_GPR_U32(ctx, 31, 0x561B50u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x561B48u, 0x561B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561B50u;
label_561b50:
    // 0x561b50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x561b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x561b54: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x561B54u;
    {
        const bool branch_taken_0x561b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x561B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561B54u;
        // 0x561b58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561b54) {
            ctx->pc = 0x561B84u;
            goto label_561b84;
        }
    }
    ctx->pc = 0x561B5Cu;
    // 0x561b5c: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x561b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561b60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x561b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x561b64: 0x8c630154  lw          $v1, 0x154($v1)
    ctx->pc = 0x561b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 340)));
    // 0x561b68: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x561B68u;
    {
        const bool branch_taken_0x561b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x561B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561B68u;
        // 0x561b6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561b68) {
            ctx->pc = 0x561B7Cu;
            goto label_561b7c;
        }
    }
    ctx->pc = 0x561B70u;
    // 0x561b70: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x561b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x561b74: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561B74u;
    {
        const bool branch_taken_0x561b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x561B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561B74u;
        // 0x561b78: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561b74) {
            ctx->pc = 0x561B84u;
            goto label_561b84;
        }
    }
    ctx->pc = 0x561B7Cu;
label_561b7c:
    // 0x561b7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x561b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x561b80: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x561b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_561b84:
    // 0x561b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x561b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x561b88: 0x3e00008  jr          $ra
    ctx->pc = 0x561B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561B88u;
        // 0x561b8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561B90u;
}
