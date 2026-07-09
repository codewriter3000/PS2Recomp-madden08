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

// Function: FUN_0039ea28
// Address: 0x39ea28 - 0x39ea68
void FUN_0039ea28_0x39ea28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ea28_0x39ea28");
#endif

    switch (ctx->pc) {
        case 0x39ea44u: goto label_39ea44;
        case 0x39ea4cu: goto label_39ea4c;
        case 0x39ea5cu: goto label_39ea5c;
        default: break;
    }

    ctx->pc = 0x39ea28u;

    // 0x39ea28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ea28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39ea2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ea2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ea30: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39EA30u;
    {
        const bool branch_taken_0x39ea30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA30u;
        // 0x39ea34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ea30) {
            ctx->pc = 0x39EA54u;
            goto label_39ea54;
        }
    }
    ctx->pc = 0x39EA38u;
    // 0x39ea38: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ea38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39ea3c: 0xc0e2768  jal         func_389DA0
    ctx->pc = 0x39EA3Cu;
    SET_GPR_U32(ctx, 31, 0x39EA44u);
    ctx->pc = 0x39EA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EA3Cu;
    // 0x39ea40: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389DA0u, 0x39EA3Cu, 0x39EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA44u;
label_39ea44:
    // 0x39ea44: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39EA44u;
    SET_GPR_U32(ctx, 31, 0x39EA4Cu);
    ctx->pc = 0x39EA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EA44u;
    // 0x39ea48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EA44u, 0x39EA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA4Cu;
label_39ea4c:
    // 0x39ea4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39EA4Cu;
    {
        const bool branch_taken_0x39ea4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA4Cu;
        // 0x39ea50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ea4c) {
            ctx->pc = 0x39EA60u;
            goto label_39ea60;
        }
    }
    ctx->pc = 0x39EA54u;
label_39ea54:
    // 0x39ea54: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39EA54u;
    SET_GPR_U32(ctx, 31, 0x39EA5Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EA54u, 0x39EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EA5Cu;
label_39ea5c:
    // 0x39ea5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ea5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ea60:
    // 0x39ea60: 0x3e00008  jr          $ra
    ctx->pc = 0x39EA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EA60u;
        // 0x39ea64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EA68u;
}
