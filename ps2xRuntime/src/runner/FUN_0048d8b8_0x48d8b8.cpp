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

// Function: FUN_0048d8b8
// Address: 0x48d8b8 - 0x48d908
void FUN_0048d8b8_0x48d8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048d8b8_0x48d8b8");
#endif

    switch (ctx->pc) {
        case 0x48d8e0u: goto label_48d8e0;
        case 0x48d8f4u: goto label_48d8f4;
        default: break;
    }

    ctx->pc = 0x48d8b8u;

    // 0x48d8b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48d8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48d8bc: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x48d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48d8c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x48d8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x48d8c4: 0x2442e4e0  addiu       $v0, $v0, -0x1B20
    ctx->pc = 0x48d8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960352));
    // 0x48d8c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x48d8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x48d8cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x48d8ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d8d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48d8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48d8d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x48d8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d8d8: 0xc123646  jal         func_48D918
    ctx->pc = 0x48D8D8u;
    SET_GPR_U32(ctx, 31, 0x48D8E0u);
    ctx->pc = 0x48D8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D8D8u;
    // 0x48d8dc: 0xae220060  sw          $v0, 0x60($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D918u, 0x48D8D8u, 0x48D8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D8E0u;
label_48d8e0:
    // 0x48d8e0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x48d8e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x48d8e4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48D8E4u;
    {
        const bool branch_taken_0x48d8e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D8E4u;
        // 0x48d8e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d8e4) {
            ctx->pc = 0x48D8F8u;
            goto label_48d8f8;
        }
    }
    ctx->pc = 0x48D8ECu;
    // 0x48d8ec: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x48D8ECu;
    SET_GPR_U32(ctx, 31, 0x48D8F4u);
    ctx->pc = 0x48D8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D8ECu;
    // 0x48d8f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x48D8ECu, 0x48D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D8F4u;
label_48d8f4:
    // 0x48d8f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48d8f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_48d8f8:
    // 0x48d8f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x48d8f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48d8fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48d8fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48d900: 0x3e00008  jr          $ra
    ctx->pc = 0x48D900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D900u;
        // 0x48d904: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48D900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48D908u;
}
