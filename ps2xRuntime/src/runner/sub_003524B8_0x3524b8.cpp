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

// Function: sub_003524B8
// Address: 0x3524b8 - 0x352528
void sub_003524B8_0x3524b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003524B8_0x3524b8");
#endif

    switch (ctx->pc) {
        case 0x3524d4u: goto label_3524d4;
        default: break;
    }

    ctx->pc = 0x3524b8u;

    // 0x3524b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3524b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3524bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3524bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3524c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3524c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3524c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3524c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3524c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3524c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3524cc: 0xc0d3b94  jal         func_34EE50
    ctx->pc = 0x3524CCu;
    SET_GPR_U32(ctx, 31, 0x3524D4u);
    ctx->pc = 0x3524D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3524CCu;
    // 0x3524d0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x3524CCu, 0x3524D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3524D4u;
label_3524d4:
    // 0x3524d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3524d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3524d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3524d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3524dc: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3524DCu;
    {
        const bool branch_taken_0x3524dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3524E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3524DCu;
        // 0x3524e0: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3524dc) {
            ctx->pc = 0x3524F8u;
            goto label_3524f8;
        }
    }
    ctx->pc = 0x3524E4u;
    // 0x3524e4: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x3524e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3524e8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x3524e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x3524ec: 0x8c6300c0  lw          $v1, 0xC0($v1)
    ctx->pc = 0x3524ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 192)));
    // 0x3524f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3524F0u;
    {
        const bool branch_taken_0x3524f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3524F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3524F0u;
        // 0x3524f4: 0x8c420044  lw          $v0, 0x44($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3524f0) {
            ctx->pc = 0x352508u;
            goto label_352508;
        }
    }
    ctx->pc = 0x3524F8u;
label_3524f8:
    // 0x3524f8: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x3524f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3524fc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x3524fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x352500: 0x8c6300a8  lw          $v1, 0xA8($v1)
    ctx->pc = 0x352500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
    // 0x352504: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x352504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_352508:
    // 0x352508: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x352508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x35250c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35250cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x352510: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x352510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x352514: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x352514u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x352518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35251c: 0x3e00008  jr          $ra
    ctx->pc = 0x35251Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35251Cu;
        // 0x352520: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35251Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352524u;
    // 0x352524: 0x0  nop
    ctx->pc = 0x352524u;
    // NOP
}
