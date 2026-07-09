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

// Function: FUN_003c36e8
// Address: 0x3c36e8 - 0x3c371c
void FUN_003c36e8_0x3c36e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c36e8_0x3c36e8");
#endif

    switch (ctx->pc) {
        case 0x3c36e8u: goto label_3c36e8;
        case 0x3c36ecu: goto label_3c36ec;
        case 0x3c36f0u: goto label_3c36f0;
        case 0x3c36f4u: goto label_3c36f4;
        case 0x3c36f8u: goto label_3c36f8;
        case 0x3c36fcu: goto label_3c36fc;
        case 0x3c3700u: goto label_3c3700;
        case 0x3c3704u: goto label_3c3704;
        case 0x3c3708u: goto label_3c3708;
        case 0x3c370cu: goto label_3c370c;
        case 0x3c3710u: goto label_3c3710;
        case 0x3c3714u: goto label_3c3714;
        case 0x3c3718u: goto label_3c3718;
        default: break;
    }

    ctx->pc = 0x3c36e8u;

label_3c36e8:
    // 0x3c36e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c36e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c36ec:
    // 0x3c36ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c36ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c36f0:
    // 0x3c36f0: 0x8c850040  lw          $a1, 0x40($a0)
    ctx->pc = 0x3c36f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_3c36f4:
    // 0x3c36f4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c36f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c36f8:
    // 0x3c36f8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c36f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c36fc:
    // 0x3c36fc: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3c36fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c3700:
    // 0x3c3700: 0x40f809  jalr        $v0
label_3c3704:
    if (ctx->pc == 0x3C3704u) {
        ctx->pc = 0x3C3704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3700u;
        // 0x3c3704: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3708u;
        goto label_3c3708;
    }
    ctx->pc = 0x3C3700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3708u);
        ctx->pc = 0x3C3704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3700u;
        // 0x3c3704: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3700u, 0x3C3708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3708u;
label_3c3708:
    // 0x3c3708: 0xc116f46  jal         func_45BD18
label_3c370c:
    if (ctx->pc == 0x3C370Cu) {
        ctx->pc = 0x3C370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3708u;
        // 0x3c370c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3710u;
        goto label_3c3710;
    }
    ctx->pc = 0x3C3708u;
    SET_GPR_U32(ctx, 31, 0x3C3710u);
    ctx->pc = 0x3C370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3708u;
    // 0x3c370c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3C3708u, 0x3C3710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3710u;
label_3c3710:
    // 0x3c3710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3714:
    // 0x3c3714: 0x3e00008  jr          $ra
label_3c3718:
    if (ctx->pc == 0x3C3718u) {
        ctx->pc = 0x3C3718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3714u;
        // 0x3c3718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C371Cu;
        goto label_fallthrough_0x3c3714;
    }
    ctx->pc = 0x3C3714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3714u;
        // 0x3c3718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c3714:
    ctx->pc = 0x3C371Cu;
}
