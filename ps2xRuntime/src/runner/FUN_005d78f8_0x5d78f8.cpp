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

// Function: FUN_005d78f8
// Address: 0x5d78f8 - 0x5d7940
void FUN_005d78f8_0x5d78f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d78f8_0x5d78f8");
#endif

    switch (ctx->pc) {
        case 0x5d7908u: goto label_5d7908;
        case 0x5d7910u: goto label_5d7910;
        case 0x5d7918u: goto label_5d7918;
        case 0x5d7920u: goto label_5d7920;
        case 0x5d7928u: goto label_5d7928;
        case 0x5d7934u: goto label_5d7934;
        default: break;
    }

    ctx->pc = 0x5d78f8u;

    // 0x5d78f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d78f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d78fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d78fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d7900: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5D7900u;
    SET_GPR_U32(ctx, 31, 0x5D7908u);
    ctx->pc = 0x5D7904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7900u;
    // 0x5d7904: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D7900u, 0x5D7908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7908u;
label_5d7908:
    // 0x5d7908: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D7908u;
    SET_GPR_U32(ctx, 31, 0x5D7910u);
    ctx->pc = 0x5D790Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7908u;
    // 0x5d790c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D7908u, 0x5D7910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7910u;
label_5d7910:
    // 0x5d7910: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5D7910u;
    SET_GPR_U32(ctx, 31, 0x5D7918u);
    ctx->pc = 0x5D7914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7910u;
    // 0x5d7914: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D7910u, 0x5D7918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7918u;
label_5d7918:
    // 0x5d7918: 0xc1759e8  jal         func_5D67A0
    ctx->pc = 0x5D7918u;
    SET_GPR_U32(ctx, 31, 0x5D7920u);
    ctx->pc = 0x5D67A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D67A0u, 0x5D7918u, 0x5D7920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7920u;
label_5d7920:
    // 0x5d7920: 0xc175b0a  jal         func_5D6C28
    ctx->pc = 0x5D7920u;
    SET_GPR_U32(ctx, 31, 0x5D7928u);
    ctx->pc = 0x5D7924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7920u;
    // 0x5d7924: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5D7920u, 0x5D7928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7928u;
label_5d7928:
    // 0x5d7928: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x5d7928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5d792c: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5D792Cu;
    SET_GPR_U32(ctx, 31, 0x5D7934u);
    ctx->pc = 0x5D7930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D792Cu;
    // 0x5d7930: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5D792Cu, 0x5D7934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7934u;
label_5d7934:
    // 0x5d7934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d7934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d7938: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7938u;
        // 0x5d793c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7940u;
}
