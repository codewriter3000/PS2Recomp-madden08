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

// Function: FUN_00565780
// Address: 0x565780 - 0x565890
void FUN_00565780_0x565780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00565780_0x565780");
#endif

    switch (ctx->pc) {
        case 0x5657f4u: goto label_5657f4;
        case 0x56580cu: goto label_56580c;
        case 0x565820u: goto label_565820;
        case 0x565830u: goto label_565830;
        case 0x565840u: goto label_565840;
        case 0x565850u: goto label_565850;
        case 0x565860u: goto label_565860;
        case 0x565874u: goto label_565874;
        default: break;
    }

    ctx->pc = 0x565780u;

    // 0x565780: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x565780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x565784: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x565784u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x565788: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x565788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x56578c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56578cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x565790: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x565790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x565794: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x565794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565798: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x565798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x56579c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x56579cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5657a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5657a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5657a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5657a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5657a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5657a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5657ac: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5657ACu;
    {
        const bool branch_taken_0x5657ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5657B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657ACu;
        // 0x5657b0: 0x309300ff  andi        $s3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5657ac) {
            ctx->pc = 0x5657FCu;
            goto label_5657fc;
        }
    }
    ctx->pc = 0x5657B4u;
    // 0x5657b4: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x5657b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5657b8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5657B8u;
    {
        const bool branch_taken_0x5657b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5657b8) {
            ctx->pc = 0x5657BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5657B8u;
            // 0x5657bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5657D0u;
            goto label_5657d0;
        }
    }
    ctx->pc = 0x5657C0u;
    // 0x5657c0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5657C0u;
    {
        const bool branch_taken_0x5657c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5657C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657C0u;
        // 0x5657c4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5657c0) {
            ctx->pc = 0x5657E8u;
            goto label_5657e8;
        }
    }
    ctx->pc = 0x5657C8u;
    // 0x5657c8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5657C8u;
    {
        const bool branch_taken_0x5657c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5657c8) {
            ctx->pc = 0x565850u;
            goto label_565850;
        }
    }
    ctx->pc = 0x5657D0u;
label_5657d0:
    // 0x5657d0: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5657D0u;
    {
        const bool branch_taken_0x5657d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5657D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657D0u;
        // 0x5657d4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5657d0) {
            ctx->pc = 0x565814u;
            goto label_565814;
        }
    }
    ctx->pc = 0x5657D8u;
    // 0x5657d8: 0x10a20017  beq         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5657D8u;
    {
        const bool branch_taken_0x5657d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5657DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657D8u;
        // 0x5657dc: 0x8f849150  lw          $a0, -0x6EB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5657d8) {
            ctx->pc = 0x565838u;
            goto label_565838;
        }
    }
    ctx->pc = 0x5657E0u;
    // 0x5657e0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5657E0u;
    {
        const bool branch_taken_0x5657e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5657e0) {
            ctx->pc = 0x565850u;
            goto label_565850;
        }
    }
    ctx->pc = 0x5657E8u;
label_5657e8:
    // 0x5657e8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x5657e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x5657ec: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5657ECu;
    SET_GPR_U32(ctx, 31, 0x5657F4u);
    ctx->pc = 0x5657F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5657ECu;
    // 0x5657f0: 0x8f849144  lw          $a0, -0x6EBC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938948)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5657ECu, 0x5657F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5657F4u;
label_5657f4:
    // 0x5657f4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5657F4u;
    {
        const bool branch_taken_0x5657f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5657F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5657F4u;
        // 0x5657f8: 0x8f859144  lw          $a1, -0x6EBC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938948)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5657f4) {
            ctx->pc = 0x565824u;
            goto label_565824;
        }
    }
    ctx->pc = 0x5657FCu;
label_5657fc:
    // 0x5657fc: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x5657fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x565800: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x565800u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x565804: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565804u;
    SET_GPR_U32(ctx, 31, 0x56580Cu);
    ctx->pc = 0x565808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565804u;
    // 0x565808: 0x8f849148  lw          $a0, -0x6EB8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565804u, 0x56580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56580Cu;
label_56580c:
    // 0x56580c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x56580Cu;
    {
        const bool branch_taken_0x56580c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56580Cu;
        // 0x565810: 0x8f859148  lw          $a1, -0x6EB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56580c) {
            ctx->pc = 0x565824u;
            goto label_565824;
        }
    }
    ctx->pc = 0x565814u;
label_565814:
    // 0x565814: 0x8f84914c  lw          $a0, -0x6EB4($gp)
    ctx->pc = 0x565814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938956)));
    // 0x565818: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565818u;
    SET_GPR_U32(ctx, 31, 0x565820u);
    ctx->pc = 0x56581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565818u;
    // 0x56581c: 0x24120080  addiu       $s2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565818u, 0x565820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565820u;
label_565820:
    // 0x565820: 0x8f85914c  lw          $a1, -0x6EB4($gp)
    ctx->pc = 0x565820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938956)));
label_565824:
    // 0x565824: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565828: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x565828u;
    SET_GPR_U32(ctx, 31, 0x565830u);
    ctx->pc = 0x56582Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565828u;
    // 0x56582c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565828u, 0x565830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565830u;
label_565830:
    // 0x565830: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x565830u;
    {
        const bool branch_taken_0x565830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565830) {
            ctx->pc = 0x565850u;
            goto label_565850;
        }
    }
    ctx->pc = 0x565838u;
label_565838:
    // 0x565838: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565838u;
    SET_GPR_U32(ctx, 31, 0x565840u);
    ctx->pc = 0x56583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565838u;
    // 0x56583c: 0x2412007f  addiu       $s2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565838u, 0x565840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565840u;
label_565840:
    // 0x565840: 0x8f859150  lw          $a1, -0x6EB0($gp)
    ctx->pc = 0x565840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938960)));
    // 0x565844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565848: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x565848u;
    SET_GPR_U32(ctx, 31, 0x565850u);
    ctx->pc = 0x56584Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565848u;
    // 0x56584c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565848u, 0x565850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565850u;
label_565850:
    // 0x565850: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x565850u;
    {
        const bool branch_taken_0x565850 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x565854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565850u;
        // 0x565854: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565850) {
            ctx->pc = 0x565878u;
            goto label_565878;
        }
    }
    ctx->pc = 0x565858u;
    // 0x565858: 0xc15912c  jal         func_5644B0
    ctx->pc = 0x565858u;
    SET_GPR_U32(ctx, 31, 0x565860u);
    ctx->pc = 0x56585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565858u;
    // 0x56585c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x565858u, 0x565860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565860u;
label_565860:
    // 0x565860: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565864: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x565864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565868: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x565868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56586c: 0xc159172  jal         func_5645C8
    ctx->pc = 0x56586Cu;
    SET_GPR_U32(ctx, 31, 0x565874u);
    ctx->pc = 0x565870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56586Cu;
    // 0x565870: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x56586Cu, 0x565874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565874u;
label_565874:
    // 0x565874: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x565874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_565878:
    // 0x565878: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x565878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56587c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x56587cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x565880: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x565880u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x565884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x565888: 0x3e00008  jr          $ra
    ctx->pc = 0x565888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565888u;
        // 0x56588c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565890u;
}
