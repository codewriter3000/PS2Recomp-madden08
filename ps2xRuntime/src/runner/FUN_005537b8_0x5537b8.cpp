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

// Function: FUN_005537b8
// Address: 0x5537b8 - 0x5539c0
void FUN_005537b8_0x5537b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005537b8_0x5537b8");
#endif

    switch (ctx->pc) {
        case 0x5537f0u: goto label_5537f0;
        case 0x553800u: goto label_553800;
        case 0x553808u: goto label_553808;
        case 0x553818u: goto label_553818;
        case 0x553854u: goto label_553854;
        case 0x553860u: goto label_553860;
        case 0x553874u: goto label_553874;
        case 0x553884u: goto label_553884;
        case 0x55388cu: goto label_55388c;
        case 0x5538b0u: goto label_5538b0;
        case 0x5538ccu: goto label_5538cc;
        case 0x5538f0u: goto label_5538f0;
        case 0x55390cu: goto label_55390c;
        case 0x55391cu: goto label_55391c;
        case 0x553940u: goto label_553940;
        case 0x553960u: goto label_553960;
        case 0x553980u: goto label_553980;
        default: break;
    }

    ctx->pc = 0x5537b8u;

    // 0x5537b8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5537b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5537bc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5537bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5537c0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5537c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5537c4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5537c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5537c8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5537c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5537cc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5537ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5537d0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5537d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5537d4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5537d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5537d8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x5537d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x5537dc: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x5537dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x5537e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5537e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5537e4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5537e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5537e8: 0xc154d98  jal         func_553660
    ctx->pc = 0x5537E8u;
    SET_GPR_U32(ctx, 31, 0x5537F0u);
    ctx->pc = 0x5537ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5537E8u;
    // 0x5537ec: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553660u, 0x5537E8u, 0x5537F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5537F0u;
label_5537f0:
    // 0x5537f0: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x5537F0u;
    {
        const bool branch_taken_0x5537f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5537F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5537F0u;
        // 0x5537f4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5537f0) {
            ctx->pc = 0x553994u;
            goto label_553994;
        }
    }
    ctx->pc = 0x5537F8u;
    // 0x5537f8: 0xc154d88  jal         func_553620
    ctx->pc = 0x5537F8u;
    SET_GPR_U32(ctx, 31, 0x553800u);
    ctx->pc = 0x5537FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5537F8u;
    // 0x5537fc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553620u, 0x5537F8u, 0x553800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553800u;
label_553800:
    // 0x553800: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x553800u;
    SET_GPR_U32(ctx, 31, 0x553808u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x553800u, 0x553808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553808u;
label_553808:
    // 0x553808: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x553808u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55380c: 0x3afe0001  xori        $fp, $s7, 0x1
    ctx->pc = 0x55380cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)1);
    // 0x553810: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x553810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x553814: 0x0  nop
    ctx->pc = 0x553814u;
    // NOP
label_553818:
    // 0x553818: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x553818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x55381c: 0x2463d068  addiu       $v1, $v1, -0x2F98
    ctx->pc = 0x55381cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955112));
    // 0x553820: 0x600013  mtlo        $v1
    ctx->pc = 0x553820u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x553824: 0x72a22000  madd        $a0, $s5, $v0
    ctx->pc = 0x553824u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x553828: 0x9083000b  lbu         $v1, 0xB($a0)
    ctx->pc = 0x553828u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x55382c: 0x50600055  beql        $v1, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x55382Cu;
    {
        const bool branch_taken_0x55382c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x55382c) {
            ctx->pc = 0x553830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55382Cu;
            // 0x553830: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x553984u;
            goto label_553984;
        }
    }
    ctx->pc = 0x553834u;
    // 0x553834: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x553834u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x553838: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x553838u;
    {
        const bool branch_taken_0x553838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x553838) {
            ctx->pc = 0x55384Cu;
            goto label_55384c;
        }
    }
    ctx->pc = 0x553840u;
    // 0x553840: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x553840u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x553844: 0x5040004f  beql        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x553844u;
    {
        const bool branch_taken_0x553844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x553844) {
            ctx->pc = 0x553848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553844u;
            // 0x553848: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x553984u;
            goto label_553984;
        }
    }
    ctx->pc = 0x55384Cu;
label_55384c:
    // 0x55384c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x55384Cu;
    SET_GPR_U32(ctx, 31, 0x553854u);
    ctx->pc = 0x553850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55384Cu;
    // 0x553850: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x55384Cu, 0x553854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553854u;
label_553854:
    // 0x553854: 0x33c400ff  andi        $a0, $fp, 0xFF
    ctx->pc = 0x553854u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x553858: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x553858u;
    SET_GPR_U32(ctx, 31, 0x553860u);
    ctx->pc = 0x55385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553858u;
    // 0x55385c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x553858u, 0x553860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553860u;
label_553860:
    // 0x553860: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x553860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553864: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x553864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x553868: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x553868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55386c: 0xc16b410  jal         func_5AD040
    ctx->pc = 0x55386Cu;
    SET_GPR_U32(ctx, 31, 0x553874u);
    ctx->pc = 0x553870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55386Cu;
    // 0x553870: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD040u, 0x55386Cu, 0x553874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553874u;
label_553874:
    // 0x553874: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x553874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x553878: 0x27a50008  addiu       $a1, $sp, 0x8
    ctx->pc = 0x553878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x55387c: 0xc16b410  jal         func_5AD040
    ctx->pc = 0x55387Cu;
    SET_GPR_U32(ctx, 31, 0x553884u);
    ctx->pc = 0x553880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55387Cu;
    // 0x553880: 0x27a6000c  addiu       $a2, $sp, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD040u, 0x55387Cu, 0x553884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553884u;
label_553884:
    // 0x553884: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x553884u;
    SET_GPR_U32(ctx, 31, 0x55388Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x553884u, 0x55388Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55388Cu;
label_55388c:
    // 0x55388c: 0x16a20012  bne         $s5, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x55388Cu;
    {
        const bool branch_taken_0x55388c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x553890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55388Cu;
        // 0x553890: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55388c) {
            ctx->pc = 0x5538D8u;
            goto label_5538d8;
        }
    }
    ctx->pc = 0x553894u;
    // 0x553894: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x553894u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553898: 0x16a00008  bnez        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x553898u;
    {
        const bool branch_taken_0x553898 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x55389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553898u;
        // 0x55389c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553898) {
            ctx->pc = 0x5538BCu;
            goto label_5538bc;
        }
    }
    ctx->pc = 0x5538A0u;
    // 0x5538a0: 0x8fb40000  lw          $s4, 0x0($sp)
    ctx->pc = 0x5538a0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5538a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5538a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5538a8: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x5538A8u;
    SET_GPR_U32(ctx, 31, 0x5538B0u);
    ctx->pc = 0x5538ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5538A8u;
    // 0x5538ac: 0x8fb3000c  lw          $s3, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x5538A8u, 0x5538B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5538B0u;
label_5538b0:
    // 0x5538b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5538b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5538b4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5538B4u;
    {
        const bool branch_taken_0x5538b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5538B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5538B4u;
        // 0x5538b8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5538b4) {
            ctx->pc = 0x553914u;
            goto label_553914;
        }
    }
    ctx->pc = 0x5538BCu;
label_5538bc:
    // 0x5538bc: 0x8fb40008  lw          $s4, 0x8($sp)
    ctx->pc = 0x5538bcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5538c0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5538c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5538c4: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x5538C4u;
    SET_GPR_U32(ctx, 31, 0x5538CCu);
    ctx->pc = 0x5538C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5538C4u;
    // 0x5538c8: 0x8fb30004  lw          $s3, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x5538C4u, 0x5538CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5538CCu;
label_5538cc:
    // 0x5538cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5538ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5538d0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5538D0u;
    {
        const bool branch_taken_0x5538d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5538D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5538D0u;
        // 0x5538d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5538d0) {
            ctx->pc = 0x553914u;
            goto label_553914;
        }
    }
    ctx->pc = 0x5538D8u;
label_5538d8:
    // 0x5538d8: 0x16a20008  bne         $s5, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5538D8u;
    {
        const bool branch_taken_0x5538d8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x5538DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5538D8u;
        // 0x5538dc: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5538d8) {
            ctx->pc = 0x5538FCu;
            goto label_5538fc;
        }
    }
    ctx->pc = 0x5538E0u;
    // 0x5538e0: 0x8fb4000c  lw          $s4, 0xC($sp)
    ctx->pc = 0x5538e0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5538e4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5538e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5538e8: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x5538E8u;
    SET_GPR_U32(ctx, 31, 0x5538F0u);
    ctx->pc = 0x5538ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5538E8u;
    // 0x5538ec: 0x8fb30000  lw          $s3, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x5538E8u, 0x5538F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5538F0u;
label_5538f0:
    // 0x5538f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5538f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5538f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5538F4u;
    {
        const bool branch_taken_0x5538f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5538F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5538F4u;
        // 0x5538f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5538f4) {
            ctx->pc = 0x553914u;
            goto label_553914;
        }
    }
    ctx->pc = 0x5538FCu;
label_5538fc:
    // 0x5538fc: 0x8fb40004  lw          $s4, 0x4($sp)
    ctx->pc = 0x5538fcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x553900: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x553900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x553904: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x553904u;
    SET_GPR_U32(ctx, 31, 0x55390Cu);
    ctx->pc = 0x553908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553904u;
    // 0x553908: 0x8fb30008  lw          $s3, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x553904u, 0x55390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55390Cu;
label_55390c:
    // 0x55390c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55390cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553910: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x553910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_553914:
    // 0x553914: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x553914u;
    SET_GPR_U32(ctx, 31, 0x55391Cu);
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x553914u, 0x55391Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55391Cu;
label_55391c:
    // 0x55391c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x55391cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553920: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x553920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x553924: 0x8e2801e8  lw          $t0, 0x1E8($s1)
    ctx->pc = 0x553924u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 488)));
    // 0x553928: 0x24524c88  addiu       $s2, $v0, 0x4C88
    ctx->pc = 0x553928u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 19592));
    // 0x55392c: 0x8ed101e8  lw          $s1, 0x1E8($s6)
    ctx->pc = 0x55392cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 488)));
    // 0x553930: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x553930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553934: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x553934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553938: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x553938u;
    SET_GPR_U32(ctx, 31, 0x553940u);
    ctx->pc = 0x55393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553938u;
    // 0x55393c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x553938u, 0x553940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553940u;
label_553940:
    // 0x553940: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x553940u;
    {
        const bool branch_taken_0x553940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x553940) {
            ctx->pc = 0x553944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553940u;
            // 0x553944: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x553984u;
            goto label_553984;
        }
    }
    ctx->pc = 0x553948u;
    // 0x553948: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x553948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55394c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x55394cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553950: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x553950u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x553954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553958: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x553958u;
    SET_GPR_U32(ctx, 31, 0x553960u);
    ctx->pc = 0x55395Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553958u;
    // 0x55395c: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x553958u, 0x553960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553960u;
label_553960:
    // 0x553960: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x553960u;
    {
        const bool branch_taken_0x553960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x553960) {
            ctx->pc = 0x553964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553960u;
            // 0x553964: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x553984u;
            goto label_553984;
        }
    }
    ctx->pc = 0x553968u;
    // 0x553968: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x553968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x55396c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x55396cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553970: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x553970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x553974: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x553974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553978: 0xc154d9a  jal         func_553668
    ctx->pc = 0x553978u;
    SET_GPR_U32(ctx, 31, 0x553980u);
    ctx->pc = 0x55397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553978u;
    // 0x55397c: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553668u, 0x553978u, 0x553980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553980u;
label_553980:
    // 0x553980: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x553980u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_553984:
    // 0x553984: 0x2ea20002  sltiu       $v0, $s5, 0x2
    ctx->pc = 0x553984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x553988: 0x1440ffa3  bnez        $v0, . + 4 + (-0x5D << 2)
    ctx->pc = 0x553988u;
    {
        const bool branch_taken_0x553988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553988u;
        // 0x55398c: 0x3c030086  lui         $v1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553988) {
            ctx->pc = 0x553818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_553818;
        }
    }
    ctx->pc = 0x553990u;
    // 0x553990: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x553990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_553994:
    // 0x553994: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x553994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x553998: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x553998u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x55399c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x55399cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5539a0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5539a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5539a4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5539a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5539a8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5539a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5539ac: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x5539acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5539b0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x5539b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5539b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5539b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5539b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5539B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5539BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5539B8u;
        // 0x5539bc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5539B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5539C0u;
}
