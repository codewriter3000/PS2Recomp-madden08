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

// Function: FUN_007021a0
// Address: 0x7021a0 - 0x7021f8
void FUN_007021a0_0x7021a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007021a0_0x7021a0");
#endif

    switch (ctx->pc) {
        case 0x7021b0u: goto label_7021b0;
        case 0x7021b8u: goto label_7021b8;
        case 0x7021c0u: goto label_7021c0;
        case 0x7021c8u: goto label_7021c8;
        case 0x7021d4u: goto label_7021d4;
        case 0x7021dcu: goto label_7021dc;
        case 0x7021e4u: goto label_7021e4;
        case 0x7021ecu: goto label_7021ec;
        default: break;
    }

    ctx->pc = 0x7021a0u;

    // 0x7021a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7021a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7021a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7021a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7021a8: 0xc1c42a0  jal         func_710A80
    ctx->pc = 0x7021A8u;
    SET_GPR_U32(ctx, 31, 0x7021B0u);
    ctx->pc = 0x710A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710A80u, 0x7021A8u, 0x7021B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7021B0u;
label_7021b0:
    // 0x7021b0: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7021B0u;
    SET_GPR_U32(ctx, 31, 0x7021B8u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7021B0u, 0x7021B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7021B8u;
label_7021b8:
    // 0x7021b8: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7021B8u;
    SET_GPR_U32(ctx, 31, 0x7021C0u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7021B8u, 0x7021C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7021C0u;
label_7021c0:
    // 0x7021c0: 0xc1c07e4  jal         func_701F90
    ctx->pc = 0x7021C0u;
    SET_GPR_U32(ctx, 31, 0x7021C8u);
    ctx->pc = 0x701F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701F90u, 0x7021C0u, 0x7021C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7021C8u;
label_7021c8:
    // 0x7021c8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7021c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7021cc: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x7021CCu;
    SET_GPR_U32(ctx, 31, 0x7021D4u);
    ctx->pc = 0x7021D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7021CCu;
    // 0x7021d0: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x7021CCu, 0x7021D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7021D4u;
label_7021d4:
    // 0x7021d4: 0xc1c07c4  jal         func_701F10
    ctx->pc = 0x7021D4u;
    SET_GPR_U32(ctx, 31, 0x7021DCu);
    ctx->pc = 0x7021D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7021D4u;
    // 0x7021d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701F10u, 0x7021D4u, 0x7021DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7021DCu;
label_7021dc:
    // 0x7021dc: 0xc1d6624  jal         func_759890
    ctx->pc = 0x7021DCu;
    SET_GPR_U32(ctx, 31, 0x7021E4u);
    ctx->pc = 0x7021E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7021DCu;
    // 0x7021e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759890u, 0x7021DCu, 0x7021E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7021E4u;
label_7021e4:
    // 0x7021e4: 0xc1d3412  jal         func_74D048
    ctx->pc = 0x7021E4u;
    SET_GPR_U32(ctx, 31, 0x7021ECu);
    ctx->pc = 0x74D048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D048u, 0x7021E4u, 0x7021ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7021ECu;
label_7021ec:
    // 0x7021ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7021ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7021f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7021F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7021F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7021F0u;
        // 0x7021f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7021F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7021F8u;
}
