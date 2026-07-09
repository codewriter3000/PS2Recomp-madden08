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

// Function: sub_00267658
// Address: 0x267658 - 0x267690
void sub_00267658_0x267658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267658_0x267658");
#endif

    switch (ctx->pc) {
        case 0x267678u: goto label_267678;
        default: break;
    }

    ctx->pc = 0x267658u;

    // 0x267658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x267658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26765c: 0x8f82ee28  lw          $v0, -0x11D8($gp)
    ctx->pc = 0x26765cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x267664: 0x90430012  lbu         $v1, 0x12($v0)
    ctx->pc = 0x267664u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x267668: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x267668u;
    {
        const bool branch_taken_0x267668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267668u;
        // 0x26766c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267668) {
            ctx->pc = 0x267684u;
            goto label_267684;
        }
    }
    ctx->pc = 0x267670u;
    // 0x267670: 0xc086606  jal         func_219818
    ctx->pc = 0x267670u;
    SET_GPR_U32(ctx, 31, 0x267678u);
    ctx->pc = 0x219818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219818u, 0x267670u, 0x267678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267678u;
label_267678:
    // 0x267678: 0x8f83ee28  lw          $v1, -0x11D8($gp)
    ctx->pc = 0x267678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x26767c: 0xa0600012  sb          $zero, 0x12($v1)
    ctx->pc = 0x26767cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x267680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_267684:
    // 0x267684: 0x3e00008  jr          $ra
    ctx->pc = 0x267684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267684u;
        // 0x267688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26768Cu;
    // 0x26768c: 0x0  nop
    ctx->pc = 0x26768cu;
    // NOP
}
