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

// Function: FUN_003655e0
// Address: 0x3655e0 - 0x365630
void FUN_003655e0_0x3655e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003655e0_0x3655e0");
#endif

    switch (ctx->pc) {
        case 0x365608u: goto label_365608;
        case 0x365624u: goto label_365624;
        default: break;
    }

    ctx->pc = 0x3655e0u;

    // 0x3655e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3655e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3655e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3655e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3655e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3655e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3655ec: 0x11000008  beqz        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3655ECu;
    {
        const bool branch_taken_0x3655ec = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3655F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3655ECu;
        // 0x3655f0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3655ec) {
            ctx->pc = 0x365610u;
            goto label_365610;
        }
    }
    ctx->pc = 0x3655F4u;
    // 0x3655f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3655f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3655f8: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x3655f8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
    // 0x3655fc: 0x24c604c8  addiu       $a2, $a2, 0x4C8
    ctx->pc = 0x3655fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1224));
    // 0x365600: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x365600u;
    SET_GPR_U32(ctx, 31, 0x365608u);
    ctx->pc = 0x365604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365600u;
    // 0x365604: 0x2508eec8  addiu       $t0, $t0, -0x1138 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x365600u, 0x365608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365608u;
label_365608:
    // 0x365608: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x365608u;
    {
        const bool branch_taken_0x365608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365608u;
        // 0x36560c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365608) {
            ctx->pc = 0x365628u;
            goto label_365628;
        }
    }
    ctx->pc = 0x365610u;
label_365610:
    // 0x365610: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x365610u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x365614: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x365614u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
    // 0x365618: 0x24c604c8  addiu       $a2, $a2, 0x4C8
    ctx->pc = 0x365618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1224));
    // 0x36561c: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x36561Cu;
    SET_GPR_U32(ctx, 31, 0x365624u);
    ctx->pc = 0x365620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36561Cu;
    // 0x365620: 0x2508eed8  addiu       $t0, $t0, -0x1128 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x36561Cu, 0x365624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365624u;
label_365624:
    // 0x365624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365628:
    // 0x365628: 0x3e00008  jr          $ra
    ctx->pc = 0x365628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365628u;
        // 0x36562c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365630u;
}
