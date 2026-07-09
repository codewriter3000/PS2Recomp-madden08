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

// Function: FUN_0033e420
// Address: 0x33e420 - 0x33e538
void FUN_0033e420_0x33e420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033e420_0x33e420");
#endif

    switch (ctx->pc) {
        case 0x33e420u: goto label_33e420;
        case 0x33e424u: goto label_33e424;
        case 0x33e428u: goto label_33e428;
        case 0x33e42cu: goto label_33e42c;
        case 0x33e430u: goto label_33e430;
        case 0x33e434u: goto label_33e434;
        case 0x33e438u: goto label_33e438;
        case 0x33e43cu: goto label_33e43c;
        case 0x33e440u: goto label_33e440;
        case 0x33e444u: goto label_33e444;
        case 0x33e448u: goto label_33e448;
        case 0x33e44cu: goto label_33e44c;
        case 0x33e450u: goto label_33e450;
        case 0x33e454u: goto label_33e454;
        case 0x33e458u: goto label_33e458;
        case 0x33e45cu: goto label_33e45c;
        case 0x33e460u: goto label_33e460;
        case 0x33e464u: goto label_33e464;
        case 0x33e468u: goto label_33e468;
        case 0x33e46cu: goto label_33e46c;
        case 0x33e470u: goto label_33e470;
        case 0x33e474u: goto label_33e474;
        case 0x33e478u: goto label_33e478;
        case 0x33e47cu: goto label_33e47c;
        case 0x33e480u: goto label_33e480;
        case 0x33e484u: goto label_33e484;
        case 0x33e488u: goto label_33e488;
        case 0x33e48cu: goto label_33e48c;
        case 0x33e490u: goto label_33e490;
        case 0x33e494u: goto label_33e494;
        case 0x33e498u: goto label_33e498;
        case 0x33e49cu: goto label_33e49c;
        case 0x33e4a0u: goto label_33e4a0;
        case 0x33e4a4u: goto label_33e4a4;
        case 0x33e4a8u: goto label_33e4a8;
        case 0x33e4acu: goto label_33e4ac;
        case 0x33e4b0u: goto label_33e4b0;
        case 0x33e4b4u: goto label_33e4b4;
        case 0x33e4b8u: goto label_33e4b8;
        case 0x33e4bcu: goto label_33e4bc;
        case 0x33e4c0u: goto label_33e4c0;
        case 0x33e4c4u: goto label_33e4c4;
        case 0x33e4c8u: goto label_33e4c8;
        case 0x33e4ccu: goto label_33e4cc;
        case 0x33e4d0u: goto label_33e4d0;
        case 0x33e4d4u: goto label_33e4d4;
        case 0x33e4d8u: goto label_33e4d8;
        case 0x33e4dcu: goto label_33e4dc;
        case 0x33e4e0u: goto label_33e4e0;
        case 0x33e4e4u: goto label_33e4e4;
        case 0x33e4e8u: goto label_33e4e8;
        case 0x33e4ecu: goto label_33e4ec;
        case 0x33e4f0u: goto label_33e4f0;
        case 0x33e4f4u: goto label_33e4f4;
        case 0x33e4f8u: goto label_33e4f8;
        case 0x33e4fcu: goto label_33e4fc;
        case 0x33e500u: goto label_33e500;
        case 0x33e504u: goto label_33e504;
        case 0x33e508u: goto label_33e508;
        case 0x33e50cu: goto label_33e50c;
        case 0x33e510u: goto label_33e510;
        case 0x33e514u: goto label_33e514;
        case 0x33e518u: goto label_33e518;
        case 0x33e51cu: goto label_33e51c;
        case 0x33e520u: goto label_33e520;
        case 0x33e524u: goto label_33e524;
        case 0x33e528u: goto label_33e528;
        case 0x33e52cu: goto label_33e52c;
        case 0x33e530u: goto label_33e530;
        case 0x33e534u: goto label_33e534;
        default: break;
    }

    ctx->pc = 0x33e420u;

label_33e420:
    // 0x33e420: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33e420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_33e424:
    // 0x33e424: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x33e424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_33e428:
    // 0x33e428: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x33e428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_33e42c:
    // 0x33e42c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x33e42cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33e430:
    // 0x33e430: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x33e430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_33e434:
    // 0x33e434: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33e434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_33e438:
    // 0x33e438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33e438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33e43c:
    // 0x33e43c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x33e43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33e440:
    // 0x33e440: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x33e440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_33e444:
    // 0x33e444: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33e448:
    if (ctx->pc == 0x33E448u) {
        ctx->pc = 0x33E448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E444u;
        // 0x33e448: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E44Cu;
        goto label_33e44c;
    }
    ctx->pc = 0x33E444u;
    {
        const bool branch_taken_0x33e444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E444u;
        // 0x33e448: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e444) {
            ctx->pc = 0x33E45Cu;
            goto label_33e45c;
        }
    }
    ctx->pc = 0x33E44Cu;
label_33e44c:
    // 0x33e44c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_33e450:
    if (ctx->pc == 0x33E450u) {
        ctx->pc = 0x33E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E44Cu;
        // 0x33e450: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E454u;
        goto label_33e454;
    }
    ctx->pc = 0x33E44Cu;
    {
        const bool branch_taken_0x33e44c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E44Cu;
        // 0x33e450: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e44c) {
            ctx->pc = 0x33E4B0u;
            goto label_33e4b0;
        }
    }
    ctx->pc = 0x33E454u;
label_33e454:
    // 0x33e454: 0x10000033  b           . + 4 + (0x33 << 2)
label_33e458:
    if (ctx->pc == 0x33E458u) {
        ctx->pc = 0x33E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E454u;
        // 0x33e458: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E45Cu;
        goto label_33e45c;
    }
    ctx->pc = 0x33E454u;
    {
        const bool branch_taken_0x33e454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E454u;
        // 0x33e458: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e454) {
            ctx->pc = 0x33E524u;
            goto label_33e524;
        }
    }
    ctx->pc = 0x33E45Cu;
label_33e45c:
    // 0x33e45c: 0x8e6308b0  lw          $v1, 0x8B0($s3)
    ctx->pc = 0x33e45cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2224)));
label_33e460:
    // 0x33e460: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33e460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33e464:
    // 0x33e464: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33e464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33e468:
    // 0x33e468: 0xae6008a4  sw          $zero, 0x8A4($s3)
    ctx->pc = 0x33e468u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2212), GPR_U32(ctx, 0));
label_33e46c:
    // 0x33e46c: 0xae630de8  sw          $v1, 0xDE8($s3)
    ctx->pc = 0x33e46cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3560), GPR_U32(ctx, 3));
label_33e470:
    // 0x33e470: 0xae6208a8  sw          $v0, 0x8A8($s3)
    ctx->pc = 0x33e470u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2216), GPR_U32(ctx, 2));
label_33e474:
    // 0x33e474: 0xae620f3c  sw          $v0, 0xF3C($s3)
    ctx->pc = 0x33e474u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3900), GPR_U32(ctx, 2));
label_33e478:
    // 0x33e478: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x33e478u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
label_33e47c:
    // 0x33e47c: 0x8e620de8  lw          $v0, 0xDE8($s3)
    ctx->pc = 0x33e47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3560)));
label_33e480:
    // 0x33e480: 0x8e6508b4  lw          $a1, 0x8B4($s3)
    ctx->pc = 0x33e480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2228)));
label_33e484:
    // 0x33e484: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x33e484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_33e488:
    // 0x33e488: 0xc209be8  jal         func_826FA0
label_33e48c:
    if (ctx->pc == 0x33E48Cu) {
        ctx->pc = 0x33E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E488u;
        // 0x33e48c: 0x8e6608b8  lw          $a2, 0x8B8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E490u;
        goto label_33e490;
    }
    ctx->pc = 0x33E488u;
    SET_GPR_U32(ctx, 31, 0x33E490u);
    ctx->pc = 0x33E48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E488u;
    // 0x33e48c: 0x8e6608b8  lw          $a2, 0x8B8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826FA0u, 0x33E488u, 0x33E490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E490u;
label_33e490:
    // 0x33e490: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33e490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33e494:
    // 0x33e494: 0xc0ce8fc  jal         func_33A3F0
label_33e498:
    if (ctx->pc == 0x33E498u) {
        ctx->pc = 0x33E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E494u;
        // 0x33e498: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E49Cu;
        goto label_33e49c;
    }
    ctx->pc = 0x33E494u;
    SET_GPR_U32(ctx, 31, 0x33E49Cu);
    ctx->pc = 0x33E498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E494u;
    // 0x33e498: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33E494u, 0x33E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E49Cu;
label_33e49c:
    // 0x33e49c: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x33e49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33e4a0:
    // 0x33e4a0: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33e4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33e4a4:
    // 0x33e4a4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x33e4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_33e4a8:
    // 0x33e4a8: 0x1000001c  b           . + 4 + (0x1C << 2)
label_33e4ac:
    if (ctx->pc == 0x33E4ACu) {
        ctx->pc = 0x33E4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E4A8u;
        // 0x33e4ac: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E4B0u;
        goto label_33e4b0;
    }
    ctx->pc = 0x33E4A8u;
    {
        const bool branch_taken_0x33e4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E4A8u;
        // 0x33e4ac: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e4a8) {
            ctx->pc = 0x33E51Cu;
            goto label_33e51c;
        }
    }
    ctx->pc = 0x33E4B0u;
label_33e4b0:
    // 0x33e4b0: 0x8e620f3c  lw          $v0, 0xF3C($s3)
    ctx->pc = 0x33e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3900)));
label_33e4b4:
    // 0x33e4b4: 0x2665088c  addiu       $a1, $s3, 0x88C
    ctx->pc = 0x33e4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2188));
label_33e4b8:
    // 0x33e4b8: 0x8e66088c  lw          $a2, 0x88C($s3)
    ctx->pc = 0x33e4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2188)));
label_33e4bc:
    // 0x33e4bc: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x33e4bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33e4c0:
    // 0x33e4c0: 0xae6208a8  sw          $v0, 0x8A8($s3)
    ctx->pc = 0x33e4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2216), GPR_U32(ctx, 2));
label_33e4c4:
    // 0x33e4c4: 0xae6308a4  sw          $v1, 0x8A4($s3)
    ctx->pc = 0x33e4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2212), GPR_U32(ctx, 3));
label_33e4c8:
    // 0x33e4c8: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33e4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33e4cc:
    // 0x33e4cc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33e4ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33e4d0:
    // 0x33e4d0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33e4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33e4d4:
    // 0x33e4d4: 0x60f809  jalr        $v1
label_33e4d8:
    if (ctx->pc == 0x33E4D8u) {
        ctx->pc = 0x33E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E4D4u;
        // 0x33e4d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E4DCu;
        goto label_33e4dc;
    }
    ctx->pc = 0x33E4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33E4DCu);
        ctx->pc = 0x33E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E4D4u;
        // 0x33e4d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E4D4u, 0x33E4DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33E4DCu;
label_33e4dc:
    // 0x33e4dc: 0x8e6208ac  lw          $v0, 0x8AC($s3)
    ctx->pc = 0x33e4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2220)));
label_33e4e0:
    // 0x33e4e0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_33e4e4:
    if (ctx->pc == 0x33E4E4u) {
        ctx->pc = 0x33E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E4E0u;
        // 0x33e4e4: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E4E8u;
        goto label_33e4e8;
    }
    ctx->pc = 0x33E4E0u;
    {
        const bool branch_taken_0x33e4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E4E0u;
        // 0x33e4e4: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e4e0) {
            ctx->pc = 0x33E51Cu;
            goto label_33e51c;
        }
    }
    ctx->pc = 0x33E4E8u;
label_33e4e8:
    // 0x33e4e8: 0x8e7208a4  lw          $s2, 0x8A4($s3)
    ctx->pc = 0x33e4e8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2212)));
label_33e4ec:
    // 0x33e4ec: 0x8e7108a8  lw          $s1, 0x8A8($s3)
    ctx->pc = 0x33e4ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2216)));
label_33e4f0:
    // 0x33e4f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33e4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33e4f4:
    // 0x33e4f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e4f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e4f8:
    // 0x33e4f8: 0xc1eb53a  jal         func_7AD4E8
label_33e4fc:
    if (ctx->pc == 0x33E4FCu) {
        ctx->pc = 0x33E4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E4F8u;
        // 0x33e4fc: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E500u;
        goto label_33e500;
    }
    ctx->pc = 0x33E4F8u;
    SET_GPR_U32(ctx, 31, 0x33E500u);
    ctx->pc = 0x33E4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E4F8u;
    // 0x33e4fc: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33E4F8u, 0x33E500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E500u;
label_33e500:
    // 0x33e500: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x33e500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_33e504:
    // 0x33e504: 0xae630df4  sw          $v1, 0xDF4($s3)
    ctx->pc = 0x33e504u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 3));
label_33e508:
    // 0x33e508: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x33e508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_33e50c:
    // 0x33e50c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x33e50cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_33e510:
    // 0x33e510: 0x8e6208b0  lw          $v0, 0x8B0($s3)
    ctx->pc = 0x33e510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2224)));
label_33e514:
    // 0x33e514: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x33e514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_33e518:
    // 0x33e518: 0xae630e5c  sw          $v1, 0xE5C($s3)
    ctx->pc = 0x33e518u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3676), GPR_U32(ctx, 3));
label_33e51c:
    // 0x33e51c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x33e51cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33e520:
    // 0x33e520: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x33e520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33e524:
    // 0x33e524: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33e524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33e528:
    // 0x33e528: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x33e528u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33e52c:
    // 0x33e52c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33e52cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33e530:
    // 0x33e530: 0x3e00008  jr          $ra
label_33e534:
    if (ctx->pc == 0x33E534u) {
        ctx->pc = 0x33E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E530u;
        // 0x33e534: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E538u;
        goto label_fallthrough_0x33e530;
    }
    ctx->pc = 0x33E530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E530u;
        // 0x33e534: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33e530:
    ctx->pc = 0x33E538u;
}
