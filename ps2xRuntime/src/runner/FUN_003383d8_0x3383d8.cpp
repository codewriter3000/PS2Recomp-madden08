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

// Function: FUN_003383d8
// Address: 0x3383d8 - 0x338548
void FUN_003383d8_0x3383d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003383d8_0x3383d8");
#endif

    switch (ctx->pc) {
        case 0x338434u: goto label_338434;
        case 0x338444u: goto label_338444;
        case 0x338484u: goto label_338484;
        case 0x3384a4u: goto label_3384a4;
        case 0x3384b8u: goto label_3384b8;
        case 0x3384ccu: goto label_3384cc;
        case 0x3384f4u: goto label_3384f4;
        case 0x33850cu: goto label_33850c;
        case 0x33851cu: goto label_33851c;
        case 0x338530u: goto label_338530;
        default: break;
    }

    ctx->pc = 0x3383d8u;

    // 0x3383d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3383d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3383dc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3383dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3383e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3383e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3383e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3383e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3383e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3383e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3383ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3383ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3383f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3383f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3383f4: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x3383f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3383f8: 0x12020031  beq         $s0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x3383F8u;
    {
        const bool branch_taken_0x3383f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3383FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3383F8u;
        // 0x3383fc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3383f8) {
            ctx->pc = 0x3384C0u;
            goto label_3384c0;
        }
    }
    ctx->pc = 0x338400u;
    // 0x338400: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x338400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x338404: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x338404u;
    {
        const bool branch_taken_0x338404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x338408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338404u;
        // 0x338408: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338404) {
            ctx->pc = 0x33841Cu;
            goto label_33841c;
        }
    }
    ctx->pc = 0x33840Cu;
    // 0x33840c: 0x5202000b  beql        $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x33840Cu;
    {
        const bool branch_taken_0x33840c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33840c) {
            ctx->pc = 0x338410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33840Cu;
            // 0x338410: 0xae200080  sw          $zero, 0x80($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33843Cu;
            goto label_33843c;
        }
    }
    ctx->pc = 0x338414u;
    // 0x338414: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x338414u;
    {
        const bool branch_taken_0x338414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338414u;
        // 0x338418: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338414) {
            ctx->pc = 0x338534u;
            goto label_338534;
        }
    }
    ctx->pc = 0x33841Cu;
label_33841c:
    // 0x33841c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x33841cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x338420: 0x16020044  bne         $s0, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x338420u;
    {
        const bool branch_taken_0x338420 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x338424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338420u;
        // 0x338424: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338420) {
            ctx->pc = 0x338534u;
            goto label_338534;
        }
    }
    ctx->pc = 0x338428u;
    // 0x338428: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33842c: 0xc0ce152  jal         func_338548
    ctx->pc = 0x33842Cu;
    SET_GPR_U32(ctx, 31, 0x338434u);
    ctx->pc = 0x338430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33842Cu;
    // 0x338430: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338548u, 0x33842Cu, 0x338434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338434u;
label_338434:
    // 0x338434: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x338434u;
    {
        const bool branch_taken_0x338434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338434u;
        // 0x338438: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338434) {
            ctx->pc = 0x338534u;
            goto label_338534;
        }
    }
    ctx->pc = 0x33843Cu;
label_33843c:
    // 0x33843c: 0xc0ccf76  jal         func_333DD8
    ctx->pc = 0x33843Cu;
    SET_GPR_U32(ctx, 31, 0x338444u);
    ctx->pc = 0x338440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33843Cu;
    // 0x338440: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333DD8u, 0x33843Cu, 0x338444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338444u;
label_338444:
    // 0x338444: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x338444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x338448: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x338448u;
    {
        const bool branch_taken_0x338448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x338448) {
            ctx->pc = 0x33844Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338448u;
            // 0x33844c: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338464u;
            goto label_338464;
        }
    }
    ctx->pc = 0x338450u;
    // 0x338450: 0x10700003  beq         $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x338450u;
    {
        const bool branch_taken_0x338450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x338454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338450u;
        // 0x338454: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338450) {
            ctx->pc = 0x338460u;
            goto label_338460;
        }
    }
    ctx->pc = 0x338458u;
    // 0x338458: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x338458u;
    {
        const bool branch_taken_0x338458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x338458) {
            ctx->pc = 0x33845Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338458u;
            // 0x33845c: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33848Cu;
            goto label_33848c;
        }
    }
    ctx->pc = 0x338460u;
label_338460:
    // 0x338460: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x338460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_338464:
    // 0x338464: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x338464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x338468: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x338468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33846c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33846cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338470: 0xac620f4c  sw          $v0, 0xF4C($v1)
    ctx->pc = 0x338470u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3916), GPR_U32(ctx, 2));
    // 0x338474: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x338474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338478: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x338478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x33847c: 0xc0cd338  jal         func_334CE0
    ctx->pc = 0x33847Cu;
    SET_GPR_U32(ctx, 31, 0x338484u);
    ctx->pc = 0x338480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33847Cu;
    // 0x338480: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x33847Cu, 0x338484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338484u;
label_338484:
    // 0x338484: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x338484u;
    {
        const bool branch_taken_0x338484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338484u;
        // 0x338488: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338484) {
            ctx->pc = 0x338534u;
            goto label_338534;
        }
    }
    ctx->pc = 0x33848Cu;
label_33848c:
    // 0x33848c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33848cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338490: 0xae20007c  sw          $zero, 0x7C($s1)
    ctx->pc = 0x338490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 0));
    // 0x338494: 0xac400f4c  sw          $zero, 0xF4C($v0)
    ctx->pc = 0x338494u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3916), GPR_U32(ctx, 0));
    // 0x338498: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x338498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x33849c: 0xc0ccfa2  jal         func_333E88
    ctx->pc = 0x33849Cu;
    SET_GPR_U32(ctx, 31, 0x3384A4u);
    ctx->pc = 0x3384A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33849Cu;
    // 0x3384a0: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E88u, 0x33849Cu, 0x3384A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3384A4u;
label_3384a4:
    // 0x3384a4: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x3384a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3384a8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3384a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3384ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3384acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3384b0: 0xc0cd338  jal         func_334CE0
    ctx->pc = 0x3384B0u;
    SET_GPR_U32(ctx, 31, 0x3384B8u);
    ctx->pc = 0x3384B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3384B0u;
    // 0x3384b4: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x3384B0u, 0x3384B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3384B8u;
label_3384b8:
    // 0x3384b8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x3384B8u;
    {
        const bool branch_taken_0x3384b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3384BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3384B8u;
        // 0x3384bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3384b8) {
            ctx->pc = 0x338534u;
            goto label_338534;
        }
    }
    ctx->pc = 0x3384C0u;
label_3384c0:
    // 0x3384c0: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x3384c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x3384c4: 0xc0ccf76  jal         func_333DD8
    ctx->pc = 0x3384C4u;
    SET_GPR_U32(ctx, 31, 0x3384CCu);
    ctx->pc = 0x3384C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3384C4u;
    // 0x3384c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333DD8u, 0x3384C4u, 0x3384CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3384CCu;
label_3384cc:
    // 0x3384cc: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x3384ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x3384d0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3384D0u;
    {
        const bool branch_taken_0x3384d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3384d0) {
            ctx->pc = 0x3384D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3384D0u;
            // 0x3384d4: 0xae20007c  sw          $zero, 0x7C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3384FCu;
            goto label_3384fc;
        }
    }
    ctx->pc = 0x3384D8u;
    // 0x3384d8: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x3384d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3384dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3384dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3384e0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3384e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x3384e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3384e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3384e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3384e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3384ec: 0xc0cd338  jal         func_334CE0
    ctx->pc = 0x3384ECu;
    SET_GPR_U32(ctx, 31, 0x3384F4u);
    ctx->pc = 0x3384F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3384ECu;
    // 0x3384f0: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x3384ECu, 0x3384F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3384F4u;
label_3384f4:
    // 0x3384f4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3384F4u;
    {
        const bool branch_taken_0x3384f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3384F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3384F4u;
        // 0x3384f8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3384f4) {
            ctx->pc = 0x338534u;
            goto label_338534;
        }
    }
    ctx->pc = 0x3384FCu;
label_3384fc:
    // 0x3384fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3384fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338500: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x338500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x338504: 0xc0ccf88  jal         func_333E20
    ctx->pc = 0x338504u;
    SET_GPR_U32(ctx, 31, 0x33850Cu);
    ctx->pc = 0x338508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338504u;
    // 0x338508: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E20u, 0x338504u, 0x33850Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33850Cu;
label_33850c:
    // 0x33850c: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x33850cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x338510: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x338510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338514: 0xc0ccfa2  jal         func_333E88
    ctx->pc = 0x338514u;
    SET_GPR_U32(ctx, 31, 0x33851Cu);
    ctx->pc = 0x338518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338514u;
    // 0x338518: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E88u, 0x338514u, 0x33851Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33851Cu;
label_33851c:
    // 0x33851c: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x33851cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x338520: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x338520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338524: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x338524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338528: 0xc0cd338  jal         func_334CE0
    ctx->pc = 0x338528u;
    SET_GPR_U32(ctx, 31, 0x338530u);
    ctx->pc = 0x33852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338528u;
    // 0x33852c: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x338528u, 0x338530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338530u;
label_338530:
    // 0x338530: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x338530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_338534:
    // 0x338534: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x338534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x338538: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x338538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33853c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33853cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x338540: 0x3e00008  jr          $ra
    ctx->pc = 0x338540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338540u;
        // 0x338544: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338548u;
}
