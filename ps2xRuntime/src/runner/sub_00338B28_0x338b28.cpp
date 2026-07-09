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

// Function: sub_00338B28
// Address: 0x338b28 - 0x338d00
void sub_00338B28_0x338b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00338B28_0x338b28");
#endif

    ctx->pc = 0x338b28u;

    // 0x338b28: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x338b28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338b2c: 0x8ce6012c  lw          $a2, 0x12C($a3)
    ctx->pc = 0x338b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 300)));
    // 0x338b30: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x338b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x338b34: 0x10c20068  beq         $a2, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x338B34u;
    {
        const bool branch_taken_0x338b34 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x338B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338B34u;
        // 0x338b38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338b34) {
            ctx->pc = 0x338CD8u;
            goto label_338cd8;
        }
    }
    ctx->pc = 0x338B3Cu;
    // 0x338b3c: 0x28c20011  slti        $v0, $a2, 0x11
    ctx->pc = 0x338b3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x338b40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x338B40u;
    {
        const bool branch_taken_0x338b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x338B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338B40u;
        // 0x338b44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338b40) {
            ctx->pc = 0x338B58u;
            goto label_338b58;
        }
    }
    ctx->pc = 0x338B48u;
    // 0x338b48: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x338B48u;
    {
        const bool branch_taken_0x338b48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x338B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338B48u;
        // 0x338b4c: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338b48) {
            ctx->pc = 0x338B88u;
            goto label_338b88;
        }
    }
    ctx->pc = 0x338B50u;
    // 0x338b50: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x338B50u;
    {
        const bool branch_taken_0x338b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x338b50) {
            ctx->pc = 0x338CDCu;
            goto label_338cdc;
        }
    }
    ctx->pc = 0x338B58u;
label_338b58:
    // 0x338b58: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x338b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x338b5c: 0x10c2005e  beq         $a2, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x338B5Cu;
    {
        const bool branch_taken_0x338b5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x338B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338B5Cu;
        // 0x338b60: 0x28c20041  slti        $v0, $a2, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x338b5c) {
            ctx->pc = 0x338CD8u;
            goto label_338cd8;
        }
    }
    ctx->pc = 0x338B64u;
    // 0x338b64: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x338B64u;
    {
        const bool branch_taken_0x338b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x338B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338B64u;
        // 0x338b68: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338b64) {
            ctx->pc = 0x338CDCu;
            goto label_338cdc;
        }
    }
    ctx->pc = 0x338B6Cu;
    // 0x338b6c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x338b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x338b70: 0x10c20059  beq         $a2, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x338B70u;
    {
        const bool branch_taken_0x338b70 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x338B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338B70u;
        // 0x338b74: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338b70) {
            ctx->pc = 0x338CD8u;
            goto label_338cd8;
        }
    }
    ctx->pc = 0x338B78u;
    // 0x338b78: 0x10c20034  beq         $a2, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x338B78u;
    {
        const bool branch_taken_0x338b78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x338B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338B78u;
        // 0x338b7c: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338b78) {
            ctx->pc = 0x338C4Cu;
            goto label_338c4c;
        }
    }
    ctx->pc = 0x338B80u;
    // 0x338b80: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x338B80u;
    {
        const bool branch_taken_0x338b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x338b80) {
            ctx->pc = 0x338CDCu;
            goto label_338cdc;
        }
    }
    ctx->pc = 0x338B88u;
label_338b88:
    // 0x338b88: 0x8ce20128  lw          $v0, 0x128($a3)
    ctx->pc = 0x338b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 296)));
    // 0x338b8c: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x338b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x338b90: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x338b90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x338b94: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x338b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x338b98: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x338b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x338b9c: 0x50860006  beql        $a0, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x338B9Cu;
    {
        const bool branch_taken_0x338b9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x338b9c) {
            ctx->pc = 0x338BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338B9Cu;
            // 0x338ba0: 0x8ca3000c  lw          $v1, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338BB8u;
            goto label_338bb8;
        }
    }
    ctx->pc = 0x338BA4u;
    // 0x338ba4: 0x8ce20134  lw          $v0, 0x134($a3)
    ctx->pc = 0x338ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 308)));
    // 0x338ba8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x338BA8u;
    {
        const bool branch_taken_0x338ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x338ba8) {
            ctx->pc = 0x338BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338BA8u;
            // 0x338bac: 0x8ca3000c  lw          $v1, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338BB8u;
            goto label_338bb8;
        }
    }
    ctx->pc = 0x338BB0u;
    // 0x338bb0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x338BB0u;
    {
        const bool branch_taken_0x338bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338BB0u;
        // 0x338bb4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338bb0) {
            ctx->pc = 0x338BCCu;
            goto label_338bcc;
        }
    }
    ctx->pc = 0x338BB8u;
label_338bb8:
    // 0x338bb8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x338bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x338bbc: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x338BBCu;
    {
        const bool branch_taken_0x338bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x338bbc) {
            ctx->pc = 0x338BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338BBCu;
            // 0x338bc0: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338BD0u;
            goto label_338bd0;
        }
    }
    ctx->pc = 0x338BC4u;
    // 0x338bc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x338bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x338bc8: 0xace20134  sw          $v0, 0x134($a3)
    ctx->pc = 0x338bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 308), GPR_U32(ctx, 2));
label_338bcc:
    // 0x338bcc: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x338bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_338bd0:
    // 0x338bd0: 0x35038000  ori         $v1, $t0, 0x8000
    ctx->pc = 0x338bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)32768);
    // 0x338bd4: 0x8ce40138  lw          $a0, 0x138($a3)
    ctx->pc = 0x338bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 312)));
    // 0x338bd8: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x338bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x338bdc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x338BDCu;
    {
        const bool branch_taken_0x338bdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x338BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338BDCu;
        // 0x338be0: 0x62400a  movz        $t0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338bdc) {
            ctx->pc = 0x338BECu;
            goto label_338bec;
        }
    }
    ctx->pc = 0x338BE4u;
    // 0x338be4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x338BE4u;
    {
        const bool branch_taken_0x338be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338BE4u;
        // 0x338be8: 0x35082000  ori         $t0, $t0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x338be4) {
            ctx->pc = 0x338C04u;
            goto label_338c04;
        }
    }
    ctx->pc = 0x338BECu;
label_338bec:
    // 0x338bec: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x338becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x338bf0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x338bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x338bf4: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x338BF4u;
    {
        const bool branch_taken_0x338bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x338bf4) {
            ctx->pc = 0x338BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338BF4u;
            // 0x338bf8: 0x8ca9000c  lw          $t1, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338C08u;
            goto label_338c08;
        }
    }
    ctx->pc = 0x338BFCu;
    // 0x338bfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x338bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x338c00: 0xace20138  sw          $v0, 0x138($a3)
    ctx->pc = 0x338c00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 312), GPR_U32(ctx, 2));
label_338c04:
    // 0x338c04: 0x8ca9000c  lw          $t1, 0xC($a1)
    ctx->pc = 0x338c04u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_338c08:
    // 0x338c08: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x338c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x338c0c: 0x1522000c  bne         $t1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x338C0Cu;
    {
        const bool branch_taken_0x338c0c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x338C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338C0Cu;
        // 0x338c10: 0x39230008  xori        $v1, $t1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x338c0c) {
            ctx->pc = 0x338C40u;
            goto label_338c40;
        }
    }
    ctx->pc = 0x338C14u;
    // 0x338c14: 0x8ce30128  lw          $v1, 0x128($a3)
    ctx->pc = 0x338c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 296)));
    // 0x338c18: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x338c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x338c1c: 0x35064000  ori         $a2, $t0, 0x4000
    ctx->pc = 0x338c1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16384);
    // 0x338c20: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x338c20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x338c24: 0xe32821  addu        $a1, $a3, $v1
    ctx->pc = 0x338c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x338c28: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x338c28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338c2c: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x338c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x338c30: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x338c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x338c34: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x338c34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x338c38: 0xc2400b  movn        $t0, $a2, $v0
    ctx->pc = 0x338c38u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 6));
    // 0x338c3c: 0x39230008  xori        $v1, $t1, 0x8
    ctx->pc = 0x338c3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)8);
label_338c40:
    // 0x338c40: 0x35020004  ori         $v0, $t0, 0x4
    ctx->pc = 0x338c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)4);
    // 0x338c44: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x338C44u;
    {
        const bool branch_taken_0x338c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338C44u;
        // 0x338c48: 0x43400a  movz        $t0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338c44) {
            ctx->pc = 0x338CD8u;
            goto label_338cd8;
        }
    }
    ctx->pc = 0x338C4Cu;
label_338c4c:
    // 0x338c4c: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x338c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x338c50: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x338c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x338c54: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x338C54u;
    {
        const bool branch_taken_0x338c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x338C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338C54u;
        // 0x338c58: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338c54) {
            ctx->pc = 0x338C88u;
            goto label_338c88;
        }
    }
    ctx->pc = 0x338C5Cu;
    // 0x338c5c: 0x8ce4013c  lw          $a0, 0x13C($a3)
    ctx->pc = 0x338c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 316)));
    // 0x338c60: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x338C60u;
    {
        const bool branch_taken_0x338c60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x338C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338C60u;
        // 0x338c64: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338c60) {
            ctx->pc = 0x338C80u;
            goto label_338c80;
        }
    }
    ctx->pc = 0x338C68u;
    // 0x338c68: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x338C68u;
    {
        const bool branch_taken_0x338c68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x338C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338C68u;
        // 0x338c6c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338c68) {
            ctx->pc = 0x338C80u;
            goto label_338c80;
        }
    }
    ctx->pc = 0x338C70u;
    // 0x338c70: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x338C70u;
    {
        const bool branch_taken_0x338c70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x338C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338C70u;
        // 0x338c74: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338c70) {
            ctx->pc = 0x338C80u;
            goto label_338c80;
        }
    }
    ctx->pc = 0x338C78u;
    // 0x338c78: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x338C78u;
    {
        const bool branch_taken_0x338c78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x338C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338C78u;
        // 0x338c7c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338c78) {
            ctx->pc = 0x338C88u;
            goto label_338c88;
        }
    }
    ctx->pc = 0x338C80u;
label_338c80:
    // 0x338c80: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x338C80u;
    {
        const bool branch_taken_0x338c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338C80u;
        // 0x338c84: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338c80) {
            ctx->pc = 0x338CB0u;
            goto label_338cb0;
        }
    }
    ctx->pc = 0x338C88u;
label_338c88:
    // 0x338c88: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x338C88u;
    {
        const bool branch_taken_0x338c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x338C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338C88u;
        // 0x338c8c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338c88) {
            ctx->pc = 0x338CB4u;
            goto label_338cb4;
        }
    }
    ctx->pc = 0x338C90u;
    // 0x338c90: 0x8ce4013c  lw          $a0, 0x13C($a3)
    ctx->pc = 0x338c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 316)));
    // 0x338c94: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x338C94u;
    {
        const bool branch_taken_0x338c94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x338C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338C94u;
        // 0x338c98: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338c94) {
            ctx->pc = 0x338CACu;
            goto label_338cac;
        }
    }
    ctx->pc = 0x338C9Cu;
    // 0x338c9c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x338C9Cu;
    {
        const bool branch_taken_0x338c9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x338CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338C9Cu;
        // 0x338ca0: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338c9c) {
            ctx->pc = 0x338CACu;
            goto label_338cac;
        }
    }
    ctx->pc = 0x338CA4u;
    // 0x338ca4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x338CA4u;
    {
        const bool branch_taken_0x338ca4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x338CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338CA4u;
        // 0x338ca8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338ca4) {
            ctx->pc = 0x338CB4u;
            goto label_338cb4;
        }
    }
    ctx->pc = 0x338CACu;
label_338cac:
    // 0x338cac: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x338cacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_338cb0:
    // 0x338cb0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x338cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_338cb4:
    // 0x338cb4: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x338CB4u;
    {
        const bool branch_taken_0x338cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x338cb4) {
            ctx->pc = 0x338CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338CB4u;
            // 0x338cb8: 0xace3013c  sw          $v1, 0x13C($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 316), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338CD8u;
            goto label_338cd8;
        }
    }
    ctx->pc = 0x338CBCu;
    // 0x338cbc: 0x8ce20134  lw          $v0, 0x134($a3)
    ctx->pc = 0x338cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 308)));
    // 0x338cc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x338CC0u;
    {
        const bool branch_taken_0x338cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x338CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338CC0u;
        // 0x338cc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338cc0) {
            ctx->pc = 0x338CD0u;
            goto label_338cd0;
        }
    }
    ctx->pc = 0x338CC8u;
    // 0x338cc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x338CC8u;
    {
        const bool branch_taken_0x338cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338CC8u;
        // 0x338ccc: 0x35080001  ori         $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x338cc8) {
            ctx->pc = 0x338CD8u;
            goto label_338cd8;
        }
    }
    ctx->pc = 0x338CD0u;
label_338cd0:
    // 0x338cd0: 0xace3013c  sw          $v1, 0x13C($a3)
    ctx->pc = 0x338cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 316), GPR_U32(ctx, 3));
    // 0x338cd4: 0xace20134  sw          $v0, 0x134($a3)
    ctx->pc = 0x338cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 308), GPR_U32(ctx, 2));
label_338cd8:
    // 0x338cd8: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x338cd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_338cdc:
    // 0x338cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x338CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338CE4u;
    // 0x338ce4: 0x0  nop
    ctx->pc = 0x338ce4u;
    // NOP
    // 0x338ce8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x338ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x338cec: 0x0  nop
    ctx->pc = 0x338cecu;
    // NOP
    // 0x338cf0: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x338cf0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x338cf4: 0x0  nop
    ctx->pc = 0x338cf4u;
    // NOP
    // 0x338cf8: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x338cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x338cfc: 0x0  nop
    ctx->pc = 0x338cfcu;
    // NOP
}
