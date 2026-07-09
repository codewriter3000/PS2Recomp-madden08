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

// Function: sub_005C07A0
// Address: 0x5c07a0 - 0x5c07e8
void sub_005C07A0_0x5c07a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C07A0_0x5c07a0");
#endif

    switch (ctx->pc) {
        case 0x5c07c0u: goto label_5c07c0;
        case 0x5c07c8u: goto label_5c07c8;
        case 0x5c07d0u: goto label_5c07d0;
        case 0x5c07d8u: goto label_5c07d8;
        default: break;
    }

    ctx->pc = 0x5c07a0u;

    // 0x5c07a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c07a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c07a4: 0x8f8298d8  lw          $v0, -0x6728($gp)
    ctx->pc = 0x5c07a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c07a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c07a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c07ac: 0x9043002a  lbu         $v1, 0x2A($v0)
    ctx->pc = 0x5c07acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x5c07b0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5C07B0u;
    {
        const bool branch_taken_0x5c07b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C07B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C07B0u;
        // 0x5c07b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c07b0) {
            ctx->pc = 0x5C07DCu;
            goto label_5c07dc;
        }
    }
    ctx->pc = 0x5C07B8u;
    // 0x5c07b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C07B8u;
    SET_GPR_U32(ctx, 31, 0x5C07C0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C07B8u, 0x5C07C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C07C0u;
label_5c07c0:
    // 0x5c07c0: 0xc1701ba  jal         func_5C06E8
    ctx->pc = 0x5C07C0u;
    SET_GPR_U32(ctx, 31, 0x5C07C8u);
    ctx->pc = 0x5C07C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C07C0u;
    // 0x5c07c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C06E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C06E8u, 0x5C07C0u, 0x5C07C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C07C8u;
label_5c07c8:
    // 0x5c07c8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C07C8u;
    SET_GPR_U32(ctx, 31, 0x5C07D0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C07C8u, 0x5C07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C07D0u;
label_5c07d0:
    // 0x5c07d0: 0xc1701ba  jal         func_5C06E8
    ctx->pc = 0x5C07D0u;
    SET_GPR_U32(ctx, 31, 0x5C07D8u);
    ctx->pc = 0x5C07D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C07D0u;
    // 0x5c07d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C06E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C06E8u, 0x5C07D0u, 0x5C07D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C07D8u;
label_5c07d8:
    // 0x5c07d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c07d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5c07dc:
    // 0x5c07dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5C07DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C07E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C07DCu;
        // 0x5c07e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C07DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C07E4u;
    // 0x5c07e4: 0x0  nop
    ctx->pc = 0x5c07e4u;
    // NOP
}
