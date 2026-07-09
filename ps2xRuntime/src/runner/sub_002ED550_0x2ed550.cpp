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

// Function: sub_002ED550
// Address: 0x2ed550 - 0x2ed690
void sub_002ED550_0x2ed550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ED550_0x2ed550");
#endif

    switch (ctx->pc) {
        case 0x2ed550u: goto label_2ed550;
        case 0x2ed554u: goto label_2ed554;
        case 0x2ed558u: goto label_2ed558;
        case 0x2ed55cu: goto label_2ed55c;
        case 0x2ed560u: goto label_2ed560;
        case 0x2ed564u: goto label_2ed564;
        case 0x2ed568u: goto label_2ed568;
        case 0x2ed56cu: goto label_2ed56c;
        case 0x2ed570u: goto label_2ed570;
        case 0x2ed574u: goto label_2ed574;
        case 0x2ed578u: goto label_2ed578;
        case 0x2ed57cu: goto label_2ed57c;
        case 0x2ed580u: goto label_2ed580;
        case 0x2ed584u: goto label_2ed584;
        case 0x2ed588u: goto label_2ed588;
        case 0x2ed58cu: goto label_2ed58c;
        case 0x2ed590u: goto label_2ed590;
        case 0x2ed594u: goto label_2ed594;
        case 0x2ed598u: goto label_2ed598;
        case 0x2ed59cu: goto label_2ed59c;
        case 0x2ed5a0u: goto label_2ed5a0;
        case 0x2ed5a4u: goto label_2ed5a4;
        case 0x2ed5a8u: goto label_2ed5a8;
        case 0x2ed5acu: goto label_2ed5ac;
        case 0x2ed5b0u: goto label_2ed5b0;
        case 0x2ed5b4u: goto label_2ed5b4;
        case 0x2ed5b8u: goto label_2ed5b8;
        case 0x2ed5bcu: goto label_2ed5bc;
        case 0x2ed5c0u: goto label_2ed5c0;
        case 0x2ed5c4u: goto label_2ed5c4;
        case 0x2ed5c8u: goto label_2ed5c8;
        case 0x2ed5ccu: goto label_2ed5cc;
        case 0x2ed5d0u: goto label_2ed5d0;
        case 0x2ed5d4u: goto label_2ed5d4;
        case 0x2ed5d8u: goto label_2ed5d8;
        case 0x2ed5dcu: goto label_2ed5dc;
        case 0x2ed5e0u: goto label_2ed5e0;
        case 0x2ed5e4u: goto label_2ed5e4;
        case 0x2ed5e8u: goto label_2ed5e8;
        case 0x2ed5ecu: goto label_2ed5ec;
        case 0x2ed5f0u: goto label_2ed5f0;
        case 0x2ed5f4u: goto label_2ed5f4;
        case 0x2ed5f8u: goto label_2ed5f8;
        case 0x2ed5fcu: goto label_2ed5fc;
        case 0x2ed600u: goto label_2ed600;
        case 0x2ed604u: goto label_2ed604;
        case 0x2ed608u: goto label_2ed608;
        case 0x2ed60cu: goto label_2ed60c;
        case 0x2ed610u: goto label_2ed610;
        case 0x2ed614u: goto label_2ed614;
        case 0x2ed618u: goto label_2ed618;
        case 0x2ed61cu: goto label_2ed61c;
        case 0x2ed620u: goto label_2ed620;
        case 0x2ed624u: goto label_2ed624;
        case 0x2ed628u: goto label_2ed628;
        case 0x2ed62cu: goto label_2ed62c;
        case 0x2ed630u: goto label_2ed630;
        case 0x2ed634u: goto label_2ed634;
        case 0x2ed638u: goto label_2ed638;
        case 0x2ed63cu: goto label_2ed63c;
        case 0x2ed640u: goto label_2ed640;
        case 0x2ed644u: goto label_2ed644;
        case 0x2ed648u: goto label_2ed648;
        case 0x2ed64cu: goto label_2ed64c;
        case 0x2ed650u: goto label_2ed650;
        case 0x2ed654u: goto label_2ed654;
        case 0x2ed658u: goto label_2ed658;
        case 0x2ed65cu: goto label_2ed65c;
        case 0x2ed660u: goto label_2ed660;
        case 0x2ed664u: goto label_2ed664;
        case 0x2ed668u: goto label_2ed668;
        case 0x2ed66cu: goto label_2ed66c;
        case 0x2ed670u: goto label_2ed670;
        case 0x2ed674u: goto label_2ed674;
        case 0x2ed678u: goto label_2ed678;
        case 0x2ed67cu: goto label_2ed67c;
        case 0x2ed680u: goto label_2ed680;
        case 0x2ed684u: goto label_2ed684;
        case 0x2ed688u: goto label_2ed688;
        case 0x2ed68cu: goto label_2ed68c;
        default: break;
    }

    ctx->pc = 0x2ed550u;

label_2ed550:
    // 0x2ed550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ed550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2ed554:
    // 0x2ed554: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2ed554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2ed558:
    // 0x2ed558: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2ed558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2ed55c:
    // 0x2ed55c: 0x14a20038  bne         $a1, $v0, . + 4 + (0x38 << 2)
label_2ed560:
    if (ctx->pc == 0x2ED560u) {
        ctx->pc = 0x2ED560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED55Cu;
        // 0x2ed560: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED564u;
        goto label_2ed564;
    }
    ctx->pc = 0x2ED55Cu;
    {
        const bool branch_taken_0x2ed55c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2ED560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED55Cu;
        // 0x2ed560: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed55c) {
            ctx->pc = 0x2ED640u;
            goto label_2ed640;
        }
    }
    ctx->pc = 0x2ED564u;
label_2ed564:
    // 0x2ed564: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
label_2ed568:
    if (ctx->pc == 0x2ED568u) {
        ctx->pc = 0x2ED568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED564u;
        // 0x2ed568: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED56Cu;
        goto label_2ed56c;
    }
    ctx->pc = 0x2ED564u;
    {
        const bool branch_taken_0x2ed564 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED564u;
        // 0x2ed568: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed564) {
            ctx->pc = 0x2ED5B0u;
            goto label_2ed5b0;
        }
    }
    ctx->pc = 0x2ED56Cu;
label_2ed56c:
    // 0x2ed56c: 0x24623148  addiu       $v0, $v1, 0x3148
    ctx->pc = 0x2ed56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 12616));
label_2ed570:
    // 0x2ed570: 0xac603148  sw          $zero, 0x3148($v1)
    ctx->pc = 0x2ed570u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12616), GPR_U32(ctx, 0));
label_2ed574:
    // 0x2ed574: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x2ed574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_2ed578:
    // 0x2ed578: 0x24430018  addiu       $v1, $v0, 0x18
    ctx->pc = 0x2ed578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_2ed57c:
    // 0x2ed57c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x2ed57cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_2ed580:
    // 0x2ed580: 0x24450024  addiu       $a1, $v0, 0x24
    ctx->pc = 0x2ed580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_2ed584:
    // 0x2ed584: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x2ed584u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_2ed588:
    // 0x2ed588: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x2ed588u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_2ed58c:
    // 0x2ed58c: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x2ed58cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
label_2ed590:
    // 0x2ed590: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2ed590u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_2ed594:
    // 0x2ed594: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2ed594u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_2ed598:
    // 0x2ed598: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x2ed598u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_2ed59c:
    // 0x2ed59c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2ed59cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_2ed5a0:
    // 0x2ed5a0: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x2ed5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_2ed5a4:
    // 0x2ed5a4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x2ed5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_2ed5a8:
    // 0x2ed5a8: 0x10000025  b           . + 4 + (0x25 << 2)
label_2ed5ac:
    if (ctx->pc == 0x2ED5ACu) {
        ctx->pc = 0x2ED5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED5A8u;
        // 0x2ed5ac: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED5B0u;
        goto label_2ed5b0;
    }
    ctx->pc = 0x2ED5A8u;
    {
        const bool branch_taken_0x2ed5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED5A8u;
        // 0x2ed5ac: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed5a8) {
            ctx->pc = 0x2ED640u;
            goto label_2ed640;
        }
    }
    ctx->pc = 0x2ED5B0u;
label_2ed5b0:
    // 0x2ed5b0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ed5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ed5b4:
    // 0x2ed5b4: 0x24503148  addiu       $s0, $v0, 0x3148
    ctx->pc = 0x2ed5b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2ed5b8:
    // 0x2ed5b8: 0x26020024  addiu       $v0, $s0, 0x24
    ctx->pc = 0x2ed5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_2ed5bc:
    // 0x2ed5bc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2ed5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ed5c0:
    // 0x2ed5c0: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_2ed5c4:
    if (ctx->pc == 0x2ED5C4u) {
        ctx->pc = 0x2ED5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED5C0u;
        // 0x2ed5c4: 0x26020018  addiu       $v0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED5C8u;
        goto label_2ed5c8;
    }
    ctx->pc = 0x2ED5C0u;
    {
        const bool branch_taken_0x2ed5c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed5c0) {
            ctx->pc = 0x2ED5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED5C0u;
            // 0x2ed5c4: 0x26020018  addiu       $v0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED5E0u;
            goto label_2ed5e0;
        }
    }
    ctx->pc = 0x2ED5C8u;
label_2ed5c8:
    // 0x2ed5c8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2ed5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2ed5cc:
    // 0x2ed5cc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ed5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ed5d0:
    // 0x2ed5d0: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2ed5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2ed5d4:
    // 0x2ed5d4: 0x60f809  jalr        $v1
label_2ed5d8:
    if (ctx->pc == 0x2ED5D8u) {
        ctx->pc = 0x2ED5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED5D4u;
        // 0x2ed5d8: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED5DCu;
        goto label_2ed5dc;
    }
    ctx->pc = 0x2ED5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED5DCu);
        ctx->pc = 0x2ED5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED5D4u;
        // 0x2ed5d8: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED5D4u, 0x2ED5DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED5DCu;
label_2ed5dc:
    // 0x2ed5dc: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x2ed5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_2ed5e0:
    // 0x2ed5e0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2ed5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ed5e4:
    // 0x2ed5e4: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_2ed5e8:
    if (ctx->pc == 0x2ED5E8u) {
        ctx->pc = 0x2ED5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED5E4u;
        // 0x2ed5e8: 0x2602000c  addiu       $v0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED5ECu;
        goto label_2ed5ec;
    }
    ctx->pc = 0x2ED5E4u;
    {
        const bool branch_taken_0x2ed5e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed5e4) {
            ctx->pc = 0x2ED5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED5E4u;
            // 0x2ed5e8: 0x2602000c  addiu       $v0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED604u;
            goto label_2ed604;
        }
    }
    ctx->pc = 0x2ED5ECu;
label_2ed5ec:
    // 0x2ed5ec: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2ed5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2ed5f0:
    // 0x2ed5f0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ed5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ed5f4:
    // 0x2ed5f4: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2ed5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2ed5f8:
    // 0x2ed5f8: 0x60f809  jalr        $v1
label_2ed5fc:
    if (ctx->pc == 0x2ED5FCu) {
        ctx->pc = 0x2ED5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED5F8u;
        // 0x2ed5fc: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED600u;
        goto label_2ed600;
    }
    ctx->pc = 0x2ED5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED600u);
        ctx->pc = 0x2ED5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED5F8u;
        // 0x2ed5fc: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED5F8u, 0x2ED600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED600u;
label_2ed600:
    // 0x2ed600: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x2ed600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2ed604:
    // 0x2ed604: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2ed604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ed608:
    // 0x2ed608: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_2ed60c:
    if (ctx->pc == 0x2ED60Cu) {
        ctx->pc = 0x2ED60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED608u;
        // 0x2ed60c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED610u;
        goto label_2ed610;
    }
    ctx->pc = 0x2ED608u;
    {
        const bool branch_taken_0x2ed608 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed608) {
            ctx->pc = 0x2ED60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED608u;
            // 0x2ed60c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED628u;
            goto label_2ed628;
        }
    }
    ctx->pc = 0x2ED610u;
label_2ed610:
    // 0x2ed610: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2ed610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2ed614:
    // 0x2ed614: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ed614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ed618:
    // 0x2ed618: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2ed618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2ed61c:
    // 0x2ed61c: 0x60f809  jalr        $v1
label_2ed620:
    if (ctx->pc == 0x2ED620u) {
        ctx->pc = 0x2ED620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED61Cu;
        // 0x2ed620: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED624u;
        goto label_2ed624;
    }
    ctx->pc = 0x2ED61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED624u);
        ctx->pc = 0x2ED620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED61Cu;
        // 0x2ed620: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED61Cu, 0x2ED624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED624u;
label_2ed624:
    // 0x2ed624: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2ed624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ed628:
    // 0x2ed628: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2ed62c:
    if (ctx->pc == 0x2ED62Cu) {
        ctx->pc = 0x2ED62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED628u;
        // 0x2ed62c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED630u;
        goto label_2ed630;
    }
    ctx->pc = 0x2ED628u;
    {
        const bool branch_taken_0x2ed628 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED628u;
        // 0x2ed62c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed628) {
            ctx->pc = 0x2ED640u;
            goto label_2ed640;
        }
    }
    ctx->pc = 0x2ED630u;
label_2ed630:
    // 0x2ed630: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2ed630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ed634:
    // 0x2ed634: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2ed634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2ed638:
    // 0x2ed638: 0x60f809  jalr        $v1
label_2ed63c:
    if (ctx->pc == 0x2ED63Cu) {
        ctx->pc = 0x2ED63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED638u;
        // 0x2ed63c: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED640u;
        goto label_2ed640;
    }
    ctx->pc = 0x2ED638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED640u);
        ctx->pc = 0x2ED63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED638u;
        // 0x2ed63c: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED638u, 0x2ED640u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED640u;
label_2ed640:
    // 0x2ed640: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2ed640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ed644:
    // 0x2ed644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ed644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ed648:
    // 0x2ed648: 0x3e00008  jr          $ra
label_2ed64c:
    if (ctx->pc == 0x2ED64Cu) {
        ctx->pc = 0x2ED64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED648u;
        // 0x2ed64c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED650u;
        goto label_2ed650;
    }
    ctx->pc = 0x2ED648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED648u;
        // 0x2ed64c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED650u;
label_2ed650:
    // 0x2ed650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ed650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2ed654:
    // 0x2ed654: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ed654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ed658:
    // 0x2ed658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ed658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ed65c:
    // 0x2ed65c: 0xc0bb554  jal         func_2ED550
label_2ed660:
    if (ctx->pc == 0x2ED660u) {
        ctx->pc = 0x2ED660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED65Cu;
        // 0x2ed660: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED664u;
        goto label_2ed664;
    }
    ctx->pc = 0x2ED65Cu;
    SET_GPR_U32(ctx, 31, 0x2ED664u);
    ctx->pc = 0x2ED660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED65Cu;
    // 0x2ed660: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ED550u;
    goto label_2ed550;
    ctx->pc = 0x2ED664u;
label_2ed664:
    // 0x2ed664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ed664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ed668:
    // 0x2ed668: 0x3e00008  jr          $ra
label_2ed66c:
    if (ctx->pc == 0x2ED66Cu) {
        ctx->pc = 0x2ED66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED668u;
        // 0x2ed66c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED670u;
        goto label_2ed670;
    }
    ctx->pc = 0x2ED668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED668u;
        // 0x2ed66c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED670u;
label_2ed670:
    // 0x2ed670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ed670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2ed674:
    // 0x2ed674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ed674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ed678:
    // 0x2ed678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ed678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ed67c:
    // 0x2ed67c: 0xc0bb554  jal         func_2ED550
label_2ed680:
    if (ctx->pc == 0x2ED680u) {
        ctx->pc = 0x2ED680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED67Cu;
        // 0x2ed680: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED684u;
        goto label_2ed684;
    }
    ctx->pc = 0x2ED67Cu;
    SET_GPR_U32(ctx, 31, 0x2ED684u);
    ctx->pc = 0x2ED680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED67Cu;
    // 0x2ed680: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ED550u;
    goto label_2ed550;
    ctx->pc = 0x2ED684u;
label_2ed684:
    // 0x2ed684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ed684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ed688:
    // 0x2ed688: 0x3e00008  jr          $ra
label_2ed68c:
    if (ctx->pc == 0x2ED68Cu) {
        ctx->pc = 0x2ED68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED688u;
        // 0x2ed68c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED690u;
        goto label_fallthrough_0x2ed688;
    }
    ctx->pc = 0x2ED688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED688u;
        // 0x2ed68c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ed688:
    ctx->pc = 0x2ED690u;
}
