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

// Function: sub_00741528
// Address: 0x741528 - 0x741648
void sub_00741528_0x741528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00741528_0x741528");
#endif

    switch (ctx->pc) {
        case 0x7415a4u: goto label_7415a4;
        case 0x7415bcu: goto label_7415bc;
        case 0x7415d8u: goto label_7415d8;
        case 0x7415f4u: goto label_7415f4;
        case 0x741610u: goto label_741610;
        case 0x741620u: goto label_741620;
        default: break;
    }

    ctx->pc = 0x741528u;

    // 0x741528: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x741528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x74152c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x74152cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x741530: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x741530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x741534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x741534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74153c: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x74153cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x741540: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x741540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x741544: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x741544u;
    {
        const bool branch_taken_0x741544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x741548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741544u;
        // 0x741548: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741544) {
            ctx->pc = 0x741554u;
            goto label_741554;
        }
    }
    ctx->pc = 0x74154Cu;
    // 0x74154c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x74154Cu;
    {
        const bool branch_taken_0x74154c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74154Cu;
        // 0x741550: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74154c) {
            ctx->pc = 0x741628u;
            goto label_741628;
        }
    }
    ctx->pc = 0x741554u;
label_741554:
    // 0x741554: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x741554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x741558: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x741558u;
    {
        const bool branch_taken_0x741558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741558u;
        // 0x74155c: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x741558) {
            ctx->pc = 0x741568u;
            goto label_741568;
        }
    }
    ctx->pc = 0x741560u;
    // 0x741560: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x741560u;
    {
        const bool branch_taken_0x741560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741560u;
        // 0x741564: 0x28e80  sll         $s1, $v0, 26 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741560) {
            ctx->pc = 0x741624u;
            goto label_741624;
        }
    }
    ctx->pc = 0x741568u;
label_741568:
    // 0x741568: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x741568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x74156c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x74156cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x741570: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x741570u;
    {
        const bool branch_taken_0x741570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x741574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741570u;
        // 0x741574: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741570) {
            ctx->pc = 0x741624u;
            goto label_741624;
        }
    }
    ctx->pc = 0x741578u;
    // 0x741578: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x741578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x74157c: 0x2442ac70  addiu       $v0, $v0, -0x5390
    ctx->pc = 0x74157cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945904));
    // 0x741580: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x741580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x741584: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x741584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x741588: 0x800008  jr          $a0
    ctx->pc = 0x741588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x741590u: goto label_741590;
            case 0x7415C4u: goto label_7415c4;
            case 0x7415FCu: goto label_7415fc;
            case 0x741618u: goto label_741618;
            case 0x741624u: goto label_741624;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741588u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x741590u;
label_741590:
    // 0x741590: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x741590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x741594: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x741594u;
    {
        const bool branch_taken_0x741594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x741594) {
            ctx->pc = 0x741598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x741594u;
            // 0x741598: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7415ACu;
            goto label_7415ac;
        }
    }
    ctx->pc = 0x74159Cu;
    // 0x74159c: 0xc1d0504  jal         func_741410
    ctx->pc = 0x74159Cu;
    SET_GPR_U32(ctx, 31, 0x7415A4u);
    ctx->pc = 0x7415A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74159Cu;
    // 0x7415a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741410u, 0x74159Cu, 0x7415A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7415A4u;
label_7415a4:
    // 0x7415a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7415a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7415a8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x7415a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_7415ac:
    // 0x7415ac: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7415ACu;
    {
        const bool branch_taken_0x7415ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7415B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7415ACu;
        // 0x7415b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7415ac) {
            ctx->pc = 0x741628u;
            goto label_741628;
        }
    }
    ctx->pc = 0x7415B4u;
    // 0x7415b4: 0xc1d0514  jal         func_741450
    ctx->pc = 0x7415B4u;
    SET_GPR_U32(ctx, 31, 0x7415BCu);
    ctx->pc = 0x7415B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7415B4u;
    // 0x7415b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741450u, 0x7415B4u, 0x7415BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7415BCu;
label_7415bc:
    // 0x7415bc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7415BCu;
    {
        const bool branch_taken_0x7415bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7415C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7415BCu;
        // 0x7415c0: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7415bc) {
            ctx->pc = 0x741624u;
            goto label_741624;
        }
    }
    ctx->pc = 0x7415C4u;
label_7415c4:
    // 0x7415c4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x7415c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x7415c8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7415C8u;
    {
        const bool branch_taken_0x7415c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7415c8) {
            ctx->pc = 0x7415CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7415C8u;
            // 0x7415cc: 0x8e030074  lw          $v1, 0x74($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7415E0u;
            goto label_7415e0;
        }
    }
    ctx->pc = 0x7415D0u;
    // 0x7415d0: 0xc1d0504  jal         func_741410
    ctx->pc = 0x7415D0u;
    SET_GPR_U32(ctx, 31, 0x7415D8u);
    ctx->pc = 0x7415D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7415D0u;
    // 0x7415d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741410u, 0x7415D0u, 0x7415D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7415D8u;
label_7415d8:
    // 0x7415d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7415d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7415dc: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x7415dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_7415e0:
    // 0x7415e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7415e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7415e4: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7415E4u;
    {
        const bool branch_taken_0x7415e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7415E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7415E4u;
        // 0x7415e8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7415e4) {
            ctx->pc = 0x741628u;
            goto label_741628;
        }
    }
    ctx->pc = 0x7415ECu;
    // 0x7415ec: 0xc1d04d0  jal         func_741340
    ctx->pc = 0x7415ECu;
    SET_GPR_U32(ctx, 31, 0x7415F4u);
    ctx->pc = 0x7415F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7415ECu;
    // 0x7415f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741340u, 0x7415ECu, 0x7415F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7415F4u;
label_7415f4:
    // 0x7415f4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7415F4u;
    {
        const bool branch_taken_0x7415f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7415F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7415F4u;
        // 0x7415f8: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7415f4) {
            ctx->pc = 0x741624u;
            goto label_741624;
        }
    }
    ctx->pc = 0x7415FCu;
label_7415fc:
    // 0x7415fc: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x7415fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x741600: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x741600u;
    {
        const bool branch_taken_0x741600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x741604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741600u;
        // 0x741604: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741600) {
            ctx->pc = 0x741628u;
            goto label_741628;
        }
    }
    ctx->pc = 0x741608u;
    // 0x741608: 0xc1d053e  jal         func_7414F8
    ctx->pc = 0x741608u;
    SET_GPR_U32(ctx, 31, 0x741610u);
    ctx->pc = 0x74160Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741608u;
    // 0x74160c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7414F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7414F8u, 0x741608u, 0x741610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741610u;
label_741610:
    // 0x741610: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x741610u;
    {
        const bool branch_taken_0x741610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741610u;
        // 0x741614: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741610) {
            ctx->pc = 0x741624u;
            goto label_741624;
        }
    }
    ctx->pc = 0x741618u;
label_741618:
    // 0x741618: 0xc1d04c0  jal         func_741300
    ctx->pc = 0x741618u;
    SET_GPR_U32(ctx, 31, 0x741620u);
    ctx->pc = 0x74161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741618u;
    // 0x74161c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741300u, 0x741618u, 0x741620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741620u;
label_741620:
    // 0x741620: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x741620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_741624:
    // 0x741624: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x741624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_741628:
    // 0x741628: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x741628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74162c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x74162cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741634: 0x3e00008  jr          $ra
    ctx->pc = 0x741634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741634u;
        // 0x741638: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74163Cu;
    // 0x74163c: 0x0  nop
    ctx->pc = 0x74163cu;
    // NOP
    // 0x741640: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x741640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x741644: 0x0  nop
    ctx->pc = 0x741644u;
    // NOP
}
