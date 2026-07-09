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

// Function: sub_005E6C30
// Address: 0x5e6c30 - 0x5e6c68
void sub_005E6C30_0x5e6c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6C30_0x5e6c30");
#endif

    switch (ctx->pc) {
        case 0x5e6c48u: goto label_5e6c48;
        case 0x5e6c54u: goto label_5e6c54;
        default: break;
    }

    ctx->pc = 0x5e6c30u;

    // 0x5e6c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e6c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e6c34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e6c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e6c38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5e6c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6c40: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5E6C40u;
    SET_GPR_U32(ctx, 31, 0x5E6C48u);
    ctx->pc = 0x5E6C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6C40u;
    // 0x5e6c44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5E6C40u, 0x5E6C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6C48u;
label_5e6c48:
    // 0x5e6c48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5e6c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6c4c: 0xc1050f4  jal         func_4143D0
    ctx->pc = 0x5E6C4Cu;
    SET_GPR_U32(ctx, 31, 0x5E6C54u);
    ctx->pc = 0x5E6C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6C4Cu;
    // 0x5e6c50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143D0u, 0x5E6C4Cu, 0x5E6C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6C54u;
label_5e6c54:
    // 0x5e6c54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e6c54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e6c58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6C5Cu;
        // 0x5e6c60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6C64u;
    // 0x5e6c64: 0x0  nop
    ctx->pc = 0x5e6c64u;
    // NOP
}
