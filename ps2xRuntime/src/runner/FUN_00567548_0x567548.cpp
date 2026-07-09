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

// Function: FUN_00567548
// Address: 0x567548 - 0x567820
void FUN_00567548_0x567548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00567548_0x567548");
#endif

    switch (ctx->pc) {
        case 0x567594u: goto label_567594;
        case 0x5675b0u: goto label_5675b0;
        case 0x5675c0u: goto label_5675c0;
        case 0x5675d4u: goto label_5675d4;
        case 0x567604u: goto label_567604;
        case 0x56761cu: goto label_56761c;
        case 0x56763cu: goto label_56763c;
        case 0x567648u: goto label_567648;
        case 0x567660u: goto label_567660;
        case 0x567668u: goto label_567668;
        case 0x567684u: goto label_567684;
        case 0x56768cu: goto label_56768c;
        case 0x5676ecu: goto label_5676ec;
        case 0x567790u: goto label_567790;
        case 0x5677a4u: goto label_5677a4;
        case 0x5677c4u: goto label_5677c4;
        case 0x5677d8u: goto label_5677d8;
        case 0x5677f0u: goto label_5677f0;
        case 0x567800u: goto label_567800;
        default: break;
    }

    ctx->pc = 0x567548u;

    // 0x567548: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x567548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x56754c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56754cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x567550: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x567550u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x567554: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x567554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x567558: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x567558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x56755c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x56755cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x567560: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x567560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x567564: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x567564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x567568: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x567568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x56756c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x56756cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x567570: 0x8c930020  lw          $s3, 0x20($a0)
    ctx->pc = 0x567570u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x567574: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x567574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x567578: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x567578u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x56757c: 0x104000a0  beqz        $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x56757Cu;
    {
        const bool branch_taken_0x56757c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56757Cu;
        // 0x567580: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56757c) {
            ctx->pc = 0x567800u;
            goto label_567800;
        }
    }
    ctx->pc = 0x567584u;
    // 0x567584: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x567584u;
    {
        const bool branch_taken_0x567584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567584u;
        // 0x567588: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567584) {
            ctx->pc = 0x56759Cu;
            goto label_56759c;
        }
    }
    ctx->pc = 0x56758Cu;
    // 0x56758c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x56758Cu;
    SET_GPR_U32(ctx, 31, 0x567594u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x56758Cu, 0x567594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567594u;
label_567594:
    // 0x567594: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x567594u;
    {
        const bool branch_taken_0x567594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x567598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567594u;
        // 0x567598: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x567594) {
            ctx->pc = 0x5675A0u;
            goto label_5675a0;
        }
    }
    ctx->pc = 0x56759Cu;
label_56759c:
    // 0x56759c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56759cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5675a0:
    // 0x5675a0: 0x14400098  bnez        $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x5675A0u;
    {
        const bool branch_taken_0x5675a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5675A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5675A0u;
        // 0x5675a4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5675a0) {
            ctx->pc = 0x567804u;
            goto label_567804;
        }
    }
    ctx->pc = 0x5675A8u;
    // 0x5675a8: 0xc175d0a  jal         func_5D7428
    ctx->pc = 0x5675A8u;
    SET_GPR_U32(ctx, 31, 0x5675B0u);
    ctx->pc = 0x5D7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7428u, 0x5675A8u, 0x5675B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5675B0u;
label_5675b0:
    // 0x5675b0: 0x14400094  bnez        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x5675B0u;
    {
        const bool branch_taken_0x5675b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5675B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5675B0u;
        // 0x5675b4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5675b0) {
            ctx->pc = 0x567804u;
            goto label_567804;
        }
    }
    ctx->pc = 0x5675B8u;
    // 0x5675b8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5675B8u;
    SET_GPR_U32(ctx, 31, 0x5675C0u);
    ctx->pc = 0x5675BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5675B8u;
    // 0x5675bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5675B8u, 0x5675C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5675C0u;
label_5675c0:
    // 0x5675c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5675c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5675c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5675c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5675c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5675c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5675cc: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x5675CCu;
    SET_GPR_U32(ctx, 31, 0x5675D4u);
    ctx->pc = 0x5675D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5675CCu;
    // 0x5675d0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x5675CCu, 0x5675D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5675D4u;
label_5675d4:
    // 0x5675d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5675d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5675d8: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x5675d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5675dc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5675DCu;
    {
        const bool branch_taken_0x5675dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5675dc) {
            ctx->pc = 0x5675E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5675DCu;
            // 0x5675e0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5675FCu;
            goto label_5675fc;
        }
    }
    ctx->pc = 0x5675E4u;
    // 0x5675e4: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x5675e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5675e8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5675E8u;
    {
        const bool branch_taken_0x5675e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5675ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5675E8u;
        // 0x5675ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5675e8) {
            ctx->pc = 0x5675F8u;
            goto label_5675f8;
        }
    }
    ctx->pc = 0x5675F0u;
    // 0x5675f0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5675F0u;
    {
        const bool branch_taken_0x5675f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5675f0) {
            ctx->pc = 0x5675FCu;
            goto label_5675fc;
        }
    }
    ctx->pc = 0x5675F8u;
label_5675f8:
    // 0x5675f8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5675f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5675fc:
    // 0x5675fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5675FCu;
    SET_GPR_U32(ctx, 31, 0x567604u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5675FCu, 0x567604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567604u;
label_567604:
    // 0x567604: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x567604u;
    {
        const bool branch_taken_0x567604 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x567604) {
            ctx->pc = 0x567614u;
            goto label_567614;
        }
    }
    ctx->pc = 0x56760Cu;
    // 0x56760c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56760Cu;
    {
        const bool branch_taken_0x56760c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x567610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56760Cu;
        // 0x567610: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56760c) {
            ctx->pc = 0x567634u;
            goto label_567634;
        }
    }
    ctx->pc = 0x567614u;
label_567614:
    // 0x567614: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x567614u;
    SET_GPR_U32(ctx, 31, 0x56761Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x567614u, 0x56761Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56761Cu;
label_56761c:
    // 0x56761c: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56761Cu;
    {
        const bool branch_taken_0x56761c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x56761c) {
            ctx->pc = 0x56762Cu;
            goto label_56762c;
        }
    }
    ctx->pc = 0x567624u;
    // 0x567624: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x567624u;
    {
        const bool branch_taken_0x567624 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x567628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567624u;
        // 0x567628: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567624) {
            ctx->pc = 0x567634u;
            goto label_567634;
        }
    }
    ctx->pc = 0x56762Cu;
label_56762c:
    // 0x56762c: 0x12200074  beqz        $s1, . + 4 + (0x74 << 2)
    ctx->pc = 0x56762Cu;
    {
        const bool branch_taken_0x56762c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x567630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56762Cu;
        // 0x567630: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56762c) {
            ctx->pc = 0x567800u;
            goto label_567800;
        }
    }
    ctx->pc = 0x567634u;
label_567634:
    // 0x567634: 0xc176450  jal         func_5D9140
    ctx->pc = 0x567634u;
    SET_GPR_U32(ctx, 31, 0x56763Cu);
    ctx->pc = 0x567638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567634u;
    // 0x567638: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x567634u, 0x56763Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56763Cu;
label_56763c:
    // 0x56763c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x56763cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x567640: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x567640u;
    SET_GPR_U32(ctx, 31, 0x567648u);
    ctx->pc = 0x567644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567640u;
    // 0x567644: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x567640u, 0x567648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567648u;
label_567648:
    // 0x567648: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x567648u;
    {
        const bool branch_taken_0x567648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567648u;
        // 0x56764c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567648) {
            ctx->pc = 0x56769Cu;
            goto label_56769c;
        }
    }
    ctx->pc = 0x567650u;
    // 0x567650: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x567650u;
    {
        const bool branch_taken_0x567650 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x567654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567650u;
        // 0x567654: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567650) {
            ctx->pc = 0x567674u;
            goto label_567674;
        }
    }
    ctx->pc = 0x567658u;
    // 0x567658: 0xc1765b0  jal         func_5D96C0
    ctx->pc = 0x567658u;
    SET_GPR_U32(ctx, 31, 0x567660u);
    ctx->pc = 0x56765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567658u;
    // 0x56765c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D96C0u, 0x567658u, 0x567660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567660u;
label_567660:
    // 0x567660: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x567660u;
    SET_GPR_U32(ctx, 31, 0x567668u);
    ctx->pc = 0x567664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567660u;
    // 0x567664: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x567660u, 0x567668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567668u;
label_567668:
    // 0x567668: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x567668u;
    {
        const bool branch_taken_0x567668 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x56766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567668u;
        // 0x56766c: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567668) {
            ctx->pc = 0x5676A4u;
            goto label_5676a4;
        }
    }
    ctx->pc = 0x567670u;
    // 0x567670: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x567670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_567674:
    // 0x567674: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x567674u;
    {
        const bool branch_taken_0x567674 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x567674) {
            ctx->pc = 0x567694u;
            goto label_567694;
        }
    }
    ctx->pc = 0x56767Cu;
    // 0x56767c: 0xc1765b0  jal         func_5D96C0
    ctx->pc = 0x56767Cu;
    SET_GPR_U32(ctx, 31, 0x567684u);
    ctx->pc = 0x567680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56767Cu;
    // 0x567680: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D96C0u, 0x56767Cu, 0x567684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567684u;
label_567684:
    // 0x567684: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x567684u;
    SET_GPR_U32(ctx, 31, 0x56768Cu);
    ctx->pc = 0x567688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567684u;
    // 0x567688: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x567684u, 0x56768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56768Cu;
label_56768c:
    // 0x56768c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56768Cu;
    {
        const bool branch_taken_0x56768c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x567690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56768Cu;
        // 0x567690: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56768c) {
            ctx->pc = 0x5676A4u;
            goto label_5676a4;
        }
    }
    ctx->pc = 0x567694u;
label_567694:
    // 0x567694: 0x1220005b  beqz        $s1, . + 4 + (0x5B << 2)
    ctx->pc = 0x567694u;
    {
        const bool branch_taken_0x567694 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x567698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567694u;
        // 0x567698: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567694) {
            ctx->pc = 0x567804u;
            goto label_567804;
        }
    }
    ctx->pc = 0x56769Cu;
label_56769c:
    // 0x56769c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56769cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5676a0: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x5676a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
label_5676a4:
    // 0x5676a4: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x5676A4u;
    {
        const bool branch_taken_0x5676a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x5676A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5676A4u;
        // 0x5676a8: 0x8c830008  lw          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5676a4) {
            ctx->pc = 0x5676D0u;
            goto label_5676d0;
        }
    }
    ctx->pc = 0x5676ACu;
    // 0x5676ac: 0x2462ffed  addiu       $v0, $v1, -0x13
    ctx->pc = 0x5676acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967277));
    // 0x5676b0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5676b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5676b4: 0x54400032  bnel        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x5676B4u;
    {
        const bool branch_taken_0x5676b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5676b4) {
            ctx->pc = 0x5676B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5676B4u;
            // 0x5676b8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x567780u;
            goto label_567780;
        }
    }
    ctx->pc = 0x5676BCu;
    // 0x5676bc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x5676bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x5676c0: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5676C0u;
    {
        const bool branch_taken_0x5676c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5676c0) {
            ctx->pc = 0x567780u;
            goto label_567780;
        }
    }
    ctx->pc = 0x5676C8u;
    // 0x5676c8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x5676C8u;
    {
        const bool branch_taken_0x5676c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5676CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5676C8u;
        // 0x5676cc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5676c8) {
            ctx->pc = 0x567780u;
            goto label_567780;
        }
    }
    ctx->pc = 0x5676D0u;
label_5676d0:
    // 0x5676d0: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x5676d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x5676d4: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x5676D4u;
    {
        const bool branch_taken_0x5676d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5676d4) {
            ctx->pc = 0x5676D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5676D4u;
            // 0x5676d8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x567780u;
            goto label_567780;
        }
    }
    ctx->pc = 0x5676DCu;
    // 0x5676dc: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5676DCu;
    {
        const bool branch_taken_0x5676dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5676dc) {
            ctx->pc = 0x567780u;
            goto label_567780;
        }
    }
    ctx->pc = 0x5676E4u;
    // 0x5676e4: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x5676E4u;
    SET_GPR_U32(ctx, 31, 0x5676ECu);
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x5676E4u, 0x5676ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5676ECu;
label_5676ec:
    // 0x5676ec: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5676ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5676f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5676f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5676f4: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5676F4u;
    {
        const bool branch_taken_0x5676f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5676F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5676F4u;
        // 0x5676f8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5676f4) {
            ctx->pc = 0x567714u;
            goto label_567714;
        }
    }
    ctx->pc = 0x5676FCu;
    // 0x5676fc: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5676FCu;
    {
        const bool branch_taken_0x5676fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x567700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5676FCu;
        // 0x567700: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5676fc) {
            ctx->pc = 0x567714u;
            goto label_567714;
        }
    }
    ctx->pc = 0x567704u;
    // 0x567704: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x567704u;
    {
        const bool branch_taken_0x567704 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x567708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567704u;
        // 0x567708: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567704) {
            ctx->pc = 0x56773Cu;
            goto label_56773c;
        }
    }
    ctx->pc = 0x56770Cu;
    // 0x56770c: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56770Cu;
    {
        const bool branch_taken_0x56770c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x567710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56770Cu;
        // 0x567710: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56770c) {
            ctx->pc = 0x567734u;
            goto label_567734;
        }
    }
    ctx->pc = 0x567714u;
label_567714:
    // 0x567714: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x567714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x567718: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x567718u;
    {
        const bool branch_taken_0x567718 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x56771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567718u;
        // 0x56771c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567718) {
            ctx->pc = 0x56773Cu;
            goto label_56773c;
        }
    }
    ctx->pc = 0x567720u;
    // 0x567720: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x567720u;
    {
        const bool branch_taken_0x567720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x567724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567720u;
        // 0x567724: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567720) {
            ctx->pc = 0x567730u;
            goto label_567730;
        }
    }
    ctx->pc = 0x567728u;
    // 0x567728: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x567728u;
    {
        const bool branch_taken_0x567728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x567728) {
            ctx->pc = 0x56772Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x567728u;
            // 0x56772c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x567780u;
            goto label_567780;
        }
    }
    ctx->pc = 0x567730u;
label_567730:
    // 0x567730: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x567730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_567734:
    // 0x567734: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x567734u;
    {
        const bool branch_taken_0x567734 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x567738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567734u;
        // 0x567738: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567734) {
            ctx->pc = 0x56774Cu;
            goto label_56774c;
        }
    }
    ctx->pc = 0x56773Cu;
label_56773c:
    // 0x56773c: 0x2462ffec  addiu       $v0, $v1, -0x14
    ctx->pc = 0x56773cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
    // 0x567740: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x567740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x567744: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x567744u;
    {
        const bool branch_taken_0x567744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567744u;
        // 0x567748: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567744) {
            ctx->pc = 0x56777Cu;
            goto label_56777c;
        }
    }
    ctx->pc = 0x56774Cu;
label_56774c:
    // 0x56774c: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56774Cu;
    {
        const bool branch_taken_0x56774c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x567750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56774Cu;
        // 0x567750: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56774c) {
            ctx->pc = 0x56776Cu;
            goto label_56776c;
        }
    }
    ctx->pc = 0x567754u;
    // 0x567754: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x567754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x567758: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x567758u;
    {
        const bool branch_taken_0x567758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567758u;
        // 0x56775c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567758) {
            ctx->pc = 0x567768u;
            goto label_567768;
        }
    }
    ctx->pc = 0x567760u;
    // 0x567760: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x567760u;
    {
        const bool branch_taken_0x567760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x567760) {
            ctx->pc = 0x567764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x567760u;
            // 0x567764: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x567780u;
            goto label_567780;
        }
    }
    ctx->pc = 0x567768u;
label_567768:
    // 0x567768: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x567768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_56776c:
    // 0x56776c: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56776Cu;
    {
        const bool branch_taken_0x56776c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x567770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56776Cu;
        // 0x567770: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56776c) {
            ctx->pc = 0x567780u;
            goto label_567780;
        }
    }
    ctx->pc = 0x567774u;
    // 0x567774: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x567774u;
    {
        const bool branch_taken_0x567774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x567774) {
            ctx->pc = 0x567780u;
            goto label_567780;
        }
    }
    ctx->pc = 0x56777Cu;
label_56777c:
    // 0x56777c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x56777cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_567780:
    // 0x567780: 0x12800020  beqz        $s4, . + 4 + (0x20 << 2)
    ctx->pc = 0x567780u;
    {
        const bool branch_taken_0x567780 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x567784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567780u;
        // 0x567784: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567780) {
            ctx->pc = 0x567804u;
            goto label_567804;
        }
    }
    ctx->pc = 0x567788u;
    // 0x567788: 0xc19f462  jal         func_67D188
    ctx->pc = 0x567788u;
    SET_GPR_U32(ctx, 31, 0x567790u);
    ctx->pc = 0x67D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D188u, 0x567788u, 0x567790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567790u;
label_567790:
    // 0x567790: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x567790u;
    {
        const bool branch_taken_0x567790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567790u;
        // 0x567794: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567790) {
            ctx->pc = 0x567804u;
            goto label_567804;
        }
    }
    ctx->pc = 0x567798u;
    // 0x567798: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x567798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x56779c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56779Cu;
    SET_GPR_U32(ctx, 31, 0x5677A4u);
    ctx->pc = 0x5677A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56779Cu;
    // 0x5677a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56779Cu, 0x5677A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5677A4u;
label_5677a4:
    // 0x5677a4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5677a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5677a8: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5677A8u;
    {
        const bool branch_taken_0x5677a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5677ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5677A8u;
        // 0x5677ac: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5677a8) {
            ctx->pc = 0x5677F0u;
            goto label_5677f0;
        }
    }
    ctx->pc = 0x5677B0u;
    // 0x5677b0: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x5677b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x5677b4: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x5677b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x5677b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5677b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5677bc: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5677BCu;
    SET_GPR_U32(ctx, 31, 0x5677C4u);
    ctx->pc = 0x5677C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5677BCu;
    // 0x5677c0: 0x26106378  addiu       $s0, $s0, 0x6378 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5677BCu, 0x5677C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5677C4u;
label_5677c4:
    // 0x5677c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5677c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5677c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5677c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5677cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5677ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5677d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5677D0u;
    SET_GPR_U32(ctx, 31, 0x5677D8u);
    ctx->pc = 0x5677D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5677D0u;
    // 0x5677d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5677D0u, 0x5677D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5677D8u;
label_5677d8:
    // 0x5677d8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x5677d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x5677dc: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x5677dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5677e0: 0x24a563b0  addiu       $a1, $a1, 0x63B0
    ctx->pc = 0x5677e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25520));
    // 0x5677e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5677e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5677e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5677E8u;
    SET_GPR_U32(ctx, 31, 0x5677F0u);
    ctx->pc = 0x5677ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5677E8u;
    // 0x5677ec: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5677E8u, 0x5677F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5677F0u;
label_5677f0:
    // 0x5677f0: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x5677f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5677f4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5677f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5677f8: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x5677F8u;
    SET_GPR_U32(ctx, 31, 0x567800u);
    ctx->pc = 0x5677FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5677F8u;
    // 0x5677fc: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x5677F8u, 0x567800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567800u;
label_567800:
    // 0x567800: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x567800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_567804:
    // 0x567804: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x567804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x567808: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x567808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56780c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x56780cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x567810: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x567810u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x567814: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x567814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x567818: 0x3e00008  jr          $ra
    ctx->pc = 0x567818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567818u;
        // 0x56781c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x567818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x567820u;
}
