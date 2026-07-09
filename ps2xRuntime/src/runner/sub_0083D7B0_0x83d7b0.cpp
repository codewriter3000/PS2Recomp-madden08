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

// Function: sub_0083D7B0
// Address: 0x83d7b0 - 0x83d830
void sub_0083D7B0_0x83d7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083D7B0_0x83d7b0");
#endif

    switch (ctx->pc) {
        case 0x83d7f8u: goto label_83d7f8;
        case 0x83d80cu: goto label_83d80c;
        default: break;
    }

    ctx->pc = 0x83d7b0u;

label_83d7b0:
    // 0x83d7b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83d7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x83d7b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83d7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x83d7b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x83d7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x83d7bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83d7bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d7c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83d7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83d7c4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83d7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83d7c8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83D7C8u;
    {
        const bool branch_taken_0x83d7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83D7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D7C8u;
        // 0x83d7cc: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d7c8) {
            ctx->pc = 0x83D7ECu;
            goto label_83d7ec;
        }
    }
    ctx->pc = 0x83D7D0u;
    // 0x83d7d0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x83d7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83d7d4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x83D7D4u;
    {
        const bool branch_taken_0x83d7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83d7d4) {
            ctx->pc = 0x83D7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83D7D4u;
            // 0x83d7d8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83D7F0u;
            goto label_83d7f0;
        }
    }
    ctx->pc = 0x83D7DCu;
    // 0x83d7dc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x83d7dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83d7e0: 0x511026  xor         $v0, $v0, $s1
    ctx->pc = 0x83d7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x83d7e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x83D7E4u;
    {
        const bool branch_taken_0x83d7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D7E4u;
        // 0x83d7e8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d7e4) {
            ctx->pc = 0x83D818u;
            goto label_83d818;
        }
    }
    ctx->pc = 0x83D7ECu;
label_83d7ec:
    // 0x83d7ec: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x83d7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d7f0:
    // 0x83d7f0: 0xc20f5ec  jal         func_83D7B0
    ctx->pc = 0x83D7F0u;
    SET_GPR_U32(ctx, 31, 0x83D7F8u);
    ctx->pc = 0x83D7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D7F0u;
    // 0x83d7f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D7B0u;
    goto label_83d7b0;
    ctx->pc = 0x83D7F8u;
label_83d7f8:
    // 0x83d7f8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x83D7F8u;
    {
        const bool branch_taken_0x83d7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83D7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D7F8u;
        // 0x83d7fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d7f8) {
            ctx->pc = 0x83D818u;
            goto label_83d818;
        }
    }
    ctx->pc = 0x83D800u;
    // 0x83d800: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x83d800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83d804: 0xc20f5ec  jal         func_83D7B0
    ctx->pc = 0x83D804u;
    SET_GPR_U32(ctx, 31, 0x83D80Cu);
    ctx->pc = 0x83D808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D804u;
    // 0x83d808: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D7B0u;
    goto label_83d7b0;
    ctx->pc = 0x83D80Cu;
label_83d80c:
    // 0x83d80c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x83D80Cu;
    {
        const bool branch_taken_0x83d80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D80Cu;
        // 0x83d810: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d80c) {
            ctx->pc = 0x83D818u;
            goto label_83d818;
        }
    }
    ctx->pc = 0x83D814u;
    // 0x83d814: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83d814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83d818:
    // 0x83d818: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83d818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83d81c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x83d81cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83d820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83d820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83d824: 0x3e00008  jr          $ra
    ctx->pc = 0x83D824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D824u;
        // 0x83d828: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D82Cu;
    // 0x83d82c: 0x0  nop
    ctx->pc = 0x83d82cu;
    // NOP
}
