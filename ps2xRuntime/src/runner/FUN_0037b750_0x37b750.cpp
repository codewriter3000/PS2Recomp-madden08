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

// Function: FUN_0037b750
// Address: 0x37b750 - 0x37b77c
void FUN_0037b750_0x37b750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b750_0x37b750");
#endif

    switch (ctx->pc) {
        case 0x37b750u: goto label_37b750;
        case 0x37b754u: goto label_37b754;
        case 0x37b758u: goto label_37b758;
        case 0x37b75cu: goto label_37b75c;
        case 0x37b760u: goto label_37b760;
        case 0x37b764u: goto label_37b764;
        case 0x37b768u: goto label_37b768;
        case 0x37b76cu: goto label_37b76c;
        case 0x37b770u: goto label_37b770;
        case 0x37b774u: goto label_37b774;
        case 0x37b778u: goto label_37b778;
        default: break;
    }

    ctx->pc = 0x37b750u;

label_37b750:
    // 0x37b750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37b750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37b754:
    // 0x37b754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37b754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37b758:
    // 0x37b758: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x37b758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_37b75c:
    // 0x37b75c: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x37b75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_37b760:
    // 0x37b760: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x37b760u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37b764:
    // 0x37b764: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37b764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37b768:
    // 0x37b768: 0x40f809  jalr        $v0
label_37b76c:
    if (ctx->pc == 0x37B76Cu) {
        ctx->pc = 0x37B76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B768u;
        // 0x37b76c: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B770u;
        goto label_37b770;
    }
    ctx->pc = 0x37B768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37B770u);
        ctx->pc = 0x37B76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B768u;
        // 0x37b76c: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B768u, 0x37B770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37B770u;
label_37b770:
    // 0x37b770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37b774:
    // 0x37b774: 0x3e00008  jr          $ra
label_37b778:
    if (ctx->pc == 0x37B778u) {
        ctx->pc = 0x37B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B774u;
        // 0x37b778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37B77Cu;
        goto label_fallthrough_0x37b774;
    }
    ctx->pc = 0x37B774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B774u;
        // 0x37b778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37b774:
    ctx->pc = 0x37B77Cu;
}
