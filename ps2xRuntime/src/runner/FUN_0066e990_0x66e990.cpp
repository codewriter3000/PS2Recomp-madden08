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

// Function: FUN_0066e990
// Address: 0x66e990 - 0x66e9f0
void FUN_0066e990_0x66e990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066e990_0x66e990");
#endif

    switch (ctx->pc) {
        case 0x66e9c4u: goto label_66e9c4;
        case 0x66e9dcu: goto label_66e9dc;
        default: break;
    }

    ctx->pc = 0x66e990u;

    // 0x66e990: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x66e990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66e994: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66e994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x66e998: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x66e998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e99c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x66e99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x66e9a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x66e9a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e9a4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66e9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66e9a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66e9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e9ac: 0x24a561b8  addiu       $a1, $a1, 0x61B8
    ctx->pc = 0x66e9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25016));
    // 0x66e9b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x66e9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e9b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66e9b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e9b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e9bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66E9BCu;
    SET_GPR_U32(ctx, 31, 0x66E9C4u);
    ctx->pc = 0x66E9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E9BCu;
    // 0x66e9c0: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66E9BCu, 0x66E9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E9C4u;
label_66e9c4:
    // 0x66e9c4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x66E9C4u;
    {
        const bool branch_taken_0x66e9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x66e9c4) {
            ctx->pc = 0x66E9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66E9C4u;
            // 0x66e9c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66E9E0u;
            goto label_66e9e0;
        }
    }
    ctx->pc = 0x66E9CCu;
    // 0x66e9cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x66e9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e9d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66e9d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e9d4: 0xc1fe85c  jal         func_7FA170
    ctx->pc = 0x66E9D4u;
    SET_GPR_U32(ctx, 31, 0x66E9DCu);
    ctx->pc = 0x66E9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E9D4u;
    // 0x66e9d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA170u, 0x66E9D4u, 0x66E9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E9DCu;
label_66e9dc:
    // 0x66e9dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x66e9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_66e9e0:
    // 0x66e9e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x66e9e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e9e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x66E9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E9E8u;
        // 0x66e9ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E9F0u;
}
