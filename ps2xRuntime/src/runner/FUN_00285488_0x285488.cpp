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

// Function: FUN_00285488
// Address: 0x285488 - 0x2856f8
void FUN_00285488_0x285488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00285488_0x285488");
#endif

    switch (ctx->pc) {
        case 0x2854d0u: goto label_2854d0;
        case 0x2854e0u: goto label_2854e0;
        case 0x2854fcu: goto label_2854fc;
        case 0x28550cu: goto label_28550c;
        case 0x28551cu: goto label_28551c;
        case 0x28552cu: goto label_28552c;
        case 0x28553cu: goto label_28553c;
        case 0x285558u: goto label_285558;
        case 0x28560cu: goto label_28560c;
        case 0x285684u: goto label_285684;
        case 0x2856a4u: goto label_2856a4;
        case 0x2856c4u: goto label_2856c4;
        case 0x2856d4u: goto label_2856d4;
        default: break;
    }

    ctx->pc = 0x285488u;

    // 0x285488: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x285488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x28548c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x28548cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x285490: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x285490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x285494: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x285494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x285498: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x285498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x28549c: 0xa0c02d  daddu       $t8, $a1, $zero
    ctx->pc = 0x28549cu;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2854a0: 0x2c62001e  sltiu       $v0, $v1, 0x1E
    ctx->pc = 0x2854a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x2854a4: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x2854A4u;
    {
        const bool branch_taken_0x2854a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2854A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2854A4u;
        // 0x2854a8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2854a4) {
            ctx->pc = 0x2856DCu;
            goto label_2856dc;
        }
    }
    ctx->pc = 0x2854ACu;
    // 0x2854ac: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2854acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2854b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2854b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2854b4: 0x24424700  addiu       $v0, $v0, 0x4700
    ctx->pc = 0x2854b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18176));
    // 0x2854b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2854b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2854bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2854bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2854c0: 0x800008  jr          $a0
    ctx->pc = 0x2854C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2854C8u: goto label_2854c8;
            case 0x2854D8u: goto label_2854d8;
            case 0x2854E8u: goto label_2854e8;
            case 0x2854F4u: goto label_2854f4;
            case 0x285504u: goto label_285504;
            case 0x285514u: goto label_285514;
            case 0x285524u: goto label_285524;
            case 0x285534u: goto label_285534;
            case 0x285544u: goto label_285544;
            case 0x285560u: goto label_285560;
            case 0x285614u: goto label_285614;
            case 0x28568Cu: goto label_28568c;
            case 0x2856ACu: goto label_2856ac;
            case 0x2856CCu: goto label_2856cc;
            case 0x2856DCu: goto label_2856dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2854C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2854C8u;
label_2854c8:
    // 0x2854c8: 0xc0a0e00  jal         func_283800
    ctx->pc = 0x2854C8u;
    SET_GPR_U32(ctx, 31, 0x2854D0u);
    ctx->pc = 0x283800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283800u, 0x2854C8u, 0x2854D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2854D0u;
label_2854d0:
    // 0x2854d0: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x2854D0u;
    {
        const bool branch_taken_0x2854d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2854D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2854D0u;
        // 0x2854d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2854d0) {
            ctx->pc = 0x2856E8u;
            goto label_2856e8;
        }
    }
    ctx->pc = 0x2854D8u;
label_2854d8:
    // 0x2854d8: 0xc0a0e0e  jal         func_283838
    ctx->pc = 0x2854D8u;
    SET_GPR_U32(ctx, 31, 0x2854E0u);
    ctx->pc = 0x283838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283838u, 0x2854D8u, 0x2854E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2854E0u;
label_2854e0:
    // 0x2854e0: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x2854E0u;
    {
        const bool branch_taken_0x2854e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2854E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2854E0u;
        // 0x2854e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2854e0) {
            ctx->pc = 0x2856E8u;
            goto label_2856e8;
        }
    }
    ctx->pc = 0x2854E8u;
label_2854e8:
    // 0x2854e8: 0x8f82f5b0  lw          $v0, -0xA50($gp)
    ctx->pc = 0x2854e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x2854ec: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x2854ECu;
    {
        const bool branch_taken_0x2854ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2854F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2854ECu;
        // 0x2854f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2854ec) {
            ctx->pc = 0x2856E4u;
            goto label_2856e4;
        }
    }
    ctx->pc = 0x2854F4u;
label_2854f4:
    // 0x2854f4: 0xc0a0e6c  jal         func_2839B0
    ctx->pc = 0x2854F4u;
    SET_GPR_U32(ctx, 31, 0x2854FCu);
    ctx->pc = 0x2839B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2839B0u, 0x2854F4u, 0x2854FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2854FCu;
label_2854fc:
    // 0x2854fc: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x2854FCu;
    {
        const bool branch_taken_0x2854fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2854FCu;
        // 0x285500: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2854fc) {
            ctx->pc = 0x2856E4u;
            goto label_2856e4;
        }
    }
    ctx->pc = 0x285504u;
label_285504:
    // 0x285504: 0xc0a1322  jal         func_284C88
    ctx->pc = 0x285504u;
    SET_GPR_U32(ctx, 31, 0x28550Cu);
    ctx->pc = 0x284C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284C88u, 0x285504u, 0x28550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28550Cu;
label_28550c:
    // 0x28550c: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x28550Cu;
    {
        const bool branch_taken_0x28550c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28550Cu;
        // 0x285510: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28550c) {
            ctx->pc = 0x2856E4u;
            goto label_2856e4;
        }
    }
    ctx->pc = 0x285514u;
label_285514:
    // 0x285514: 0xc0a0e6a  jal         func_2839A8
    ctx->pc = 0x285514u;
    SET_GPR_U32(ctx, 31, 0x28551Cu);
    ctx->pc = 0x2839A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2839A8u, 0x285514u, 0x28551Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28551Cu;
label_28551c:
    // 0x28551c: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x28551Cu;
    {
        const bool branch_taken_0x28551c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28551Cu;
        // 0x285520: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28551c) {
            ctx->pc = 0x2856E4u;
            goto label_2856e4;
        }
    }
    ctx->pc = 0x285524u;
label_285524:
    // 0x285524: 0xc0a0f90  jal         func_283E40
    ctx->pc = 0x285524u;
    SET_GPR_U32(ctx, 31, 0x28552Cu);
    ctx->pc = 0x283E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283E40u, 0x285524u, 0x28552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28552Cu;
label_28552c:
    // 0x28552c: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x28552Cu;
    {
        const bool branch_taken_0x28552c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28552Cu;
        // 0x285530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28552c) {
            ctx->pc = 0x2856E8u;
            goto label_2856e8;
        }
    }
    ctx->pc = 0x285534u;
label_285534:
    // 0x285534: 0xc0a0fda  jal         func_283F68
    ctx->pc = 0x285534u;
    SET_GPR_U32(ctx, 31, 0x28553Cu);
    ctx->pc = 0x283F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283F68u, 0x285534u, 0x28553Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28553Cu;
label_28553c:
    // 0x28553c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x28553Cu;
    {
        const bool branch_taken_0x28553c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28553Cu;
        // 0x285540: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28553c) {
            ctx->pc = 0x2856E4u;
            goto label_2856e4;
        }
    }
    ctx->pc = 0x285544u;
label_285544:
    // 0x285544: 0x8f020004  lw          $v0, 0x4($t8)
    ctx->pc = 0x285544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    // 0x285548: 0x97040000  lhu         $a0, 0x0($t8)
    ctx->pc = 0x285548u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x28554c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28554cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x285550: 0xc0a0fe8  jal         func_283FA0
    ctx->pc = 0x285550u;
    SET_GPR_U32(ctx, 31, 0x285558u);
    ctx->pc = 0x285554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285550u;
    // 0x285554: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283FA0u, 0x285550u, 0x285558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285558u;
label_285558:
    // 0x285558: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x285558u;
    {
        const bool branch_taken_0x285558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285558u;
        // 0x28555c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285558) {
            ctx->pc = 0x2856E8u;
            goto label_2856e8;
        }
    }
    ctx->pc = 0x285560u;
label_285560:
    // 0x285560: 0x8f060010  lw          $a2, 0x10($t8)
    ctx->pc = 0x285560u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 16)));
    // 0x285564: 0x8f0c0000  lw          $t4, 0x0($t8)
    ctx->pc = 0x285564u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x285568: 0x8f0d0004  lw          $t5, 0x4($t8)
    ctx->pc = 0x285568u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    // 0x28556c: 0x8f0e0008  lw          $t6, 0x8($t8)
    ctx->pc = 0x28556cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 8)));
    // 0x285570: 0x8f0f000c  lw          $t7, 0xC($t8)
    ctx->pc = 0x285570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 12)));
    // 0x285574: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x285574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x285578: 0x95850004  lhu         $a1, 0x4($t4)
    ctx->pc = 0x285578u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x28557c: 0x95a70004  lhu         $a3, 0x4($t5)
    ctx->pc = 0x28557cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x285580: 0x95c90004  lhu         $t1, 0x4($t6)
    ctx->pc = 0x285580u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x285584: 0x95eb0004  lhu         $t3, 0x4($t7)
    ctx->pc = 0x285584u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x285588: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x285588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x28558c: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x28558cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x285590: 0x8f030014  lw          $v1, 0x14($t8)
    ctx->pc = 0x285590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 20)));
    // 0x285594: 0x8f040018  lw          $a0, 0x18($t8)
    ctx->pc = 0x285594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 24)));
    // 0x285598: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x285598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x28559c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x28559cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2855a0: 0x8f06001c  lw          $a2, 0x1C($t8)
    ctx->pc = 0x2855a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 28)));
    // 0x2855a4: 0x8f080020  lw          $t0, 0x20($t8)
    ctx->pc = 0x2855a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 32)));
    // 0x2855a8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2855a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x2855ac: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x2855acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2855b0: 0x8f0a0024  lw          $t2, 0x24($t8)
    ctx->pc = 0x2855b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 36)));
    // 0x2855b4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x2855b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x2855b8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2855b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2855bc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2855bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2855c0: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x2855c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2855c4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x2855c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x2855c8: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x2855c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2855cc: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2855ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x2855d0: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x2855d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2855d4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x2855d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x2855d8: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x2855d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2855dc: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2855dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x2855e0: 0x95020004  lhu         $v0, 0x4($t0)
    ctx->pc = 0x2855e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2855e4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x2855e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x2855e8: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x2855e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2855ec: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x2855ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x2855f0: 0x95420004  lhu         $v0, 0x4($t2)
    ctx->pc = 0x2855f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2855f4: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x2855f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x2855f8: 0x8d840008  lw          $a0, 0x8($t4)
    ctx->pc = 0x2855f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x2855fc: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x2855fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x285600: 0x8dc80008  lw          $t0, 0x8($t6)
    ctx->pc = 0x285600u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x285604: 0xc0a1050  jal         func_284140
    ctx->pc = 0x285604u;
    SET_GPR_U32(ctx, 31, 0x28560Cu);
    ctx->pc = 0x285608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285604u;
    // 0x285608: 0x8dea0008  lw          $t2, 0x8($t7) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284140u, 0x285604u, 0x28560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28560Cu;
label_28560c:
    // 0x28560c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x28560Cu;
    {
        const bool branch_taken_0x28560c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28560Cu;
        // 0x285610: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28560c) {
            ctx->pc = 0x2856E8u;
            goto label_2856e8;
        }
    }
    ctx->pc = 0x285614u;
label_285614:
    // 0x285614: 0x8f080010  lw          $t0, 0x10($t8)
    ctx->pc = 0x285614u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 16)));
    // 0x285618: 0x8f0a0000  lw          $t2, 0x0($t8)
    ctx->pc = 0x285618u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x28561c: 0x8f0c0004  lw          $t4, 0x4($t8)
    ctx->pc = 0x28561cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    // 0x285620: 0x8f0d0008  lw          $t5, 0x8($t8)
    ctx->pc = 0x285620u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 8)));
    // 0x285624: 0x8f0e000c  lw          $t6, 0xC($t8)
    ctx->pc = 0x285624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 12)));
    // 0x285628: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x285628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x28562c: 0x95450004  lhu         $a1, 0x4($t2)
    ctx->pc = 0x28562cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x285630: 0x95870004  lhu         $a3, 0x4($t4)
    ctx->pc = 0x285630u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x285634: 0x95a90004  lhu         $t1, 0x4($t5)
    ctx->pc = 0x285634u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x285638: 0x95cb0004  lhu         $t3, 0x4($t6)
    ctx->pc = 0x285638u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x28563c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x28563cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x285640: 0x95030004  lhu         $v1, 0x4($t0)
    ctx->pc = 0x285640u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x285644: 0x8f040014  lw          $a0, 0x14($t8)
    ctx->pc = 0x285644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 20)));
    // 0x285648: 0x8f060018  lw          $a2, 0x18($t8)
    ctx->pc = 0x285648u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 24)));
    // 0x28564c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x28564cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x285650: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x285650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x285654: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x285654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x285658: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x285658u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x28565c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x28565cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x285660: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x285660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x285664: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x285664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x285668: 0x94c30004  lhu         $v1, 0x4($a2)
    ctx->pc = 0x285668u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28566c: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x28566cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x285670: 0x8d440008  lw          $a0, 0x8($t2)
    ctx->pc = 0x285670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x285674: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x285674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x285678: 0x8da80008  lw          $t0, 0x8($t5)
    ctx->pc = 0x285678u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x28567c: 0xc0a11b0  jal         func_2846C0
    ctx->pc = 0x28567Cu;
    SET_GPR_U32(ctx, 31, 0x285684u);
    ctx->pc = 0x285680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28567Cu;
    // 0x285680: 0x8dca0008  lw          $t2, 0x8($t6) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2846C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2846C0u, 0x28567Cu, 0x285684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285684u;
label_285684:
    // 0x285684: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x285684u;
    {
        const bool branch_taken_0x285684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285684u;
        // 0x285688: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285684) {
            ctx->pc = 0x2856E4u;
            goto label_2856e4;
        }
    }
    ctx->pc = 0x28568Cu;
label_28568c:
    // 0x28568c: 0x8f020000  lw          $v0, 0x0($t8)
    ctx->pc = 0x28568cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x285690: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x285690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x285694: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x285694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x285698: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x285698u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x28569c: 0xc0a129e  jal         func_284A78
    ctx->pc = 0x28569Cu;
    SET_GPR_U32(ctx, 31, 0x2856A4u);
    ctx->pc = 0x2856A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28569Cu;
    // 0x2856a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284A78u, 0x28569Cu, 0x2856A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2856A4u;
label_2856a4:
    // 0x2856a4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2856A4u;
    {
        const bool branch_taken_0x2856a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2856A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2856A4u;
        // 0x2856a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2856a4) {
            ctx->pc = 0x2856E8u;
            goto label_2856e8;
        }
    }
    ctx->pc = 0x2856ACu;
label_2856ac:
    // 0x2856ac: 0x8f020000  lw          $v0, 0x0($t8)
    ctx->pc = 0x2856acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x2856b0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2856b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2856b4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2856b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2856b8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2856b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2856bc: 0xc0a12ba  jal         func_284AE8
    ctx->pc = 0x2856BCu;
    SET_GPR_U32(ctx, 31, 0x2856C4u);
    ctx->pc = 0x2856C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2856BCu;
    // 0x2856c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284AE8u, 0x2856BCu, 0x2856C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2856C4u;
label_2856c4:
    // 0x2856c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2856C4u;
    {
        const bool branch_taken_0x2856c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2856C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2856C4u;
        // 0x2856c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2856c4) {
            ctx->pc = 0x2856E8u;
            goto label_2856e8;
        }
    }
    ctx->pc = 0x2856CCu;
label_2856cc:
    // 0x2856cc: 0xc0a13c4  jal         func_284F10
    ctx->pc = 0x2856CCu;
    SET_GPR_U32(ctx, 31, 0x2856D4u);
    ctx->pc = 0x284F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284F10u, 0x2856CCu, 0x2856D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2856D4u;
label_2856d4:
    // 0x2856d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2856D4u;
    {
        const bool branch_taken_0x2856d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2856D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2856D4u;
        // 0x2856d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2856d4) {
            ctx->pc = 0x2856E4u;
            goto label_2856e4;
        }
    }
    ctx->pc = 0x2856DCu;
label_2856dc:
    // 0x2856dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2856DCu;
    {
        const bool branch_taken_0x2856dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2856E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2856DCu;
        // 0x2856e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2856dc) {
            ctx->pc = 0x2856E8u;
            goto label_2856e8;
        }
    }
    ctx->pc = 0x2856E4u;
label_2856e4:
    // 0x2856e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2856e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2856e8:
    // 0x2856e8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2856e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2856ec: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2856ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2856f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2856F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2856F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2856F0u;
        // 0x2856f4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2856F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2856F8u;
}
