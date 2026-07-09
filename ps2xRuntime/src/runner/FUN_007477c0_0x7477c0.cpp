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

// Function: FUN_007477c0
// Address: 0x7477c0 - 0x7478a8
void FUN_007477c0_0x7477c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007477c0_0x7477c0");
#endif

    switch (ctx->pc) {
        case 0x7477c0u: goto label_7477c0;
        case 0x7477c4u: goto label_7477c4;
        case 0x7477c8u: goto label_7477c8;
        case 0x7477ccu: goto label_7477cc;
        case 0x7477d0u: goto label_7477d0;
        case 0x7477d4u: goto label_7477d4;
        case 0x7477d8u: goto label_7477d8;
        case 0x7477dcu: goto label_7477dc;
        case 0x7477e0u: goto label_7477e0;
        case 0x7477e4u: goto label_7477e4;
        case 0x7477e8u: goto label_7477e8;
        case 0x7477ecu: goto label_7477ec;
        case 0x7477f0u: goto label_7477f0;
        case 0x7477f4u: goto label_7477f4;
        case 0x7477f8u: goto label_7477f8;
        case 0x7477fcu: goto label_7477fc;
        case 0x747800u: goto label_747800;
        case 0x747804u: goto label_747804;
        case 0x747808u: goto label_747808;
        case 0x74780cu: goto label_74780c;
        case 0x747810u: goto label_747810;
        case 0x747814u: goto label_747814;
        case 0x747818u: goto label_747818;
        case 0x74781cu: goto label_74781c;
        case 0x747820u: goto label_747820;
        case 0x747824u: goto label_747824;
        case 0x747828u: goto label_747828;
        case 0x74782cu: goto label_74782c;
        case 0x747830u: goto label_747830;
        case 0x747834u: goto label_747834;
        case 0x747838u: goto label_747838;
        case 0x74783cu: goto label_74783c;
        case 0x747840u: goto label_747840;
        case 0x747844u: goto label_747844;
        case 0x747848u: goto label_747848;
        case 0x74784cu: goto label_74784c;
        case 0x747850u: goto label_747850;
        case 0x747854u: goto label_747854;
        case 0x747858u: goto label_747858;
        case 0x74785cu: goto label_74785c;
        case 0x747860u: goto label_747860;
        case 0x747864u: goto label_747864;
        case 0x747868u: goto label_747868;
        case 0x74786cu: goto label_74786c;
        case 0x747870u: goto label_747870;
        case 0x747874u: goto label_747874;
        case 0x747878u: goto label_747878;
        case 0x74787cu: goto label_74787c;
        case 0x747880u: goto label_747880;
        case 0x747884u: goto label_747884;
        case 0x747888u: goto label_747888;
        case 0x74788cu: goto label_74788c;
        case 0x747890u: goto label_747890;
        case 0x747894u: goto label_747894;
        case 0x747898u: goto label_747898;
        case 0x74789cu: goto label_74789c;
        case 0x7478a0u: goto label_7478a0;
        case 0x7478a4u: goto label_7478a4;
        default: break;
    }

    ctx->pc = 0x7477c0u;

label_7477c0:
    // 0x7477c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7477c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7477c4:
    // 0x7477c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7477c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7477c8:
    // 0x7477c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7477c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7477cc:
    // 0x7477cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7477ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7477d0:
    // 0x7477d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7477d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7477d4:
    // 0x7477d4: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x7477d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7477d8:
    // 0x7477d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7477d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7477dc:
    // 0x7477dc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7477dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7477e0:
    // 0x7477e0: 0x14510008  bne         $v0, $s1, . + 4 + (0x8 << 2)
label_7477e4:
    if (ctx->pc == 0x7477E4u) {
        ctx->pc = 0x7477E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7477E0u;
        // 0x7477e4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7477E8u;
        goto label_7477e8;
    }
    ctx->pc = 0x7477E0u;
    {
        const bool branch_taken_0x7477e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x7477E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7477E0u;
        // 0x7477e4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7477e0) {
            ctx->pc = 0x747804u;
            goto label_747804;
        }
    }
    ctx->pc = 0x7477E8u;
label_7477e8:
    // 0x7477e8: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x7477e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_7477ec:
    // 0x7477ec: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x7477ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_7477f0:
    // 0x7477f0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x7477f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_7477f4:
    // 0x7477f4: 0x40f809  jalr        $v0
label_7477f8:
    if (ctx->pc == 0x7477F8u) {
        ctx->pc = 0x7477F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7477F4u;
        // 0x7477f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7477FCu;
        goto label_7477fc;
    }
    ctx->pc = 0x7477F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7477FCu);
        ctx->pc = 0x7477F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7477F4u;
        // 0x7477f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7477F4u, 0x7477FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7477FCu;
label_7477fc:
    // 0x7477fc: 0x10000023  b           . + 4 + (0x23 << 2)
label_747800:
    if (ctx->pc == 0x747800u) {
        ctx->pc = 0x747800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7477FCu;
        // 0x747800: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747804u;
        goto label_747804;
    }
    ctx->pc = 0x7477FCu;
    {
        const bool branch_taken_0x7477fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x747800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7477FCu;
        // 0x747800: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7477fc) {
            ctx->pc = 0x74788Cu;
            goto label_74788c;
        }
    }
    ctx->pc = 0x747804u;
label_747804:
    // 0x747804: 0xc1d2090  jal         func_748240
label_747808:
    if (ctx->pc == 0x747808u) {
        ctx->pc = 0x747808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747804u;
        // 0x747808: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74780Cu;
        goto label_74780c;
    }
    ctx->pc = 0x747804u;
    SET_GPR_U32(ctx, 31, 0x74780Cu);
    ctx->pc = 0x747808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747804u;
    // 0x747808: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x748240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748240u, 0x747804u, 0x74780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74780Cu;
label_74780c:
    // 0x74780c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_747810:
    if (ctx->pc == 0x747810u) {
        ctx->pc = 0x747810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74780Cu;
        // 0x747810: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747814u;
        goto label_747814;
    }
    ctx->pc = 0x74780Cu;
    {
        const bool branch_taken_0x74780c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74780c) {
            ctx->pc = 0x747810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74780Cu;
            // 0x747810: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74781Cu;
            goto label_74781c;
        }
    }
    ctx->pc = 0x747814u;
label_747814:
    // 0x747814: 0x1000001d  b           . + 4 + (0x1D << 2)
label_747818:
    if (ctx->pc == 0x747818u) {
        ctx->pc = 0x747818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747814u;
        // 0x747818: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74781Cu;
        goto label_74781c;
    }
    ctx->pc = 0x747814u;
    {
        const bool branch_taken_0x747814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x747818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747814u;
        // 0x747818: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747814) {
            ctx->pc = 0x74788Cu;
            goto label_74788c;
        }
    }
    ctx->pc = 0x74781Cu;
label_74781c:
    // 0x74781c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_747820:
    if (ctx->pc == 0x747820u) {
        ctx->pc = 0x747820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74781Cu;
        // 0x747820: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747824u;
        goto label_747824;
    }
    ctx->pc = 0x74781Cu;
    {
        const bool branch_taken_0x74781c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x747820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74781Cu;
        // 0x747820: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74781c) {
            ctx->pc = 0x747890u;
            goto label_747890;
        }
    }
    ctx->pc = 0x747824u;
label_747824:
    // 0x747824: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x747824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_747828:
    // 0x747828: 0x8c42a518  lw          $v0, -0x5AE8($v0)
    ctx->pc = 0x747828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944024)));
label_74782c:
    // 0x74782c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x74782cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_747830:
    // 0x747830: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_747834:
    if (ctx->pc == 0x747834u) {
        ctx->pc = 0x747834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747830u;
        // 0x747834: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747838u;
        goto label_747838;
    }
    ctx->pc = 0x747830u;
    {
        const bool branch_taken_0x747830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x747834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747830u;
        // 0x747834: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747830) {
            ctx->pc = 0x74788Cu;
            goto label_74788c;
        }
    }
    ctx->pc = 0x747838u;
label_747838:
    // 0x747838: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x747838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_74783c:
    // 0x74783c: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_747840:
    if (ctx->pc == 0x747840u) {
        ctx->pc = 0x747840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74783Cu;
        // 0x747840: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747844u;
        goto label_747844;
    }
    ctx->pc = 0x74783Cu;
    {
        const bool branch_taken_0x74783c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x747840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74783Cu;
        // 0x747840: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74783c) {
            ctx->pc = 0x747890u;
            goto label_747890;
        }
    }
    ctx->pc = 0x747844u;
label_747844:
    // 0x747844: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_747848:
    if (ctx->pc == 0x747848u) {
        ctx->pc = 0x747848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747844u;
        // 0x747848: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74784Cu;
        goto label_74784c;
    }
    ctx->pc = 0x747844u;
    {
        const bool branch_taken_0x747844 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x747848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747844u;
        // 0x747848: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747844) {
            ctx->pc = 0x747854u;
            goto label_747854;
        }
    }
    ctx->pc = 0x74784Cu;
label_74784c:
    // 0x74784c: 0x10000008  b           . + 4 + (0x8 << 2)
label_747850:
    if (ctx->pc == 0x747850u) {
        ctx->pc = 0x747850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74784Cu;
        // 0x747850: 0x8e030020  lw          $v1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747854u;
        goto label_747854;
    }
    ctx->pc = 0x74784Cu;
    {
        const bool branch_taken_0x74784c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x747850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74784Cu;
        // 0x747850: 0x8e030020  lw          $v1, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74784c) {
            ctx->pc = 0x747870u;
            goto label_747870;
        }
    }
    ctx->pc = 0x747854u;
label_747854:
    // 0x747854: 0x1071000e  beq         $v1, $s1, . + 4 + (0xE << 2)
label_747858:
    if (ctx->pc == 0x747858u) {
        ctx->pc = 0x747858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747854u;
        // 0x747858: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74785Cu;
        goto label_74785c;
    }
    ctx->pc = 0x747854u;
    {
        const bool branch_taken_0x747854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x747858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747854u;
        // 0x747858: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747854) {
            ctx->pc = 0x747890u;
            goto label_747890;
        }
    }
    ctx->pc = 0x74785Cu;
label_74785c:
    // 0x74785c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x74785cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_747860:
    // 0x747860: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_747864:
    if (ctx->pc == 0x747864u) {
        ctx->pc = 0x747864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747860u;
        // 0x747864: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747868u;
        goto label_747868;
    }
    ctx->pc = 0x747860u;
    {
        const bool branch_taken_0x747860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x747864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747860u;
        // 0x747864: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747860) {
            ctx->pc = 0x747890u;
            goto label_747890;
        }
    }
    ctx->pc = 0x747868u;
label_747868:
    // 0x747868: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x747868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_74786c:
    // 0x74786c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74786cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_747870:
    // 0x747870: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x747870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_747874:
    // 0x747874: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x747874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_747878:
    // 0x747878: 0x40f809  jalr        $v0
label_74787c:
    if (ctx->pc == 0x74787Cu) {
        ctx->pc = 0x74787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747878u;
        // 0x74787c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747880u;
        goto label_747880;
    }
    ctx->pc = 0x747878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x747880u);
        ctx->pc = 0x74787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747878u;
        // 0x74787c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747878u, 0x747880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747880u;
label_747880:
    // 0x747880: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_747884:
    if (ctx->pc == 0x747884u) {
        ctx->pc = 0x747884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747880u;
        // 0x747884: 0x8f82cda8  lw          $v0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747888u;
        goto label_747888;
    }
    ctx->pc = 0x747880u;
    {
        const bool branch_taken_0x747880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x747884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747880u;
        // 0x747884: 0x8f82cda8  lw          $v0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747880) {
            ctx->pc = 0x74788Cu;
            goto label_74788c;
        }
    }
    ctx->pc = 0x747888u;
label_747888:
    // 0x747888: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x747888u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_74788c:
    // 0x74788c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x74788cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_747890:
    // 0x747890: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x747890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_747894:
    // 0x747894: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x747894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_747898:
    // 0x747898: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x747898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_74789c:
    // 0x74789c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74789cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7478a0:
    // 0x7478a0: 0x3e00008  jr          $ra
label_7478a4:
    if (ctx->pc == 0x7478A4u) {
        ctx->pc = 0x7478A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7478A0u;
        // 0x7478a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7478A8u;
        goto label_fallthrough_0x7478a0;
    }
    ctx->pc = 0x7478A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7478A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7478A0u;
        // 0x7478a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7478A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7478a0:
    ctx->pc = 0x7478A8u;
}
