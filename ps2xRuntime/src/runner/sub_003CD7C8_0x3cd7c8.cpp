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

// Function: sub_003CD7C8
// Address: 0x3cd7c8 - 0x3cd810
void sub_003CD7C8_0x3cd7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CD7C8_0x3cd7c8");
#endif

    switch (ctx->pc) {
        case 0x3cd7f8u: goto label_3cd7f8;
        default: break;
    }

    ctx->pc = 0x3cd7c8u;

    // 0x3cd7c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cd7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3cd7cc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3cd7ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x3cd7d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cd7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3cd7d4: 0x24e72500  addiu       $a3, $a3, 0x2500
    ctx->pc = 0x3cd7d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9472));
    // 0x3cd7d8: 0x249001a9  addiu       $s0, $a0, 0x1A9
    ctx->pc = 0x3cd7d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 425));
    // 0x3cd7dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cd7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cd7e0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3cd7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd7e4: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x3cd7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x3cd7e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cd7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd7ec: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x3cd7ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3cd7f0: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3CD7F0u;
    SET_GPR_U32(ctx, 31, 0x3CD7F8u);
    ctx->pc = 0x3CD7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD7F0u;
    // 0x3cd7f4: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3CD7F0u, 0x3CD7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD7F8u;
label_3cd7f8:
    // 0x3cd7f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cd7f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cd7fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cd7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cd800: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cd800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cd804: 0x3e00008  jr          $ra
    ctx->pc = 0x3CD804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD804u;
        // 0x3cd808: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CD80Cu;
    // 0x3cd80c: 0x0  nop
    ctx->pc = 0x3cd80cu;
    // NOP
}
