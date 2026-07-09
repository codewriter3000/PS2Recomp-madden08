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

// Function: FUN_00565528
// Address: 0x565528 - 0x56566c
void FUN_00565528_0x565528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00565528_0x565528");
#endif

    switch (ctx->pc) {
        case 0x565588u: goto label_565588;
        case 0x5655e8u: goto label_5655e8;
        case 0x5655f4u: goto label_5655f4;
        case 0x565604u: goto label_565604;
        case 0x565618u: goto label_565618;
        case 0x565628u: goto label_565628;
        case 0x565638u: goto label_565638;
        case 0x56564cu: goto label_56564c;
        default: break;
    }

    ctx->pc = 0x565528u;

    // 0x565528: 0x27bde9d0  addiu       $sp, $sp, -0x1630
    ctx->pc = 0x565528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294961616));
    // 0x56552c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x56552cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x565530: 0x7fb11610  sq          $s1, 0x1610($sp)
    ctx->pc = 0x565530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5648), GPR_VEC(ctx, 17));
    // 0x565534: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x565534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x565538: 0x7fb21600  sq          $s2, 0x1600($sp)
    ctx->pc = 0x565538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5632), GPR_VEC(ctx, 18));
    // 0x56553c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x56553cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565540: 0x7fb315f0  sq          $s3, 0x15F0($sp)
    ctx->pc = 0x565540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5616), GPR_VEC(ctx, 19));
    // 0x565544: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x565544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565548: 0x7fb415e0  sq          $s4, 0x15E0($sp)
    ctx->pc = 0x565548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5600), GPR_VEC(ctx, 20));
    // 0x56554c: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x56554cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x565550: 0x7fb01620  sq          $s0, 0x1620($sp)
    ctx->pc = 0x565550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 5664), GPR_VEC(ctx, 16));
    // 0x565554: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x565554u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565558: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x565558u;
    {
        const bool branch_taken_0x565558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565558u;
        // 0x56555c: 0xffbf15d0  sd          $ra, 0x15D0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 5584), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565558) {
            ctx->pc = 0x565628u;
            goto label_565628;
        }
    }
    ctx->pc = 0x565560u;
    // 0x565560: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x565560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x565564: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x565564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x565568: 0x24426240  addiu       $v0, $v0, 0x6240
    ctx->pc = 0x565568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25152));
    // 0x56556c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56556cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x565570: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x565570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x565574: 0x800008  jr          $a0
    ctx->pc = 0x565574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56557Cu: goto label_56557c;
            case 0x565594u: goto label_565594;
            case 0x5655A8u: goto label_5655a8;
            case 0x5655BCu: goto label_5655bc;
            case 0x5655D0u: goto label_5655d0;
            case 0x56560Cu: goto label_56560c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565574u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56557Cu;
label_56557c:
    // 0x56557c: 0x8f8490c8  lw          $a0, -0x6F38($gp)
    ctx->pc = 0x56557cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938824)));
    // 0x565580: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565580u;
    SET_GPR_U32(ctx, 31, 0x565588u);
    ctx->pc = 0x565584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565580u;
    // 0x565584: 0x2412006a  addiu       $s2, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565580u, 0x565588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565588u;
label_565588:
    // 0x565588: 0x8f8590c8  lw          $a1, -0x6F38($gp)
    ctx->pc = 0x565588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938824)));
    // 0x56558c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x56558Cu;
    {
        const bool branch_taken_0x56558c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56558Cu;
        // 0x565590: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56558c) {
            ctx->pc = 0x5655FCu;
            goto label_5655fc;
        }
    }
    ctx->pc = 0x565594u;
label_565594:
    // 0x565594: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x565594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565598: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x565598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56559c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x56559cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5655a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5655A0u;
    {
        const bool branch_taken_0x5655a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5655A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5655A0u;
        // 0x5655a4: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5655a0) {
            ctx->pc = 0x5655E0u;
            goto label_5655e0;
        }
    }
    ctx->pc = 0x5655A8u;
label_5655a8:
    // 0x5655a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5655a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5655ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5655acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5655b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5655b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5655b4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5655B4u;
    {
        const bool branch_taken_0x5655b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5655B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5655B4u;
        // 0x5655b8: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5655b4) {
            ctx->pc = 0x5655E0u;
            goto label_5655e0;
        }
    }
    ctx->pc = 0x5655BCu;
label_5655bc:
    // 0x5655bc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5655bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5655c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5655c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5655c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5655c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5655c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5655C8u;
    {
        const bool branch_taken_0x5655c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5655CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5655C8u;
        // 0x5655cc: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5655c8) {
            ctx->pc = 0x5655E0u;
            goto label_5655e0;
        }
    }
    ctx->pc = 0x5655D0u;
label_5655d0:
    // 0x5655d0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5655d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5655d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5655d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5655d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5655d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5655dc: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x5655dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5655e0:
    // 0x5655e0: 0xc16b45e  jal         func_5AD178
    ctx->pc = 0x5655E0u;
    SET_GPR_U32(ctx, 31, 0x5655E8u);
    ctx->pc = 0x5AD178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD178u, 0x5655E0u, 0x5655E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5655E8u;
label_5655e8:
    // 0x5655e8: 0x27b0156c  addiu       $s0, $sp, 0x156C
    ctx->pc = 0x5655e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 5484));
    // 0x5655ec: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5655ECu;
    SET_GPR_U32(ctx, 31, 0x5655F4u);
    ctx->pc = 0x5655F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5655ECu;
    // 0x5655f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5655ECu, 0x5655F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5655F4u;
label_5655f4:
    // 0x5655f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5655f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5655f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5655f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5655fc:
    // 0x5655fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5655FCu;
    SET_GPR_U32(ctx, 31, 0x565604u);
    ctx->pc = 0x565600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5655FCu;
    // 0x565600: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5655FCu, 0x565604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565604u;
label_565604:
    // 0x565604: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x565604u;
    {
        const bool branch_taken_0x565604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565604) {
            ctx->pc = 0x565628u;
            goto label_565628;
        }
    }
    ctx->pc = 0x56560Cu;
label_56560c:
    // 0x56560c: 0x8f8490c4  lw          $a0, -0x6F3C($gp)
    ctx->pc = 0x56560cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938820)));
    // 0x565610: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565610u;
    SET_GPR_U32(ctx, 31, 0x565618u);
    ctx->pc = 0x565614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565610u;
    // 0x565614: 0x24120071  addiu       $s2, $zero, 0x71 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565610u, 0x565618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565618u;
label_565618:
    // 0x565618: 0x8f8590c4  lw          $a1, -0x6F3C($gp)
    ctx->pc = 0x565618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938820)));
    // 0x56561c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x56561cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565620: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x565620u;
    SET_GPR_U32(ctx, 31, 0x565628u);
    ctx->pc = 0x565624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565620u;
    // 0x565624: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565620u, 0x565628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565628u;
label_565628:
    // 0x565628: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x565628u;
    {
        const bool branch_taken_0x565628 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x56562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565628u;
        // 0x56562c: 0x7bb01620  lq          $s0, 0x1620($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 5664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565628) {
            ctx->pc = 0x565650u;
            goto label_565650;
        }
    }
    ctx->pc = 0x565630u;
    // 0x565630: 0xc15912c  jal         func_5644B0
    ctx->pc = 0x565630u;
    SET_GPR_U32(ctx, 31, 0x565638u);
    ctx->pc = 0x565634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565630u;
    // 0x565634: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x565630u, 0x565638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565638u;
label_565638:
    // 0x565638: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56563c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x56563cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565640: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x565640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565644: 0xc159172  jal         func_5645C8
    ctx->pc = 0x565644u;
    SET_GPR_U32(ctx, 31, 0x56564Cu);
    ctx->pc = 0x565648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565644u;
    // 0x565648: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x565644u, 0x56564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56564Cu;
label_56564c:
    // 0x56564c: 0x7bb01620  lq          $s0, 0x1620($sp)
    ctx->pc = 0x56564cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 5664)));
label_565650:
    // 0x565650: 0x7bb11610  lq          $s1, 0x1610($sp)
    ctx->pc = 0x565650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 5648)));
    // 0x565654: 0x7bb21600  lq          $s2, 0x1600($sp)
    ctx->pc = 0x565654u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 5632)));
    // 0x565658: 0x7bb315f0  lq          $s3, 0x15F0($sp)
    ctx->pc = 0x565658u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 5616)));
    // 0x56565c: 0x7bb415e0  lq          $s4, 0x15E0($sp)
    ctx->pc = 0x56565cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 5600)));
    // 0x565660: 0xdfbf15d0  ld          $ra, 0x15D0($sp)
    ctx->pc = 0x565660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 5584)));
    // 0x565664: 0x3e00008  jr          $ra
    ctx->pc = 0x565664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565664u;
        // 0x565668: 0x27bd1630  addiu       $sp, $sp, 0x1630 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 5680));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56566Cu;
}
