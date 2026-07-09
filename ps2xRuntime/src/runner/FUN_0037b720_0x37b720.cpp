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

// Function: FUN_0037b720
// Address: 0x37b720 - 0x37b74c
void FUN_0037b720_0x37b720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b720_0x37b720");
#endif

    switch (ctx->pc) {
        case 0x37b720u: goto label_37b720;
        case 0x37b724u: goto label_37b724;
        case 0x37b728u: goto label_37b728;
        case 0x37b72cu: goto label_37b72c;
        case 0x37b730u: goto label_37b730;
        case 0x37b734u: goto label_37b734;
        case 0x37b738u: goto label_37b738;
        case 0x37b73cu: goto label_37b73c;
        case 0x37b740u: goto label_37b740;
        case 0x37b744u: goto label_37b744;
        case 0x37b748u: goto label_37b748;
        default: break;
    }

    ctx->pc = 0x37b720u;

label_37b720:
    // 0x37b720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37b720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37b724:
    // 0x37b724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37b724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37b728:
    // 0x37b728: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x37b728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_37b72c:
    // 0x37b72c: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x37b72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_37b730:
    // 0x37b730: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x37b730u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37b734:
    // 0x37b734: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37b734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37b738:
    // 0x37b738: 0x40f809  jalr        $v0
label_37b73c:
    if (ctx->pc == 0x37B73Cu) {
        ctx->pc = 0x37B73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B738u;
        // 0x37b73c: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B740u;
        goto label_37b740;
    }
    ctx->pc = 0x37B738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37B740u);
        ctx->pc = 0x37B73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B738u;
        // 0x37b73c: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B738u, 0x37B740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37B740u;
label_37b740:
    // 0x37b740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37b744:
    // 0x37b744: 0x3e00008  jr          $ra
label_37b748:
    if (ctx->pc == 0x37B748u) {
        ctx->pc = 0x37B748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B744u;
        // 0x37b748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B74Cu;
        goto label_fallthrough_0x37b744;
    }
    ctx->pc = 0x37B744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B744u;
        // 0x37b748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37b744:
    ctx->pc = 0x37B74Cu;
}
