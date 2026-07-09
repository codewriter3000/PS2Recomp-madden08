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

// Function: sub_0061DD40
// Address: 0x61dd40 - 0x61dd90
void sub_0061DD40_0x61dd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061DD40_0x61dd40");
#endif

    switch (ctx->pc) {
        case 0x61dd50u: goto label_61dd50;
        case 0x61dd70u: goto label_61dd70;
        case 0x61dd80u: goto label_61dd80;
        default: break;
    }

    ctx->pc = 0x61dd40u;

    // 0x61dd40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61dd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61dd44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61dd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61dd48: 0xc15709a  jal         func_55C268
    ctx->pc = 0x61DD48u;
    SET_GPR_U32(ctx, 31, 0x61DD50u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x61DD48u, 0x61DD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DD50u;
label_61dd50:
    // 0x61dd50: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x61dd50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x61dd54: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x61DD54u;
    {
        const bool branch_taken_0x61dd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x61DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DD54u;
        // 0x61dd58: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61dd54) {
            ctx->pc = 0x61DD78u;
            goto label_61dd78;
        }
    }
    ctx->pc = 0x61DD5Cu;
    // 0x61dd5c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x61dd5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x61dd60: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x61DD60u;
    {
        const bool branch_taken_0x61dd60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x61dd60) {
            ctx->pc = 0x61DD78u;
            goto label_61dd78;
        }
    }
    ctx->pc = 0x61DD68u;
    // 0x61dd68: 0xc15642c  jal         func_5590B0
    ctx->pc = 0x61DD68u;
    SET_GPR_U32(ctx, 31, 0x61DD70u);
    ctx->pc = 0x5590B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5590B0u, 0x61DD68u, 0x61DD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DD70u;
label_61dd70:
    // 0x61dd70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61DD70u;
    {
        const bool branch_taken_0x61dd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DD70u;
        // 0x61dd74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61dd70) {
            ctx->pc = 0x61DD84u;
            goto label_61dd84;
        }
    }
    ctx->pc = 0x61DD78u;
label_61dd78:
    // 0x61dd78: 0xc187764  jal         func_61DD90
    ctx->pc = 0x61DD78u;
    SET_GPR_U32(ctx, 31, 0x61DD80u);
    ctx->pc = 0x61DD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD90u, 0x61DD78u, 0x61DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DD80u;
label_61dd80:
    // 0x61dd80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61dd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61dd84:
    // 0x61dd84: 0x3e00008  jr          $ra
    ctx->pc = 0x61DD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DD84u;
        // 0x61dd88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61DD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61DD8Cu;
    // 0x61dd8c: 0x0  nop
    ctx->pc = 0x61dd8cu;
    // NOP
}
