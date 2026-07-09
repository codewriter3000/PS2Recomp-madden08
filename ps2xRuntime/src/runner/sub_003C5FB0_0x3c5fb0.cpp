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

// Function: sub_003C5FB0
// Address: 0x3c5fb0 - 0x3c5ff8
void sub_003C5FB0_0x3c5fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C5FB0_0x3c5fb0");
#endif

    switch (ctx->pc) {
        case 0x3c5fd0u: goto label_3c5fd0;
        case 0x3c5fd8u: goto label_3c5fd8;
        case 0x3c5fe0u: goto label_3c5fe0;
        default: break;
    }

    ctx->pc = 0x3c5fb0u;

    // 0x3c5fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c5fb4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3c5fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5fb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c5fbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c5fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c5fc0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3c5fc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5fc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c5fc8: 0xc0e437a  jal         func_390DE8
    ctx->pc = 0x3C5FC8u;
    SET_GPR_U32(ctx, 31, 0x3C5FD0u);
    ctx->pc = 0x3C5FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5FC8u;
    // 0x3c5fcc: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390DE8u, 0x3C5FC8u, 0x3C5FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5FD0u;
label_3c5fd0:
    // 0x3c5fd0: 0xc0e437c  jal         func_390DF0
    ctx->pc = 0x3C5FD0u;
    SET_GPR_U32(ctx, 31, 0x3C5FD8u);
    ctx->pc = 0x3C5FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5FD0u;
    // 0x3c5fd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390DF0u, 0x3C5FD0u, 0x3C5FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5FD8u;
label_3c5fd8:
    // 0x3c5fd8: 0xc0e437e  jal         func_390DF8
    ctx->pc = 0x3C5FD8u;
    SET_GPR_U32(ctx, 31, 0x3C5FE0u);
    ctx->pc = 0x3C5FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5FD8u;
    // 0x3c5fdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390DF8u, 0x3C5FD8u, 0x3C5FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5FE0u;
label_3c5fe0:
    // 0x3c5fe0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c5fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c5fe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c5fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c5fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c5fec: 0x3e00008  jr          $ra
    ctx->pc = 0x3C5FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5FECu;
        // 0x3c5ff0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5FF4u;
    // 0x3c5ff4: 0x0  nop
    ctx->pc = 0x3c5ff4u;
    // NOP
}
