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

// Function: sub_002A77A8
// Address: 0x2a77a8 - 0x2a77e0
void sub_002A77A8_0x2a77a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A77A8_0x2a77a8");
#endif

    switch (ctx->pc) {
        case 0x2a77b8u: goto label_2a77b8;
        case 0x2a77c8u: goto label_2a77c8;
        case 0x2a77d0u: goto label_2a77d0;
        default: break;
    }

    ctx->pc = 0x2a77a8u;

    // 0x2a77a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a77a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a77ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a77acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a77b0: 0xc0a9dce  jal         func_2A7738
    ctx->pc = 0x2A77B0u;
    SET_GPR_U32(ctx, 31, 0x2A77B8u);
    ctx->pc = 0x2A7738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7738u, 0x2A77B0u, 0x2A77B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A77B8u;
label_2a77b8:
    // 0x2a77b8: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x2a77b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x2a77bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2a77bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a77c0: 0xc0b1c14  jal         func_2C7050
    ctx->pc = 0x2A77C0u;
    SET_GPR_U32(ctx, 31, 0x2A77C8u);
    ctx->pc = 0x2A77C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A77C0u;
    // 0x2a77c4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7050u, 0x2A77C0u, 0x2A77C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A77C8u;
label_2a77c8:
    // 0x2a77c8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A77C8u;
    SET_GPR_U32(ctx, 31, 0x2A77D0u);
    ctx->pc = 0x2A77CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A77C8u;
    // 0x2a77cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A77C8u, 0x2A77D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A77D0u;
label_2a77d0:
    // 0x2a77d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a77d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a77d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A77D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A77D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A77D4u;
        // 0x2a77d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A77D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A77DCu;
    // 0x2a77dc: 0x0  nop
    ctx->pc = 0x2a77dcu;
    // NOP
}
