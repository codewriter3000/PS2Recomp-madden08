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

// Function: FUN_0048a8e0
// Address: 0x48a8e0 - 0x48a934
void FUN_0048a8e0_0x48a8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048a8e0_0x48a8e0");
#endif

    switch (ctx->pc) {
        case 0x48a8f0u: goto label_48a8f0;
        case 0x48a8fcu: goto label_48a8fc;
        case 0x48a904u: goto label_48a904;
        case 0x48a91cu: goto label_48a91c;
        case 0x48a924u: goto label_48a924;
        default: break;
    }

    ctx->pc = 0x48a8e0u;

    // 0x48a8e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a8e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a8e8: 0xc11adb6  jal         func_46B6D8
    ctx->pc = 0x48A8E8u;
    SET_GPR_U32(ctx, 31, 0x48A8F0u);
    ctx->pc = 0x46B6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B6D8u, 0x48A8E8u, 0x48A8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A8F0u;
label_48a8f0:
    // 0x48a8f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x48a8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a8f4: 0xc1ec6b4  jal         func_7B1AD0
    ctx->pc = 0x48A8F4u;
    SET_GPR_U32(ctx, 31, 0x48A8FCu);
    ctx->pc = 0x48A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A8F4u;
    // 0x48a8f8: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1AD0u, 0x48A8F4u, 0x48A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A8FCu;
label_48a8fc:
    // 0x48a8fc: 0xc11ad34  jal         func_46B4D0
    ctx->pc = 0x48A8FCu;
    SET_GPR_U32(ctx, 31, 0x48A904u);
    ctx->pc = 0x46B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B4D0u, 0x48A8FCu, 0x48A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A904u;
label_48a904:
    // 0x48a904: 0x3c060047  lui         $a2, 0x47
    ctx->pc = 0x48a904u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)71 << 16));
    // 0x48a908: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x48a908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x48a90c: 0x24c6aef0  addiu       $a2, $a2, -0x5110
    ctx->pc = 0x48a90cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946544));
    // 0x48a910: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x48a910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x48a914: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x48A914u;
    SET_GPR_U32(ctx, 31, 0x48A91Cu);
    ctx->pc = 0x48A918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A914u;
    // 0x48a918: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x48A914u, 0x48A91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A91Cu;
label_48a91c:
    // 0x48a91c: 0xc122a04  jal         func_48A810
    ctx->pc = 0x48A91Cu;
    SET_GPR_U32(ctx, 31, 0x48A924u);
    ctx->pc = 0x48A810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48A810u, 0x48A91Cu, 0x48A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A924u;
label_48a924:
    // 0x48a924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48a928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48a92c: 0x3e00008  jr          $ra
    ctx->pc = 0x48A92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A92Cu;
        // 0x48a930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A934u;
}
