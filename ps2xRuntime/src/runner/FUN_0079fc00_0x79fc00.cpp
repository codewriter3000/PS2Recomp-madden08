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

// Function: FUN_0079fc00
// Address: 0x79fc00 - 0x79fc60
void FUN_0079fc00_0x79fc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079fc00_0x79fc00");
#endif

    switch (ctx->pc) {
        case 0x79fc2cu: goto label_79fc2c;
        case 0x79fc48u: goto label_79fc48;
        default: break;
    }

    ctx->pc = 0x79fc00u;

    // 0x79fc00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x79fc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x79fc04: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x79fc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x79fc08: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x79fc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x79fc0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79fc0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fc10: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x79fc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x79fc14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79fc14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fc18: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x79fc18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fc1c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x79fc1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x79fc20: 0x26040114  addiu       $a0, $s0, 0x114
    ctx->pc = 0x79fc20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 276));
    // 0x79fc24: 0xc1e7ec0  jal         func_79FB00
    ctx->pc = 0x79FC24u;
    SET_GPR_U32(ctx, 31, 0x79FC2Cu);
    ctx->pc = 0x79FC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FC24u;
    // 0x79fc28: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79FB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79FB00u, 0x79FC24u, 0x79FC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FC2Cu;
label_79fc2c:
    // 0x79fc2c: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x79fc2cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x79fc30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x79fc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fc34: 0x26310684  addiu       $s1, $s1, 0x684
    ctx->pc = 0x79fc34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1668));
    // 0x79fc38: 0x26060144  addiu       $a2, $s0, 0x144
    ctx->pc = 0x79fc38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 324));
    // 0x79fc3c: 0x2113821  addu        $a3, $s0, $s1
    ctx->pc = 0x79fc3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x79fc40: 0xc1e816a  jal         func_7A05A8
    ctx->pc = 0x79FC40u;
    SET_GPR_U32(ctx, 31, 0x79FC48u);
    ctx->pc = 0x79FC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FC40u;
    // 0x79fc44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A05A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A05A8u, 0x79FC40u, 0x79FC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FC48u;
label_79fc48:
    // 0x79fc48: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x79fc48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x79fc4c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x79fc4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79fc50: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x79fc50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79fc54: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x79fc54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79fc58: 0x3e00008  jr          $ra
    ctx->pc = 0x79FC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79FC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FC58u;
        // 0x79fc5c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79FC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79FC60u;
}
