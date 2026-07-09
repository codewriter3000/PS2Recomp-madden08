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

// Function: FUN_00708370
// Address: 0x708370 - 0x7084a8
void FUN_00708370_0x708370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00708370_0x708370");
#endif

    switch (ctx->pc) {
        case 0x7083ccu: goto label_7083cc;
        case 0x7083ecu: goto label_7083ec;
        case 0x7083f4u: goto label_7083f4;
        case 0x708418u: goto label_708418;
        case 0x708420u: goto label_708420;
        case 0x708434u: goto label_708434;
        case 0x708464u: goto label_708464;
        case 0x708488u: goto label_708488;
        default: break;
    }

    ctx->pc = 0x708370u;

    // 0x708370: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x708370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x708374: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x708374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708378: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x708378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x70837c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x70837cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x708380: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x708380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708384: 0x2229018  mult        $s2, $s1, $v0
    ctx->pc = 0x708384u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x708388: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x708388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x70838c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x70838cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x708390: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x708390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x708394: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x708394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x708398: 0x2453e400  addiu       $s3, $v0, -0x1C00
    ctx->pc = 0x708398u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x70839c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x70839cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7083a0: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x7083a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7083a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7083a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7083a8: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x7083a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x7083ac: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x7083acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x7083b0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x7083b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x7083b4: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x7083b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7083b8: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x7083b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7083bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7083BCu;
    {
        const bool branch_taken_0x7083bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7083C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7083BCu;
        // 0x7083c0: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7083bc) {
            ctx->pc = 0x7083CCu;
            goto label_7083cc;
        }
    }
    ctx->pc = 0x7083C4u;
    // 0x7083c4: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x7083C4u;
    SET_GPR_U32(ctx, 31, 0x7083CCu);
    ctx->pc = 0x7083C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7083C4u;
    // 0x7083c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x7083C4u, 0x7083CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7083CCu;
label_7083cc:
    // 0x7083cc: 0x2531821  addu        $v1, $s2, $s3
    ctx->pc = 0x7083ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x7083d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7083d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7083d4: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x7083d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x7083d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7083d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7083dc: 0xa0620009  sb          $v0, 0x9($v1)
    ctx->pc = 0x7083dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x7083e0: 0xa204000d  sb          $a0, 0xD($s0)
    ctx->pc = 0x7083e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 4));
    // 0x7083e4: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x7083E4u;
    SET_GPR_U32(ctx, 31, 0x7083ECu);
    ctx->pc = 0x7083E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7083E4u;
    // 0x7083e8: 0xa204000c  sb          $a0, 0xC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x7083E4u, 0x7083ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7083ECu;
label_7083ec:
    // 0x7083ec: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x7083ECu;
    SET_GPR_U32(ctx, 31, 0x7083F4u);
    ctx->pc = 0x7083F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7083ECu;
    // 0x7083f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x7083ECu, 0x7083F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7083F4u;
label_7083f4:
    // 0x7083f4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7083f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7083f8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7083f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7083fc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7083fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708400: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x708400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708404: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x708404u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x708408: 0x26060021  addiu       $a2, $s0, 0x21
    ctx->pc = 0x708408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 33));
    // 0x70840c: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x70840cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x708410: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x708410u;
    SET_GPR_U32(ctx, 31, 0x708418u);
    ctx->pc = 0x708414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708410u;
    // 0x708414: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x708410u, 0x708418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708418u;
label_708418:
    // 0x708418: 0xc1f29da  jal         func_7CA768
    ctx->pc = 0x708418u;
    SET_GPR_U32(ctx, 31, 0x708420u);
    ctx->pc = 0x70841Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708418u;
    // 0x70841c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA768u, 0x708418u, 0x708420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708420u;
label_708420:
    // 0x708420: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x708420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x708424: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x708424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708428: 0x26060036  addiu       $a2, $s0, 0x36
    ctx->pc = 0x708428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 54));
    // 0x70842c: 0xc1f3338  jal         func_7CCCE0
    ctx->pc = 0x70842Cu;
    SET_GPR_U32(ctx, 31, 0x708434u);
    ctx->pc = 0x708430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70842Cu;
    // 0x708430: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCCE0u, 0x70842Cu, 0x708434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708434u;
label_708434:
    // 0x708434: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x708434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x708438: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x708438u;
    {
        const bool branch_taken_0x708438 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x70843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708438u;
        // 0x70843c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708438) {
            ctx->pc = 0x708448u;
            goto label_708448;
        }
    }
    ctx->pc = 0x708440u;
    // 0x708440: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x708440u;
    {
        const bool branch_taken_0x708440 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x708444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708440u;
        // 0x708444: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708440) {
            ctx->pc = 0x708468u;
            goto label_708468;
        }
    }
    ctx->pc = 0x708448u;
label_708448:
    // 0x708448: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x708448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x70844c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70844cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708450: 0x3484454c  ori         $a0, $a0, 0x454C
    ctx->pc = 0x708450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    // 0x708454: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x708454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708458: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x708458u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70845c: 0xc1fe3a6  jal         func_7F8E98
    ctx->pc = 0x70845Cu;
    SET_GPR_U32(ctx, 31, 0x708464u);
    ctx->pc = 0x708460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70845Cu;
    // 0x708460: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8E98u, 0x70845Cu, 0x708464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708464u;
label_708464:
    // 0x708464: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x708464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_708468:
    // 0x708468: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x708468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x70846c: 0x9383ca74  lbu         $v1, -0x358C($gp)
    ctx->pc = 0x70846cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953588)));
    // 0x708470: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x708470u;
    {
        const bool branch_taken_0x708470 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x708470) {
            ctx->pc = 0x708474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x708470u;
            // 0x708474: 0xa200000f  sb          $zero, 0xF($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x708478u;
            goto label_708478;
        }
    }
    ctx->pc = 0x708478u;
label_708478:
    // 0x708478: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x708478u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x70847c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70847cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708480: 0xc1c1ef8  jal         func_707BE0
    ctx->pc = 0x708480u;
    SET_GPR_U32(ctx, 31, 0x708488u);
    ctx->pc = 0x708484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708480u;
    // 0x708484: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707BE0u, 0x708480u, 0x708488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708488u;
label_708488:
    // 0x708488: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x708488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70848c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x70848cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x708490: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x708490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x708494: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x708494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x708498: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x708498u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70849c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70849cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7084a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7084A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7084A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7084A0u;
        // 0x7084a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7084A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7084A8u;
}
