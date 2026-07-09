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

// Function: FUN_002a8080
// Address: 0x2a8080 - 0x2a80b8
void FUN_002a8080_0x2a8080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a8080_0x2a8080");
#endif

    switch (ctx->pc) {
        case 0x2a8090u: goto label_2a8090;
        case 0x2a80a0u: goto label_2a80a0;
        case 0x2a80a8u: goto label_2a80a8;
        default: break;
    }

    ctx->pc = 0x2a8080u;

    // 0x2a8080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a8080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a8084: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a8084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a8088: 0xc194700  jal         func_651C00
    ctx->pc = 0x2A8088u;
    SET_GPR_U32(ctx, 31, 0x2A8090u);
    ctx->pc = 0x2A808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8088u;
    // 0x2a808c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2A8088u, 0x2A8090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8090u;
label_2a8090:
    // 0x2a8090: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a8090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8094: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2a8094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8098: 0xc06a1d8  jal         func_1A8760
    ctx->pc = 0x2A8098u;
    SET_GPR_U32(ctx, 31, 0x2A80A0u);
    ctx->pc = 0x2A809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8098u;
    // 0x2a809c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8760u, 0x2A8098u, 0x2A80A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A80A0u;
label_2a80a0:
    // 0x2a80a0: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A80A0u;
    SET_GPR_U32(ctx, 31, 0x2A80A8u);
    ctx->pc = 0x2A80A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A80A0u;
    // 0x2a80a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A80A0u, 0x2A80A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A80A8u;
label_2a80a8:
    // 0x2a80a8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a80a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a80ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a80acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a80b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A80B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A80B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A80B0u;
        // 0x2a80b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A80B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A80B8u;
}
