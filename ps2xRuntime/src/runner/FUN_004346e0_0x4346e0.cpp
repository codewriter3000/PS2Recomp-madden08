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

// Function: FUN_004346e0
// Address: 0x4346e0 - 0x43471c
void FUN_004346e0_0x4346e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004346e0_0x4346e0");
#endif

    switch (ctx->pc) {
        case 0x4346f0u: goto label_4346f0;
        case 0x434700u: goto label_434700;
        case 0x434708u: goto label_434708;
        case 0x434710u: goto label_434710;
        default: break;
    }

    ctx->pc = 0x4346e0u;

    // 0x4346e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4346e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4346e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4346e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4346e8: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x4346E8u;
    SET_GPR_U32(ctx, 31, 0x4346F0u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x4346E8u, 0x4346F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4346F0u;
label_4346f0:
    // 0x4346f0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4346F0u;
    {
        const bool branch_taken_0x4346f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4346F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4346F0u;
        // 0x4346f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4346f0) {
            ctx->pc = 0x434714u;
            goto label_434714;
        }
    }
    ctx->pc = 0x4346F8u;
    // 0x4346f8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4346F8u;
    SET_GPR_U32(ctx, 31, 0x434700u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4346F8u, 0x434700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434700u;
label_434700:
    // 0x434700: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x434700u;
    SET_GPR_U32(ctx, 31, 0x434708u);
    ctx->pc = 0x434704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434700u;
    // 0x434704: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x434700u, 0x434708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434708u;
label_434708:
    // 0x434708: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x434708u;
    SET_GPR_U32(ctx, 31, 0x434710u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x434708u, 0x434710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434710u;
label_434710:
    // 0x434710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_434714:
    // 0x434714: 0x3e00008  jr          $ra
    ctx->pc = 0x434714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434714u;
        // 0x434718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43471Cu;
}
