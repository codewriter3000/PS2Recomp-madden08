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

// Function: FUN_00680810
// Address: 0x680810 - 0x6808e8
void FUN_00680810_0x680810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00680810_0x680810");
#endif

    switch (ctx->pc) {
        case 0x68082cu: goto label_68082c;
        case 0x680834u: goto label_680834;
        case 0x68087cu: goto label_68087c;
        case 0x68088cu: goto label_68088c;
        case 0x68089cu: goto label_68089c;
        case 0x6808c4u: goto label_6808c4;
        case 0x6808d4u: goto label_6808d4;
        default: break;
    }

    ctx->pc = 0x680810u;

    // 0x680810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x680810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x680814: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x680814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x680818: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x680818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x68081c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68081cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x680820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680824: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x680824u;
    SET_GPR_U32(ctx, 31, 0x68082Cu);
    ctx->pc = 0x680828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680824u;
    // 0x680828: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x680824u, 0x68082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68082Cu;
label_68082c:
    // 0x68082c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x68082Cu;
    SET_GPR_U32(ctx, 31, 0x680834u);
    ctx->pc = 0x680830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68082Cu;
    // 0x680830: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x68082Cu, 0x680834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680834u;
label_680834:
    // 0x680834: 0x54500028  bnel        $v0, $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x680834u;
    {
        const bool branch_taken_0x680834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x680834) {
            ctx->pc = 0x680838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x680834u;
            // 0x680838: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6808D8u;
            goto label_6808d8;
        }
    }
    ctx->pc = 0x68083Cu;
    // 0x68083c: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x68083cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680840: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x680840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x680844: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x680844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x680848: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x680848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x68084c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x68084Cu;
    {
        const bool branch_taken_0x68084c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68084Cu;
        // 0x680850: 0x8f82a634  lw          $v0, -0x59CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68084c) {
            ctx->pc = 0x6808CCu;
            goto label_6808cc;
        }
    }
    ctx->pc = 0x680854u;
    // 0x680854: 0x1840001d  blez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x680854u;
    {
        const bool branch_taken_0x680854 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x680858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680854u;
        // 0x680858: 0x9382a639  lbu         $v0, -0x59C7($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944313)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680854) {
            ctx->pc = 0x6808CCu;
            goto label_6808cc;
        }
    }
    ctx->pc = 0x68085Cu;
    // 0x68085c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x68085Cu;
    {
        const bool branch_taken_0x68085c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x680860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68085Cu;
        // 0x680860: 0x9382a638  lbu         $v0, -0x59C8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68085c) {
            ctx->pc = 0x6808CCu;
            goto label_6808cc;
        }
    }
    ctx->pc = 0x680864u;
    // 0x680864: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x680864u;
    {
        const bool branch_taken_0x680864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x680864) {
            ctx->pc = 0x6808CCu;
            goto label_6808cc;
        }
    }
    ctx->pc = 0x68086Cu;
    // 0x68086c: 0x18600017  blez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x68086Cu;
    {
        const bool branch_taken_0x68086c = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x68086c) {
            ctx->pc = 0x6808CCu;
            goto label_6808cc;
        }
    }
    ctx->pc = 0x680874u;
    // 0x680874: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x680874u;
    SET_GPR_U32(ctx, 31, 0x68087Cu);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x680874u, 0x68087Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68087Cu;
label_68087c:
    // 0x68087c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x68087Cu;
    {
        const bool branch_taken_0x68087c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x680880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68087Cu;
        // 0x680880: 0x8f82a634  lw          $v0, -0x59CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68087c) {
            ctx->pc = 0x6808B0u;
            goto label_6808b0;
        }
    }
    ctx->pc = 0x680884u;
    // 0x680884: 0xc173668  jal         func_5CD9A0
    ctx->pc = 0x680884u;
    SET_GPR_U32(ctx, 31, 0x68088Cu);
    ctx->pc = 0x5CD9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD9A0u, 0x680884u, 0x68088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68088Cu;
label_68088c:
    // 0x68088c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x68088Cu;
    {
        const bool branch_taken_0x68088c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68088Cu;
        // 0x680890: 0x8f82a634  lw          $v0, -0x59CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68088c) {
            ctx->pc = 0x6808B0u;
            goto label_6808b0;
        }
    }
    ctx->pc = 0x680894u;
    // 0x680894: 0xc1737ca  jal         func_5CDF28
    ctx->pc = 0x680894u;
    SET_GPR_U32(ctx, 31, 0x68089Cu);
    ctx->pc = 0x5CDF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CDF28u, 0x680894u, 0x68089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68089Cu;
label_68089c:
    // 0x68089c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68089Cu;
    {
        const bool branch_taken_0x68089c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6808A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68089Cu;
        // 0x6808a0: 0x8f82a634  lw          $v0, -0x59CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68089c) {
            ctx->pc = 0x6808ACu;
            goto label_6808ac;
        }
    }
    ctx->pc = 0x6808A4u;
    // 0x6808a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6808a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6808a8: 0xaf82a634  sw          $v0, -0x59CC($gp)
    ctx->pc = 0x6808a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944308), GPR_U32(ctx, 2));
label_6808ac:
    // 0x6808ac: 0x8f82a634  lw          $v0, -0x59CC($gp)
    ctx->pc = 0x6808acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944308)));
label_6808b0:
    // 0x6808b0: 0x28420708  slti        $v0, $v0, 0x708
    ctx->pc = 0x6808b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1800) ? 1 : 0);
    // 0x6808b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6808B4u;
    {
        const bool branch_taken_0x6808b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6808b4) {
            ctx->pc = 0x6808CCu;
            goto label_6808cc;
        }
    }
    ctx->pc = 0x6808BCu;
    // 0x6808bc: 0xc16335e  jal         func_58CD78
    ctx->pc = 0x6808BCu;
    SET_GPR_U32(ctx, 31, 0x6808C4u);
    ctx->pc = 0x6808C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6808BCu;
    // 0x6808c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD78u, 0x6808BCu, 0x6808C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6808C4u;
label_6808c4:
    // 0x6808c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6808c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6808c8: 0xa382a639  sb          $v0, -0x59C7($gp)
    ctx->pc = 0x6808c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944313), (uint8_t)GPR_U32(ctx, 2));
label_6808cc:
    // 0x6808cc: 0xc1a0198  jal         func_680660
    ctx->pc = 0x6808CCu;
    SET_GPR_U32(ctx, 31, 0x6808D4u);
    ctx->pc = 0x6808D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6808CCu;
    // 0x6808d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680660u, 0x6808CCu, 0x6808D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6808D4u;
label_6808d4:
    // 0x6808d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6808d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6808d8:
    // 0x6808d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6808d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6808dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6808dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6808e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6808E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6808E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6808E0u;
        // 0x6808e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6808E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6808E8u;
}
