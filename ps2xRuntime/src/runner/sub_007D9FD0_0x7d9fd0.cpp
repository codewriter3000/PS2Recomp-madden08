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

// Function: sub_007D9FD0
// Address: 0x7d9fd0 - 0x7da0f8
void sub_007D9FD0_0x7d9fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D9FD0_0x7d9fd0");
#endif

    switch (ctx->pc) {
        case 0x7da004u: goto label_7da004;
        case 0x7da014u: goto label_7da014;
        case 0x7da028u: goto label_7da028;
        case 0x7da03cu: goto label_7da03c;
        case 0x7da050u: goto label_7da050;
        case 0x7da080u: goto label_7da080;
        case 0x7da0e8u: goto label_7da0e8;
        default: break;
    }

    ctx->pc = 0x7d9fd0u;

    // 0x7d9fd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7d9fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7d9fd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d9fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9fd8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7d9fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7d9fdc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7d9fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7d9fe0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d9fe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9fe4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7d9fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7d9fe8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7d9fe8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9fec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7d9fecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9ff0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7d9ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7d9ff4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7d9ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9ff8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d9ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d9ffc: 0xc1edb98  jal         func_7B6E60
    ctx->pc = 0x7D9FFCu;
    SET_GPR_U32(ctx, 31, 0x7DA004u);
    ctx->pc = 0x7DA000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9FFCu;
    // 0x7da000: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x7D9FFCu, 0x7DA004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA004u;
label_7da004:
    // 0x7da004: 0x8fb00008  lw          $s0, 0x8($sp)
    ctx->pc = 0x7da004u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7da008: 0xae700014  sw          $s0, 0x14($s3)
    ctx->pc = 0x7da008u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 16));
    // 0x7da00c: 0xc1f64f6  jal         func_7D93D8
    ctx->pc = 0x7DA00Cu;
    SET_GPR_U32(ctx, 31, 0x7DA014u);
    ctx->pc = 0x7DA010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA00Cu;
    // 0x7da010: 0xae700018  sw          $s0, 0x18($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93D8u, 0x7DA00Cu, 0x7DA014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA014u;
label_7da014:
    // 0x7da014: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7da014u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da018: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7da018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da01c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7da01cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da020: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DA020u;
    SET_GPR_U32(ctx, 31, 0x7DA028u);
    ctx->pc = 0x7DA024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA020u;
    // 0x7da024: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DA020u, 0x7DA028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA028u;
label_7da028:
    // 0x7da028: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7da028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da02c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7da02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da030: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7da030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da034: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7DA034u;
    SET_GPR_U32(ctx, 31, 0x7DA03Cu);
    ctx->pc = 0x7DA038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA034u;
    // 0x7da038: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7DA034u, 0x7DA03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA03Cu;
label_7da03c:
    // 0x7da03c: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x7da03cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7da040: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7da040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da044: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7da044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da048: 0xc1edb98  jal         func_7B6E60
    ctx->pc = 0x7DA048u;
    SET_GPR_U32(ctx, 31, 0x7DA050u);
    ctx->pc = 0x7DA04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA048u;
    // 0x7da04c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x7DA048u, 0x7DA050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA050u;
label_7da050:
    // 0x7da050: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x7da050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7da054: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x7da054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x7da058: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x7da058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7da05c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7DA05Cu;
    {
        const bool branch_taken_0x7da05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA05Cu;
        // 0x7da060: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da05c) {
            ctx->pc = 0x7DA0BCu;
            goto label_7da0bc;
        }
    }
    ctx->pc = 0x7DA064u;
    // 0x7da064: 0x3c05534c  lui         $a1, 0x534C
    ctx->pc = 0x7da064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21324 << 16));
    // 0x7da068: 0x3c06534c  lui         $a2, 0x534C
    ctx->pc = 0x7da068u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
    // 0x7da06c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x7da06cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da070: 0x34a54946  ori         $a1, $a1, 0x4946
    ctx->pc = 0x7da070u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18758);
    // 0x7da074: 0x34c65444  ori         $a2, $a2, 0x5444
    ctx->pc = 0x7da074u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21572);
    // 0x7da078: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7da078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7da07c: 0x0  nop
    ctx->pc = 0x7da07cu;
    // NOP
label_7da080:
    // 0x7da080: 0x10650007  beq         $v1, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DA080u;
    {
        const bool branch_taken_0x7da080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x7DA084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA080u;
        // 0x7da084: 0xa3102b  sltu        $v0, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da080) {
            ctx->pc = 0x7DA0A0u;
            goto label_7da0a0;
        }
    }
    ctx->pc = 0x7DA088u;
    // 0x7da088: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DA088u;
    {
        const bool branch_taken_0x7da088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7da088) {
            ctx->pc = 0x7DA08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA088u;
            // 0x7da08c: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA0A8u;
            goto label_7da0a8;
        }
    }
    ctx->pc = 0x7DA090u;
    // 0x7da090: 0x50660004  beql        $v1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DA090u;
    {
        const bool branch_taken_0x7da090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x7da090) {
            ctx->pc = 0x7DA094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA090u;
            // 0x7da094: 0xae640010  sw          $a0, 0x10($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA0A4u;
            goto label_7da0a4;
        }
    }
    ctx->pc = 0x7DA098u;
    // 0x7da098: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7DA098u;
    {
        const bool branch_taken_0x7da098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA098u;
        // 0x7da09c: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da098) {
            ctx->pc = 0x7DA0A8u;
            goto label_7da0a8;
        }
    }
    ctx->pc = 0x7DA0A0u;
label_7da0a0:
    // 0x7da0a0: 0xae64000c  sw          $a0, 0xC($s3)
    ctx->pc = 0x7da0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 4));
label_7da0a4:
    // 0x7da0a4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7da0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7da0a8:
    // 0x7da0a8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7da0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7da0ac: 0x87182b  sltu        $v1, $a0, $a3
    ctx->pc = 0x7da0acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7da0b0: 0x5460fff3  bnel        $v1, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x7DA0B0u;
    {
        const bool branch_taken_0x7da0b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7da0b0) {
            ctx->pc = 0x7DA0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA0B0u;
            // 0x7da0b4: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7da080;
        }
    }
    ctx->pc = 0x7DA0B8u;
    // 0x7da0b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7da0b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7da0bc:
    // 0x7da0bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7da0bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7da0c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7da0c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7da0c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7da0c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7da0c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7da0c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7da0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA0CCu;
        // 0x7da0d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA0D4u;
    // 0x7da0d4: 0x0  nop
    ctx->pc = 0x7da0d4u;
    // NOP
    // 0x7da0d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7da0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7da0dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7da0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7da0e0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x7DA0E0u;
    SET_GPR_U32(ctx, 31, 0x7DA0E8u);
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7DA0E0u, 0x7DA0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA0E8u;
label_7da0e8:
    // 0x7da0e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7da0e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7da0ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA0ECu;
        // 0x7da0f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA0F4u;
    // 0x7da0f4: 0x0  nop
    ctx->pc = 0x7da0f4u;
    // NOP
}
