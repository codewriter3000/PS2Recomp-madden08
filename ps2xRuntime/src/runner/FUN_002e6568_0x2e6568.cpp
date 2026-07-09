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

// Function: FUN_002e6568
// Address: 0x2e6568 - 0x2e65b0
void FUN_002e6568_0x2e6568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e6568_0x2e6568");
#endif

    switch (ctx->pc) {
        case 0x2e6568u: goto label_2e6568;
        case 0x2e656cu: goto label_2e656c;
        case 0x2e6570u: goto label_2e6570;
        case 0x2e6574u: goto label_2e6574;
        case 0x2e6578u: goto label_2e6578;
        case 0x2e657cu: goto label_2e657c;
        case 0x2e6580u: goto label_2e6580;
        case 0x2e6584u: goto label_2e6584;
        case 0x2e6588u: goto label_2e6588;
        case 0x2e658cu: goto label_2e658c;
        case 0x2e6590u: goto label_2e6590;
        case 0x2e6594u: goto label_2e6594;
        case 0x2e6598u: goto label_2e6598;
        case 0x2e659cu: goto label_2e659c;
        case 0x2e65a0u: goto label_2e65a0;
        case 0x2e65a4u: goto label_2e65a4;
        case 0x2e65a8u: goto label_2e65a8;
        case 0x2e65acu: goto label_2e65ac;
        default: break;
    }

    ctx->pc = 0x2e6568u;

label_2e6568:
    // 0x2e6568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e6568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2e656c:
    // 0x2e656c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e656cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e6570:
    // 0x2e6570: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2e6570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2e6574:
    // 0x2e6574: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x2e6574u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2e6578:
    // 0x2e6578: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e6578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e657c:
    // 0x2e657c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2e657cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2e6580:
    // 0x2e6580: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e6580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e6584:
    // 0x2e6584: 0x8c45fffc  lw          $a1, -0x4($v0)
    ctx->pc = 0x2e6584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e6588:
    // 0x2e6588: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e6588u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e658c:
    // 0x2e658c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2e658cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_2e6590:
    // 0x2e6590: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e6590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e6594:
    // 0x2e6594: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e6594u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e6598:
    // 0x2e6598: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e6598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e659c:
    // 0x2e659c: 0x60f809  jalr        $v1
label_2e65a0:
    if (ctx->pc == 0x2E65A0u) {
        ctx->pc = 0x2E65A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E659Cu;
        // 0x2e65a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E65A4u;
        goto label_2e65a4;
    }
    ctx->pc = 0x2E659Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E65A4u);
        ctx->pc = 0x2E65A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E659Cu;
        // 0x2e65a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E659Cu, 0x2E65A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E65A4u;
label_2e65a4:
    // 0x2e65a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e65a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e65a8:
    // 0x2e65a8: 0x3e00008  jr          $ra
label_2e65ac:
    if (ctx->pc == 0x2E65ACu) {
        ctx->pc = 0x2E65ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E65A8u;
        // 0x2e65ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E65B0u;
        goto label_fallthrough_0x2e65a8;
    }
    ctx->pc = 0x2E65A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E65ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E65A8u;
        // 0x2e65ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E65A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e65a8:
    ctx->pc = 0x2E65B0u;
}
