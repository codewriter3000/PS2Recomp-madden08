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

// Function: FUN_0022fc68
// Address: 0x22fc68 - 0x22fcc8
void FUN_0022fc68_0x22fc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022fc68_0x22fc68");
#endif

    switch (ctx->pc) {
        case 0x22fca0u: goto label_22fca0;
        case 0x22fcb0u: goto label_22fcb0;
        default: break;
    }

    ctx->pc = 0x22fc68u;

    // 0x22fc68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22fc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22fc6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x22fc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x22fc70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x22fc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x22fc74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22fc74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fc78: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x22fc78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fc7c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x22fc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x22fc80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22fc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22fc84: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x22fc84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fc88: 0xacb00000  sw          $s0, 0x0($a1)
    ctx->pc = 0x22fc88u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 16));
    // 0x22fc8c: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x22fc8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x22fc90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22fc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fc94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22fc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fc98: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x22FC98u;
    SET_GPR_U32(ctx, 31, 0x22FCA0u);
    ctx->pc = 0x22FC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FC98u;
    // 0x22fc9c: 0x24c68500  addiu       $a2, $a2, -0x7B00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x22FC98u, 0x22FCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FCA0u;
label_22fca0:
    // 0x22fca0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22fca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fca4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22fca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fca8: 0xc19df84  jal         func_677E10
    ctx->pc = 0x22FCA8u;
    SET_GPR_U32(ctx, 31, 0x22FCB0u);
    ctx->pc = 0x22FCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FCA8u;
    // 0x22fcac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677E10u, 0x22FCA8u, 0x22FCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FCB0u;
label_22fcb0:
    // 0x22fcb0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x22fcb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22fcb4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x22fcb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22fcb8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x22fcb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22fcbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22fcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22fcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x22FCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22FCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FCC0u;
        // 0x22fcc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22FCC8u;
}
