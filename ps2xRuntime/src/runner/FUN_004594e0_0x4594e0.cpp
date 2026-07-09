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

// Function: FUN_004594e0
// Address: 0x4594e0 - 0x4595b8
void FUN_004594e0_0x4594e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004594e0_0x4594e0");
#endif

    switch (ctx->pc) {
        case 0x4594e0u: goto label_4594e0;
        case 0x4594e4u: goto label_4594e4;
        case 0x4594e8u: goto label_4594e8;
        case 0x4594ecu: goto label_4594ec;
        case 0x4594f0u: goto label_4594f0;
        case 0x4594f4u: goto label_4594f4;
        case 0x4594f8u: goto label_4594f8;
        case 0x4594fcu: goto label_4594fc;
        case 0x459500u: goto label_459500;
        case 0x459504u: goto label_459504;
        case 0x459508u: goto label_459508;
        case 0x45950cu: goto label_45950c;
        case 0x459510u: goto label_459510;
        case 0x459514u: goto label_459514;
        case 0x459518u: goto label_459518;
        case 0x45951cu: goto label_45951c;
        case 0x459520u: goto label_459520;
        case 0x459524u: goto label_459524;
        case 0x459528u: goto label_459528;
        case 0x45952cu: goto label_45952c;
        case 0x459530u: goto label_459530;
        case 0x459534u: goto label_459534;
        case 0x459538u: goto label_459538;
        case 0x45953cu: goto label_45953c;
        case 0x459540u: goto label_459540;
        case 0x459544u: goto label_459544;
        case 0x459548u: goto label_459548;
        case 0x45954cu: goto label_45954c;
        case 0x459550u: goto label_459550;
        case 0x459554u: goto label_459554;
        case 0x459558u: goto label_459558;
        case 0x45955cu: goto label_45955c;
        case 0x459560u: goto label_459560;
        case 0x459564u: goto label_459564;
        case 0x459568u: goto label_459568;
        case 0x45956cu: goto label_45956c;
        case 0x459570u: goto label_459570;
        case 0x459574u: goto label_459574;
        case 0x459578u: goto label_459578;
        case 0x45957cu: goto label_45957c;
        case 0x459580u: goto label_459580;
        case 0x459584u: goto label_459584;
        case 0x459588u: goto label_459588;
        case 0x45958cu: goto label_45958c;
        case 0x459590u: goto label_459590;
        case 0x459594u: goto label_459594;
        case 0x459598u: goto label_459598;
        case 0x45959cu: goto label_45959c;
        case 0x4595a0u: goto label_4595a0;
        case 0x4595a4u: goto label_4595a4;
        case 0x4595a8u: goto label_4595a8;
        case 0x4595acu: goto label_4595ac;
        case 0x4595b0u: goto label_4595b0;
        case 0x4595b4u: goto label_4595b4;
        default: break;
    }

    ctx->pc = 0x4594e0u;

label_4594e0:
    // 0x4594e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4594e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_4594e4:
    // 0x4594e4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4594e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_4594e8:
    // 0x4594e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4594e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_4594ec:
    // 0x4594ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4594ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4594f0:
    // 0x4594f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4594f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_4594f4:
    // 0x4594f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4594f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4594f8:
    // 0x4594f8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4594f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_4594fc:
    // 0x4594fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4594fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_459500:
    // 0x459500: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x459500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_459504:
    // 0x459504: 0x6a0c0  sll         $s4, $a2, 3
    ctx->pc = 0x459504u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_459508:
    // 0x459508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45950c:
    // 0x45950c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x45950cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_459510:
    // 0x459510: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x459510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_459514:
    // 0x459514: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x459514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_459518:
    // 0x459518: 0xc1eb53a  jal         func_7AD4E8
label_45951c:
    if (ctx->pc == 0x45951Cu) {
        ctx->pc = 0x45951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459518u;
        // 0x45951c: 0x8e30000c  lw          $s0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459520u;
        goto label_459520;
    }
    ctx->pc = 0x459518u;
    SET_GPR_U32(ctx, 31, 0x459520u);
    ctx->pc = 0x45951Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459518u;
    // 0x45951c: 0x8e30000c  lw          $s0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x459518u, 0x459520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459520u;
label_459520:
    // 0x459520: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
label_459524:
    if (ctx->pc == 0x459524u) {
        ctx->pc = 0x459524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459520u;
        // 0x459524: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459528u;
        goto label_459528;
    }
    ctx->pc = 0x459520u;
    {
        const bool branch_taken_0x459520 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x459524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459520u;
        // 0x459524: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459520) {
            ctx->pc = 0x459594u;
            goto label_459594;
        }
    }
    ctx->pc = 0x459528u;
label_459528:
    // 0x459528: 0x1280001a  beqz        $s4, . + 4 + (0x1A << 2)
label_45952c:
    if (ctx->pc == 0x45952Cu) {
        ctx->pc = 0x45952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459528u;
        // 0x45952c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459530u;
        goto label_459530;
    }
    ctx->pc = 0x459528u;
    {
        const bool branch_taken_0x459528 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x45952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459528u;
        // 0x45952c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459528) {
            ctx->pc = 0x459594u;
            goto label_459594;
        }
    }
    ctx->pc = 0x459530u;
label_459530:
    // 0x459530: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x459530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_459534:
    // 0x459534: 0x0  nop
    ctx->pc = 0x459534u;
    // NOP
label_459538:
    // 0x459538: 0x54550011  bnel        $v0, $s5, . + 4 + (0x11 << 2)
label_45953c:
    if (ctx->pc == 0x45953Cu) {
        ctx->pc = 0x45953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459538u;
        // 0x45953c: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459540u;
        goto label_459540;
    }
    ctx->pc = 0x459538u;
    {
        const bool branch_taken_0x459538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x459538) {
            ctx->pc = 0x45953Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x459538u;
            // 0x45953c: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x459580u;
            goto label_459580;
        }
    }
    ctx->pc = 0x459540u;
label_459540:
    // 0x459540: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x459540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_459544:
    // 0x459544: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x459544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_459548:
    // 0x459548: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x459548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_45954c:
    // 0x45954c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45954cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_459550:
    // 0x459550: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x459550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_459554:
    // 0x459554: 0x40f809  jalr        $v0
label_459558:
    if (ctx->pc == 0x459558u) {
        ctx->pc = 0x459558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459554u;
        // 0x459558: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45955Cu;
        goto label_45955c;
    }
    ctx->pc = 0x459554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45955Cu);
        ctx->pc = 0x459558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459554u;
        // 0x459558: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459554u, 0x45955Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45955Cu;
label_45955c:
    // 0x45955c: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x45955cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_459560:
    // 0x459560: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x459560u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459564:
    // 0x459564: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x459564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_459568:
    // 0x459568: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x459568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45956c:
    // 0x45956c: 0xc116518  jal         func_459460
label_459570:
    if (ctx->pc == 0x459570u) {
        ctx->pc = 0x459570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45956Cu;
        // 0x459570: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459574u;
        goto label_459574;
    }
    ctx->pc = 0x45956Cu;
    SET_GPR_U32(ctx, 31, 0x459574u);
    ctx->pc = 0x459570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45956Cu;
    // 0x459570: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459460u, 0x45956Cu, 0x459574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459574u;
label_459574:
    // 0x459574: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x459574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_459578:
    // 0x459578: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x459578u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_45957c:
    // 0x45957c: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x45957cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_459580:
    // 0x459580: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_459584:
    if (ctx->pc == 0x459584u) {
        ctx->pc = 0x459584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459580u;
        // 0x459584: 0x254102b  sltu        $v0, $s2, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x459588u;
        goto label_459588;
    }
    ctx->pc = 0x459580u;
    {
        const bool branch_taken_0x459580 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x459584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459580u;
        // 0x459584: 0x254102b  sltu        $v0, $s2, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x459580) {
            ctx->pc = 0x459590u;
            goto label_459590;
        }
    }
    ctx->pc = 0x459588u;
label_459588:
    // 0x459588: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
label_45958c:
    if (ctx->pc == 0x45958Cu) {
        ctx->pc = 0x45958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459588u;
        // 0x45958c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459590u;
        goto label_459590;
    }
    ctx->pc = 0x459588u;
    {
        const bool branch_taken_0x459588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x459588) {
            ctx->pc = 0x45958Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x459588u;
            // 0x45958c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x459538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_459538;
        }
    }
    ctx->pc = 0x459590u;
label_459590:
    // 0x459590: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x459590u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_459594:
    // 0x459594: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x459594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_459598:
    // 0x459598: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x459598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45959c:
    // 0x45959c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x45959cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4595a0:
    // 0x4595a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4595a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4595a4:
    // 0x4595a4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4595a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4595a8:
    // 0x4595a8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4595a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4595ac:
    // 0x4595ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4595acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4595b0:
    // 0x4595b0: 0x3e00008  jr          $ra
label_4595b4:
    if (ctx->pc == 0x4595B4u) {
        ctx->pc = 0x4595B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4595B0u;
        // 0x4595b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4595B8u;
        goto label_fallthrough_0x4595b0;
    }
    ctx->pc = 0x4595B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4595B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4595B0u;
        // 0x4595b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4595B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4595b0:
    ctx->pc = 0x4595B8u;
}
