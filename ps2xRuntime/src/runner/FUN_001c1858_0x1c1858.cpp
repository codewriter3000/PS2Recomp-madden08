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

// Function: FUN_001c1858
// Address: 0x1c1858 - 0x1c1880
void FUN_001c1858_0x1c1858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c1858_0x1c1858");
#endif

    switch (ctx->pc) {
        case 0x1c1870u: goto label_1c1870;
        default: break;
    }

    ctx->pc = 0x1c1858u;

    // 0x1c1858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c1858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c185c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1c185cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1c1860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c1860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c1864: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1868: 0xc070384  jal         func_1C0E10
    ctx->pc = 0x1C1868u;
    SET_GPR_U32(ctx, 31, 0x1C1870u);
    ctx->pc = 0x1C186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1868u;
    // 0x1c186c: 0x248439a0  addiu       $a0, $a0, 0x39A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0E10u, 0x1C1868u, 0x1C1870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1870u;
label_1c1870:
    // 0x1c1870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c1870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1874: 0xaf80d7a4  sw          $zero, -0x285C($gp)
    ctx->pc = 0x1c1874u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956964), GPR_U32(ctx, 0));
    // 0x1c1878: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1878u;
        // 0x1c187c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1880u;
}
