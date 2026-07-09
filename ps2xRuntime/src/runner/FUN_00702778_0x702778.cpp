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

// Function: FUN_00702778
// Address: 0x702778 - 0x702888
void FUN_00702778_0x702778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00702778_0x702778");
#endif

    switch (ctx->pc) {
        case 0x702790u: goto label_702790;
        case 0x7027e8u: goto label_7027e8;
        case 0x70282cu: goto label_70282c;
        case 0x702838u: goto label_702838;
        case 0x70284cu: goto label_70284c;
        case 0x70285cu: goto label_70285c;
        case 0x70286cu: goto label_70286c;
        case 0x702874u: goto label_702874;
        default: break;
    }

    ctx->pc = 0x702778u;

    // 0x702778: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x702778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x70277c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x70277cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x702780: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x702780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x702784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x702784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x702788: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x702788u;
    SET_GPR_U32(ctx, 31, 0x702790u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x702788u, 0x702790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702790u;
label_702790:
    // 0x702790: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x702790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702794: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x702794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x702798: 0x90422b08  lbu         $v0, 0x2B08($v0)
    ctx->pc = 0x702798u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912B08u));
    // 0x70279c: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x70279Cu;
    {
        const bool branch_taken_0x70279c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7027A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70279Cu;
        // 0x7027a0: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70279c) {
            ctx->pc = 0x702874u;
            goto label_702874;
        }
    }
    ctx->pc = 0x7027A4u;
    // 0x7027a4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7027a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7027a8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7027A8u;
    {
        const bool branch_taken_0x7027a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7027ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7027A8u;
        // 0x7027ac: 0xa3805398  sb          $zero, 0x5398($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21400), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7027a8) {
            ctx->pc = 0x7027DCu;
            goto label_7027dc;
        }
    }
    ctx->pc = 0x7027B0u;
    // 0x7027b0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7027b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7027b4: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7027B4u;
    {
        const bool branch_taken_0x7027b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7027B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7027B4u;
        // 0x7027b8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7027b4) {
            ctx->pc = 0x7027DCu;
            goto label_7027dc;
        }
    }
    ctx->pc = 0x7027BCu;
    // 0x7027bc: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7027BCu;
    {
        const bool branch_taken_0x7027bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7027C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7027BCu;
        // 0x7027c0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7027bc) {
            ctx->pc = 0x7027DCu;
            goto label_7027dc;
        }
    }
    ctx->pc = 0x7027C4u;
    // 0x7027c4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7027C4u;
    {
        const bool branch_taken_0x7027c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7027C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7027C4u;
        // 0x7027c8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7027c4) {
            ctx->pc = 0x7027DCu;
            goto label_7027dc;
        }
    }
    ctx->pc = 0x7027CCu;
    // 0x7027cc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7027CCu;
    {
        const bool branch_taken_0x7027cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7027D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7027CCu;
        // 0x7027d0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7027cc) {
            ctx->pc = 0x7027DCu;
            goto label_7027dc;
        }
    }
    ctx->pc = 0x7027D4u;
    // 0x7027d4: 0x56020028  bnel        $s0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7027D4u;
    {
        const bool branch_taken_0x7027d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7027d4) {
            ctx->pc = 0x7027D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7027D4u;
            // 0x7027d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x702878u;
            goto label_702878;
        }
    }
    ctx->pc = 0x7027DCu;
label_7027dc:
    // 0x7027dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7027dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7027e0: 0xc1c2e28  jal         func_70B8A0
    ctx->pc = 0x7027E0u;
    SET_GPR_U32(ctx, 31, 0x7027E8u);
    ctx->pc = 0x7027E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7027E0u;
    // 0x7027e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B8A0u, 0x7027E0u, 0x7027E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7027E8u;
label_7027e8:
    // 0x7027e8: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x7027E8u;
    {
        const bool branch_taken_0x7027e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7027e8) {
            ctx->pc = 0x7027ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7027E8u;
            // 0x7027ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x702878u;
            goto label_702878;
        }
    }
    ctx->pc = 0x7027F0u;
    // 0x7027f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7027f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7027f4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7027F4u;
    {
        const bool branch_taken_0x7027f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7027F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7027F4u;
        // 0x7027f8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7027f4) {
            ctx->pc = 0x702804u;
            goto label_702804;
        }
    }
    ctx->pc = 0x7027FCu;
    // 0x7027fc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7027FCu;
    {
        const bool branch_taken_0x7027fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x702800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7027FCu;
        // 0x702800: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7027fc) {
            ctx->pc = 0x70280Cu;
            goto label_70280c;
        }
    }
    ctx->pc = 0x702804u;
label_702804:
    // 0x702804: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x702804u;
    {
        const bool branch_taken_0x702804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x702808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702804u;
        // 0x702808: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702804) {
            ctx->pc = 0x702824u;
            goto label_702824;
        }
    }
    ctx->pc = 0x70280Cu;
label_70280c:
    // 0x70280c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70280Cu;
    {
        const bool branch_taken_0x70280c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x702810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70280Cu;
        // 0x702810: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70280c) {
            ctx->pc = 0x702824u;
            goto label_702824;
        }
    }
    ctx->pc = 0x702814u;
    // 0x702814: 0x3a030019  xori        $v1, $s0, 0x19
    ctx->pc = 0x702814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)25);
    // 0x702818: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x702818u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x70281c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x70281cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x702820: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x702820u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_702824:
    // 0x702824: 0xc1a801e  jal         func_6A0078
    ctx->pc = 0x702824u;
    SET_GPR_U32(ctx, 31, 0x70282Cu);
    ctx->pc = 0x702828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702824u;
    // 0x702828: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0078u, 0x702824u, 0x70282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70282Cu;
label_70282c:
    // 0x70282c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x70282cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702830: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x702830u;
    SET_GPR_U32(ctx, 31, 0x702838u);
    ctx->pc = 0x702834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702830u;
    // 0x702834: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x702830u, 0x702838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702838u;
label_702838:
    // 0x702838: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x702838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70283c: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x70283Cu;
    {
        const bool branch_taken_0x70283c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x70283c) {
            ctx->pc = 0x702864u;
            goto label_702864;
        }
    }
    ctx->pc = 0x702844u;
    // 0x702844: 0xc1a8dec  jal         func_6A37B0
    ctx->pc = 0x702844u;
    SET_GPR_U32(ctx, 31, 0x70284Cu);
    ctx->pc = 0x6A37B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A37B0u, 0x702844u, 0x70284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70284Cu;
label_70284c:
    // 0x70284c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70284Cu;
    {
        const bool branch_taken_0x70284c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70284Cu;
        // 0x702850: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70284c) {
            ctx->pc = 0x702864u;
            goto label_702864;
        }
    }
    ctx->pc = 0x702854u;
    // 0x702854: 0xc1c234e  jal         func_708D38
    ctx->pc = 0x702854u;
    SET_GPR_U32(ctx, 31, 0x70285Cu);
    ctx->pc = 0x702858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702854u;
    // 0x702858: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708D38u, 0x702854u, 0x70285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70285Cu;
label_70285c:
    // 0x70285c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70285Cu;
    {
        const bool branch_taken_0x70285c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70285c) {
            ctx->pc = 0x70286Cu;
            goto label_70286c;
        }
    }
    ctx->pc = 0x702864u;
label_702864:
    // 0x702864: 0xc1a801e  jal         func_6A0078
    ctx->pc = 0x702864u;
    SET_GPR_U32(ctx, 31, 0x70286Cu);
    ctx->pc = 0x702868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702864u;
    // 0x702868: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0078u, 0x702864u, 0x70286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70286Cu;
label_70286c:
    // 0x70286c: 0xc1a8dee  jal         func_6A37B8
    ctx->pc = 0x70286Cu;
    SET_GPR_U32(ctx, 31, 0x702874u);
    ctx->pc = 0x6A37B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A37B8u, 0x70286Cu, 0x702874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702874u;
label_702874:
    // 0x702874: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x702874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_702878:
    // 0x702878: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x702878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70287c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70287cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x702880: 0x3e00008  jr          $ra
    ctx->pc = 0x702880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x702884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702880u;
        // 0x702884: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x702880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x702888u;
}
