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

// Function: FUN_0034e430
// Address: 0x34e430 - 0x34e5b8
void FUN_0034e430_0x34e430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034e430_0x34e430");
#endif

    switch (ctx->pc) {
        case 0x34e430u: goto label_34e430;
        case 0x34e434u: goto label_34e434;
        case 0x34e438u: goto label_34e438;
        case 0x34e43cu: goto label_34e43c;
        case 0x34e440u: goto label_34e440;
        case 0x34e444u: goto label_34e444;
        case 0x34e448u: goto label_34e448;
        case 0x34e44cu: goto label_34e44c;
        case 0x34e450u: goto label_34e450;
        case 0x34e454u: goto label_34e454;
        case 0x34e458u: goto label_34e458;
        case 0x34e45cu: goto label_34e45c;
        case 0x34e460u: goto label_34e460;
        case 0x34e464u: goto label_34e464;
        case 0x34e468u: goto label_34e468;
        case 0x34e46cu: goto label_34e46c;
        case 0x34e470u: goto label_34e470;
        case 0x34e474u: goto label_34e474;
        case 0x34e478u: goto label_34e478;
        case 0x34e47cu: goto label_34e47c;
        case 0x34e480u: goto label_34e480;
        case 0x34e484u: goto label_34e484;
        case 0x34e488u: goto label_34e488;
        case 0x34e48cu: goto label_34e48c;
        case 0x34e490u: goto label_34e490;
        case 0x34e494u: goto label_34e494;
        case 0x34e498u: goto label_34e498;
        case 0x34e49cu: goto label_34e49c;
        case 0x34e4a0u: goto label_34e4a0;
        case 0x34e4a4u: goto label_34e4a4;
        case 0x34e4a8u: goto label_34e4a8;
        case 0x34e4acu: goto label_34e4ac;
        case 0x34e4b0u: goto label_34e4b0;
        case 0x34e4b4u: goto label_34e4b4;
        case 0x34e4b8u: goto label_34e4b8;
        case 0x34e4bcu: goto label_34e4bc;
        case 0x34e4c0u: goto label_34e4c0;
        case 0x34e4c4u: goto label_34e4c4;
        case 0x34e4c8u: goto label_34e4c8;
        case 0x34e4ccu: goto label_34e4cc;
        case 0x34e4d0u: goto label_34e4d0;
        case 0x34e4d4u: goto label_34e4d4;
        case 0x34e4d8u: goto label_34e4d8;
        case 0x34e4dcu: goto label_34e4dc;
        case 0x34e4e0u: goto label_34e4e0;
        case 0x34e4e4u: goto label_34e4e4;
        case 0x34e4e8u: goto label_34e4e8;
        case 0x34e4ecu: goto label_34e4ec;
        case 0x34e4f0u: goto label_34e4f0;
        case 0x34e4f4u: goto label_34e4f4;
        case 0x34e4f8u: goto label_34e4f8;
        case 0x34e4fcu: goto label_34e4fc;
        case 0x34e500u: goto label_34e500;
        case 0x34e504u: goto label_34e504;
        case 0x34e508u: goto label_34e508;
        case 0x34e50cu: goto label_34e50c;
        case 0x34e510u: goto label_34e510;
        case 0x34e514u: goto label_34e514;
        case 0x34e518u: goto label_34e518;
        case 0x34e51cu: goto label_34e51c;
        case 0x34e520u: goto label_34e520;
        case 0x34e524u: goto label_34e524;
        case 0x34e528u: goto label_34e528;
        case 0x34e52cu: goto label_34e52c;
        case 0x34e530u: goto label_34e530;
        case 0x34e534u: goto label_34e534;
        case 0x34e538u: goto label_34e538;
        case 0x34e53cu: goto label_34e53c;
        case 0x34e540u: goto label_34e540;
        case 0x34e544u: goto label_34e544;
        case 0x34e548u: goto label_34e548;
        case 0x34e54cu: goto label_34e54c;
        case 0x34e550u: goto label_34e550;
        case 0x34e554u: goto label_34e554;
        case 0x34e558u: goto label_34e558;
        case 0x34e55cu: goto label_34e55c;
        case 0x34e560u: goto label_34e560;
        case 0x34e564u: goto label_34e564;
        case 0x34e568u: goto label_34e568;
        case 0x34e56cu: goto label_34e56c;
        case 0x34e570u: goto label_34e570;
        case 0x34e574u: goto label_34e574;
        case 0x34e578u: goto label_34e578;
        case 0x34e57cu: goto label_34e57c;
        case 0x34e580u: goto label_34e580;
        case 0x34e584u: goto label_34e584;
        case 0x34e588u: goto label_34e588;
        case 0x34e58cu: goto label_34e58c;
        case 0x34e590u: goto label_34e590;
        case 0x34e594u: goto label_34e594;
        case 0x34e598u: goto label_34e598;
        case 0x34e59cu: goto label_34e59c;
        case 0x34e5a0u: goto label_34e5a0;
        case 0x34e5a4u: goto label_34e5a4;
        case 0x34e5a8u: goto label_34e5a8;
        case 0x34e5acu: goto label_34e5ac;
        case 0x34e5b0u: goto label_34e5b0;
        case 0x34e5b4u: goto label_34e5b4;
        default: break;
    }

    ctx->pc = 0x34e430u;

label_34e430:
    // 0x34e430: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34e430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34e434:
    // 0x34e434: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34e434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_34e438:
    // 0x34e438: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x34e438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_34e43c:
    // 0x34e43c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34e43cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34e440:
    // 0x34e440: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x34e440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_34e444:
    // 0x34e444: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x34e444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_34e448:
    // 0x34e448: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_34e44c:
    if (ctx->pc == 0x34E44Cu) {
        ctx->pc = 0x34E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E448u;
        // 0x34e44c: 0x8e05004c  lw          $a1, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E450u;
        goto label_34e450;
    }
    ctx->pc = 0x34E448u;
    {
        const bool branch_taken_0x34e448 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e448) {
            ctx->pc = 0x34E44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E448u;
            // 0x34e44c: 0x8e05004c  lw          $a1, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E478u;
            goto label_34e478;
        }
    }
    ctx->pc = 0x34E450u;
label_34e450:
    // 0x34e450: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x34e450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34e454:
    // 0x34e454: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34e454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34e458:
    // 0x34e458: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34e458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34e45c:
    // 0x34e45c: 0x60f809  jalr        $v1
label_34e460:
    if (ctx->pc == 0x34E460u) {
        ctx->pc = 0x34E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E45Cu;
        // 0x34e460: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E464u;
        goto label_34e464;
    }
    ctx->pc = 0x34E45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34E464u);
        ctx->pc = 0x34E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E45Cu;
        // 0x34e460: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E45Cu, 0x34E464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E464u;
label_34e464:
    // 0x34e464: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x34e464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_34e468:
    // 0x34e468: 0xc115d5a  jal         func_457568
label_34e46c:
    if (ctx->pc == 0x34E46Cu) {
        ctx->pc = 0x34E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E468u;
        // 0x34e46c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E470u;
        goto label_34e470;
    }
    ctx->pc = 0x34E468u;
    SET_GPR_U32(ctx, 31, 0x34E470u);
    ctx->pc = 0x34E46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E468u;
    // 0x34e46c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34E468u, 0x34E470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E470u;
label_34e470:
    // 0x34e470: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x34e470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_34e474:
    // 0x34e474: 0x8e05004c  lw          $a1, 0x4C($s0)
    ctx->pc = 0x34e474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_34e478:
    // 0x34e478: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_34e47c:
    if (ctx->pc == 0x34E47Cu) {
        ctx->pc = 0x34E480u;
        goto label_34e480;
    }
    ctx->pc = 0x34E478u;
    {
        const bool branch_taken_0x34e478 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e478) {
            ctx->pc = 0x34E4A4u;
            goto label_34e4a4;
        }
    }
    ctx->pc = 0x34E480u;
label_34e480:
    // 0x34e480: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x34e480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34e484:
    // 0x34e484: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34e484u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34e488:
    // 0x34e488: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34e488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34e48c:
    // 0x34e48c: 0x60f809  jalr        $v1
label_34e490:
    if (ctx->pc == 0x34E490u) {
        ctx->pc = 0x34E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E48Cu;
        // 0x34e490: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E494u;
        goto label_34e494;
    }
    ctx->pc = 0x34E48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34E494u);
        ctx->pc = 0x34E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E48Cu;
        // 0x34e490: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E48Cu, 0x34E494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E494u;
label_34e494:
    // 0x34e494: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x34e494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_34e498:
    // 0x34e498: 0xc115d5a  jal         func_457568
label_34e49c:
    if (ctx->pc == 0x34E49Cu) {
        ctx->pc = 0x34E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E498u;
        // 0x34e49c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E4A0u;
        goto label_34e4a0;
    }
    ctx->pc = 0x34E498u;
    SET_GPR_U32(ctx, 31, 0x34E4A0u);
    ctx->pc = 0x34E49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E498u;
    // 0x34e49c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34E498u, 0x34E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E4A0u;
label_34e4a0:
    // 0x34e4a0: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x34e4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_34e4a4:
    // 0x34e4a4: 0xc1171ac  jal         func_45C6B0
label_34e4a8:
    if (ctx->pc == 0x34E4A8u) {
        ctx->pc = 0x34E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4A4u;
        // 0x34e4a8: 0x8f9120f0  lw          $s1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E4ACu;
        goto label_34e4ac;
    }
    ctx->pc = 0x34E4A4u;
    SET_GPR_U32(ctx, 31, 0x34E4ACu);
    ctx->pc = 0x34E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E4A4u;
    // 0x34e4a8: 0x8f9120f0  lw          $s1, 0x20F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34E4A4u, 0x34E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E4ACu;
label_34e4ac:
    // 0x34e4ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34e4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34e4b0:
    // 0x34e4b0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34e4b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34e4b4:
    // 0x34e4b4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x34e4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34e4b8:
    // 0x34e4b8: 0xa0f809  jalr        $a1
label_34e4bc:
    if (ctx->pc == 0x34E4BCu) {
        ctx->pc = 0x34E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4B8u;
        // 0x34e4bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E4C0u;
        goto label_34e4c0;
    }
    ctx->pc = 0x34E4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E4C0u);
        ctx->pc = 0x34E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4B8u;
        // 0x34e4bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E4B8u, 0x34E4C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E4C0u;
label_34e4c0:
    // 0x34e4c0: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_34e4c4:
    if (ctx->pc == 0x34E4C4u) {
        ctx->pc = 0x34E4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4C0u;
        // 0x34e4c4: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E4C8u;
        goto label_34e4c8;
    }
    ctx->pc = 0x34E4C0u;
    {
        const bool branch_taken_0x34e4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e4c0) {
            ctx->pc = 0x34E4C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E4C0u;
            // 0x34e4c4: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E518u;
            goto label_34e518;
        }
    }
    ctx->pc = 0x34E4C8u;
label_34e4c8:
    // 0x34e4c8: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x34e4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_34e4cc:
    // 0x34e4cc: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_34e4d0:
    if (ctx->pc == 0x34E4D0u) {
        ctx->pc = 0x34E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4CCu;
        // 0x34e4d0: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E4D4u;
        goto label_34e4d4;
    }
    ctx->pc = 0x34E4CCu;
    {
        const bool branch_taken_0x34e4cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e4cc) {
            ctx->pc = 0x34E4D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E4CCu;
            // 0x34e4d0: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E518u;
            goto label_34e518;
        }
    }
    ctx->pc = 0x34E4D4u;
label_34e4d4:
    // 0x34e4d4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x34e4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_34e4d8:
    // 0x34e4d8: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x34e4d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_34e4dc:
    // 0x34e4dc: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x34e4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_34e4e0:
    // 0x34e4e0: 0x40f809  jalr        $v0
label_34e4e4:
    if (ctx->pc == 0x34E4E4u) {
        ctx->pc = 0x34E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4E0u;
        // 0x34e4e4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E4E8u;
        goto label_34e4e8;
    }
    ctx->pc = 0x34E4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E4E8u);
        ctx->pc = 0x34E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4E0u;
        // 0x34e4e4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E4E0u, 0x34E4E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E4E8u;
label_34e4e8:
    // 0x34e4e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e4ec:
    // 0x34e4ec: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x34e4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_34e4f0:
    // 0x34e4f0: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x34e4f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_34e4f4:
    // 0x34e4f4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34e4f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34e4f8:
    // 0x34e4f8: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x34e4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34e4fc:
    // 0x34e4fc: 0xc0f809  jalr        $a2
label_34e500:
    if (ctx->pc == 0x34E500u) {
        ctx->pc = 0x34E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4FCu;
        // 0x34e500: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E504u;
        goto label_34e504;
    }
    ctx->pc = 0x34E4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x34E504u);
        ctx->pc = 0x34E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4FCu;
        // 0x34e500: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E4FCu, 0x34E504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E504u;
label_34e504:
    // 0x34e504: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x34e504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_34e508:
    // 0x34e508: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34e508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34e50c:
    // 0x34e50c: 0xc0d7582  jal         func_35D608
label_34e510:
    if (ctx->pc == 0x34E510u) {
        ctx->pc = 0x34E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E50Cu;
        // 0x34e510: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E514u;
        goto label_34e514;
    }
    ctx->pc = 0x34E50Cu;
    SET_GPR_U32(ctx, 31, 0x34E514u);
    ctx->pc = 0x34E510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E50Cu;
    // 0x34e510: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D608u, 0x34E50Cu, 0x34E514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E514u;
label_34e514:
    // 0x34e514: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x34e514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_34e518:
    // 0x34e518: 0x3c062b6d  lui         $a2, 0x2B6D
    ctx->pc = 0x34e518u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11117 << 16));
label_34e51c:
    // 0x34e51c: 0x34c67367  ori         $a2, $a2, 0x7367
    ctx->pc = 0x34e51cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29543);
label_34e520:
    // 0x34e520: 0x2605002c  addiu       $a1, $s0, 0x2C
    ctx->pc = 0x34e520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_34e524:
    // 0x34e524: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34e524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34e528:
    // 0x34e528: 0xc0d5d16  jal         func_357458
label_34e52c:
    if (ctx->pc == 0x34E52Cu) {
        ctx->pc = 0x34E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E528u;
        // 0x34e52c: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E530u;
        goto label_34e530;
    }
    ctx->pc = 0x34E528u;
    SET_GPR_U32(ctx, 31, 0x34E530u);
    ctx->pc = 0x34E52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E528u;
    // 0x34e52c: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x34E528u, 0x34E530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E530u;
label_34e530:
    // 0x34e530: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x34e530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_34e534:
    // 0x34e534: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34e534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34e538:
    // 0x34e538: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x34e538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34e53c:
    // 0x34e53c: 0x40f809  jalr        $v0
label_34e540:
    if (ctx->pc == 0x34E540u) {
        ctx->pc = 0x34E540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E53Cu;
        // 0x34e540: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E544u;
        goto label_34e544;
    }
    ctx->pc = 0x34E53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E544u);
        ctx->pc = 0x34E540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E53Cu;
        // 0x34e540: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E53Cu, 0x34E544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E544u;
label_34e544:
    // 0x34e544: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e548:
    // 0x34e548: 0x26050024  addiu       $a1, $s0, 0x24
    ctx->pc = 0x34e548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_34e54c:
    // 0x34e54c: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x34e54cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_34e550:
    // 0x34e550: 0x8c6600c4  lw          $a2, 0xC4($v1)
    ctx->pc = 0x34e550u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_34e554:
    // 0x34e554: 0xc0f809  jalr        $a2
label_34e558:
    if (ctx->pc == 0x34E558u) {
        ctx->pc = 0x34E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E554u;
        // 0x34e558: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E55Cu;
        goto label_34e55c;
    }
    ctx->pc = 0x34E554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x34E55Cu);
        ctx->pc = 0x34E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E554u;
        // 0x34e558: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E554u, 0x34E55Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E55Cu;
label_34e55c:
    // 0x34e55c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x34e55cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_34e560:
    // 0x34e560: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x34e560u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_34e564:
    // 0x34e564: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x34e564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_34e568:
    // 0x34e568: 0x40f809  jalr        $v0
label_34e56c:
    if (ctx->pc == 0x34E56Cu) {
        ctx->pc = 0x34E56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E568u;
        // 0x34e56c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E570u;
        goto label_34e570;
    }
    ctx->pc = 0x34E568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E570u);
        ctx->pc = 0x34E56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E568u;
        // 0x34e56c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E568u, 0x34E570u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E570u;
label_34e570:
    // 0x34e570: 0x26030028  addiu       $v1, $s0, 0x28
    ctx->pc = 0x34e570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_34e574:
    // 0x34e574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x34e574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e578:
    // 0x34e578: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x34e578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34e57c:
    // 0x34e57c: 0xc11703a  jal         func_45C0E8
label_34e580:
    if (ctx->pc == 0x34E580u) {
        ctx->pc = 0x34E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E57Cu;
        // 0x34e580: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E584u;
        goto label_34e584;
    }
    ctx->pc = 0x34E57Cu;
    SET_GPR_U32(ctx, 31, 0x34E584u);
    ctx->pc = 0x34E580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E57Cu;
    // 0x34e580: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x34E57Cu, 0x34E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E584u;
label_34e584:
    // 0x34e584: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x34e584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_34e588:
    // 0x34e588: 0xc115d5a  jal         func_457568
label_34e58c:
    if (ctx->pc == 0x34E58Cu) {
        ctx->pc = 0x34E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E588u;
        // 0x34e58c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E590u;
        goto label_34e590;
    }
    ctx->pc = 0x34E588u;
    SET_GPR_U32(ctx, 31, 0x34E590u);
    ctx->pc = 0x34E58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E588u;
    // 0x34e58c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34E588u, 0x34E590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E590u;
label_34e590:
    // 0x34e590: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x34e590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_34e594:
    // 0x34e594: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x34e594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_34e598:
    // 0x34e598: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x34e598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_34e59c:
    // 0x34e59c: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x34e59cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_34e5a0:
    // 0x34e5a0: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x34e5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_34e5a4:
    // 0x34e5a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x34e5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34e5a8:
    // 0x34e5a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34e5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34e5ac:
    // 0x34e5ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x34e5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_34e5b0:
    // 0x34e5b0: 0x3e00008  jr          $ra
label_34e5b4:
    if (ctx->pc == 0x34E5B4u) {
        ctx->pc = 0x34E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E5B0u;
        // 0x34e5b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E5B8u;
        goto label_fallthrough_0x34e5b0;
    }
    ctx->pc = 0x34E5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E5B0u;
        // 0x34e5b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34e5b0:
    ctx->pc = 0x34E5B8u;
}
