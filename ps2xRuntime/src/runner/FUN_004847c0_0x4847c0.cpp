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

// Function: FUN_004847c0
// Address: 0x4847c0 - 0x484818
void FUN_004847c0_0x4847c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004847c0_0x4847c0");
#endif

    switch (ctx->pc) {
        case 0x4847dcu: goto label_4847dc;
        case 0x4847e8u: goto label_4847e8;
        case 0x4847fcu: goto label_4847fc;
        case 0x484804u: goto label_484804;
        default: break;
    }

    ctx->pc = 0x4847c0u;

    // 0x4847c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4847c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4847c4: 0x93828516  lbu         $v0, -0x7AEA($gp)
    ctx->pc = 0x4847c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935830)));
    // 0x4847c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4847C8u;
    {
        const bool branch_taken_0x4847c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4847CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4847C8u;
        // 0x4847cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4847c8) {
            ctx->pc = 0x4847F0u;
            goto label_4847f0;
        }
    }
    ctx->pc = 0x4847D0u;
    // 0x4847d0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4847d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4847d4: 0xc1c2648  jal         func_709920
    ctx->pc = 0x4847D4u;
    SET_GPR_U32(ctx, 31, 0x4847DCu);
    ctx->pc = 0x4847D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4847D4u;
    // 0x4847d8: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x4847D4u, 0x4847DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4847DCu;
label_4847dc:
    // 0x4847dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4847dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4847e0: 0xc129750  jal         func_4A5D40
    ctx->pc = 0x4847E0u;
    SET_GPR_U32(ctx, 31, 0x4847E8u);
    ctx->pc = 0x4847E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4847E0u;
    // 0x4847e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5D40u, 0x4847E0u, 0x4847E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4847E8u;
label_4847e8:
    // 0x4847e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4847E8u;
    {
        const bool branch_taken_0x4847e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4847ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4847E8u;
        // 0x4847ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4847e8) {
            ctx->pc = 0x484808u;
            goto label_484808;
        }
    }
    ctx->pc = 0x4847F0u;
label_4847f0:
    // 0x4847f0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4847f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4847f4: 0xc1c2648  jal         func_709920
    ctx->pc = 0x4847F4u;
    SET_GPR_U32(ctx, 31, 0x4847FCu);
    ctx->pc = 0x4847F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4847F4u;
    // 0x4847f8: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x4847F4u, 0x4847FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4847FCu;
label_4847fc:
    // 0x4847fc: 0xc16e9ce  jal         func_5BA738
    ctx->pc = 0x4847FCu;
    SET_GPR_U32(ctx, 31, 0x484804u);
    ctx->pc = 0x484800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4847FCu;
    // 0x484800: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA738u, 0x4847FCu, 0x484804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484804u;
label_484804:
    // 0x484804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x484804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_484808:
    // 0x484808: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48480c: 0xa3808516  sb          $zero, -0x7AEA($gp)
    ctx->pc = 0x48480cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935830), (uint8_t)GPR_U32(ctx, 0));
    // 0x484810: 0x3e00008  jr          $ra
    ctx->pc = 0x484810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484810u;
        // 0x484814: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x484818u;
}
