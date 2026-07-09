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

// Function: sub_0069D188
// Address: 0x69d188 - 0x69d1c8
void sub_0069D188_0x69d188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069D188_0x69d188");
#endif

    switch (ctx->pc) {
        case 0x69d19cu: goto label_69d19c;
        case 0x69d1a8u: goto label_69d1a8;
        case 0x69d1b4u: goto label_69d1b4;
        default: break;
    }

    ctx->pc = 0x69d188u;

    // 0x69d188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69d188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69d18c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69d18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69d190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69d190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69d194: 0xc1a7226  jal         func_69C898
    ctx->pc = 0x69D194u;
    SET_GPR_U32(ctx, 31, 0x69D19Cu);
    ctx->pc = 0x69C898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C898u, 0x69D194u, 0x69D19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D19Cu;
label_69d19c:
    // 0x69d19c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69d19cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d1a0: 0xc1a7246  jal         func_69C918
    ctx->pc = 0x69D1A0u;
    SET_GPR_U32(ctx, 31, 0x69D1A8u);
    ctx->pc = 0x69D1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D1A0u;
    // 0x69d1a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C918u, 0x69D1A0u, 0x69D1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D1A8u;
label_69d1a8:
    // 0x69d1a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69d1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d1ac: 0xc11c004  jal         func_470010
    ctx->pc = 0x69D1ACu;
    SET_GPR_U32(ctx, 31, 0x69D1B4u);
    ctx->pc = 0x69D1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D1ACu;
    // 0x69d1b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470010u, 0x69D1ACu, 0x69D1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D1B4u;
label_69d1b4:
    // 0x69d1b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69d1b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69d1b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69d1b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69d1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x69D1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69D1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D1BCu;
        // 0x69d1c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69D1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69D1C4u;
    // 0x69d1c4: 0x0  nop
    ctx->pc = 0x69d1c4u;
    // NOP
}
