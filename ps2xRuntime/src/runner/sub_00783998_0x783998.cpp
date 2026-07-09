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

// Function: sub_00783998
// Address: 0x783998 - 0x7839e8
void sub_00783998_0x783998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00783998_0x783998");
#endif

    switch (ctx->pc) {
        case 0x7839b8u: goto label_7839b8;
        case 0x7839c8u: goto label_7839c8;
        case 0x7839d4u: goto label_7839d4;
        default: break;
    }

    ctx->pc = 0x783998u;

    // 0x783998: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x783998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x78399c: 0xffa40040  sd          $a0, 0x40($sp)
    ctx->pc = 0x78399cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 4));
    // 0x7839a0: 0xffa50048  sd          $a1, 0x48($sp)
    ctx->pc = 0x7839a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 5));
    // 0x7839a4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x7839a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7839a8: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x7839a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x7839ac: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x7839acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x7839b0: 0xc1e0c34  jal         func_7830D0
    ctx->pc = 0x7839B0u;
    SET_GPR_U32(ctx, 31, 0x7839B8u);
    ctx->pc = 0x7839B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7839B0u;
    // 0x7839b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7830D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7830D0u, 0x7839B0u, 0x7839B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7839B8u;
label_7839b8:
    // 0x7839b8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x7839b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7839bc: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x7839bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x7839c0: 0xc1e0c34  jal         func_7830D0
    ctx->pc = 0x7839C0u;
    SET_GPR_U32(ctx, 31, 0x7839C8u);
    ctx->pc = 0x7839C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7839C0u;
    // 0x7839c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7830D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7830D0u, 0x7839C0u, 0x7839C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7839C8u;
label_7839c8:
    // 0x7839c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7839c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7839cc: 0xc1e0e20  jal         func_783880
    ctx->pc = 0x7839CCu;
    SET_GPR_U32(ctx, 31, 0x7839D4u);
    ctx->pc = 0x7839D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7839CCu;
    // 0x7839d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783880u, 0x7839CCu, 0x7839D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7839D4u;
label_7839d4:
    // 0x7839d4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7839d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7839d8: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x7839d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7839dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7839DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7839E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7839DCu;
        // 0x7839e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7839DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7839E4u;
    // 0x7839e4: 0x0  nop
    ctx->pc = 0x7839e4u;
    // NOP
}
