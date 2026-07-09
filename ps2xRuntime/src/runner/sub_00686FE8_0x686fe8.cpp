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

// Function: sub_00686FE8
// Address: 0x686fe8 - 0x687020
void sub_00686FE8_0x686fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00686FE8_0x686fe8");
#endif

    switch (ctx->pc) {
        case 0x687000u: goto label_687000;
        case 0x687010u: goto label_687010;
        default: break;
    }

    ctx->pc = 0x686fe8u;

    // 0x686fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x686fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x686fec: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x686fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x686ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x686ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x686ff4: 0x24a5b4b0  addiu       $a1, $a1, -0x4B50
    ctx->pc = 0x686ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948016));
    // 0x686ff8: 0xc1a15ec  jal         func_6857B0
    ctx->pc = 0x686FF8u;
    SET_GPR_U32(ctx, 31, 0x687000u);
    ctx->pc = 0x686FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686FF8u;
    // 0x686ffc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6857B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6857B0u, 0x686FF8u, 0x687000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687000u;
label_687000:
    // 0x687000: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x687000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x687004: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x687004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x687008: 0xc1a15ec  jal         func_6857B0
    ctx->pc = 0x687008u;
    SET_GPR_U32(ctx, 31, 0x687010u);
    ctx->pc = 0x68700Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687008u;
    // 0x68700c: 0x24a5b4c0  addiu       $a1, $a1, -0x4B40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6857B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6857B0u, 0x687008u, 0x687010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687010u;
label_687010:
    // 0x687010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x687010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x687014: 0x3e00008  jr          $ra
    ctx->pc = 0x687014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x687018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687014u;
        // 0x687018: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68701Cu;
    // 0x68701c: 0x0  nop
    ctx->pc = 0x68701cu;
    // NOP
}
