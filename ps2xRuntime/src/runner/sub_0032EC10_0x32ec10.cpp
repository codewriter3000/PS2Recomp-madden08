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

// Function: sub_0032EC10
// Address: 0x32ec10 - 0x32ed78
void sub_0032EC10_0x32ec10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032EC10_0x32ec10");
#endif

    switch (ctx->pc) {
        case 0x32ec78u: goto label_32ec78;
        case 0x32ecd8u: goto label_32ecd8;
        case 0x32ed38u: goto label_32ed38;
        default: break;
    }

    ctx->pc = 0x32ec10u;

    // 0x32ec10: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x32ec10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x32ec14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32ec14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32ec18: 0x10c20024  beq         $a2, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x32EC18u;
    {
        const bool branch_taken_0x32ec18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x32EC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EC18u;
        // 0x32ec1c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ec18) {
            ctx->pc = 0x32ECACu;
            goto label_32ecac;
        }
    }
    ctx->pc = 0x32EC20u;
    // 0x32ec20: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x32ec20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x32ec24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32EC24u;
    {
        const bool branch_taken_0x32ec24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EC24u;
        // 0x32ec28: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ec24) {
            ctx->pc = 0x32EC3Cu;
            goto label_32ec3c;
        }
    }
    ctx->pc = 0x32EC2Cu;
    // 0x32ec2c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x32EC2Cu;
    {
        const bool branch_taken_0x32ec2c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EC2Cu;
        // 0x32ec30: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ec2c) {
            ctx->pc = 0x32EC4Cu;
            goto label_32ec4c;
        }
    }
    ctx->pc = 0x32EC34u;
    // 0x32ec34: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x32EC34u;
    {
        const bool branch_taken_0x32ec34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ec34) {
            ctx->pc = 0x32ED6Cu;
            goto label_32ed6c;
        }
    }
    ctx->pc = 0x32EC3Cu;
label_32ec3c:
    // 0x32ec3c: 0x10c20033  beq         $a2, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x32EC3Cu;
    {
        const bool branch_taken_0x32ec3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x32EC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EC3Cu;
        // 0x32ec40: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ec3c) {
            ctx->pc = 0x32ED0Cu;
            goto label_32ed0c;
        }
    }
    ctx->pc = 0x32EC44u;
    // 0x32ec44: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x32EC44u;
    {
        const bool branch_taken_0x32ec44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ec44) {
            ctx->pc = 0x32ED6Cu;
            goto label_32ed6c;
        }
    }
    ctx->pc = 0x32EC4Cu;
label_32ec4c:
    // 0x32ec4c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x32ec4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32ec50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x32ec50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ec54: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x32ec54u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x32ec58: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x32EC58u;
    {
        const bool branch_taken_0x32ec58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EC58u;
        // 0x32ec5c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ec58) {
            ctx->pc = 0x32ED68u;
            goto label_32ed68;
        }
    }
    ctx->pc = 0x32EC60u;
    // 0x32ec60: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x32ec60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x32ec64: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32ec64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32ec68: 0x5045003f  beql        $v0, $a1, . + 4 + (0x3F << 2)
    ctx->pc = 0x32EC68u;
    {
        const bool branch_taken_0x32ec68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x32ec68) {
            ctx->pc = 0x32EC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EC68u;
            // 0x32ec6c: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32ED68u;
            goto label_32ed68;
        }
    }
    ctx->pc = 0x32EC70u;
    // 0x32ec70: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x32ec70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x32ec74: 0x0  nop
    ctx->pc = 0x32ec74u;
    // NOP
label_32ec78:
    // 0x32ec78: 0x94c20002  lhu         $v0, 0x2($a2)
    ctx->pc = 0x32ec78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x32ec7c: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x32ec7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x32ec80: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x32ec80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32ec84: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x32EC84u;
    {
        const bool branch_taken_0x32ec84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EC84u;
        // 0x32ec88: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ec84) {
            ctx->pc = 0x32ED68u;
            goto label_32ed68;
        }
    }
    ctx->pc = 0x32EC8Cu;
    // 0x32ec8c: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x32ec8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x32ec90: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x32ec90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x32ec94: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x32ec94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x32ec98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x32ec98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32ec9c: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x32EC9Cu;
    {
        const bool branch_taken_0x32ec9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x32ECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EC9Cu;
        // 0x32eca0: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ec9c) {
            ctx->pc = 0x32EC78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32ec78;
        }
    }
    ctx->pc = 0x32ECA4u;
    // 0x32eca4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x32ECA4u;
    {
        const bool branch_taken_0x32eca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32ECA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ECA4u;
        // 0x32eca8: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eca4) {
            ctx->pc = 0x32ED68u;
            goto label_32ed68;
        }
    }
    ctx->pc = 0x32ECACu;
label_32ecac:
    // 0x32ecac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x32ecacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32ecb0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x32ecb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ecb4: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x32ecb4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x32ecb8: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x32ECB8u;
    {
        const bool branch_taken_0x32ecb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32ECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ECB8u;
        // 0x32ecbc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ecb8) {
            ctx->pc = 0x32ED68u;
            goto label_32ed68;
        }
    }
    ctx->pc = 0x32ECC0u;
    // 0x32ecc0: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x32ecc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x32ecc4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x32ecc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x32ecc8: 0x50450027  beql        $v0, $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x32ECC8u;
    {
        const bool branch_taken_0x32ecc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x32ecc8) {
            ctx->pc = 0x32ECCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32ECC8u;
            // 0x32eccc: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32ED68u;
            goto label_32ed68;
        }
    }
    ctx->pc = 0x32ECD0u;
    // 0x32ecd0: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x32ecd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x32ecd4: 0x0  nop
    ctx->pc = 0x32ecd4u;
    // NOP
label_32ecd8:
    // 0x32ecd8: 0x94c20002  lhu         $v0, 0x2($a2)
    ctx->pc = 0x32ecd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x32ecdc: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x32ecdcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x32ece0: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x32ece0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32ece4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x32ECE4u;
    {
        const bool branch_taken_0x32ece4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32ECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ECE4u;
        // 0x32ece8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ece4) {
            ctx->pc = 0x32ED68u;
            goto label_32ed68;
        }
    }
    ctx->pc = 0x32ECECu;
    // 0x32ecec: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x32ececu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x32ecf0: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x32ecf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x32ecf4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x32ecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x32ecf8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x32ecf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32ecfc: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x32ECFCu;
    {
        const bool branch_taken_0x32ecfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x32ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ECFCu;
        // 0x32ed00: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ecfc) {
            ctx->pc = 0x32ECD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32ecd8;
        }
    }
    ctx->pc = 0x32ED04u;
    // 0x32ed04: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x32ED04u;
    {
        const bool branch_taken_0x32ed04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32ED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ED04u;
        // 0x32ed08: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ed04) {
            ctx->pc = 0x32ED68u;
            goto label_32ed68;
        }
    }
    ctx->pc = 0x32ED0Cu;
label_32ed0c:
    // 0x32ed0c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x32ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32ed10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x32ed10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ed14: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x32ed14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x32ed18: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x32ED18u;
    {
        const bool branch_taken_0x32ed18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ED18u;
        // 0x32ed1c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ed18) {
            ctx->pc = 0x32ED68u;
            goto label_32ed68;
        }
    }
    ctx->pc = 0x32ED20u;
    // 0x32ed20: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x32ed20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x32ed24: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x32ed24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x32ed28: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x32ED28u;
    {
        const bool branch_taken_0x32ed28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x32ed28) {
            ctx->pc = 0x32ED2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32ED28u;
            // 0x32ed2c: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32ED38u;
            goto label_32ed38;
        }
    }
    ctx->pc = 0x32ED30u;
    // 0x32ed30: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x32ED30u;
    {
        const bool branch_taken_0x32ed30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32ED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ED30u;
        // 0x32ed34: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ed30) {
            ctx->pc = 0x32ED68u;
            goto label_32ed68;
        }
    }
    ctx->pc = 0x32ED38u;
label_32ed38:
    // 0x32ed38: 0x94c20002  lhu         $v0, 0x2($a2)
    ctx->pc = 0x32ed38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x32ed3c: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x32ed3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x32ed40: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x32ed40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32ed44: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32ED44u;
    {
        const bool branch_taken_0x32ed44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32ED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ED44u;
        // 0x32ed48: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ed44) {
            ctx->pc = 0x32ED68u;
            goto label_32ed68;
        }
    }
    ctx->pc = 0x32ED4Cu;
    // 0x32ed4c: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x32ed4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x32ed50: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x32ed50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x32ed54: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x32ed54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x32ed58: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x32ed58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x32ed5c: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x32ED5Cu;
    {
        const bool branch_taken_0x32ed5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x32ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ED5Cu;
        // 0x32ed60: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ed5c) {
            ctx->pc = 0x32ED38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32ed38;
        }
    }
    ctx->pc = 0x32ED64u;
    // 0x32ed64: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x32ed64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32ed68:
    // 0x32ed68: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x32ed68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_32ed6c:
    // 0x32ed6c: 0x3e00008  jr          $ra
    ctx->pc = 0x32ED6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32ED6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32ED74u;
    // 0x32ed74: 0x0  nop
    ctx->pc = 0x32ed74u;
    // NOP
}
