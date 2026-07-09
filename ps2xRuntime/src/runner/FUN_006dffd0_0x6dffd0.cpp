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

// Function: FUN_006dffd0
// Address: 0x6dffd0 - 0x6dfff8
void FUN_006dffd0_0x6dffd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dffd0_0x6dffd0");
#endif

    switch (ctx->pc) {
        case 0x6dffecu: goto label_6dffec;
        default: break;
    }

    ctx->pc = 0x6dffd0u;

    // 0x6dffd0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6dffd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dffd4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6dffd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6dffd8: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6dffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6dffdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dffdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dffe0: 0x2484d500  addiu       $a0, $a0, -0x2B00
    ctx->pc = 0x6dffe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956288));
    // 0x6dffe4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DFFE4u;
    SET_GPR_U32(ctx, 31, 0x6DFFECu);
    ctx->pc = 0x6DFFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFFE4u;
    // 0x6dffe8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DFFE4u, 0x6DFFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFFECu;
label_6dffec:
    // 0x6dffec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dffecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dfff0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DFFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DFFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFFF0u;
        // 0x6dfff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DFFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DFFF8u;
}
