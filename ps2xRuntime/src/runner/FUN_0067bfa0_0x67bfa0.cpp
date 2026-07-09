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

// Function: FUN_0067bfa0
// Address: 0x67bfa0 - 0x67bff0
void FUN_0067bfa0_0x67bfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067bfa0_0x67bfa0");
#endif

    switch (ctx->pc) {
        case 0x67bfc8u: goto label_67bfc8;
        case 0x67bfd8u: goto label_67bfd8;
        default: break;
    }

    ctx->pc = 0x67bfa0u;

    // 0x67bfa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x67bfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67bfa4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x67bfa4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x67bfa8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67bfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67bfac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67bfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67bfb0: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x67bfb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67bfb4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x67bfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x67bfb8: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x67bfb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x67bfbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67bfbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67bfc0: 0xc19ec72  jal         func_67B1C8
    ctx->pc = 0x67BFC0u;
    SET_GPR_U32(ctx, 31, 0x67BFC8u);
    ctx->pc = 0x67BFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67BFC0u;
    // 0x67bfc4: 0x311200ff  andi        $s2, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x67B1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67B1C8u, 0x67BFC0u, 0x67BFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67BFC8u;
label_67bfc8:
    // 0x67bfc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x67bfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67bfcc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x67bfccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67bfd0: 0xc19ec8a  jal         func_67B228
    ctx->pc = 0x67BFD0u;
    SET_GPR_U32(ctx, 31, 0x67BFD8u);
    ctx->pc = 0x67BFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67BFD0u;
    // 0x67bfd4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67B228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67B228u, 0x67BFD0u, 0x67BFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67BFD8u;
label_67bfd8:
    // 0x67bfd8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67bfd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67bfdc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67bfdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67bfe0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x67bfe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67bfe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67bfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67bfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x67BFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67BFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67BFE8u;
        // 0x67bfec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67BFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67BFF0u;
}
