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

// Function: FUN_00806fc8
// Address: 0x806fc8 - 0x807158
void FUN_00806fc8_0x806fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00806fc8_0x806fc8");
#endif

    switch (ctx->pc) {
        case 0x807000u: goto label_807000;
        case 0x807028u: goto label_807028;
        case 0x807070u: goto label_807070;
        case 0x807088u: goto label_807088;
        case 0x807094u: goto label_807094;
        case 0x8070c4u: goto label_8070c4;
        case 0x8070dcu: goto label_8070dc;
        case 0x8070f0u: goto label_8070f0;
        case 0x807100u: goto label_807100;
        default: break;
    }

    ctx->pc = 0x806fc8u;

    // 0x806fc8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x806fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x806fcc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x806fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x806fd0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x806fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x806fd4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x806fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x806fd8: 0x30b5ffff  andi        $s5, $a1, 0xFFFF
    ctx->pc = 0x806fd8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x806fdc: 0x8f912060  lw          $s1, 0x2060($gp)
    ctx->pc = 0x806fdcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x806fe0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x806fe0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806fe4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x806fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x806fe8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x806fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x806fec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x806fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x806ff0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x806ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x806ff4: 0x1220004e  beqz        $s1, . + 4 + (0x4E << 2)
    ctx->pc = 0x806FF4u;
    {
        const bool branch_taken_0x806ff4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x806FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806FF4u;
        // 0x806ff8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806ff4) {
            ctx->pc = 0x807130u;
            goto label_807130;
        }
    }
    ctx->pc = 0x806FFCu;
    // 0x806ffc: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x806ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_807000:
    // 0x807000: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x807000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x807004: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x807004u;
    {
        const bool branch_taken_0x807004 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x807008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807004u;
        // 0x807008: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807004) {
            ctx->pc = 0x80704Cu;
            goto label_80704c;
        }
    }
    ctx->pc = 0x80700Cu;
    // 0x80700c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x80700cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x807010: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x807010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x807014: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x807014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x807018: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x807018u;
    {
        const bool branch_taken_0x807018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807018u;
        // 0x80701c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807018) {
            ctx->pc = 0x80704Cu;
            goto label_80704c;
        }
    }
    ctx->pc = 0x807020u;
    // 0x807020: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x807020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x807024: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x807024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_807028:
    // 0x807028: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x807028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80702c: 0x56c20003  bnel        $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x80702Cu;
    {
        const bool branch_taken_0x80702c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x80702c) {
            ctx->pc = 0x807030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80702Cu;
            // 0x807030: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80703Cu;
            goto label_80703c;
        }
    }
    ctx->pc = 0x807034u;
    // 0x807034: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x807034u;
    {
        const bool branch_taken_0x807034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807034u;
        // 0x807038: 0x24920001  addiu       $s2, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807034) {
            ctx->pc = 0x80704Cu;
            goto label_80704c;
        }
    }
    ctx->pc = 0x80703Cu;
label_80703c:
    // 0x80703c: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x80703cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x807040: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x807040u;
    {
        const bool branch_taken_0x807040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x807044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807040u;
        // 0x807044: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807040) {
            ctx->pc = 0x807028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807028;
        }
    }
    ctx->pc = 0x807048u;
    // 0x807048: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x807048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80704c:
    // 0x80704c: 0x12400035  beqz        $s2, . + 4 + (0x35 << 2)
    ctx->pc = 0x80704Cu;
    {
        const bool branch_taken_0x80704c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x807050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80704Cu;
        // 0x807050: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80704c) {
            ctx->pc = 0x807124u;
            goto label_807124;
        }
    }
    ctx->pc = 0x807054u;
    // 0x807054: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x807054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x807058: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x807058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80705c: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x80705cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x807060: 0xa0620040  sb          $v0, 0x40($v1)
    ctx->pc = 0x807060u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 64), (uint8_t)GPR_U32(ctx, 2));
    // 0x807064: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x807064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x807068: 0xc200d4c  jal         func_803530
    ctx->pc = 0x807068u;
    SET_GPR_U32(ctx, 31, 0x807070u);
    ctx->pc = 0x80706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807068u;
    // 0x80706c: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x807068u, 0x807070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807070u;
label_807070:
    // 0x807070: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x807070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x807074: 0x5200002c  beql        $s0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x807074u;
    {
        const bool branch_taken_0x807074 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x807074) {
            ctx->pc = 0x807078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807074u;
            // 0x807078: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807128u;
            goto label_807128;
        }
    }
    ctx->pc = 0x80707Cu;
    // 0x80707c: 0x129840  sll         $s3, $s2, 1
    ctx->pc = 0x80707cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x807080: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x807080u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x807084: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x807084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_807088:
    // 0x807088: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x807088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80708c: 0xc200d4c  jal         func_803530
    ctx->pc = 0x80708Cu;
    SET_GPR_U32(ctx, 31, 0x807094u);
    ctx->pc = 0x807090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80708Cu;
    // 0x807090: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x80708Cu, 0x807094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807094u;
label_807094:
    // 0x807094: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x807094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x807098: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x807098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x80709c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x80709cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x8070a0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x8070a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8070a4: 0x56a3001d  bnel        $s5, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x8070A4u;
    {
        const bool branch_taken_0x8070a4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        if (branch_taken_0x8070a4) {
            ctx->pc = 0x8070A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8070A4u;
            // 0x8070a8: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80711Cu;
            goto label_80711c;
        }
    }
    ctx->pc = 0x8070ACu;
    // 0x8070ac: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x8070acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x8070b0: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x8070B0u;
    {
        const bool branch_taken_0x8070b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x8070B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8070B0u;
        // 0x8070b4: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8070b0) {
            ctx->pc = 0x8070E4u;
            goto label_8070e4;
        }
    }
    ctx->pc = 0x8070B8u;
    // 0x8070b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8070b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8070bc: 0xc200d76  jal         func_8035D8
    ctx->pc = 0x8070BCu;
    SET_GPR_U32(ctx, 31, 0x8070C4u);
    ctx->pc = 0x8070C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8070BCu;
    // 0x8070c0: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8035D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8035D8u, 0x8070BCu, 0x8070C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8070C4u;
label_8070c4:
    // 0x8070c4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8070C4u;
    {
        const bool branch_taken_0x8070c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8070C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8070C4u;
        // 0x8070c8: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8070c4) {
            ctx->pc = 0x8070E0u;
            goto label_8070e0;
        }
    }
    ctx->pc = 0x8070CCu;
    // 0x8070cc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x8070ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x8070d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8070d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8070d4: 0xc200d4c  jal         func_803530
    ctx->pc = 0x8070D4u;
    SET_GPR_U32(ctx, 31, 0x8070DCu);
    ctx->pc = 0x8070D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8070D4u;
    // 0x8070d8: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x8070D4u, 0x8070DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8070DCu;
label_8070dc:
    // 0x8070dc: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x8070dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_8070e0:
    // 0x8070e0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x8070e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_8070e4:
    // 0x8070e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8070e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8070e8: 0xc200e48  jal         func_803920
    ctx->pc = 0x8070E8u;
    SET_GPR_U32(ctx, 31, 0x8070F0u);
    ctx->pc = 0x8070ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8070E8u;
    // 0x8070ec: 0x24840044  addiu       $a0, $a0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803920u, 0x8070E8u, 0x8070F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8070F0u;
label_8070f0:
    // 0x8070f0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x8070f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x8070f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8070f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8070f8: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x8070F8u;
    SET_GPR_U32(ctx, 31, 0x807100u);
    ctx->pc = 0x8070FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8070F8u;
    // 0x8070fc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x8070F8u, 0x807100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807100u;
label_807100:
    // 0x807100: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x807100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x807104: 0xa0540040  sb          $s4, 0x40($v0)
    ctx->pc = 0x807104u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 64), (uint8_t)GPR_U32(ctx, 20));
    // 0x807108: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x807108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x80710c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x80710cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x807110: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x807110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x807114: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x807114u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x807118: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x807118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_80711c:
    // 0x80711c: 0x5600ffda  bnel        $s0, $zero, . + 4 + (-0x26 << 2)
    ctx->pc = 0x80711Cu;
    {
        const bool branch_taken_0x80711c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80711c) {
            ctx->pc = 0x807120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80711Cu;
            // 0x807120: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807088;
        }
    }
    ctx->pc = 0x807124u;
label_807124:
    // 0x807124: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x807124u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_807128:
    // 0x807128: 0x5620ffb5  bnel        $s1, $zero, . + 4 + (-0x4B << 2)
    ctx->pc = 0x807128u;
    {
        const bool branch_taken_0x807128 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x807128) {
            ctx->pc = 0x80712Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807128u;
            // 0x80712c: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807000;
        }
    }
    ctx->pc = 0x807130u;
label_807130:
    // 0x807130: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x807130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x807134: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x807134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x807138: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x807138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80713c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x80713cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x807140: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x807140u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x807144: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x807144u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x807148: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x807148u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80714c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80714cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x807150: 0x3e00008  jr          $ra
    ctx->pc = 0x807150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x807154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807150u;
        // 0x807154: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x807150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x807158u;
}
