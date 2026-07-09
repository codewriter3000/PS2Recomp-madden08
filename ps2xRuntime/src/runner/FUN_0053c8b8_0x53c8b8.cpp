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

// Function: FUN_0053c8b8
// Address: 0x53c8b8 - 0x53c8e8
void FUN_0053c8b8_0x53c8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053c8b8_0x53c8b8");
#endif

    switch (ctx->pc) {
        case 0x53c8c8u: goto label_53c8c8;
        case 0x53c8d4u: goto label_53c8d4;
        case 0x53c8dcu: goto label_53c8dc;
        default: break;
    }

    ctx->pc = 0x53c8b8u;

    // 0x53c8b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53c8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53c8bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53c8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53c8c0: 0xc160dce  jal         func_583738
    ctx->pc = 0x53C8C0u;
    SET_GPR_U32(ctx, 31, 0x53C8C8u);
    ctx->pc = 0x583738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583738u, 0x53C8C0u, 0x53C8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C8C8u;
label_53c8c8:
    // 0x53c8c8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x53c8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x53c8cc: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x53C8CCu;
    SET_GPR_U32(ctx, 31, 0x53C8D4u);
    ctx->pc = 0x53C8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C8CCu;
    // 0x53c8d0: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x53C8CCu, 0x53C8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C8D4u;
label_53c8d4:
    // 0x53c8d4: 0xc15dfd2  jal         func_577F48
    ctx->pc = 0x53C8D4u;
    SET_GPR_U32(ctx, 31, 0x53C8DCu);
    ctx->pc = 0x53C8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C8D4u;
    // 0x53c8d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577F48u, 0x53C8D4u, 0x53C8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C8DCu;
label_53c8dc:
    // 0x53c8dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53c8dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53c8e0: 0x3e00008  jr          $ra
    ctx->pc = 0x53C8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C8E0u;
        // 0x53c8e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53C8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53C8E8u;
}
