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

// Function: FUN_0066d778
// Address: 0x66d778 - 0x66d7f0
void FUN_0066d778_0x66d778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066d778_0x66d778");
#endif

    switch (ctx->pc) {
        case 0x66d79cu: goto label_66d79c;
        case 0x66d7b0u: goto label_66d7b0;
        case 0x66d7c4u: goto label_66d7c4;
        case 0x66d7d4u: goto label_66d7d4;
        default: break;
    }

    ctx->pc = 0x66d778u;

    // 0x66d778: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66d778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66d77c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66d77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66d780: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66d780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x66d784: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x66d784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d788: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66d788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66d78c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x66d78cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66d794: 0xc19b5b4  jal         func_66D6D0
    ctx->pc = 0x66D794u;
    SET_GPR_U32(ctx, 31, 0x66D79Cu);
    ctx->pc = 0x66D798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D794u;
    // 0x66d798: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D6D0u, 0x66D794u, 0x66D79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D79Cu;
label_66d79c:
    // 0x66d79c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66d79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d7a0: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x66D7A0u;
    {
        const bool branch_taken_0x66d7a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66D7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D7A0u;
        // 0x66d7a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d7a0) {
            ctx->pc = 0x66D7CCu;
            goto label_66d7cc;
        }
    }
    ctx->pc = 0x66D7A8u;
    // 0x66d7a8: 0xc19b5c8  jal         func_66D720
    ctx->pc = 0x66D7A8u;
    SET_GPR_U32(ctx, 31, 0x66D7B0u);
    ctx->pc = 0x66D7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D7A8u;
    // 0x66d7ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D720u, 0x66D7A8u, 0x66D7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D7B0u;
label_66d7b0:
    // 0x66d7b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66d7b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d7b4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66D7B4u;
    {
        const bool branch_taken_0x66d7b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x66d7b4) {
            ctx->pc = 0x66D7CCu;
            goto label_66d7cc;
        }
    }
    ctx->pc = 0x66D7BCu;
    // 0x66d7bc: 0xc19b5d2  jal         func_66D748
    ctx->pc = 0x66D7BCu;
    SET_GPR_U32(ctx, 31, 0x66D7C4u);
    ctx->pc = 0x66D748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D748u, 0x66D7BCu, 0x66D7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D7C4u;
label_66d7c4:
    // 0x66d7c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66D7C4u;
    {
        const bool branch_taken_0x66d7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D7C4u;
        // 0x66d7c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d7c4) {
            ctx->pc = 0x66D7D4u;
            goto label_66d7d4;
        }
    }
    ctx->pc = 0x66D7CCu;
label_66d7cc:
    // 0x66d7cc: 0xc19b5d2  jal         func_66D748
    ctx->pc = 0x66D7CCu;
    SET_GPR_U32(ctx, 31, 0x66D7D4u);
    ctx->pc = 0x66D748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D748u, 0x66D7CCu, 0x66D7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D7D4u;
label_66d7d4:
    // 0x66d7d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66d7d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d7d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66d7d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66d7dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66d7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66d7e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66d7e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66d7e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66d7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x66D7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D7E8u;
        // 0x66d7ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D7F0u;
}
