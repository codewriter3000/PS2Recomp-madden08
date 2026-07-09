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

// Function: FUN_00392548
// Address: 0x392548 - 0x392574
void FUN_00392548_0x392548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00392548_0x392548");
#endif

    switch (ctx->pc) {
        case 0x392548u: goto label_392548;
        case 0x39254cu: goto label_39254c;
        case 0x392550u: goto label_392550;
        case 0x392554u: goto label_392554;
        case 0x392558u: goto label_392558;
        case 0x39255cu: goto label_39255c;
        case 0x392560u: goto label_392560;
        case 0x392564u: goto label_392564;
        case 0x392568u: goto label_392568;
        case 0x39256cu: goto label_39256c;
        case 0x392570u: goto label_392570;
        default: break;
    }

    ctx->pc = 0x392548u;

label_392548:
    // 0x392548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x392548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39254c:
    // 0x39254c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39254cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392550:
    // 0x392550: 0x8c890034  lw          $t1, 0x34($a0)
    ctx->pc = 0x392550u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_392554:
    // 0x392554: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x392554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_392558:
    // 0x392558: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x392558u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_39255c:
    // 0x39255c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x39255cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_392560:
    // 0x392560: 0x40f809  jalr        $v0
label_392564:
    if (ctx->pc == 0x392564u) {
        ctx->pc = 0x392564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392560u;
        // 0x392564: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392568u;
        goto label_392568;
    }
    ctx->pc = 0x392560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392568u);
        ctx->pc = 0x392564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392560u;
        // 0x392564: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392560u, 0x392568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392568u;
label_392568:
    // 0x392568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39256c:
    // 0x39256c: 0x3e00008  jr          $ra
label_392570:
    if (ctx->pc == 0x392570u) {
        ctx->pc = 0x392570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39256Cu;
        // 0x392570: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392574u;
        goto label_fallthrough_0x39256c;
    }
    ctx->pc = 0x39256Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39256Cu;
        // 0x392570: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39256Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39256c:
    ctx->pc = 0x392574u;
}
