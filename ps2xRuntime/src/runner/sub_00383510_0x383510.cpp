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

// Function: sub_00383510
// Address: 0x383510 - 0x383600
void sub_00383510_0x383510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00383510_0x383510");
#endif

    switch (ctx->pc) {
        case 0x383510u: goto label_383510;
        case 0x383514u: goto label_383514;
        case 0x383518u: goto label_383518;
        case 0x38351cu: goto label_38351c;
        case 0x383520u: goto label_383520;
        case 0x383524u: goto label_383524;
        case 0x383528u: goto label_383528;
        case 0x38352cu: goto label_38352c;
        case 0x383530u: goto label_383530;
        case 0x383534u: goto label_383534;
        case 0x383538u: goto label_383538;
        case 0x38353cu: goto label_38353c;
        case 0x383540u: goto label_383540;
        case 0x383544u: goto label_383544;
        case 0x383548u: goto label_383548;
        case 0x38354cu: goto label_38354c;
        case 0x383550u: goto label_383550;
        case 0x383554u: goto label_383554;
        case 0x383558u: goto label_383558;
        case 0x38355cu: goto label_38355c;
        case 0x383560u: goto label_383560;
        case 0x383564u: goto label_383564;
        case 0x383568u: goto label_383568;
        case 0x38356cu: goto label_38356c;
        case 0x383570u: goto label_383570;
        case 0x383574u: goto label_383574;
        case 0x383578u: goto label_383578;
        case 0x38357cu: goto label_38357c;
        case 0x383580u: goto label_383580;
        case 0x383584u: goto label_383584;
        case 0x383588u: goto label_383588;
        case 0x38358cu: goto label_38358c;
        case 0x383590u: goto label_383590;
        case 0x383594u: goto label_383594;
        case 0x383598u: goto label_383598;
        case 0x38359cu: goto label_38359c;
        case 0x3835a0u: goto label_3835a0;
        case 0x3835a4u: goto label_3835a4;
        case 0x3835a8u: goto label_3835a8;
        case 0x3835acu: goto label_3835ac;
        case 0x3835b0u: goto label_3835b0;
        case 0x3835b4u: goto label_3835b4;
        case 0x3835b8u: goto label_3835b8;
        case 0x3835bcu: goto label_3835bc;
        case 0x3835c0u: goto label_3835c0;
        case 0x3835c4u: goto label_3835c4;
        case 0x3835c8u: goto label_3835c8;
        case 0x3835ccu: goto label_3835cc;
        case 0x3835d0u: goto label_3835d0;
        case 0x3835d4u: goto label_3835d4;
        case 0x3835d8u: goto label_3835d8;
        case 0x3835dcu: goto label_3835dc;
        case 0x3835e0u: goto label_3835e0;
        case 0x3835e4u: goto label_3835e4;
        case 0x3835e8u: goto label_3835e8;
        case 0x3835ecu: goto label_3835ec;
        case 0x3835f0u: goto label_3835f0;
        case 0x3835f4u: goto label_3835f4;
        case 0x3835f8u: goto label_3835f8;
        case 0x3835fcu: goto label_3835fc;
        default: break;
    }

    ctx->pc = 0x383510u;

label_383510:
    // 0x383510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x383510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_383514:
    // 0x383514: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x383514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_383518:
    // 0x383518: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x383518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38351c:
    // 0x38351c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38351cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_383520:
    // 0x383520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_383524:
    // 0x383524: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x383524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_383528:
    // 0x383528: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x383528u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_38352c:
    // 0x38352c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x38352cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_383530:
    // 0x383530: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x383530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_383534:
    // 0x383534: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x383534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_383538:
    // 0x383538: 0x40f809  jalr        $v0
label_38353c:
    if (ctx->pc == 0x38353Cu) {
        ctx->pc = 0x38353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383538u;
        // 0x38353c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383540u;
        goto label_383540;
    }
    ctx->pc = 0x383538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x383540u);
        ctx->pc = 0x38353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383538u;
        // 0x38353c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383538u, 0x383540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383540u;
label_383540:
    // 0x383540: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x383540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_383544:
    // 0x383544: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x383544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_383548:
    // 0x383548: 0xc115d5a  jal         func_457568
label_38354c:
    if (ctx->pc == 0x38354Cu) {
        ctx->pc = 0x38354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383548u;
        // 0x38354c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383550u;
        goto label_383550;
    }
    ctx->pc = 0x383548u;
    SET_GPR_U32(ctx, 31, 0x383550u);
    ctx->pc = 0x38354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383548u;
    // 0x38354c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383548u, 0x383550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383550u;
label_383550:
    // 0x383550: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x383550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
label_383554:
    // 0x383554: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383558:
    // 0x383558: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x383558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38355c:
    // 0x38355c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38355cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_383560:
    // 0x383560: 0x3e00008  jr          $ra
label_383564:
    if (ctx->pc == 0x383564u) {
        ctx->pc = 0x383564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383560u;
        // 0x383564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383568u;
        goto label_383568;
    }
    ctx->pc = 0x383560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383560u;
        // 0x383564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383568u;
label_383568:
    // 0x383568: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x383568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38356c:
    // 0x38356c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38356cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_383570:
    // 0x383570: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x383570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_383574:
    // 0x383574: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x383574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_383578:
    // 0x383578: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x383578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38357c:
    // 0x38357c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38357cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_383580:
    // 0x383580: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x383580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_383584:
    // 0x383584: 0xc115d5a  jal         func_457568
label_383588:
    if (ctx->pc == 0x383588u) {
        ctx->pc = 0x383588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383584u;
        // 0x383588: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38358Cu;
        goto label_38358c;
    }
    ctx->pc = 0x383584u;
    SET_GPR_U32(ctx, 31, 0x38358Cu);
    ctx->pc = 0x383588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383584u;
    // 0x383588: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383584u, 0x38358Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38358Cu;
label_38358c:
    // 0x38358c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x38358cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_383590:
    // 0x383590: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_383594:
    if (ctx->pc == 0x383594u) {
        ctx->pc = 0x383594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383590u;
        // 0x383594: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383598u;
        goto label_383598;
    }
    ctx->pc = 0x383590u;
    {
        const bool branch_taken_0x383590 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x383594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383590u;
        // 0x383594: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383590) {
            ctx->pc = 0x3835B8u;
            goto label_3835b8;
        }
    }
    ctx->pc = 0x383598u;
label_383598:
    // 0x383598: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x383598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_38359c:
    // 0x38359c: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
label_3835a0:
    if (ctx->pc == 0x3835A0u) {
        ctx->pc = 0x3835A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38359Cu;
        // 0x3835a0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3835A4u;
        goto label_3835a4;
    }
    ctx->pc = 0x38359Cu;
    {
        const bool branch_taken_0x38359c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x38359c) {
            ctx->pc = 0x3835A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38359Cu;
            // 0x3835a0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3835D8u;
            goto label_3835d8;
        }
    }
    ctx->pc = 0x3835A4u;
label_3835a4:
    // 0x3835a4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3835a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3835a8:
    // 0x3835a8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3835a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3835ac:
    // 0x3835ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3835acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3835b0:
    // 0x3835b0: 0x10000005  b           . + 4 + (0x5 << 2)
label_3835b4:
    if (ctx->pc == 0x3835B4u) {
        ctx->pc = 0x3835B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3835B0u;
        // 0x3835b4: 0x24a50260  addiu       $a1, $a1, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3835B8u;
        goto label_3835b8;
    }
    ctx->pc = 0x3835B0u;
    {
        const bool branch_taken_0x3835b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3835B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3835B0u;
        // 0x3835b4: 0x24a50260  addiu       $a1, $a1, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3835b0) {
            ctx->pc = 0x3835C8u;
            goto label_3835c8;
        }
    }
    ctx->pc = 0x3835B8u;
label_3835b8:
    // 0x3835b8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3835b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3835bc:
    // 0x3835bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3835bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3835c0:
    // 0x3835c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3835c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3835c4:
    // 0x3835c4: 0x24a50270  addiu       $a1, $a1, 0x270
    ctx->pc = 0x3835c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 624));
label_3835c8:
    // 0x3835c8: 0xc0e3cea  jal         func_38F3A8
label_3835cc:
    if (ctx->pc == 0x3835CCu) {
        ctx->pc = 0x3835CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3835C8u;
        // 0x3835cc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3835D0u;
        goto label_3835d0;
    }
    ctx->pc = 0x3835C8u;
    SET_GPR_U32(ctx, 31, 0x3835D0u);
    ctx->pc = 0x3835CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3835C8u;
    // 0x3835cc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3835C8u, 0x3835D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3835D0u;
label_3835d0:
    // 0x3835d0: 0x10000007  b           . + 4 + (0x7 << 2)
label_3835d4:
    if (ctx->pc == 0x3835D4u) {
        ctx->pc = 0x3835D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3835D0u;
        // 0x3835d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3835D8u;
        goto label_3835d8;
    }
    ctx->pc = 0x3835D0u;
    {
        const bool branch_taken_0x3835d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3835D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3835D0u;
        // 0x3835d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3835d0) {
            ctx->pc = 0x3835F0u;
            goto label_3835f0;
        }
    }
    ctx->pc = 0x3835D8u;
label_3835d8:
    // 0x3835d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3835d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3835dc:
    // 0x3835dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3835dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3835e0:
    // 0x3835e0: 0x24a50280  addiu       $a1, $a1, 0x280
    ctx->pc = 0x3835e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 640));
label_3835e4:
    // 0x3835e4: 0xc0e3cea  jal         func_38F3A8
label_3835e8:
    if (ctx->pc == 0x3835E8u) {
        ctx->pc = 0x3835E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3835E4u;
        // 0x3835e8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3835ECu;
        goto label_3835ec;
    }
    ctx->pc = 0x3835E4u;
    SET_GPR_U32(ctx, 31, 0x3835ECu);
    ctx->pc = 0x3835E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3835E4u;
    // 0x3835e8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3835E4u, 0x3835ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3835ECu;
label_3835ec:
    // 0x3835ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3835ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3835f0:
    // 0x3835f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3835f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3835f4:
    // 0x3835f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3835f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3835f8:
    // 0x3835f8: 0x3e00008  jr          $ra
label_3835fc:
    if (ctx->pc == 0x3835FCu) {
        ctx->pc = 0x3835FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3835F8u;
        // 0x3835fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383600u;
        goto label_fallthrough_0x3835f8;
    }
    ctx->pc = 0x3835F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3835FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3835F8u;
        // 0x3835fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3835F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3835f8:
    ctx->pc = 0x383600u;
}
