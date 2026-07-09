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

// Function: FUN_001d4fe0
// Address: 0x1d4fe0 - 0x1d5140
void FUN_001d4fe0_0x1d4fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d4fe0_0x1d4fe0");
#endif

    switch (ctx->pc) {
        case 0x1d5028u: goto label_1d5028;
        case 0x1d507cu: goto label_1d507c;
        case 0x1d50b8u: goto label_1d50b8;
        case 0x1d510cu: goto label_1d510c;
        default: break;
    }

    ctx->pc = 0x1d4fe0u;

    // 0x1d4fe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d4fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d4fe4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1d4fe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d4fe8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d4fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1d4fec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4ff0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d4ff4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d4ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4ff8: 0x14c20025  bne         $a2, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D4FF8u;
    {
        const bool branch_taken_0x1d4ff8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D4FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4FF8u;
        // 0x1d4ffc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ff8) {
            ctx->pc = 0x1D5090u;
            goto label_1d5090;
        }
    }
    ctx->pc = 0x1D5000u;
    // 0x1d5000: 0x92030045  lbu         $v1, 0x45($s0)
    ctx->pc = 0x1d5000u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1d5004: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d5004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5008: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D5008u;
    {
        const bool branch_taken_0x1d5008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5008u;
        // 0x1d500c: 0x2611001c  addiu       $s1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5008) {
            ctx->pc = 0x1D507Cu;
            goto label_1d507c;
        }
    }
    ctx->pc = 0x1D5010u;
    // 0x1d5010: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1d5010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1d5014: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D5014u;
    {
        const bool branch_taken_0x1d5014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D5018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5014u;
        // 0x1d5018: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5014) {
            ctx->pc = 0x1D5048u;
            goto label_1d5048;
        }
    }
    ctx->pc = 0x1D501Cu;
    // 0x1d501c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1d501cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5020: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1d5020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d5024: 0x0  nop
    ctx->pc = 0x1d5024u;
    // NOP
label_1d5028:
    // 0x1d5028: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1d5028u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d502c: 0xe6182b  sltu        $v1, $a3, $a2
    ctx->pc = 0x1d502cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1d5030: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D5030u;
    {
        const bool branch_taken_0x1d5030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5030u;
        // 0x1d5034: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5030) {
            ctx->pc = 0x1D507Cu;
            goto label_1d507c;
        }
    }
    ctx->pc = 0x1D5038u;
    // 0x1d5038: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d5038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d503c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d503cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d5040: 0x1465fff9  bne         $v1, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D5040u;
    {
        const bool branch_taken_0x1d5040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1D5044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5040u;
        // 0x1d5044: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5040) {
            ctx->pc = 0x1D5028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d5028;
        }
    }
    ctx->pc = 0x1D5048u;
label_1d5048:
    // 0x1d5048: 0x92020045  lbu         $v0, 0x45($s0)
    ctx->pc = 0x1d5048u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1d504c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1d504cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d5050: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D5050u;
    {
        const bool branch_taken_0x1d5050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5050u;
        // 0x1d5054: 0x72080  sll         $a0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5050) {
            ctx->pc = 0x1D507Cu;
            goto label_1d507c;
        }
    }
    ctx->pc = 0x1D5058u;
    // 0x1d5058: 0x92060045  lbu         $a2, 0x45($s0)
    ctx->pc = 0x1d5058u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1d505c: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x1d505cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1d5060: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x1d5060u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1d5064: 0x2484001c  addiu       $a0, $a0, 0x1C
    ctx->pc = 0x1d5064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x1d5068: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1d5068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1d506c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x1d506cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d5070: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1d5070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1d5074: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1D5074u;
    SET_GPR_U32(ctx, 31, 0x1D507Cu);
    ctx->pc = 0x1D5078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5074u;
    // 0x1d5078: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1D5074u, 0x1D507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D507Cu;
label_1d507c:
    // 0x1d507c: 0x92020045  lbu         $v0, 0x45($s0)
    ctx->pc = 0x1d507cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1d5080: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x1d5080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1d5084: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d5084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d5088: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1D5088u;
    {
        const bool branch_taken_0x1d5088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5088u;
        // 0x1d508c: 0xa2020045  sb          $v0, 0x45($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 69), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5088) {
            ctx->pc = 0x1D511Cu;
            goto label_1d511c;
        }
    }
    ctx->pc = 0x1D5090u;
label_1d5090:
    // 0x1d5090: 0x92030047  lbu         $v1, 0x47($s0)
    ctx->pc = 0x1d5090u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x1d5094: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d5094u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5098: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D5098u;
    {
        const bool branch_taken_0x1d5098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5098u;
        // 0x1d509c: 0x26110038  addiu       $s1, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5098) {
            ctx->pc = 0x1D510Cu;
            goto label_1d510c;
        }
    }
    ctx->pc = 0x1D50A0u;
    // 0x1d50a0: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x1d50a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x1d50a4: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D50A4u;
    {
        const bool branch_taken_0x1d50a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D50A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D50A4u;
        // 0x1d50a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d50a4) {
            ctx->pc = 0x1D50D8u;
            goto label_1d50d8;
        }
    }
    ctx->pc = 0x1D50ACu;
    // 0x1d50ac: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1d50acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d50b0: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1d50b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d50b4: 0x0  nop
    ctx->pc = 0x1d50b4u;
    // NOP
label_1d50b8:
    // 0x1d50b8: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1d50b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d50bc: 0xe6182b  sltu        $v1, $a3, $a2
    ctx->pc = 0x1d50bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1d50c0: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D50C0u;
    {
        const bool branch_taken_0x1d50c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D50C0u;
        // 0x1d50c4: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d50c0) {
            ctx->pc = 0x1D510Cu;
            goto label_1d510c;
        }
    }
    ctx->pc = 0x1D50C8u;
    // 0x1d50c8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d50c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d50cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d50ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d50d0: 0x1465fff9  bne         $v1, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D50D0u;
    {
        const bool branch_taken_0x1d50d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1D50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D50D0u;
        // 0x1d50d4: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d50d0) {
            ctx->pc = 0x1D50B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d50b8;
        }
    }
    ctx->pc = 0x1D50D8u;
label_1d50d8:
    // 0x1d50d8: 0x92020047  lbu         $v0, 0x47($s0)
    ctx->pc = 0x1d50d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x1d50dc: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1d50dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d50e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D50E0u;
    {
        const bool branch_taken_0x1d50e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D50E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D50E0u;
        // 0x1d50e4: 0x72080  sll         $a0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d50e0) {
            ctx->pc = 0x1D510Cu;
            goto label_1d510c;
        }
    }
    ctx->pc = 0x1D50E8u;
    // 0x1d50e8: 0x92060047  lbu         $a2, 0x47($s0)
    ctx->pc = 0x1d50e8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x1d50ec: 0x2485003c  addiu       $a1, $a0, 0x3C
    ctx->pc = 0x1d50ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    // 0x1d50f0: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x1d50f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1d50f4: 0x24840038  addiu       $a0, $a0, 0x38
    ctx->pc = 0x1d50f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x1d50f8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1d50f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1d50fc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x1d50fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d5100: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1d5100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1d5104: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1D5104u;
    SET_GPR_U32(ctx, 31, 0x1D510Cu);
    ctx->pc = 0x1D5108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5104u;
    // 0x1d5108: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1D5104u, 0x1D510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D510Cu;
label_1d510c:
    // 0x1d510c: 0x92020047  lbu         $v0, 0x47($s0)
    ctx->pc = 0x1d510cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x1d5110: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x1d5110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1d5114: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d5114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d5118: 0xa2020047  sb          $v0, 0x47($s0)
    ctx->pc = 0x1d5118u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 2));
label_1d511c:
    // 0x1d511c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d511cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d5120: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d5120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d5124: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1d5124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1d5128: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1d5128u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1d512c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d512cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d5130: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d5130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d5134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d5138: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5138u;
        // 0x1d513c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5140u;
}
