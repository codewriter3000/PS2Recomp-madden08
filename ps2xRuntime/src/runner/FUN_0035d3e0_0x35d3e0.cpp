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

// Function: FUN_0035d3e0
// Address: 0x35d3e0 - 0x35d4e0
void FUN_0035d3e0_0x35d3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035d3e0_0x35d3e0");
#endif

    switch (ctx->pc) {
        case 0x35d3e0u: goto label_35d3e0;
        case 0x35d3e4u: goto label_35d3e4;
        case 0x35d3e8u: goto label_35d3e8;
        case 0x35d3ecu: goto label_35d3ec;
        case 0x35d3f0u: goto label_35d3f0;
        case 0x35d3f4u: goto label_35d3f4;
        case 0x35d3f8u: goto label_35d3f8;
        case 0x35d3fcu: goto label_35d3fc;
        case 0x35d400u: goto label_35d400;
        case 0x35d404u: goto label_35d404;
        case 0x35d408u: goto label_35d408;
        case 0x35d40cu: goto label_35d40c;
        case 0x35d410u: goto label_35d410;
        case 0x35d414u: goto label_35d414;
        case 0x35d418u: goto label_35d418;
        case 0x35d41cu: goto label_35d41c;
        case 0x35d420u: goto label_35d420;
        case 0x35d424u: goto label_35d424;
        case 0x35d428u: goto label_35d428;
        case 0x35d42cu: goto label_35d42c;
        case 0x35d430u: goto label_35d430;
        case 0x35d434u: goto label_35d434;
        case 0x35d438u: goto label_35d438;
        case 0x35d43cu: goto label_35d43c;
        case 0x35d440u: goto label_35d440;
        case 0x35d444u: goto label_35d444;
        case 0x35d448u: goto label_35d448;
        case 0x35d44cu: goto label_35d44c;
        case 0x35d450u: goto label_35d450;
        case 0x35d454u: goto label_35d454;
        case 0x35d458u: goto label_35d458;
        case 0x35d45cu: goto label_35d45c;
        case 0x35d460u: goto label_35d460;
        case 0x35d464u: goto label_35d464;
        case 0x35d468u: goto label_35d468;
        case 0x35d46cu: goto label_35d46c;
        case 0x35d470u: goto label_35d470;
        case 0x35d474u: goto label_35d474;
        case 0x35d478u: goto label_35d478;
        case 0x35d47cu: goto label_35d47c;
        case 0x35d480u: goto label_35d480;
        case 0x35d484u: goto label_35d484;
        case 0x35d488u: goto label_35d488;
        case 0x35d48cu: goto label_35d48c;
        case 0x35d490u: goto label_35d490;
        case 0x35d494u: goto label_35d494;
        case 0x35d498u: goto label_35d498;
        case 0x35d49cu: goto label_35d49c;
        case 0x35d4a0u: goto label_35d4a0;
        case 0x35d4a4u: goto label_35d4a4;
        case 0x35d4a8u: goto label_35d4a8;
        case 0x35d4acu: goto label_35d4ac;
        case 0x35d4b0u: goto label_35d4b0;
        case 0x35d4b4u: goto label_35d4b4;
        case 0x35d4b8u: goto label_35d4b8;
        case 0x35d4bcu: goto label_35d4bc;
        case 0x35d4c0u: goto label_35d4c0;
        case 0x35d4c4u: goto label_35d4c4;
        case 0x35d4c8u: goto label_35d4c8;
        case 0x35d4ccu: goto label_35d4cc;
        case 0x35d4d0u: goto label_35d4d0;
        case 0x35d4d4u: goto label_35d4d4;
        case 0x35d4d8u: goto label_35d4d8;
        case 0x35d4dcu: goto label_35d4dc;
        default: break;
    }

    ctx->pc = 0x35d3e0u;

label_35d3e0:
    // 0x35d3e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x35d3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_35d3e4:
    // 0x35d3e4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35d3e8:
    // 0x35d3e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x35d3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_35d3ec:
    // 0x35d3ec: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x35d3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_35d3f0:
    // 0x35d3f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x35d3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_35d3f4:
    // 0x35d3f4: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x35d3f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_35d3f8:
    // 0x35d3f8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x35d3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_35d3fc:
    // 0x35d3fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x35d3fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35d400:
    // 0x35d400: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x35d400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_35d404:
    // 0x35d404: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x35d404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_35d408:
    // 0x35d408: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x35d408u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35d40c:
    // 0x35d40c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x35d40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_35d410:
    // 0x35d410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d414:
    // 0x35d414: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35d414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35d418:
    // 0x35d418: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35d418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35d41c:
    // 0x35d41c: 0xc0d48b2  jal         func_3522C8
label_35d420:
    if (ctx->pc == 0x35D420u) {
        ctx->pc = 0x35D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D41Cu;
        // 0x35d420: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D424u;
        goto label_35d424;
    }
    ctx->pc = 0x35D41Cu;
    SET_GPR_U32(ctx, 31, 0x35D424u);
    ctx->pc = 0x35D420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D41Cu;
    // 0x35d420: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3522C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3522C8u, 0x35D41Cu, 0x35D424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D424u;
label_35d424:
    // 0x35d424: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x35d424u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d428:
    // 0x35d428: 0x8e930014  lw          $s3, 0x14($s4)
    ctx->pc = 0x35d428u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_35d42c:
    // 0x35d42c: 0x12600023  beqz        $s3, . + 4 + (0x23 << 2)
label_35d430:
    if (ctx->pc == 0x35D430u) {
        ctx->pc = 0x35D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D42Cu;
        // 0x35d430: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D434u;
        goto label_35d434;
    }
    ctx->pc = 0x35D42Cu;
    {
        const bool branch_taken_0x35d42c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D42Cu;
        // 0x35d430: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d42c) {
            ctx->pc = 0x35D4BCu;
            goto label_35d4bc;
        }
    }
    ctx->pc = 0x35D434u;
label_35d434:
    // 0x35d434: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x35d434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_35d438:
    // 0x35d438: 0xc116efa  jal         func_45BBE8
label_35d43c:
    if (ctx->pc == 0x35D43Cu) {
        ctx->pc = 0x35D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D438u;
        // 0x35d43c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D440u;
        goto label_35d440;
    }
    ctx->pc = 0x35D438u;
    SET_GPR_U32(ctx, 31, 0x35D440u);
    ctx->pc = 0x35D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D438u;
    // 0x35d43c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35D438u, 0x35D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D440u;
label_35d440:
    // 0x35d440: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35d440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d444:
    // 0x35d444: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x35d444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_35d448:
    // 0x35d448: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x35d448u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_35d44c:
    // 0x35d44c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x35d44cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35d450:
    // 0x35d450: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x35d450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35d454:
    // 0x35d454: 0x40f809  jalr        $v0
label_35d458:
    if (ctx->pc == 0x35D458u) {
        ctx->pc = 0x35D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D454u;
        // 0x35d458: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D45Cu;
        goto label_35d45c;
    }
    ctx->pc = 0x35D454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D45Cu);
        ctx->pc = 0x35D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D454u;
        // 0x35d458: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D454u, 0x35D45Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D45Cu;
label_35d45c:
    // 0x35d45c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35d45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d460:
    // 0x35d460: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x35d460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_35d464:
    // 0x35d464: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x35d464u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_35d468:
    // 0x35d468: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x35d468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_35d46c:
    // 0x35d46c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_35d470:
    if (ctx->pc == 0x35D470u) {
        ctx->pc = 0x35D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D46Cu;
        // 0x35d470: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D474u;
        goto label_35d474;
    }
    ctx->pc = 0x35D46Cu;
    {
        const bool branch_taken_0x35d46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35d46c) {
            ctx->pc = 0x35D470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35D46Cu;
            // 0x35d470: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35D494u;
            goto label_35d494;
        }
    }
    ctx->pc = 0x35D474u;
label_35d474:
    // 0x35d474: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35d474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35d478:
    // 0x35d478: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x35d478u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_35d47c:
    // 0x35d47c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x35d47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_35d480:
    // 0x35d480: 0x40f809  jalr        $v0
label_35d484:
    if (ctx->pc == 0x35D484u) {
        ctx->pc = 0x35D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D480u;
        // 0x35d484: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D488u;
        goto label_35d488;
    }
    ctx->pc = 0x35D480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D488u);
        ctx->pc = 0x35D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D480u;
        // 0x35d484: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D480u, 0x35D488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D488u;
label_35d488:
    // 0x35d488: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_35d48c:
    if (ctx->pc == 0x35D48Cu) {
        ctx->pc = 0x35D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D488u;
        // 0x35d48c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D490u;
        goto label_35d490;
    }
    ctx->pc = 0x35D488u;
    {
        const bool branch_taken_0x35d488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D488u;
        // 0x35d48c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d488) {
            ctx->pc = 0x35D4ACu;
            goto label_35d4ac;
        }
    }
    ctx->pc = 0x35D490u;
label_35d490:
    // 0x35d490: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x35d490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_35d494:
    // 0x35d494: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x35d494u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35d498:
    // 0x35d498: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x35d498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35d49c:
    // 0x35d49c: 0x40f809  jalr        $v0
label_35d4a0:
    if (ctx->pc == 0x35D4A0u) {
        ctx->pc = 0x35D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D49Cu;
        // 0x35d4a0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D4A4u;
        goto label_35d4a4;
    }
    ctx->pc = 0x35D49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D4A4u);
        ctx->pc = 0x35D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D49Cu;
        // 0x35d4a0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D49Cu, 0x35D4A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D4A4u;
label_35d4a4:
    // 0x35d4a4: 0x10000004  b           . + 4 + (0x4 << 2)
label_35d4a8:
    if (ctx->pc == 0x35D4A8u) {
        ctx->pc = 0x35D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D4A4u;
        // 0x35d4a8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D4ACu;
        goto label_35d4ac;
    }
    ctx->pc = 0x35D4A4u;
    {
        const bool branch_taken_0x35d4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D4A4u;
        // 0x35d4a8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d4a4) {
            ctx->pc = 0x35D4B8u;
            goto label_35d4b8;
        }
    }
    ctx->pc = 0x35D4ACu;
label_35d4ac:
    // 0x35d4ac: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x35d4acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_35d4b0:
    // 0x35d4b0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
label_35d4b4:
    if (ctx->pc == 0x35D4B4u) {
        ctx->pc = 0x35D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D4B0u;
        // 0x35d4b4: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D4B8u;
        goto label_35d4b8;
    }
    ctx->pc = 0x35D4B0u;
    {
        const bool branch_taken_0x35d4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D4B0u;
        // 0x35d4b4: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d4b0) {
            ctx->pc = 0x35D438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35d438;
        }
    }
    ctx->pc = 0x35D4B8u;
label_35d4b8:
    // 0x35d4b8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x35d4b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_35d4bc:
    // 0x35d4bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x35d4bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35d4c0:
    // 0x35d4c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x35d4c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35d4c4:
    // 0x35d4c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x35d4c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35d4c8:
    // 0x35d4c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x35d4c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35d4cc:
    // 0x35d4cc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x35d4ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35d4d0:
    // 0x35d4d0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x35d4d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35d4d4:
    // 0x35d4d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d4d8:
    // 0x35d4d8: 0x3e00008  jr          $ra
label_35d4dc:
    if (ctx->pc == 0x35D4DCu) {
        ctx->pc = 0x35D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D4D8u;
        // 0x35d4dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D4E0u;
        goto label_fallthrough_0x35d4d8;
    }
    ctx->pc = 0x35D4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D4D8u;
        // 0x35d4dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35d4d8:
    ctx->pc = 0x35D4E0u;
}
