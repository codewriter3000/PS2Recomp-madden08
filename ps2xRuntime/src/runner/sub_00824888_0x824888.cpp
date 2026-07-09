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

// Function: sub_00824888
// Address: 0x824888 - 0x8248d0
void sub_00824888_0x824888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00824888_0x824888");
#endif

    switch (ctx->pc) {
        case 0x82489cu: goto label_82489c;
        default: break;
    }

    ctx->pc = 0x824888u;

    // 0x824888: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x824888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82488c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82488cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824890: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x824890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x824894: 0xc209198  jal         func_824660
    ctx->pc = 0x824894u;
    SET_GPR_U32(ctx, 31, 0x82489Cu);
    ctx->pc = 0x824898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824894u;
    // 0x824898: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824660u, 0x824894u, 0x82489Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82489Cu;
label_82489c:
    // 0x82489c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x82489cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8248a0: 0x3e00008  jr          $ra
    ctx->pc = 0x8248A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8248A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8248A0u;
        // 0x8248a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8248A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8248A8u;
    // 0x8248a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x8248a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x8248ac: 0x0  nop
    ctx->pc = 0x8248acu;
    // NOP
    // 0x8248b0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x8248b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x8248b4: 0x0  nop
    ctx->pc = 0x8248b4u;
    // NOP
    // 0x8248b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x8248b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x8248bc: 0x0  nop
    ctx->pc = 0x8248bcu;
    // NOP
    // 0x8248c0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x8248c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x8248c4: 0x0  nop
    ctx->pc = 0x8248c4u;
    // NOP
    // 0x8248c8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x8248c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x8248cc: 0x0  nop
    ctx->pc = 0x8248ccu;
    // NOP
}
