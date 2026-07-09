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

// Function: sub_002258F0
// Address: 0x2258f0 - 0x225938
void sub_002258F0_0x2258f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002258F0_0x2258f0");
#endif

    switch (ctx->pc) {
        case 0x22590cu: goto label_22590c;
        case 0x225918u: goto label_225918;
        case 0x225928u: goto label_225928;
        default: break;
    }

    ctx->pc = 0x2258f0u;

    // 0x2258f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2258f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2258f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2258f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2258f8: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x2258f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2258fc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2258fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x225900: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x225900u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x225904: 0xc089798  jal         func_225E60
    ctx->pc = 0x225904u;
    SET_GPR_U32(ctx, 31, 0x22590Cu);
    ctx->pc = 0x225908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225904u;
    // 0x225908: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225E60u, 0x225904u, 0x22590Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22590Cu;
label_22590c:
    // 0x22590c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x22590cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x225910: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x225910u;
    SET_GPR_U32(ctx, 31, 0x225918u);
    ctx->pc = 0x225914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225910u;
    // 0x225914: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x225910u, 0x225918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225918u;
label_225918:
    // 0x225918: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x225918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22591c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x22591cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225920: 0xc0897f0  jal         func_225FC0
    ctx->pc = 0x225920u;
    SET_GPR_U32(ctx, 31, 0x225928u);
    ctx->pc = 0x225924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225920u;
    // 0x225924: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x225FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225FC0u, 0x225920u, 0x225928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225928u;
label_225928:
    // 0x225928: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x225928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22592c: 0x3e00008  jr          $ra
    ctx->pc = 0x22592Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22592Cu;
        // 0x225930: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22592Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225934u;
    // 0x225934: 0x0  nop
    ctx->pc = 0x225934u;
    // NOP
}
