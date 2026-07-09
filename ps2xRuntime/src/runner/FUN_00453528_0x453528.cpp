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

// Function: FUN_00453528
// Address: 0x453528 - 0x4535ec
void FUN_00453528_0x453528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00453528_0x453528");
#endif

    switch (ctx->pc) {
        case 0x453528u: goto label_453528;
        case 0x45352cu: goto label_45352c;
        case 0x453530u: goto label_453530;
        case 0x453534u: goto label_453534;
        case 0x453538u: goto label_453538;
        case 0x45353cu: goto label_45353c;
        case 0x453540u: goto label_453540;
        case 0x453544u: goto label_453544;
        case 0x453548u: goto label_453548;
        case 0x45354cu: goto label_45354c;
        case 0x453550u: goto label_453550;
        case 0x453554u: goto label_453554;
        case 0x453558u: goto label_453558;
        case 0x45355cu: goto label_45355c;
        case 0x453560u: goto label_453560;
        case 0x453564u: goto label_453564;
        case 0x453568u: goto label_453568;
        case 0x45356cu: goto label_45356c;
        case 0x453570u: goto label_453570;
        case 0x453574u: goto label_453574;
        case 0x453578u: goto label_453578;
        case 0x45357cu: goto label_45357c;
        case 0x453580u: goto label_453580;
        case 0x453584u: goto label_453584;
        case 0x453588u: goto label_453588;
        case 0x45358cu: goto label_45358c;
        case 0x453590u: goto label_453590;
        case 0x453594u: goto label_453594;
        case 0x453598u: goto label_453598;
        case 0x45359cu: goto label_45359c;
        case 0x4535a0u: goto label_4535a0;
        case 0x4535a4u: goto label_4535a4;
        case 0x4535a8u: goto label_4535a8;
        case 0x4535acu: goto label_4535ac;
        case 0x4535b0u: goto label_4535b0;
        case 0x4535b4u: goto label_4535b4;
        case 0x4535b8u: goto label_4535b8;
        case 0x4535bcu: goto label_4535bc;
        case 0x4535c0u: goto label_4535c0;
        case 0x4535c4u: goto label_4535c4;
        case 0x4535c8u: goto label_4535c8;
        case 0x4535ccu: goto label_4535cc;
        case 0x4535d0u: goto label_4535d0;
        case 0x4535d4u: goto label_4535d4;
        case 0x4535d8u: goto label_4535d8;
        case 0x4535dcu: goto label_4535dc;
        case 0x4535e0u: goto label_4535e0;
        case 0x4535e4u: goto label_4535e4;
        case 0x4535e8u: goto label_4535e8;
        default: break;
    }

    ctx->pc = 0x453528u;

label_453528:
    // 0x453528: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x453528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45352c:
    // 0x45352c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x45352cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_453530:
    // 0x453530: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x453530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_453534:
    // 0x453534: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x453534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_453538:
    // 0x453538: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x453538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45353c:
    // 0x45353c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45353cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_453540:
    // 0x453540: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x453540u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_453544:
    // 0x453544: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x453544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_453548:
    // 0x453548: 0x14c20021  bne         $a2, $v0, . + 4 + (0x21 << 2)
label_45354c:
    if (ctx->pc == 0x45354Cu) {
        ctx->pc = 0x45354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453548u;
        // 0x45354c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453550u;
        goto label_453550;
    }
    ctx->pc = 0x453548u;
    {
        const bool branch_taken_0x453548 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x45354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453548u;
        // 0x45354c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453548) {
            ctx->pc = 0x4535D0u;
            goto label_4535d0;
        }
    }
    ctx->pc = 0x453550u;
label_453550:
    // 0x453550: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x453550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_453554:
    // 0x453554: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x453554u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_453558:
    // 0x453558: 0x24514750  addiu       $s1, $v0, 0x4750
    ctx->pc = 0x453558u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 18256));
label_45355c:
    // 0x45355c: 0x0  nop
    ctx->pc = 0x45355cu;
    // NOP
label_453560:
    // 0x453560: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x453560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_453564:
    // 0x453564: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x453564u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_453568:
    // 0x453568: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x453568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45356c:
    // 0x45356c: 0x40f809  jalr        $v0
label_453570:
    if (ctx->pc == 0x453570u) {
        ctx->pc = 0x453570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45356Cu;
        // 0x453570: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453574u;
        goto label_453574;
    }
    ctx->pc = 0x45356Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x453574u);
        ctx->pc = 0x453570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45356Cu;
        // 0x453570: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45356Cu, 0x453574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453574u;
label_453574:
    // 0x453574: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x453574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_453578:
    // 0x453578: 0xc1eb932  jal         func_7AE4C8
label_45357c:
    if (ctx->pc == 0x45357Cu) {
        ctx->pc = 0x45357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453578u;
        // 0x45357c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453580u;
        goto label_453580;
    }
    ctx->pc = 0x453578u;
    SET_GPR_U32(ctx, 31, 0x453580u);
    ctx->pc = 0x45357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453578u;
    // 0x45357c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x453578u, 0x453580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453580u;
label_453580:
    // 0x453580: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_453584:
    if (ctx->pc == 0x453584u) {
        ctx->pc = 0x453584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453580u;
        // 0x453584: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453588u;
        goto label_453588;
    }
    ctx->pc = 0x453580u;
    {
        const bool branch_taken_0x453580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x453580) {
            ctx->pc = 0x453584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x453580u;
            // 0x453584: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4535C4u;
            goto label_4535c4;
        }
    }
    ctx->pc = 0x453588u;
label_453588:
    // 0x453588: 0x5200000e  beql        $s0, $zero, . + 4 + (0xE << 2)
label_45358c:
    if (ctx->pc == 0x45358Cu) {
        ctx->pc = 0x45358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453588u;
        // 0x45358c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453590u;
        goto label_453590;
    }
    ctx->pc = 0x453588u;
    {
        const bool branch_taken_0x453588 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x453588) {
            ctx->pc = 0x45358Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x453588u;
            // 0x45358c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4535C4u;
            goto label_4535c4;
        }
    }
    ctx->pc = 0x453590u;
label_453590:
    // 0x453590: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x453590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_453594:
    // 0x453594: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x453594u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_453598:
    // 0x453598: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x453598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_45359c:
    // 0x45359c: 0x40f809  jalr        $v0
label_4535a0:
    if (ctx->pc == 0x4535A0u) {
        ctx->pc = 0x4535A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45359Cu;
        // 0x4535a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4535A4u;
        goto label_4535a4;
    }
    ctx->pc = 0x45359Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4535A4u);
        ctx->pc = 0x4535A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45359Cu;
        // 0x4535a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45359Cu, 0x4535A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4535A4u;
label_4535a4:
    // 0x4535a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4535a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4535a8:
    // 0x4535a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4535a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4535ac:
    // 0x4535ac: 0xc114e42  jal         func_453908
label_4535b0:
    if (ctx->pc == 0x4535B0u) {
        ctx->pc = 0x4535B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4535ACu;
        // 0x4535b0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4535B4u;
        goto label_4535b4;
    }
    ctx->pc = 0x4535ACu;
    SET_GPR_U32(ctx, 31, 0x4535B4u);
    ctx->pc = 0x4535B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4535ACu;
    // 0x4535b0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453908u, 0x4535ACu, 0x4535B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4535B4u;
label_4535b4:
    // 0x4535b4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4535b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4535b8:
    // 0x4535b8: 0xc114dde  jal         func_453778
label_4535bc:
    if (ctx->pc == 0x4535BCu) {
        ctx->pc = 0x4535BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4535B8u;
        // 0x4535bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4535C0u;
        goto label_4535c0;
    }
    ctx->pc = 0x4535B8u;
    SET_GPR_U32(ctx, 31, 0x4535C0u);
    ctx->pc = 0x4535BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4535B8u;
    // 0x4535bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453778u, 0x4535B8u, 0x4535C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4535C0u;
label_4535c0:
    // 0x4535c0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4535c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4535c4:
    // 0x4535c4: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x4535c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_4535c8:
    // 0x4535c8: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
label_4535cc:
    if (ctx->pc == 0x4535CCu) {
        ctx->pc = 0x4535CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4535C8u;
        // 0x4535cc: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4535D0u;
        goto label_4535d0;
    }
    ctx->pc = 0x4535C8u;
    {
        const bool branch_taken_0x4535c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4535CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4535C8u;
        // 0x4535cc: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4535c8) {
            ctx->pc = 0x453560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_453560;
        }
    }
    ctx->pc = 0x4535D0u;
label_4535d0:
    // 0x4535d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4535d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4535d4:
    // 0x4535d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4535d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4535d8:
    // 0x4535d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4535d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4535dc:
    // 0x4535dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4535dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4535e0:
    // 0x4535e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4535e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4535e4:
    // 0x4535e4: 0x3e00008  jr          $ra
label_4535e8:
    if (ctx->pc == 0x4535E8u) {
        ctx->pc = 0x4535E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4535E4u;
        // 0x4535e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4535ECu;
        goto label_fallthrough_0x4535e4;
    }
    ctx->pc = 0x4535E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4535E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4535E4u;
        // 0x4535e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4535E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4535e4:
    ctx->pc = 0x4535ECu;
}
