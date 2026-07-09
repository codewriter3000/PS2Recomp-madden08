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

// Function: FUN_0055c4b8
// Address: 0x55c4b8 - 0x55c4f0
void FUN_0055c4b8_0x55c4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055c4b8_0x55c4b8");
#endif

    switch (ctx->pc) {
        case 0x55c4c8u: goto label_55c4c8;
        case 0x55c4d4u: goto label_55c4d4;
        case 0x55c4dcu: goto label_55c4dc;
        case 0x55c4e4u: goto label_55c4e4;
        default: break;
    }

    ctx->pc = 0x55c4b8u;

    // 0x55c4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55c4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55c4bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55c4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55c4c0: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x55C4C0u;
    SET_GPR_U32(ctx, 31, 0x55C4C8u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x55C4C0u, 0x55C4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C4C8u;
label_55c4c8:
    // 0x55c4c8: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x55c4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x55c4cc: 0xc15480a  jal         func_552028
    ctx->pc = 0x55C4CCu;
    SET_GPR_U32(ctx, 31, 0x55C4D4u);
    ctx->pc = 0x55C4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C4CCu;
    // 0x55c4d0: 0x2484c300  addiu       $a0, $a0, -0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x55C4CCu, 0x55C4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C4D4u;
label_55c4d4:
    // 0x55c4d4: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x55C4D4u;
    SET_GPR_U32(ctx, 31, 0x55C4DCu);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x55C4D4u, 0x55C4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C4DCu;
label_55c4dc:
    // 0x55c4dc: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x55C4DCu;
    SET_GPR_U32(ctx, 31, 0x55C4E4u);
    ctx->pc = 0x55C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C4DCu;
    // 0x55c4e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x55C4DCu, 0x55C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C4E4u;
label_55c4e4:
    // 0x55c4e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c4e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55c4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x55C4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C4E8u;
        // 0x55c4ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C4F0u;
}
