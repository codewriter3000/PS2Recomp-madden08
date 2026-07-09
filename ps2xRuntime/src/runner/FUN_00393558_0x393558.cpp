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

// Function: FUN_00393558
// Address: 0x393558 - 0x393590
void FUN_00393558_0x393558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393558_0x393558");
#endif

    switch (ctx->pc) {
        case 0x393558u: goto label_393558;
        case 0x39355cu: goto label_39355c;
        case 0x393560u: goto label_393560;
        case 0x393564u: goto label_393564;
        case 0x393568u: goto label_393568;
        case 0x39356cu: goto label_39356c;
        case 0x393570u: goto label_393570;
        case 0x393574u: goto label_393574;
        case 0x393578u: goto label_393578;
        case 0x39357cu: goto label_39357c;
        case 0x393580u: goto label_393580;
        case 0x393584u: goto label_393584;
        case 0x393588u: goto label_393588;
        case 0x39358cu: goto label_39358c;
        default: break;
    }

    ctx->pc = 0x393558u;

label_393558:
    // 0x393558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x393558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39355c:
    // 0x39355c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39355cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393560:
    // 0x393560: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x393560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_393564:
    // 0x393564: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x393564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_393568:
    // 0x393568: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_39356c:
    if (ctx->pc == 0x39356Cu) {
        ctx->pc = 0x39356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393568u;
        // 0x39356c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393570u;
        goto label_393570;
    }
    ctx->pc = 0x393568u;
    {
        const bool branch_taken_0x393568 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x39356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393568u;
        // 0x39356c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393568) {
            ctx->pc = 0x393588u;
            goto label_393588;
        }
    }
    ctx->pc = 0x393570u;
label_393570:
    // 0x393570: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x393570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_393574:
    // 0x393574: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x393574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_393578:
    // 0x393578: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x393578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_39357c:
    // 0x39357c: 0x60f809  jalr        $v1
label_393580:
    if (ctx->pc == 0x393580u) {
        ctx->pc = 0x393580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39357Cu;
        // 0x393580: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393584u;
        goto label_393584;
    }
    ctx->pc = 0x39357Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x393584u);
        ctx->pc = 0x393580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39357Cu;
        // 0x393580: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39357Cu, 0x393584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393584u;
label_393584:
    // 0x393584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_393588:
    // 0x393588: 0x3e00008  jr          $ra
label_39358c:
    if (ctx->pc == 0x39358Cu) {
        ctx->pc = 0x39358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393588u;
        // 0x39358c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393590u;
        goto label_fallthrough_0x393588;
    }
    ctx->pc = 0x393588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393588u;
        // 0x39358c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x393588:
    ctx->pc = 0x393590u;
}
