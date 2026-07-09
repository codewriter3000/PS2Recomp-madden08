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

// Function: FUN_004025d8
// Address: 0x4025d8 - 0x402890
void FUN_004025d8_0x4025d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004025d8_0x4025d8");
#endif

    switch (ctx->pc) {
        case 0x402660u: goto label_402660;
        case 0x4026c0u: goto label_4026c0;
        case 0x402718u: goto label_402718;
        case 0x40272cu: goto label_40272c;
        case 0x402740u: goto label_402740;
        case 0x402764u: goto label_402764;
        case 0x4027b8u: goto label_4027b8;
        case 0x402840u: goto label_402840;
        default: break;
    }

    ctx->pc = 0x4025d8u;

    // 0x4025d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4025d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4025dc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4025dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4025e0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4025e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4025e4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4025e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4025e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4025e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4025ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4025ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4025f0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4025f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4025f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4025f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4025f8: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4025F8u;
    {
        const bool branch_taken_0x4025f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4025FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4025F8u;
        // 0x4025fc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4025f8) {
            ctx->pc = 0x402610u;
            goto label_402610;
        }
    }
    ctx->pc = 0x402600u;
    // 0x402600: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x402600u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x402604: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x402604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x402608: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x402608u;
    {
        const bool branch_taken_0x402608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x402608) {
            ctx->pc = 0x40260Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402608u;
            // 0x40260c: 0x90a40001  lbu         $a0, 0x1($a1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402618u;
            goto label_402618;
        }
    }
    ctx->pc = 0x402610u;
label_402610:
    // 0x402610: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x402610u;
    {
        const bool branch_taken_0x402610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402610u;
        // 0x402614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402610) {
            ctx->pc = 0x402870u;
            goto label_402870;
        }
    }
    ctx->pc = 0x402618u;
label_402618:
    // 0x402618: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x402618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x40261c: 0x14820020  bne         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x40261Cu;
    {
        const bool branch_taken_0x40261c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x402620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40261Cu;
        // 0x402620: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40261c) {
            ctx->pc = 0x4026A0u;
            goto label_4026a0;
        }
    }
    ctx->pc = 0x402624u;
    // 0x402624: 0x24a20002  addiu       $v0, $a1, 0x2
    ctx->pc = 0x402624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x402628: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x402628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x40262c: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x40262cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x402630: 0x50600081  beql        $v1, $zero, . + 4 + (0x81 << 2)
    ctx->pc = 0x402630u;
    {
        const bool branch_taken_0x402630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x402630) {
            ctx->pc = 0x402634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402630u;
            // 0x402634: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402838u;
            goto label_402838;
        }
    }
    ctx->pc = 0x402638u;
    // 0x402638: 0x10640014  beq         $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x402638u;
    {
        const bool branch_taken_0x402638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x40263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402638u;
        // 0x40263c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402638) {
            ctx->pc = 0x40268Cu;
            goto label_40268c;
        }
    }
    ctx->pc = 0x402640u;
    // 0x402640: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x402640u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x402644: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x402644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x402648: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x402648u;
    {
        const bool branch_taken_0x402648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402648u;
        // 0x40264c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402648) {
            ctx->pc = 0x40268Cu;
            goto label_40268c;
        }
    }
    ctx->pc = 0x402650u;
    // 0x402650: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x402650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x402654: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x402654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x402658: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x402658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40265c: 0x0  nop
    ctx->pc = 0x40265cu;
    // NOP
label_402660:
    // 0x402660: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x402660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x402664: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x402664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x402668: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x402668u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x40266c: 0x50400072  beql        $v0, $zero, . + 4 + (0x72 << 2)
    ctx->pc = 0x40266Cu;
    {
        const bool branch_taken_0x40266c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40266c) {
            ctx->pc = 0x402670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40266Cu;
            // 0x402670: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402838u;
            goto label_402838;
        }
    }
    ctx->pc = 0x402674u;
    // 0x402674: 0x50450005  beql        $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x402674u;
    {
        const bool branch_taken_0x402674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x402674) {
            ctx->pc = 0x402678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402674u;
            // 0x402678: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40268Cu;
            goto label_40268c;
        }
    }
    ctx->pc = 0x40267Cu;
    // 0x40267c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x40267cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x402680: 0x1444fff7  bne         $v0, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x402680u;
    {
        const bool branch_taken_0x402680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x402684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402680u;
        // 0x402684: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402680) {
            ctx->pc = 0x402660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402660;
        }
    }
    ctx->pc = 0x402688u;
    // 0x402688: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x402688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_40268c:
    // 0x40268c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x40268cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x402690: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x402690u;
    {
        const bool branch_taken_0x402690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402690u;
        // 0x402694: 0x24620002  addiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402690) {
            ctx->pc = 0x402834u;
            goto label_402834;
        }
    }
    ctx->pc = 0x402698u;
    // 0x402698: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x402698u;
    {
        const bool branch_taken_0x402698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402698u;
        // 0x40269c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402698) {
            ctx->pc = 0x402834u;
            goto label_402834;
        }
    }
    ctx->pc = 0x4026A0u;
label_4026a0:
    // 0x4026a0: 0x14820016  bne         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4026A0u;
    {
        const bool branch_taken_0x4026a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4026A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4026A0u;
        // 0x4026a4: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4026a0) {
            ctx->pc = 0x4026FCu;
            goto label_4026fc;
        }
    }
    ctx->pc = 0x4026A8u;
    // 0x4026a8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4026a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4026ac: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4026acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4026b0: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x4026b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4026b4: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x4026B4u;
    {
        const bool branch_taken_0x4026b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4026B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4026B4u;
        // 0x4026b8: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4026b4) {
            ctx->pc = 0x402834u;
            goto label_402834;
        }
    }
    ctx->pc = 0x4026BCu;
    // 0x4026bc: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x4026bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_4026c0:
    // 0x4026c0: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x4026c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x4026c4: 0x2605ffff  addiu       $a1, $s0, -0x1
    ctx->pc = 0x4026c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x4026c8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4026c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4026cc: 0x3882003e  xori        $v0, $a0, 0x3E
    ctx->pc = 0x4026ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)62);
    // 0x4026d0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x4026d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4026d4: 0xa2800a  movz        $s0, $a1, $v0
    ctx->pc = 0x4026d4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x4026d8: 0x3884003c  xori        $a0, $a0, 0x3C
    ctx->pc = 0x4026d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)60);
    // 0x4026dc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4026dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4026e0: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x4026e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4026e4: 0x10600053  beqz        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x4026E4u;
    {
        const bool branch_taken_0x4026e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4026E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4026E4u;
        // 0x4026e8: 0x44800a  movz        $s0, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4026e4) {
            ctx->pc = 0x402834u;
            goto label_402834;
        }
    }
    ctx->pc = 0x4026ECu;
    // 0x4026ec: 0x5e00fff4  bgtzl       $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x4026ECu;
    {
        const bool branch_taken_0x4026ec = (GPR_S32(ctx, 16) > 0);
        if (branch_taken_0x4026ec) {
            ctx->pc = 0x4026F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4026ECu;
            // 0x4026f0: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4026C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4026c0;
        }
    }
    ctx->pc = 0x4026F4u;
    // 0x4026f4: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x4026F4u;
    {
        const bool branch_taken_0x4026f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4026F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4026F4u;
        // 0x4026f8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4026f4) {
            ctx->pc = 0x402838u;
            goto label_402838;
        }
    }
    ctx->pc = 0x4026FCu;
label_4026fc:
    // 0x4026fc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4026fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x402700: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x402700u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x402704: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x402704u;
    {
        const bool branch_taken_0x402704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402704u;
        // 0x402708: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402704) {
            ctx->pc = 0x402834u;
            goto label_402834;
        }
    }
    ctx->pc = 0x40270Cu;
    // 0x40270c: 0x2414003c  addiu       $s4, $zero, 0x3C
    ctx->pc = 0x40270cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x402710: 0x2413002f  addiu       $s3, $zero, 0x2F
    ctx->pc = 0x402710u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x402714: 0x2412003e  addiu       $s2, $zero, 0x3E
    ctx->pc = 0x402714u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
label_402718:
    // 0x402718: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x402718u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x40271c: 0x14540036  bne         $v0, $s4, . + 4 + (0x36 << 2)
    ctx->pc = 0x40271Cu;
    {
        const bool branch_taken_0x40271c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x402720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40271Cu;
        // 0x402720: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40271c) {
            ctx->pc = 0x4027F8u;
            goto label_4027f8;
        }
    }
    ctx->pc = 0x402724u;
    // 0x402724: 0xc10094a  jal         func_402528
    ctx->pc = 0x402724u;
    SET_GPR_U32(ctx, 31, 0x40272Cu);
    ctx->pc = 0x402728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x402724u;
    // 0x402728: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402528u, 0x402724u, 0x40272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40272Cu;
label_40272c:
    // 0x40272c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x40272Cu;
    {
        const bool branch_taken_0x40272c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40272Cu;
        // 0x402730: 0x2411005d  addiu       $s1, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40272c) {
            ctx->pc = 0x402774u;
            goto label_402774;
        }
    }
    ctx->pc = 0x402734u;
    // 0x402734: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x402734u;
    {
        const bool branch_taken_0x402734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402734u;
        // 0x402738: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402734) {
            ctx->pc = 0x40274Cu;
            goto label_40274c;
        }
    }
    ctx->pc = 0x40273Cu;
    // 0x40273c: 0x0  nop
    ctx->pc = 0x40273cu;
    // NOP
label_402740:
    // 0x402740: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x402740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x402744: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x402744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x402748: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x402748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_40274c:
    // 0x40274c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x40274cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x402750: 0x0  nop
    ctx->pc = 0x402750u;
    // NOP
    // 0x402754: 0x1451fffa  bne         $v0, $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x402754u;
    {
        const bool branch_taken_0x402754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x402758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402754u;
        // 0x402758: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402754) {
            ctx->pc = 0x402740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402740;
        }
    }
    ctx->pc = 0x40275Cu;
    // 0x40275c: 0xc100960  jal         func_402580
    ctx->pc = 0x40275Cu;
    SET_GPR_U32(ctx, 31, 0x402764u);
    ctx->pc = 0x402760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40275Cu;
    // 0x402760: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402580u, 0x40275Cu, 0x402764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402764u;
label_402764:
    // 0x402764: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x402764u;
    {
        const bool branch_taken_0x402764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402764u;
        // 0x402768: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402764) {
            ctx->pc = 0x402740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402740;
        }
    }
    ctx->pc = 0x40276Cu;
    // 0x40276c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x40276Cu;
    {
        const bool branch_taken_0x40276c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40276c) {
            ctx->pc = 0x402820u;
            goto label_402820;
        }
    }
    ctx->pc = 0x402774u;
label_402774:
    // 0x402774: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x402774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x402778: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x402778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x40277c: 0x50730002  beql        $v1, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x40277Cu;
    {
        const bool branch_taken_0x40277c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x40277c) {
            ctx->pc = 0x402780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40277Cu;
            // 0x402780: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402788u;
            goto label_402788;
        }
    }
    ctx->pc = 0x402784u;
    // 0x402784: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x402784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_402788:
    // 0x402788: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x402788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40278c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x40278cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x402790: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x402790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x402794: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x402794u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x402798: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x402798u;
    {
        const bool branch_taken_0x402798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402798u;
        // 0x40279c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402798) {
            ctx->pc = 0x4027D4u;
            goto label_4027d4;
        }
    }
    ctx->pc = 0x4027A0u;
    // 0x4027a0: 0x5052000d  beql        $v0, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x4027A0u;
    {
        const bool branch_taken_0x4027a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x4027a0) {
            ctx->pc = 0x4027A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4027A0u;
            // 0x4027a4: 0x9062ffff  lbu         $v0, -0x1($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294967295)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4027D8u;
            goto label_4027d8;
        }
    }
    ctx->pc = 0x4027A8u;
    // 0x4027a8: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x4027a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x4027ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4027acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4027b0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x4027b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4027b4: 0x0  nop
    ctx->pc = 0x4027b4u;
    // NOP
label_4027b8:
    // 0x4027b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4027b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4027bc: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4027bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4027c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4027C0u;
    {
        const bool branch_taken_0x4027c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4027C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4027C0u;
        // 0x4027c4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4027c0) {
            ctx->pc = 0x4027D4u;
            goto label_4027d4;
        }
    }
    ctx->pc = 0x4027C8u;
    // 0x4027c8: 0x1444fffb  bne         $v0, $a0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x4027C8u;
    {
        const bool branch_taken_0x4027c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4027CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4027C8u;
        // 0x4027cc: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4027c8) {
            ctx->pc = 0x4027B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4027b8;
        }
    }
    ctx->pc = 0x4027D0u;
    // 0x4027d0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4027d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4027d4:
    // 0x4027d4: 0x9062ffff  lbu         $v0, -0x1($v1)
    ctx->pc = 0x4027d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294967295)));
label_4027d8:
    // 0x4027d8: 0x54530003  bnel        $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x4027D8u;
    {
        const bool branch_taken_0x4027d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x4027d8) {
            ctx->pc = 0x4027DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4027D8u;
            // 0x4027dc: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4027E8u;
            goto label_4027e8;
        }
    }
    ctx->pc = 0x4027E0u;
    // 0x4027e0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4027E0u;
    {
        const bool branch_taken_0x4027e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4027E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4027E0u;
        // 0x4027e4: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4027e0) {
            ctx->pc = 0x40281Cu;
            goto label_40281c;
        }
    }
    ctx->pc = 0x4027E8u;
label_4027e8:
    // 0x4027e8: 0x1452000d  bne         $v0, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x4027E8u;
    {
        const bool branch_taken_0x4027e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4027ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4027E8u;
        // 0x4027ec: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4027e8) {
            ctx->pc = 0x402820u;
            goto label_402820;
        }
    }
    ctx->pc = 0x4027F0u;
    // 0x4027f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4027F0u;
    {
        const bool branch_taken_0x4027f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4027F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4027F0u;
        // 0x4027f4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4027f0) {
            ctx->pc = 0x402820u;
            goto label_402820;
        }
    }
    ctx->pc = 0x4027F8u;
label_4027f8:
    // 0x4027f8: 0x14530007  bne         $v0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x4027F8u;
    {
        const bool branch_taken_0x4027f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4027FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4027F8u;
        // 0x4027fc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4027f8) {
            ctx->pc = 0x402818u;
            goto label_402818;
        }
    }
    ctx->pc = 0x402800u;
    // 0x402800: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x402800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x402804: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x402804u;
    {
        const bool branch_taken_0x402804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x402808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402804u;
        // 0x402808: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402804) {
            ctx->pc = 0x402818u;
            goto label_402818;
        }
    }
    ctx->pc = 0x40280Cu;
    // 0x40280c: 0x24620002  addiu       $v0, $v1, 0x2
    ctx->pc = 0x40280cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x402810: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x402810u;
    {
        const bool branch_taken_0x402810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402810u;
        // 0x402814: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402810) {
            ctx->pc = 0x40281Cu;
            goto label_40281c;
        }
    }
    ctx->pc = 0x402818u;
label_402818:
    // 0x402818: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x402818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_40281c:
    // 0x40281c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x40281cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_402820:
    // 0x402820: 0x1a000004  blez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x402820u;
    {
        const bool branch_taken_0x402820 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x402824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402820u;
        // 0x402824: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402820) {
            ctx->pc = 0x402834u;
            goto label_402834;
        }
    }
    ctx->pc = 0x402828u;
    // 0x402828: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x402828u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x40282c: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x40282Cu;
    {
        const bool branch_taken_0x40282c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40282c) {
            ctx->pc = 0x402718u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402718;
        }
    }
    ctx->pc = 0x402834u;
label_402834:
    // 0x402834: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x402834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_402838:
    // 0x402838: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x402838u;
    {
        const bool branch_taken_0x402838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402838u;
        // 0x40283c: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402838) {
            ctx->pc = 0x40284Cu;
            goto label_40284c;
        }
    }
    ctx->pc = 0x402840u;
label_402840:
    // 0x402840: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x402840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x402844: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x402844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x402848: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x402848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_40284c:
    // 0x40284c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x40284cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x402850: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x402850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x402854: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x402854u;
    {
        const bool branch_taken_0x402854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402854u;
        // 0x402858: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402854) {
            ctx->pc = 0x402840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402840;
        }
    }
    ctx->pc = 0x40285Cu;
    // 0x40285c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x40285cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x402860: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x402860u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x402864: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x402864u;
    {
        const bool branch_taken_0x402864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x402864) {
            ctx->pc = 0x402868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402864u;
            // 0x402868: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40286Cu;
            goto label_40286c;
        }
    }
    ctx->pc = 0x40286Cu;
label_40286c:
    // 0x40286c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x40286cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_402870:
    // 0x402870: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x402870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x402874: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x402874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x402878: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x402878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40287c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x40287cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x402880: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x402880u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x402884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x402884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x402888: 0x3e00008  jr          $ra
    ctx->pc = 0x402888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402888u;
        // 0x40288c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x402888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x402890u;
}
