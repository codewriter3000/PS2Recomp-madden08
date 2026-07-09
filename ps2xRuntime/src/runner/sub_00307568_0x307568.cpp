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

// Function: sub_00307568
// Address: 0x307568 - 0x307648
void sub_00307568_0x307568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00307568_0x307568");
#endif

    switch (ctx->pc) {
        case 0x307568u: goto label_307568;
        case 0x30756cu: goto label_30756c;
        case 0x307570u: goto label_307570;
        case 0x307574u: goto label_307574;
        case 0x307578u: goto label_307578;
        case 0x30757cu: goto label_30757c;
        case 0x307580u: goto label_307580;
        case 0x307584u: goto label_307584;
        case 0x307588u: goto label_307588;
        case 0x30758cu: goto label_30758c;
        case 0x307590u: goto label_307590;
        case 0x307594u: goto label_307594;
        case 0x307598u: goto label_307598;
        case 0x30759cu: goto label_30759c;
        case 0x3075a0u: goto label_3075a0;
        case 0x3075a4u: goto label_3075a4;
        case 0x3075a8u: goto label_3075a8;
        case 0x3075acu: goto label_3075ac;
        case 0x3075b0u: goto label_3075b0;
        case 0x3075b4u: goto label_3075b4;
        case 0x3075b8u: goto label_3075b8;
        case 0x3075bcu: goto label_3075bc;
        case 0x3075c0u: goto label_3075c0;
        case 0x3075c4u: goto label_3075c4;
        case 0x3075c8u: goto label_3075c8;
        case 0x3075ccu: goto label_3075cc;
        case 0x3075d0u: goto label_3075d0;
        case 0x3075d4u: goto label_3075d4;
        case 0x3075d8u: goto label_3075d8;
        case 0x3075dcu: goto label_3075dc;
        case 0x3075e0u: goto label_3075e0;
        case 0x3075e4u: goto label_3075e4;
        case 0x3075e8u: goto label_3075e8;
        case 0x3075ecu: goto label_3075ec;
        case 0x3075f0u: goto label_3075f0;
        case 0x3075f4u: goto label_3075f4;
        case 0x3075f8u: goto label_3075f8;
        case 0x3075fcu: goto label_3075fc;
        case 0x307600u: goto label_307600;
        case 0x307604u: goto label_307604;
        case 0x307608u: goto label_307608;
        case 0x30760cu: goto label_30760c;
        case 0x307610u: goto label_307610;
        case 0x307614u: goto label_307614;
        case 0x307618u: goto label_307618;
        case 0x30761cu: goto label_30761c;
        case 0x307620u: goto label_307620;
        case 0x307624u: goto label_307624;
        case 0x307628u: goto label_307628;
        case 0x30762cu: goto label_30762c;
        case 0x307630u: goto label_307630;
        case 0x307634u: goto label_307634;
        case 0x307638u: goto label_307638;
        case 0x30763cu: goto label_30763c;
        case 0x307640u: goto label_307640;
        case 0x307644u: goto label_307644;
        default: break;
    }

    ctx->pc = 0x307568u;

label_307568:
    // 0x307568: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x307568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_30756c:
    // 0x30756c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x30756cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_307570:
    // 0x307570: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x307570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_307574:
    // 0x307574: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x307574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_307578:
    // 0x307578: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x307578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_30757c:
    // 0x30757c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x30757cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_307580:
    // 0x307580: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x307580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_307584:
    // 0x307584: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x307584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_307588:
    // 0x307588: 0x14450009  bne         $v0, $a1, . + 4 + (0x9 << 2)
label_30758c:
    if (ctx->pc == 0x30758Cu) {
        ctx->pc = 0x307590u;
        goto label_307590;
    }
    ctx->pc = 0x307588u;
    {
        const bool branch_taken_0x307588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x307588) {
            ctx->pc = 0x3075B0u;
            goto label_3075b0;
        }
    }
    ctx->pc = 0x307590u;
label_307590:
    // 0x307590: 0x10c00027  beqz        $a2, . + 4 + (0x27 << 2)
label_307594:
    if (ctx->pc == 0x307594u) {
        ctx->pc = 0x307594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307590u;
        // 0x307594: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307598u;
        goto label_307598;
    }
    ctx->pc = 0x307590u;
    {
        const bool branch_taken_0x307590 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x307594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307590u;
        // 0x307594: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307590) {
            ctx->pc = 0x307630u;
            goto label_307630;
        }
    }
    ctx->pc = 0x307598u;
label_307598:
    // 0x307598: 0x8cd00004  lw          $s0, 0x4($a2)
    ctx->pc = 0x307598u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30759c:
    // 0x30759c: 0x8c43305c  lw          $v1, 0x305C($v0)
    ctx->pc = 0x30759cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12380)));
label_3075a0:
    // 0x3075a0: 0x60f809  jalr        $v1
label_3075a4:
    if (ctx->pc == 0x3075A4u) {
        ctx->pc = 0x3075A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3075A0u;
        // 0x3075a4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3075A8u;
        goto label_3075a8;
    }
    ctx->pc = 0x3075A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3075A8u);
        ctx->pc = 0x3075A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3075A0u;
        // 0x3075a4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3075A0u, 0x3075A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3075A8u;
label_3075a8:
    // 0x3075a8: 0x10000021  b           . + 4 + (0x21 << 2)
label_3075ac:
    if (ctx->pc == 0x3075ACu) {
        ctx->pc = 0x3075ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3075A8u;
        // 0x3075ac: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3075B0u;
        goto label_3075b0;
    }
    ctx->pc = 0x3075A8u;
    {
        const bool branch_taken_0x3075a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3075ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3075A8u;
        // 0x3075ac: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3075a8) {
            ctx->pc = 0x307630u;
            goto label_307630;
        }
    }
    ctx->pc = 0x3075B0u;
label_3075b0:
    // 0x3075b0: 0x10c0001f  beqz        $a2, . + 4 + (0x1F << 2)
label_3075b4:
    if (ctx->pc == 0x3075B4u) {
        ctx->pc = 0x3075B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3075B0u;
        // 0x3075b4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3075B8u;
        goto label_3075b8;
    }
    ctx->pc = 0x3075B0u;
    {
        const bool branch_taken_0x3075b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3075B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3075B0u;
        // 0x3075b4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3075b0) {
            ctx->pc = 0x307630u;
            goto label_307630;
        }
    }
    ctx->pc = 0x3075B8u;
label_3075b8:
    // 0x3075b8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x3075b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_3075bc:
    // 0x3075bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3075bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3075c0:
    // 0x3075c0: 0x24473058  addiu       $a3, $v0, 0x3058
    ctx->pc = 0x3075c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_3075c4:
    // 0x3075c4: 0x0  nop
    ctx->pc = 0x3075c4u;
    // NOP
label_3075c8:
    // 0x3075c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3075c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3075cc:
    // 0x3075cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3075ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3075d0:
    // 0x3075d0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3075d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3075d4:
    // 0x3075d4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3075d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3075d8:
    // 0x3075d8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x3075d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_3075dc:
    // 0x3075dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3075e0:
    if (ctx->pc == 0x3075E0u) {
        ctx->pc = 0x3075E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3075DCu;
        // 0x3075e0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3075E4u;
        goto label_3075e4;
    }
    ctx->pc = 0x3075DCu;
    {
        const bool branch_taken_0x3075dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3075E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3075DCu;
        // 0x3075e0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3075dc) {
            ctx->pc = 0x3075F4u;
            goto label_3075f4;
        }
    }
    ctx->pc = 0x3075E4u;
label_3075e4:
    // 0x3075e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3075e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3075e8:
    // 0x3075e8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x3075e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3075ec:
    // 0x3075ec: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x3075ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
label_3075f0:
    // 0x3075f0: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x3075f0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_3075f4:
    // 0x3075f4: 0x5080000b  beql        $a0, $zero, . + 4 + (0xB << 2)
label_3075f8:
    if (ctx->pc == 0x3075F8u) {
        ctx->pc = 0x3075F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3075F4u;
        // 0x3075f8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3075FCu;
        goto label_3075fc;
    }
    ctx->pc = 0x3075F4u;
    {
        const bool branch_taken_0x3075f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3075f4) {
            ctx->pc = 0x3075F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3075F4u;
            // 0x3075f8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307624u;
            goto label_307624;
        }
    }
    ctx->pc = 0x3075FCu;
label_3075fc:
    // 0x3075fc: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x3075fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_307600:
    // 0x307600: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_307604:
    if (ctx->pc == 0x307604u) {
        ctx->pc = 0x307604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307600u;
        // 0x307604: 0x8ce20004  lw          $v0, 0x4($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307608u;
        goto label_307608;
    }
    ctx->pc = 0x307600u;
    {
        const bool branch_taken_0x307600 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x307600) {
            ctx->pc = 0x307604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307600u;
            // 0x307604: 0x8ce20004  lw          $v0, 0x4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307614u;
            goto label_307614;
        }
    }
    ctx->pc = 0x307608u;
label_307608:
    // 0x307608: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x307608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_30760c:
    // 0x30760c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x30760cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_307610:
    // 0x307610: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x307610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_307614:
    // 0x307614: 0x40f809  jalr        $v0
label_307618:
    if (ctx->pc == 0x307618u) {
        ctx->pc = 0x30761Cu;
        goto label_30761c;
    }
    ctx->pc = 0x307614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30761Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307614u, 0x30761Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30761Cu;
label_30761c:
    // 0x30761c: 0x10000005  b           . + 4 + (0x5 << 2)
label_307620:
    if (ctx->pc == 0x307620u) {
        ctx->pc = 0x307620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30761Cu;
        // 0x307620: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307624u;
        goto label_307624;
    }
    ctx->pc = 0x30761Cu;
    {
        const bool branch_taken_0x30761c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30761Cu;
        // 0x307620: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30761c) {
            ctx->pc = 0x307634u;
            goto label_307634;
        }
    }
    ctx->pc = 0x307624u;
label_307624:
    // 0x307624: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x307624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_307628:
    // 0x307628: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
label_30762c:
    if (ctx->pc == 0x30762Cu) {
        ctx->pc = 0x30762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307628u;
        // 0x30762c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307630u;
        goto label_307630;
    }
    ctx->pc = 0x307628u;
    {
        const bool branch_taken_0x307628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307628u;
        // 0x30762c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307628) {
            ctx->pc = 0x3075C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3075c8;
        }
    }
    ctx->pc = 0x307630u;
label_307630:
    // 0x307630: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x307630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_307634:
    // 0x307634: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x307634u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_307638:
    // 0x307638: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x307638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_30763c:
    // 0x30763c: 0x3e00008  jr          $ra
label_307640:
    if (ctx->pc == 0x307640u) {
        ctx->pc = 0x307640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30763Cu;
        // 0x307640: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x307644u;
        goto label_307644;
    }
    ctx->pc = 0x30763Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30763Cu;
        // 0x307640: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30763Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x307644u;
label_307644:
    // 0x307644: 0x0  nop
    ctx->pc = 0x307644u;
    // NOP
}
