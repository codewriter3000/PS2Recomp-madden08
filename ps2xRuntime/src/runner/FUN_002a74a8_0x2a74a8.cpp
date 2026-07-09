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

// Function: FUN_002a74a8
// Address: 0x2a74a8 - 0x2a74f0
void FUN_002a74a8_0x2a74a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a74a8_0x2a74a8");
#endif

    switch (ctx->pc) {
        case 0x2a74b8u: goto label_2a74b8;
        case 0x2a74c0u: goto label_2a74c0;
        case 0x2a74ccu: goto label_2a74cc;
        case 0x2a74dcu: goto label_2a74dc;
        default: break;
    }

    ctx->pc = 0x2a74a8u;

    // 0x2a74a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a74a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a74ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a74acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a74b0: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A74B0u;
    SET_GPR_U32(ctx, 31, 0x2A74B8u);
    ctx->pc = 0x2A74B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A74B0u;
    // 0x2a74b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A74B0u, 0x2A74B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A74B8u;
label_2a74b8:
    // 0x2a74b8: 0xc0b1c1a  jal         func_2C7068
    ctx->pc = 0x2A74B8u;
    SET_GPR_U32(ctx, 31, 0x2A74C0u);
    ctx->pc = 0x2A74BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A74B8u;
    // 0x2a74bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7068u, 0x2A74B8u, 0x2A74C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A74C0u;
label_2a74c0:
    // 0x2a74c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2a74c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a74c4: 0xc0b1c1a  jal         func_2C7068
    ctx->pc = 0x2A74C4u;
    SET_GPR_U32(ctx, 31, 0x2A74CCu);
    ctx->pc = 0x2A74C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A74C4u;
    // 0x2a74c8: 0xaf82ffa4  sw          $v0, -0x5C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7068u, 0x2A74C4u, 0x2A74CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A74CCu;
label_2a74cc:
    // 0x2a74cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a74ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a74d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2a74d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a74d4: 0xc1b9084  jal         func_6E4210
    ctx->pc = 0x2A74D4u;
    SET_GPR_U32(ctx, 31, 0x2A74DCu);
    ctx->pc = 0x2A74D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A74D4u;
    // 0x2a74d8: 0xaf82ffa8  sw          $v0, -0x58($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4210u, 0x2A74D4u, 0x2A74DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A74DCu;
label_2a74dc:
    // 0x2a74dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a74dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a74e0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2a74e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2a74e4: 0xac222f28  sw          $v0, 0x2F28($at)
    ctx->pc = 0x2a74e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912F28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F28u, _value); } while (0);
    // 0x2a74e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A74E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A74ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A74E8u;
        // 0x2a74ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A74E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A74F0u;
}
