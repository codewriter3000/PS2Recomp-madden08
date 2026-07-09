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

// Function: FUN_007ec710
// Address: 0x7ec710 - 0x7ec738
void FUN_007ec710_0x7ec710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ec710_0x7ec710");
#endif

    switch (ctx->pc) {
        case 0x7ec710u: goto label_7ec710;
        case 0x7ec714u: goto label_7ec714;
        case 0x7ec718u: goto label_7ec718;
        case 0x7ec71cu: goto label_7ec71c;
        case 0x7ec720u: goto label_7ec720;
        case 0x7ec724u: goto label_7ec724;
        case 0x7ec728u: goto label_7ec728;
        case 0x7ec72cu: goto label_7ec72c;
        case 0x7ec730u: goto label_7ec730;
        case 0x7ec734u: goto label_7ec734;
        default: break;
    }

    ctx->pc = 0x7ec710u;

label_7ec710:
    // 0x7ec710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ec710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7ec714:
    // 0x7ec714: 0x8f821f88  lw          $v0, 0x1F88($gp)
    ctx->pc = 0x7ec714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8072)));
label_7ec718:
    // 0x7ec718: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7ec71c:
    if (ctx->pc == 0x7EC71Cu) {
        ctx->pc = 0x7EC71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC718u;
        // 0x7ec71c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EC720u;
        goto label_7ec720;
    }
    ctx->pc = 0x7EC718u;
    {
        const bool branch_taken_0x7ec718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC718u;
        // 0x7ec71c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec718) {
            ctx->pc = 0x7EC72Cu;
            goto label_7ec72c;
        }
    }
    ctx->pc = 0x7EC720u;
label_7ec720:
    // 0x7ec720: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7ec720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7ec724:
    // 0x7ec724: 0x40f809  jalr        $v0
label_7ec728:
    if (ctx->pc == 0x7EC728u) {
        ctx->pc = 0x7EC728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC724u;
        // 0x7ec728: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EC72Cu;
        goto label_7ec72c;
    }
    ctx->pc = 0x7EC724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7EC72Cu);
        ctx->pc = 0x7EC728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC724u;
        // 0x7ec728: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC724u, 0x7EC72Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7EC72Cu;
label_7ec72c:
    // 0x7ec72c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ec72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ec730:
    // 0x7ec730: 0x3e00008  jr          $ra
label_7ec734:
    if (ctx->pc == 0x7EC734u) {
        ctx->pc = 0x7EC734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC730u;
        // 0x7ec734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EC738u;
        goto label_fallthrough_0x7ec730;
    }
    ctx->pc = 0x7EC730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC730u;
        // 0x7ec734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7ec730:
    ctx->pc = 0x7EC738u;
}
