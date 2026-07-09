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

// Function: FUN_00402ff8
// Address: 0x402ff8 - 0x403190
void FUN_00402ff8_0x402ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00402ff8_0x402ff8");
#endif

    switch (ctx->pc) {
        case 0x403040u: goto label_403040;
        case 0x403058u: goto label_403058;
        case 0x4030c8u: goto label_4030c8;
        case 0x4030dcu: goto label_4030dc;
        case 0x403138u: goto label_403138;
        default: break;
    }

    ctx->pc = 0x402ff8u;

    // 0x402ff8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x402ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x402ffc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x402ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x403000: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x403000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x403004: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x403004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403008: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x403008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x40300c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x40300cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403010: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x403010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x403014: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x403014u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403018: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x403018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x40301c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x40301cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x403020: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x403020u;
    {
        const bool branch_taken_0x403020 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x403024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403020u;
        // 0x403024: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403020) {
            ctx->pc = 0x403030u;
            goto label_403030;
        }
    }
    ctx->pc = 0x403028u;
    // 0x403028: 0x1e600003  bgtz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x403028u;
    {
        const bool branch_taken_0x403028 = (GPR_S32(ctx, 19) > 0);
        if (branch_taken_0x403028) {
            ctx->pc = 0x403038u;
            goto label_403038;
        }
    }
    ctx->pc = 0x403030u;
label_403030:
    // 0x403030: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x403030u;
    {
        const bool branch_taken_0x403030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x403034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403030u;
        // 0x403034: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403030) {
            ctx->pc = 0x40316Cu;
            goto label_40316c;
        }
    }
    ctx->pc = 0x403038u;
label_403038:
    // 0x403038: 0xc1008c2  jal         func_402308
    ctx->pc = 0x403038u;
    SET_GPR_U32(ctx, 31, 0x403040u);
    ctx->pc = 0x402308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402308u, 0x403038u, 0x403040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403040u;
label_403040:
    // 0x403040: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x403040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403044: 0x10800038  beqz        $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x403044u;
    {
        const bool branch_taken_0x403044 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x403044) {
            ctx->pc = 0x403128u;
            goto label_403128;
        }
    }
    ctx->pc = 0x40304Cu;
    // 0x40304c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x40304Cu;
    {
        const bool branch_taken_0x40304c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x403050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40304Cu;
        // 0x403050: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40304c) {
            ctx->pc = 0x40305Cu;
            goto label_40305c;
        }
    }
    ctx->pc = 0x403054u;
    // 0x403054: 0x0  nop
    ctx->pc = 0x403054u;
    // NOP
label_403058:
    // 0x403058: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x403058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_40305c:
    // 0x40305c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x40305cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x403060: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x403060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x403064: 0x0  nop
    ctx->pc = 0x403064u;
    // NOP
    // 0x403068: 0x0  nop
    ctx->pc = 0x403068u;
    // NOP
    // 0x40306c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x40306Cu;
    {
        const bool branch_taken_0x40306c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40306c) {
            ctx->pc = 0x403070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40306Cu;
            // 0x403070: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_403058;
        }
    }
    ctx->pc = 0x403074u;
    // 0x403074: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x403074u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x403078: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x403078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x40307c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40307Cu;
    {
        const bool branch_taken_0x40307c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x403080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40307Cu;
        // 0x403080: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40307c) {
            ctx->pc = 0x40308Cu;
            goto label_40308c;
        }
    }
    ctx->pc = 0x403084u;
    // 0x403084: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x403084u;
    {
        const bool branch_taken_0x403084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x403088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403084u;
        // 0x403088: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403084) {
            ctx->pc = 0x403094u;
            goto label_403094;
        }
    }
    ctx->pc = 0x40308Cu;
label_40308c:
    // 0x40308c: 0x90900000  lbu         $s0, 0x0($a0)
    ctx->pc = 0x40308cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x403090: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x403090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_403094:
    // 0x403094: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x403094u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x403098: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x403098u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x40309c: 0x50400032  beql        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x40309Cu;
    {
        const bool branch_taken_0x40309c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40309c) {
            ctx->pc = 0x4030A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40309Cu;
            // 0x4030a0: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403168u;
            goto label_403168;
        }
    }
    ctx->pc = 0x4030A4u;
    // 0x4030a4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x4030a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4030a8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x4030a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4030ac: 0x50b0002e  beql        $a1, $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4030ACu;
    {
        const bool branch_taken_0x4030ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x4030ac) {
            ctx->pc = 0x4030B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4030ACu;
            // 0x4030b0: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403168u;
            goto label_403168;
        }
    }
    ctx->pc = 0x4030B4u;
    // 0x4030b4: 0x10a00029  beqz        $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x4030B4u;
    {
        const bool branch_taken_0x4030b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4030B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4030B4u;
        // 0x4030b8: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4030b4) {
            ctx->pc = 0x40315Cu;
            goto label_40315c;
        }
    }
    ctx->pc = 0x4030BCu;
    // 0x4030bc: 0x10a20027  beq         $a1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4030BCu;
    {
        const bool branch_taken_0x4030bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4030C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4030BCu;
        // 0x4030c0: 0x24150026  addiu       $s5, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4030bc) {
            ctx->pc = 0x40315Cu;
            goto label_40315c;
        }
    }
    ctx->pc = 0x4030C4u;
    // 0x4030c4: 0x2414003e  addiu       $s4, $zero, 0x3E
    ctx->pc = 0x4030c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
label_4030c8:
    // 0x4030c8: 0x54750007  bnel        $v1, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x4030C8u;
    {
        const bool branch_taken_0x4030c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x4030c8) {
            ctx->pc = 0x4030CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4030C8u;
            // 0x4030cc: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4030E8u;
            goto label_4030e8;
        }
    }
    ctx->pc = 0x4030D0u;
    // 0x4030d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4030d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4030d4: 0xc100832  jal         func_4020C8
    ctx->pc = 0x4030D4u;
    SET_GPR_U32(ctx, 31, 0x4030DCu);
    ctx->pc = 0x4030D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4030D4u;
    // 0x4030d8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4020C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4020C8u, 0x4030D4u, 0x4030DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4030DCu;
label_4030dc:
    // 0x4030dc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4030dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4030e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4030E0u;
    {
        const bool branch_taken_0x4030e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4030E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4030E0u;
        // 0x4030e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4030e0) {
            ctx->pc = 0x4030F0u;
            goto label_4030f0;
        }
    }
    ctx->pc = 0x4030E8u;
label_4030e8:
    // 0x4030e8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x4030e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x4030ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4030ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4030f0:
    // 0x4030f0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4030f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4030f4: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x4030f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x4030f8: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x4030F8u;
    {
        const bool branch_taken_0x4030f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4030f8) {
            ctx->pc = 0x4030FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4030F8u;
            // 0x4030fc: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403168u;
            goto label_403168;
        }
    }
    ctx->pc = 0x403100u;
    // 0x403100: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x403100u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x403104: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x403104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x403108: 0x50500017  beql        $v0, $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x403108u;
    {
        const bool branch_taken_0x403108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x403108) {
            ctx->pc = 0x40310Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403108u;
            // 0x40310c: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403168u;
            goto label_403168;
        }
    }
    ctx->pc = 0x403110u;
    // 0x403110: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x403110u;
    {
        const bool branch_taken_0x403110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x403110) {
            ctx->pc = 0x403114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403110u;
            // 0x403114: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403168u;
            goto label_403168;
        }
    }
    ctx->pc = 0x403118u;
    // 0x403118: 0x1454ffeb  bne         $v0, $s4, . + 4 + (-0x15 << 2)
    ctx->pc = 0x403118u;
    {
        const bool branch_taken_0x403118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x403118) {
            ctx->pc = 0x4030C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4030c8;
        }
    }
    ctx->pc = 0x403120u;
    // 0x403120: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x403120u;
    {
        const bool branch_taken_0x403120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x403124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403120u;
        // 0x403124: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403120) {
            ctx->pc = 0x403168u;
            goto label_403168;
        }
    }
    ctx->pc = 0x403128u;
label_403128:
    // 0x403128: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x403128u;
    {
        const bool branch_taken_0x403128 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x40312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403128u;
        // 0x40312c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403128) {
            ctx->pc = 0x403164u;
            goto label_403164;
        }
    }
    ctx->pc = 0x403130u;
    // 0x403130: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x403130u;
    {
        const bool branch_taken_0x403130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x403134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403130u;
        // 0x403134: 0x253102a  slt         $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x403130) {
            ctx->pc = 0x403148u;
            goto label_403148;
        }
    }
    ctx->pc = 0x403138u;
label_403138:
    // 0x403138: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x403138u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x40313c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x40313cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x403140: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x403140u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x403144: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x403144u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_403148:
    // 0x403148: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x403148u;
    {
        const bool branch_taken_0x403148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x403148) {
            ctx->pc = 0x40314Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403148u;
            // 0x40314c: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403168u;
            goto label_403168;
        }
    }
    ctx->pc = 0x403150u;
    // 0x403150: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x403150u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x403154: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x403154u;
    {
        const bool branch_taken_0x403154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x403154) {
            ctx->pc = 0x403158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403154u;
            // 0x403158: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_403138;
        }
    }
    ctx->pc = 0x40315Cu;
label_40315c:
    // 0x40315c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40315Cu;
    {
        const bool branch_taken_0x40315c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x403160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40315Cu;
        // 0x403160: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40315c) {
            ctx->pc = 0x403168u;
            goto label_403168;
        }
    }
    ctx->pc = 0x403164u;
label_403164:
    // 0x403164: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x403164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_403168:
    // 0x403168: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x403168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_40316c:
    // 0x40316c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x40316cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x403170: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x403170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x403174: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x403174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x403178: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x403178u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40317c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x40317cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x403180: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x403180u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x403184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x403184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x403188: 0x3e00008  jr          $ra
    ctx->pc = 0x403188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403188u;
        // 0x40318c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x403188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x403190u;
}
