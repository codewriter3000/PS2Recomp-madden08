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

// Function: FUN_00620000
// Address: 0x620000 - 0x6200e8
void FUN_00620000_0x620000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00620000_0x620000");
#endif

    switch (ctx->pc) {
        case 0x620028u: goto label_620028;
        case 0x620050u: goto label_620050;
        case 0x620090u: goto label_620090;
        case 0x6200a4u: goto label_6200a4;
        case 0x6200b4u: goto label_6200b4;
        default: break;
    }

    ctx->pc = 0x620000u;

    // 0x620000: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x620000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x620004: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x620004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x620008: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x620008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x62000c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x62000cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620010: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x620010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x620014: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x620014u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620018: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x620018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x62001c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62001cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x620020: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x620020u;
    SET_GPR_U32(ctx, 31, 0x620028u);
    ctx->pc = 0x620024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620020u;
    // 0x620024: 0x24117fff  addiu       $s1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x620020u, 0x620028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620028u;
label_620028:
    // 0x620028: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x620028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62002c: 0x96080b1e  lhu         $t0, 0xB1E($s0)
    ctx->pc = 0x62002cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    // 0x620030: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x620030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x620034: 0x10710012  beq         $v1, $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x620034u;
    {
        const bool branch_taken_0x620034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x620038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620034u;
        // 0x620038: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620034) {
            ctx->pc = 0x620080u;
            goto label_620080;
        }
    }
    ctx->pc = 0x62003Cu;
    // 0x62003c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x62003cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x620040: 0x54480003  bnel        $v0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x620040u;
    {
        const bool branch_taken_0x620040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x620040) {
            ctx->pc = 0x620044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620040u;
            // 0x620044: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620050u;
            goto label_620050;
        }
    }
    ctx->pc = 0x620048u;
    // 0x620048: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x620048u;
    {
        const bool branch_taken_0x620048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620048u;
        // 0x62004c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620048) {
            ctx->pc = 0x620080u;
            goto label_620080;
        }
    }
    ctx->pc = 0x620050u;
label_620050:
    // 0x620050: 0x2ce2000b  sltiu       $v0, $a3, 0xB
    ctx->pc = 0x620050u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x620054: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x620054u;
    {
        const bool branch_taken_0x620054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x620058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620054u;
        // 0x620058: 0x72100  sll         $a0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620054) {
            ctx->pc = 0x620080u;
            goto label_620080;
        }
    }
    ctx->pc = 0x62005Cu;
    // 0x62005c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x62005cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x620060: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x620060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x620064: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x620064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x620068: 0x50a30006  beql        $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x620068u;
    {
        const bool branch_taken_0x620068 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x620068) {
            ctx->pc = 0x62006Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620068u;
            // 0x62006c: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620084u;
            goto label_620084;
        }
    }
    ctx->pc = 0x620070u;
    // 0x620070: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x620070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x620074: 0x5468fff6  bnel        $v1, $t0, . + 4 + (-0xA << 2)
    ctx->pc = 0x620074u;
    {
        const bool branch_taken_0x620074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x620074) {
            ctx->pc = 0x620078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620074u;
            // 0x620078: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_620050;
        }
    }
    ctx->pc = 0x62007Cu;
    // 0x62007c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x62007cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_620080:
    // 0x620080: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x620080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_620084:
    // 0x620084: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x620084u;
    {
        const bool branch_taken_0x620084 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x620088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620084u;
        // 0x620088: 0x24d20130  addiu       $s2, $a2, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620084) {
            ctx->pc = 0x6200C8u;
            goto label_6200c8;
        }
    }
    ctx->pc = 0x62008Cu;
    // 0x62008c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x62008cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_620090:
    // 0x620090: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x620090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x620094: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x620094u;
    {
        const bool branch_taken_0x620094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x620098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620094u;
        // 0x620098: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620094) {
            ctx->pc = 0x6200CCu;
            goto label_6200cc;
        }
    }
    ctx->pc = 0x62009Cu;
    // 0x62009c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x62009Cu;
    SET_GPR_U32(ctx, 31, 0x6200A4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x62009Cu, 0x6200A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6200A4u;
label_6200a4:
    // 0x6200a4: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x6200a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x6200a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6200a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6200ac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6200ACu;
    SET_GPR_U32(ctx, 31, 0x6200B4u);
    ctx->pc = 0x6200B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6200ACu;
    // 0x6200b0: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6200ACu, 0x6200B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6200B4u;
label_6200b4:
    // 0x6200b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6200b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6200b8: 0x94620b1e  lhu         $v0, 0xB1E($v1)
    ctx->pc = 0x6200b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2846)));
    // 0x6200bc: 0x1451fff4  bne         $v0, $s1, . + 4 + (-0xC << 2)
    ctx->pc = 0x6200BCu;
    {
        const bool branch_taken_0x6200bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x6200C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6200BCu;
        // 0x6200c0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6200bc) {
            ctx->pc = 0x620090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_620090;
        }
    }
    ctx->pc = 0x6200C4u;
    // 0x6200c4: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x6200c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6200c8:
    // 0x6200c8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6200c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6200cc:
    // 0x6200cc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6200ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6200d0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6200d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6200d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6200d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6200d8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6200d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6200dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6200dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6200e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6200E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6200E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6200E0u;
        // 0x6200e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6200E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6200E8u;
}
