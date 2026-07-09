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

// Function: FUN_003896f0
// Address: 0x3896f0 - 0x389728
void FUN_003896f0_0x3896f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003896f0_0x3896f0");
#endif

    switch (ctx->pc) {
        case 0x3896f0u: goto label_3896f0;
        case 0x3896f4u: goto label_3896f4;
        case 0x3896f8u: goto label_3896f8;
        case 0x3896fcu: goto label_3896fc;
        case 0x389700u: goto label_389700;
        case 0x389704u: goto label_389704;
        case 0x389708u: goto label_389708;
        case 0x38970cu: goto label_38970c;
        case 0x389710u: goto label_389710;
        case 0x389714u: goto label_389714;
        case 0x389718u: goto label_389718;
        case 0x38971cu: goto label_38971c;
        case 0x389720u: goto label_389720;
        case 0x389724u: goto label_389724;
        default: break;
    }

    ctx->pc = 0x3896f0u;

label_3896f0:
    // 0x3896f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3896f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3896f4:
    // 0x3896f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3896f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3896f8:
    // 0x3896f8: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x3896f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_3896fc:
    // 0x3896fc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_389700:
    if (ctx->pc == 0x389700u) {
        ctx->pc = 0x389700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3896FCu;
        // 0x389700: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389704u;
        goto label_389704;
    }
    ctx->pc = 0x3896FCu;
    {
        const bool branch_taken_0x3896fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x389700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3896FCu;
        // 0x389700: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3896fc) {
            ctx->pc = 0x389720u;
            goto label_389720;
        }
    }
    ctx->pc = 0x389704u;
label_389704:
    // 0x389704: 0x8c850068  lw          $a1, 0x68($a0)
    ctx->pc = 0x389704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
label_389708:
    // 0x389708: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x389708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38970c:
    // 0x38970c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38970cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_389710:
    // 0x389710: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x389710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_389714:
    // 0x389714: 0x40f809  jalr        $v0
label_389718:
    if (ctx->pc == 0x389718u) {
        ctx->pc = 0x389718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389714u;
        // 0x389718: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38971Cu;
        goto label_38971c;
    }
    ctx->pc = 0x389714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38971Cu);
        ctx->pc = 0x389718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389714u;
        // 0x389718: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389714u, 0x38971Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38971Cu;
label_38971c:
    // 0x38971c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38971cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389720:
    // 0x389720: 0x3e00008  jr          $ra
label_389724:
    if (ctx->pc == 0x389724u) {
        ctx->pc = 0x389724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389720u;
        // 0x389724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389728u;
        goto label_fallthrough_0x389720;
    }
    ctx->pc = 0x389720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389720u;
        // 0x389724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x389720:
    ctx->pc = 0x389728u;
}
