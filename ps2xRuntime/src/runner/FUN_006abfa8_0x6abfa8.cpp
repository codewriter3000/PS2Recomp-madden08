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

// Function: FUN_006abfa8
// Address: 0x6abfa8 - 0x6ac0f0
void FUN_006abfa8_0x6abfa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006abfa8_0x6abfa8");
#endif

    switch (ctx->pc) {
        case 0x6abfd4u: goto label_6abfd4;
        case 0x6ac008u: goto label_6ac008;
        case 0x6ac028u: goto label_6ac028;
        case 0x6ac054u: goto label_6ac054;
        case 0x6ac06cu: goto label_6ac06c;
        case 0x6ac084u: goto label_6ac084;
        case 0x6ac0acu: goto label_6ac0ac;
        case 0x6ac0c4u: goto label_6ac0c4;
        default: break;
    }

    ctx->pc = 0x6abfa8u;

    // 0x6abfa8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6abfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6abfac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6abfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6abfb0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6abfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6abfb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6abfb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abfb8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6abfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6abfbc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6abfbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6abfc0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6abfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6abfc4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6abfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6abfc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6abfc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6abfcc: 0xc1ab03c  jal         func_6AC0F0
    ctx->pc = 0x6ABFCCu;
    SET_GPR_U32(ctx, 31, 0x6ABFD4u);
    ctx->pc = 0x6ABFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ABFCCu;
    // 0x6abfd0: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AC0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AC0F0u, 0x6ABFCCu, 0x6ABFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ABFD4u;
label_6abfd4:
    // 0x6abfd4: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6abfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6abfd8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x6abfd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6abfdc: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x6ABFDCu;
    {
        const bool branch_taken_0x6abfdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABFDCu;
        // 0x6abfe0: 0x2e620006  sltiu       $v0, $s3, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abfdc) {
            ctx->pc = 0x6AC0CCu;
            goto label_6ac0cc;
        }
    }
    ctx->pc = 0x6ABFE4u;
    // 0x6abfe4: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x6ABFE4u;
    {
        const bool branch_taken_0x6abfe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABFE4u;
        // 0x6abfe8: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abfe4) {
            ctx->pc = 0x6AC0CCu;
            goto label_6ac0cc;
        }
    }
    ctx->pc = 0x6ABFECu;
    // 0x6abfec: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x6abfecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6abff0: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x6ABFF0u;
    {
        const bool branch_taken_0x6abff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ABFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ABFF0u;
        // 0x6abff4: 0x2e620003  sltiu       $v0, $s3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6abff0) {
            ctx->pc = 0x6AC0CCu;
            goto label_6ac0cc;
        }
    }
    ctx->pc = 0x6ABFF8u;
    // 0x6abff8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6ABFF8u;
    {
        const bool branch_taken_0x6abff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6abff8) {
            ctx->pc = 0x6AC020u;
            goto label_6ac020;
        }
    }
    ctx->pc = 0x6AC000u;
    // 0x6ac000: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AC000u;
    SET_GPR_U32(ctx, 31, 0x6AC008u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AC000u, 0x6AC008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC008u;
label_6ac008:
    // 0x6ac008: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AC008u;
    {
        const bool branch_taken_0x6ac008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC008u;
        // 0x6ac00c: 0x3c103154  lui         $s0, 0x3154 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12628 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac008) {
            ctx->pc = 0x6AC018u;
            goto label_6ac018;
        }
    }
    ctx->pc = 0x6AC010u;
    // 0x6ac010: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6AC010u;
    {
        const bool branch_taken_0x6ac010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC010u;
        // 0x6ac014: 0x36104250  ori         $s0, $s0, 0x4250 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac010) {
            ctx->pc = 0x6AC048u;
            goto label_6ac048;
        }
    }
    ctx->pc = 0x6AC018u;
label_6ac018:
    // 0x6ac018: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6AC018u;
    {
        const bool branch_taken_0x6ac018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC018u;
        // 0x6ac01c: 0x3c023254  lui         $v0, 0x3254 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12884 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac018) {
            ctx->pc = 0x6AC03Cu;
            goto label_6ac03c;
        }
    }
    ctx->pc = 0x6AC020u;
label_6ac020:
    // 0x6ac020: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AC020u;
    SET_GPR_U32(ctx, 31, 0x6AC028u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AC020u, 0x6AC028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC028u;
label_6ac028:
    // 0x6ac028: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AC028u;
    {
        const bool branch_taken_0x6ac028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC028u;
        // 0x6ac02c: 0x3c103144  lui         $s0, 0x3144 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12612 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac028) {
            ctx->pc = 0x6AC038u;
            goto label_6ac038;
        }
    }
    ctx->pc = 0x6AC030u;
    // 0x6ac030: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6AC030u;
    {
        const bool branch_taken_0x6ac030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC030u;
        // 0x6ac034: 0x36104250  ori         $s0, $s0, 0x4250 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac030) {
            ctx->pc = 0x6AC048u;
            goto label_6ac048;
        }
    }
    ctx->pc = 0x6AC038u;
label_6ac038:
    // 0x6ac038: 0x3c023244  lui         $v0, 0x3244
    ctx->pc = 0x6ac038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12868 << 16));
label_6ac03c:
    // 0x6ac03c: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x6ac03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x6ac040: 0x36104250  ori         $s0, $s0, 0x4250
    ctx->pc = 0x6ac040u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
    // 0x6ac044: 0x51800b  movn        $s0, $v0, $s1
    ctx->pc = 0x6ac044u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_6ac048:
    // 0x6ac048: 0x8f92b6f8  lw          $s2, -0x4908($gp)
    ctx->pc = 0x6ac048u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948600)));
    // 0x6ac04c: 0xc1ab404  jal         func_6AD010
    ctx->pc = 0x6AC04Cu;
    SET_GPR_U32(ctx, 31, 0x6AC054u);
    ctx->pc = 0x6AC050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC04Cu;
    // 0x6ac050: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD010u, 0x6AC04Cu, 0x6AC054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC054u;
label_6ac054:
    // 0x6ac054: 0x2651003c  addiu       $s1, $s2, 0x3C
    ctx->pc = 0x6ac054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
    // 0x6ac058: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6ac058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac05c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6ac05cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac060: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ac060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac064: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x6AC064u;
    SET_GPR_U32(ctx, 31, 0x6AC06Cu);
    ctx->pc = 0x6AC068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC064u;
    // 0x6ac068: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x6AC064u, 0x6AC06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC06Cu;
label_6ac06c:
    // 0x6ac06c: 0x16600009  bnez        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x6AC06Cu;
    {
        const bool branch_taken_0x6ac06c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AC070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC06Cu;
        // 0x6ac070: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac06c) {
            ctx->pc = 0x6AC094u;
            goto label_6ac094;
        }
    }
    ctx->pc = 0x6AC074u;
    // 0x6ac074: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ac074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ac078: 0x264415cc  addiu       $a0, $s2, 0x15CC
    ctx->pc = 0x6ac078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 5580));
    // 0x6ac07c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6AC07Cu;
    SET_GPR_U32(ctx, 31, 0x6AC084u);
    ctx->pc = 0x6AC080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC07Cu;
    // 0x6ac080: 0x24a52e10  addiu       $a1, $a1, 0x2E10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6AC07Cu, 0x6AC084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC084u;
label_6ac084:
    // 0x6ac084: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AC084u;
    {
        const bool branch_taken_0x6ac084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AC088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC084u;
        // 0x6ac088: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac084) {
            ctx->pc = 0x6AC094u;
            goto label_6ac094;
        }
    }
    ctx->pc = 0x6AC08Cu;
    // 0x6ac08c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6AC08Cu;
    {
        const bool branch_taken_0x6ac08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC08Cu;
        // 0x6ac090: 0xaf82b700  sw          $v0, -0x4900($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294948608), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac08c) {
            ctx->pc = 0x6AC0D0u;
            goto label_6ac0d0;
        }
    }
    ctx->pc = 0x6AC094u;
label_6ac094:
    // 0x6ac094: 0x56620009  bnel        $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6AC094u;
    {
        const bool branch_taken_0x6ac094 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x6ac094) {
            ctx->pc = 0x6AC098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AC094u;
            // 0x6ac098: 0x8e251588  lw          $a1, 0x1588($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5512)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AC0BCu;
            goto label_6ac0bc;
        }
    }
    ctx->pc = 0x6AC09Cu;
    // 0x6ac09c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ac09cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ac0a0: 0x26241590  addiu       $a0, $s1, 0x1590
    ctx->pc = 0x6ac0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 5520));
    // 0x6ac0a4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6AC0A4u;
    SET_GPR_U32(ctx, 31, 0x6AC0ACu);
    ctx->pc = 0x6AC0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC0A4u;
    // 0x6ac0a8: 0x24a52e10  addiu       $a1, $a1, 0x2E10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6AC0A4u, 0x6AC0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC0ACu;
label_6ac0ac:
    // 0x6ac0ac: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AC0ACu;
    {
        const bool branch_taken_0x6ac0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ac0ac) {
            ctx->pc = 0x6AC0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AC0ACu;
            // 0x6ac0b0: 0x8e251588  lw          $a1, 0x1588($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5512)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AC0BCu;
            goto label_6ac0bc;
        }
    }
    ctx->pc = 0x6AC0B4u;
    // 0x6ac0b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6AC0B4u;
    {
        const bool branch_taken_0x6ac0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC0B4u;
        // 0x6ac0b8: 0xaf93b700  sw          $s3, -0x4900($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294948608), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac0b4) {
            ctx->pc = 0x6AC0D0u;
            goto label_6ac0d0;
        }
    }
    ctx->pc = 0x6AC0BCu;
label_6ac0bc:
    // 0x6ac0bc: 0xc1bcc02  jal         func_6F3008
    ctx->pc = 0x6AC0BCu;
    SET_GPR_U32(ctx, 31, 0x6AC0C4u);
    ctx->pc = 0x6AC0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC0BCu;
    // 0x6ac0c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3008u, 0x6AC0BCu, 0x6AC0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC0C4u;
label_6ac0c4:
    // 0x6ac0c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6AC0C4u;
    {
        const bool branch_taken_0x6ac0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC0C4u;
        // 0x6ac0c8: 0xaf82b700  sw          $v0, -0x4900($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294948608), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac0c4) {
            ctx->pc = 0x6AC0D0u;
            goto label_6ac0d0;
        }
    }
    ctx->pc = 0x6AC0CCu;
label_6ac0cc:
    // 0x6ac0cc: 0xaf80b700  sw          $zero, -0x4900($gp)
    ctx->pc = 0x6ac0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948608), GPR_U32(ctx, 0));
label_6ac0d0:
    // 0x6ac0d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ac0d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ac0d4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ac0d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ac0d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ac0d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ac0dc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6ac0dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ac0e0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6ac0e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ac0e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ac0e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ac0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6AC0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AC0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC0E8u;
        // 0x6ac0ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AC0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AC0F0u;
}
