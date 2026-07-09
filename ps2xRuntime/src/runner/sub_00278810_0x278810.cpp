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

// Function: sub_00278810
// Address: 0x278810 - 0x278988
void sub_00278810_0x278810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00278810_0x278810");
#endif

    switch (ctx->pc) {
        case 0x278834u: goto label_278834;
        case 0x278840u: goto label_278840;
        case 0x278860u: goto label_278860;
        case 0x278968u: goto label_278968;
        default: break;
    }

    ctx->pc = 0x278810u;

    // 0x278810: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x278810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x278814: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x278814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x278818: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x278818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x27881c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x27881cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278820: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x278820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x278824: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x278824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x278828: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x278828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27882c: 0xc09e2d4  jal         func_278B50
    ctx->pc = 0x27882Cu;
    SET_GPR_U32(ctx, 31, 0x278834u);
    ctx->pc = 0x278830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27882Cu;
    // 0x278830: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B50u, 0x27882Cu, 0x278834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278834u;
label_278834:
    // 0x278834: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x278834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278838: 0xc09e2e4  jal         func_278B90
    ctx->pc = 0x278838u;
    SET_GPR_U32(ctx, 31, 0x278840u);
    ctx->pc = 0x27883Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278838u;
    // 0x27883c: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B90u, 0x278838u, 0x278840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278840u;
label_278840:
    // 0x278840: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x278840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x278844: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x278844u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278848: 0x24a500b0  addiu       $a1, $a1, 0xB0
    ctx->pc = 0x278848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 176));
    // 0x27884c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x27884cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x278850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278854: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x278854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278858: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x278858u;
    SET_GPR_U32(ctx, 31, 0x278860u);
    ctx->pc = 0x27885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278858u;
    // 0x27885c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x278858u, 0x278860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278860u;
label_278860:
    // 0x278860: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x278860u;
    {
        const bool branch_taken_0x278860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x278864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278860u;
        // 0x278864: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278860) {
            ctx->pc = 0x278960u;
            goto label_278960;
        }
    }
    ctx->pc = 0x278868u;
    // 0x278868: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x278868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x27886c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x27886cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x278870: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x278870u;
    {
        const bool branch_taken_0x278870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x278874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278870u;
        // 0x278874: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278870) {
            ctx->pc = 0x278958u;
            goto label_278958;
        }
    }
    ctx->pc = 0x278878u;
    // 0x278878: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x278878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x27887c: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x27887Cu;
    {
        const bool branch_taken_0x27887c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27887Cu;
        // 0x278880: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27887c) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x278884u;
    // 0x278884: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x278884u;
    {
        const bool branch_taken_0x278884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278884u;
        // 0x278888: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278884) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x27888Cu;
    // 0x27888c: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x27888Cu;
    {
        const bool branch_taken_0x27888c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27888Cu;
        // 0x278890: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27888c) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x278894u;
    // 0x278894: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x278894u;
    {
        const bool branch_taken_0x278894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278894u;
        // 0x278898: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278894) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x27889Cu;
    // 0x27889c: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x27889Cu;
    {
        const bool branch_taken_0x27889c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2788A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27889Cu;
        // 0x2788a0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27889c) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x2788A4u;
    // 0x2788a4: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2788A4u;
    {
        const bool branch_taken_0x2788a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2788A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2788A4u;
        // 0x2788a8: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2788a4) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x2788ACu;
    // 0x2788ac: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2788ACu;
    {
        const bool branch_taken_0x2788ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2788B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2788ACu;
        // 0x2788b0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2788ac) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x2788B4u;
    // 0x2788b4: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2788B4u;
    {
        const bool branch_taken_0x2788b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2788B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2788B4u;
        // 0x2788b8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2788b4) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x2788BCu;
    // 0x2788bc: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2788BCu;
    {
        const bool branch_taken_0x2788bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2788C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2788BCu;
        // 0x2788c0: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2788bc) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x2788C4u;
    // 0x2788c4: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2788C4u;
    {
        const bool branch_taken_0x2788c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2788C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2788C4u;
        // 0x2788c8: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2788c4) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x2788CCu;
    // 0x2788cc: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2788CCu;
    {
        const bool branch_taken_0x2788cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2788D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2788CCu;
        // 0x2788d0: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2788cc) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x2788D4u;
    // 0x2788d4: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2788D4u;
    {
        const bool branch_taken_0x2788d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2788D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2788D4u;
        // 0x2788d8: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2788d4) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x2788DCu;
    // 0x2788dc: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2788DCu;
    {
        const bool branch_taken_0x2788dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2788E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2788DCu;
        // 0x2788e0: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2788dc) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x2788E4u;
    // 0x2788e4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2788E4u;
    {
        const bool branch_taken_0x2788e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2788E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2788E4u;
        // 0x2788e8: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2788e4) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x2788ECu;
    // 0x2788ec: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2788ECu;
    {
        const bool branch_taken_0x2788ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2788F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2788ECu;
        // 0x2788f0: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2788ec) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x2788F4u;
    // 0x2788f4: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2788F4u;
    {
        const bool branch_taken_0x2788f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2788F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2788F4u;
        // 0x2788f8: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2788f4) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x2788FCu;
    // 0x2788fc: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2788FCu;
    {
        const bool branch_taken_0x2788fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2788FCu;
        // 0x278900: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2788fc) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x278904u;
    // 0x278904: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x278904u;
    {
        const bool branch_taken_0x278904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278904u;
        // 0x278908: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278904) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x27890Cu;
    // 0x27890c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x27890Cu;
    {
        const bool branch_taken_0x27890c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27890Cu;
        // 0x278910: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27890c) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x278914u;
    // 0x278914: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x278914u;
    {
        const bool branch_taken_0x278914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278914u;
        // 0x278918: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278914) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x27891Cu;
    // 0x27891c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x27891Cu;
    {
        const bool branch_taken_0x27891c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27891Cu;
        // 0x278920: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27891c) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x278924u;
    // 0x278924: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x278924u;
    {
        const bool branch_taken_0x278924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278924u;
        // 0x278928: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278924) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x27892Cu;
    // 0x27892c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x27892Cu;
    {
        const bool branch_taken_0x27892c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27892Cu;
        // 0x278930: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27892c) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x278934u;
    // 0x278934: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x278934u;
    {
        const bool branch_taken_0x278934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278934u;
        // 0x278938: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278934) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x27893Cu;
    // 0x27893c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27893Cu;
    {
        const bool branch_taken_0x27893c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27893Cu;
        // 0x278940: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27893c) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x278944u;
    // 0x278944: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x278944u;
    {
        const bool branch_taken_0x278944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278944u;
        // 0x278948: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278944) {
            ctx->pc = 0x278954u;
            goto label_278954;
        }
    }
    ctx->pc = 0x27894Cu;
    // 0x27894c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27894Cu;
    {
        const bool branch_taken_0x27894c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x27894c) {
            ctx->pc = 0x278960u;
            goto label_278960;
        }
    }
    ctx->pc = 0x278954u;
label_278954:
    // 0x278954: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x278954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_278958:
    // 0x278958: 0x38427fff  xori        $v0, $v0, 0x7FFF
    ctx->pc = 0x278958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32767);
    // 0x27895c: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x27895cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_278960:
    // 0x278960: 0xc1c484a  jal         func_712128
    ctx->pc = 0x278960u;
    SET_GPR_U32(ctx, 31, 0x278968u);
    ctx->pc = 0x278964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278960u;
    // 0x278964: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x278960u, 0x278968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278968u;
label_278968:
    // 0x278968: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x278968u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27896c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27896cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x278970: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x278970u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x278974: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x278974u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x278978: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x278978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27897c: 0x3e00008  jr          $ra
    ctx->pc = 0x27897Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27897Cu;
        // 0x278980: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27897Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278984u;
    // 0x278984: 0x0  nop
    ctx->pc = 0x278984u;
    // NOP
}
