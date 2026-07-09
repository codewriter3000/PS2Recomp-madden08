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

// Function: sub_002B77D8
// Address: 0x2b77d8 - 0x2b7900
void sub_002B77D8_0x2b77d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B77D8_0x2b77d8");
#endif

    switch (ctx->pc) {
        case 0x2b7818u: goto label_2b7818;
        case 0x2b7838u: goto label_2b7838;
        case 0x2b7858u: goto label_2b7858;
        case 0x2b787cu: goto label_2b787c;
        case 0x2b7888u: goto label_2b7888;
        default: break;
    }

    ctx->pc = 0x2b77d8u;

    // 0x2b77d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b77d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b77dc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b77dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b77e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b77e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b77e4: 0x24a53638  addiu       $a1, $a1, 0x3638
    ctx->pc = 0x2b77e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13880));
    // 0x2b77e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b77e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b77ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b77ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b77f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b77f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b77f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b77f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b77f8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2b77f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2b77fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b77fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7800: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2b7800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2b7804: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2b7804u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7808: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2b7808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2b780c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2b780cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b7810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7810u;
    SET_GPR_U32(ctx, 31, 0x2B7818u);
    ctx->pc = 0x2B7814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7810u;
    // 0x2b7814: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7810u, 0x2B7818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7818u;
label_2b7818:
    // 0x2b7818: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b7818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b781c: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2B781Cu;
    {
        const bool branch_taken_0x2b781c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B781Cu;
        // 0x2b7820: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b781c) {
            ctx->pc = 0x2B7880u;
            goto label_2b7880;
        }
    }
    ctx->pc = 0x2B7824u;
    // 0x2b7824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7828: 0x24a53700  addiu       $a1, $a1, 0x3700
    ctx->pc = 0x2b7828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14080));
    // 0x2b782c: 0x37a60001  ori         $a2, $sp, 0x1
    ctx->pc = 0x2b782cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x2b7830: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7830u;
    SET_GPR_U32(ctx, 31, 0x2B7838u);
    ctx->pc = 0x2B7834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7830u;
    // 0x2b7834: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7830u, 0x2B7838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7838u;
label_2b7838:
    // 0x2b7838: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b7838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b783c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B783Cu;
    {
        const bool branch_taken_0x2b783c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B783Cu;
        // 0x2b7840: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b783c) {
            ctx->pc = 0x2B7880u;
            goto label_2b7880;
        }
    }
    ctx->pc = 0x2B7844u;
    // 0x2b7844: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7848: 0x24a53738  addiu       $a1, $a1, 0x3738
    ctx->pc = 0x2b7848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14136));
    // 0x2b784c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2b784cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2b7850: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7850u;
    SET_GPR_U32(ctx, 31, 0x2B7858u);
    ctx->pc = 0x2B7854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7850u;
    // 0x2b7854: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7850u, 0x2B7858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7858u;
label_2b7858:
    // 0x2b7858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b7858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b785c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B785Cu;
    {
        const bool branch_taken_0x2b785c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B785Cu;
        // 0x2b7860: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b785c) {
            ctx->pc = 0x2B7880u;
            goto label_2b7880;
        }
    }
    ctx->pc = 0x2B7864u;
    // 0x2b7864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7868: 0x24a53770  addiu       $a1, $a1, 0x3770
    ctx->pc = 0x2b7868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14192));
    // 0x2b786c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x2b786cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2b7870: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x2b7870u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2b7874: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7874u;
    SET_GPR_U32(ctx, 31, 0x2B787Cu);
    ctx->pc = 0x2B7878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7874u;
    // 0x2b7878: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7874u, 0x2B787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B787Cu;
label_2b787c:
    // 0x2b787c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b787cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b7880:
    // 0x2b7880: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x2B7880u;
    SET_GPR_U32(ctx, 31, 0x2B7888u);
    ctx->pc = 0x2B7884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7880u;
    // 0x2b7884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x2B7880u, 0x2B7888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7888u;
label_2b7888:
    // 0x2b7888: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b7888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b788c: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B788Cu;
    {
        const bool branch_taken_0x2b788c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B788Cu;
        // 0x2b7890: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b788c) {
            ctx->pc = 0x2B78E4u;
            goto label_2b78e4;
        }
    }
    ctx->pc = 0x2B7894u;
    // 0x2b7894: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x2b7894u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x2b7898: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B7898u;
    {
        const bool branch_taken_0x2b7898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b7898) {
            ctx->pc = 0x2B789Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B7898u;
            // 0x2b789c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B78E8u;
            goto label_2b78e8;
        }
    }
    ctx->pc = 0x2B78A0u;
    // 0x2b78a0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2b78a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b78a4: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B78A4u;
    {
        const bool branch_taken_0x2b78a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b78a4) {
            ctx->pc = 0x2B78A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B78A4u;
            // 0x2b78a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B78E8u;
            goto label_2b78e8;
        }
    }
    ctx->pc = 0x2B78ACu;
    // 0x2b78ac: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2b78acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2b78b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b78b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b78b4: 0x1044000b  beq         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2B78B4u;
    {
        const bool branch_taken_0x2b78b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x2B78B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B78B4u;
        // 0x2b78b8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b78b4) {
            ctx->pc = 0x2B78E4u;
            goto label_2b78e4;
        }
    }
    ctx->pc = 0x2B78BCu;
    // 0x2b78bc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B78BCu;
    {
        const bool branch_taken_0x2b78bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B78C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B78BCu;
        // 0x2b78c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b78bc) {
            ctx->pc = 0x2B78E8u;
            goto label_2b78e8;
        }
    }
    ctx->pc = 0x2B78C4u;
    // 0x2b78c4: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x2b78c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2b78c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2b78c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2b78cc: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2b78ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2b78d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B78D0u;
    {
        const bool branch_taken_0x2b78d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B78D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B78D0u;
        // 0x2b78d4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b78d0) {
            ctx->pc = 0x2B78ECu;
            goto label_2b78ec;
        }
    }
    ctx->pc = 0x2B78D8u;
    // 0x2b78d8: 0x28a20000  slti        $v0, $a1, 0x0
    ctx->pc = 0x2b78d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x2b78dc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2b78dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b78e0: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x2b78e0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_2b78e4:
    // 0x2b78e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b78e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2b78e8:
    // 0x2b78e8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2b78e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2b78ec:
    // 0x2b78ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b78ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b78f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b78f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b78f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B78F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B78F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B78F4u;
        // 0x2b78f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B78F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B78FCu;
    // 0x2b78fc: 0x0  nop
    ctx->pc = 0x2b78fcu;
    // NOP
}
