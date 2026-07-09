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

// Function: FUN_0032c7a0
// Address: 0x32c7a0 - 0x32c7f4
void FUN_0032c7a0_0x32c7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032c7a0_0x32c7a0");
#endif

    switch (ctx->pc) {
        case 0x32c7ccu: goto label_32c7cc;
        case 0x32c7e0u: goto label_32c7e0;
        default: break;
    }

    ctx->pc = 0x32c7a0u;

    // 0x32c7a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32c7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32c7a4: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x32c7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x32c7a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32c7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32c7ac: 0x2442cff0  addiu       $v0, $v0, -0x3010
    ctx->pc = 0x32c7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954992));
    // 0x32c7b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32c7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32c7b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32c7b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c7b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c7bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32c7bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c7c0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x32c7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x32c7c4: 0xc0c9b44  jal         func_326D10
    ctx->pc = 0x32C7C4u;
    SET_GPR_U32(ctx, 31, 0x32C7CCu);
    ctx->pc = 0x32C7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C7C4u;
    // 0x32c7c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x326D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x326D10u, 0x32C7C4u, 0x32C7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C7CCu;
label_32c7cc:
    // 0x32c7cc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x32c7ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x32c7d0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32C7D0u;
    {
        const bool branch_taken_0x32c7d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C7D0u;
        // 0x32c7d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c7d0) {
            ctx->pc = 0x32C7E0u;
            goto label_32c7e0;
        }
    }
    ctx->pc = 0x32C7D8u;
    // 0x32c7d8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x32C7D8u;
    SET_GPR_U32(ctx, 31, 0x32C7E0u);
    ctx->pc = 0x32C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C7D8u;
    // 0x32c7dc: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x32C7D8u, 0x32C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C7E0u;
label_32c7e0:
    // 0x32c7e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32c7e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32c7e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32c7e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c7e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x32C7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C7ECu;
        // 0x32c7f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C7F4u;
}
