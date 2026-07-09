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

// Function: sub_002D38D0
// Address: 0x2d38d0 - 0x2d3920
void sub_002D38D0_0x2d38d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D38D0_0x2d38d0");
#endif

    switch (ctx->pc) {
        case 0x2d38e4u: goto label_2d38e4;
        case 0x2d38f0u: goto label_2d38f0;
        case 0x2d38f8u: goto label_2d38f8;
        case 0x2d3910u: goto label_2d3910;
        default: break;
    }

    ctx->pc = 0x2d38d0u;

    // 0x2d38d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d38d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d38d4: 0x8f840878  lw          $a0, 0x878($gp)
    ctx->pc = 0x2d38d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2168)));
    // 0x2d38d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d38d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d38dc: 0xc0b4a48  jal         func_2D2920
    ctx->pc = 0x2D38DCu;
    SET_GPR_U32(ctx, 31, 0x2D38E4u);
    ctx->pc = 0x2D38E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D38DCu;
    // 0x2d38e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2920u, 0x2D38DCu, 0x2D38E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D38E4u;
label_2d38e4:
    // 0x2d38e4: 0x8f840878  lw          $a0, 0x878($gp)
    ctx->pc = 0x2d38e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2168)));
    // 0x2d38e8: 0xc0b4a4a  jal         func_2D2928
    ctx->pc = 0x2D38E8u;
    SET_GPR_U32(ctx, 31, 0x2D38F0u);
    ctx->pc = 0x2D38ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D38E8u;
    // 0x2d38ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2928u, 0x2D38E8u, 0x2D38F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D38F0u;
label_2d38f0:
    // 0x2d38f0: 0xc1f00e8  jal         func_7C03A0
    ctx->pc = 0x2D38F0u;
    SET_GPR_U32(ctx, 31, 0x2D38F8u);
    ctx->pc = 0x7C03A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03A0u, 0x2D38F0u, 0x2D38F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D38F8u;
label_2d38f8:
    // 0x2d38f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d38f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d38fc: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D38FCu;
    {
        const bool branch_taken_0x2d38fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D3900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D38FCu;
        // 0x2d3900: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d38fc) {
            ctx->pc = 0x2D3914u;
            goto label_2d3914;
        }
    }
    ctx->pc = 0x2D3904u;
    // 0x2d3904: 0x8f840878  lw          $a0, 0x878($gp)
    ctx->pc = 0x2d3904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2168)));
    // 0x2d3908: 0xc0b4a48  jal         func_2D2920
    ctx->pc = 0x2D3908u;
    SET_GPR_U32(ctx, 31, 0x2D3910u);
    ctx->pc = 0x2D390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3908u;
    // 0x2d390c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2920u, 0x2D3908u, 0x2D3910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3910u;
label_2d3910:
    // 0x2d3910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d3914:
    // 0x2d3914: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3914u;
        // 0x2d3918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D391Cu;
    // 0x2d391c: 0x0  nop
    ctx->pc = 0x2d391cu;
    // NOP
}
