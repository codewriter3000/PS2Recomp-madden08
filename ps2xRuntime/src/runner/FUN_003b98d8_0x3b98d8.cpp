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

// Function: FUN_003b98d8
// Address: 0x3b98d8 - 0x3b9918
void FUN_003b98d8_0x3b98d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b98d8_0x3b98d8");
#endif

    switch (ctx->pc) {
        case 0x3b98f4u: goto label_3b98f4;
        case 0x3b98fcu: goto label_3b98fc;
        case 0x3b990cu: goto label_3b990c;
        default: break;
    }

    ctx->pc = 0x3b98d8u;

    // 0x3b98d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b98d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b98dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b98dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b98e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B98E0u;
    {
        const bool branch_taken_0x3b98e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B98E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98E0u;
        // 0x3b98e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b98e0) {
            ctx->pc = 0x3B9904u;
            goto label_3b9904;
        }
    }
    ctx->pc = 0x3B98E8u;
    // 0x3b98e8: 0x8f824878  lw          $v0, 0x4878($gp)
    ctx->pc = 0x3b98e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    // 0x3b98ec: 0xc0ef062  jal         func_3BC188
    ctx->pc = 0x3B98ECu;
    SET_GPR_U32(ctx, 31, 0x3B98F4u);
    ctx->pc = 0x3B98F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B98ECu;
    // 0x3b98f0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B98ECu, 0x3B98F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B98F4u;
label_3b98f4:
    // 0x3b98f4: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B98F4u;
    SET_GPR_U32(ctx, 31, 0x3B98FCu);
    ctx->pc = 0x3B98F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B98F4u;
    // 0x3b98f8: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B98F4u, 0x3B98FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B98FCu;
label_3b98fc:
    // 0x3b98fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B98FCu;
    {
        const bool branch_taken_0x3b98fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B98FCu;
        // 0x3b9900: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b98fc) {
            ctx->pc = 0x3B9910u;
            goto label_3b9910;
        }
    }
    ctx->pc = 0x3B9904u;
label_3b9904:
    // 0x3b9904: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9904u;
    SET_GPR_U32(ctx, 31, 0x3B990Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9904u, 0x3B990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B990Cu;
label_3b990c:
    // 0x3b990c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b990cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9910:
    // 0x3b9910: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9910u;
        // 0x3b9914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9918u;
}
