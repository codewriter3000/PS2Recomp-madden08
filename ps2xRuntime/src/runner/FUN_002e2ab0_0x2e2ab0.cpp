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

// Function: FUN_002e2ab0
// Address: 0x2e2ab0 - 0x2e2c30
void FUN_002e2ab0_0x2e2ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e2ab0_0x2e2ab0");
#endif

    switch (ctx->pc) {
        case 0x2e2ab0u: goto label_2e2ab0;
        case 0x2e2ab4u: goto label_2e2ab4;
        case 0x2e2ab8u: goto label_2e2ab8;
        case 0x2e2abcu: goto label_2e2abc;
        case 0x2e2ac0u: goto label_2e2ac0;
        case 0x2e2ac4u: goto label_2e2ac4;
        case 0x2e2ac8u: goto label_2e2ac8;
        case 0x2e2accu: goto label_2e2acc;
        case 0x2e2ad0u: goto label_2e2ad0;
        case 0x2e2ad4u: goto label_2e2ad4;
        case 0x2e2ad8u: goto label_2e2ad8;
        case 0x2e2adcu: goto label_2e2adc;
        case 0x2e2ae0u: goto label_2e2ae0;
        case 0x2e2ae4u: goto label_2e2ae4;
        case 0x2e2ae8u: goto label_2e2ae8;
        case 0x2e2aecu: goto label_2e2aec;
        case 0x2e2af0u: goto label_2e2af0;
        case 0x2e2af4u: goto label_2e2af4;
        case 0x2e2af8u: goto label_2e2af8;
        case 0x2e2afcu: goto label_2e2afc;
        case 0x2e2b00u: goto label_2e2b00;
        case 0x2e2b04u: goto label_2e2b04;
        case 0x2e2b08u: goto label_2e2b08;
        case 0x2e2b0cu: goto label_2e2b0c;
        case 0x2e2b10u: goto label_2e2b10;
        case 0x2e2b14u: goto label_2e2b14;
        case 0x2e2b18u: goto label_2e2b18;
        case 0x2e2b1cu: goto label_2e2b1c;
        case 0x2e2b20u: goto label_2e2b20;
        case 0x2e2b24u: goto label_2e2b24;
        case 0x2e2b28u: goto label_2e2b28;
        case 0x2e2b2cu: goto label_2e2b2c;
        case 0x2e2b30u: goto label_2e2b30;
        case 0x2e2b34u: goto label_2e2b34;
        case 0x2e2b38u: goto label_2e2b38;
        case 0x2e2b3cu: goto label_2e2b3c;
        case 0x2e2b40u: goto label_2e2b40;
        case 0x2e2b44u: goto label_2e2b44;
        case 0x2e2b48u: goto label_2e2b48;
        case 0x2e2b4cu: goto label_2e2b4c;
        case 0x2e2b50u: goto label_2e2b50;
        case 0x2e2b54u: goto label_2e2b54;
        case 0x2e2b58u: goto label_2e2b58;
        case 0x2e2b5cu: goto label_2e2b5c;
        case 0x2e2b60u: goto label_2e2b60;
        case 0x2e2b64u: goto label_2e2b64;
        case 0x2e2b68u: goto label_2e2b68;
        case 0x2e2b6cu: goto label_2e2b6c;
        case 0x2e2b70u: goto label_2e2b70;
        case 0x2e2b74u: goto label_2e2b74;
        case 0x2e2b78u: goto label_2e2b78;
        case 0x2e2b7cu: goto label_2e2b7c;
        case 0x2e2b80u: goto label_2e2b80;
        case 0x2e2b84u: goto label_2e2b84;
        case 0x2e2b88u: goto label_2e2b88;
        case 0x2e2b8cu: goto label_2e2b8c;
        case 0x2e2b90u: goto label_2e2b90;
        case 0x2e2b94u: goto label_2e2b94;
        case 0x2e2b98u: goto label_2e2b98;
        case 0x2e2b9cu: goto label_2e2b9c;
        case 0x2e2ba0u: goto label_2e2ba0;
        case 0x2e2ba4u: goto label_2e2ba4;
        case 0x2e2ba8u: goto label_2e2ba8;
        case 0x2e2bacu: goto label_2e2bac;
        case 0x2e2bb0u: goto label_2e2bb0;
        case 0x2e2bb4u: goto label_2e2bb4;
        case 0x2e2bb8u: goto label_2e2bb8;
        case 0x2e2bbcu: goto label_2e2bbc;
        case 0x2e2bc0u: goto label_2e2bc0;
        case 0x2e2bc4u: goto label_2e2bc4;
        case 0x2e2bc8u: goto label_2e2bc8;
        case 0x2e2bccu: goto label_2e2bcc;
        case 0x2e2bd0u: goto label_2e2bd0;
        case 0x2e2bd4u: goto label_2e2bd4;
        case 0x2e2bd8u: goto label_2e2bd8;
        case 0x2e2bdcu: goto label_2e2bdc;
        case 0x2e2be0u: goto label_2e2be0;
        case 0x2e2be4u: goto label_2e2be4;
        case 0x2e2be8u: goto label_2e2be8;
        case 0x2e2becu: goto label_2e2bec;
        case 0x2e2bf0u: goto label_2e2bf0;
        case 0x2e2bf4u: goto label_2e2bf4;
        case 0x2e2bf8u: goto label_2e2bf8;
        case 0x2e2bfcu: goto label_2e2bfc;
        case 0x2e2c00u: goto label_2e2c00;
        case 0x2e2c04u: goto label_2e2c04;
        case 0x2e2c08u: goto label_2e2c08;
        case 0x2e2c0cu: goto label_2e2c0c;
        case 0x2e2c10u: goto label_2e2c10;
        case 0x2e2c14u: goto label_2e2c14;
        case 0x2e2c18u: goto label_2e2c18;
        case 0x2e2c1cu: goto label_2e2c1c;
        case 0x2e2c20u: goto label_2e2c20;
        case 0x2e2c24u: goto label_2e2c24;
        case 0x2e2c28u: goto label_2e2c28;
        case 0x2e2c2cu: goto label_2e2c2c;
        default: break;
    }

    ctx->pc = 0x2e2ab0u;

label_2e2ab0:
    // 0x2e2ab0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2e2ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2e2ab4:
    // 0x2e2ab4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2e2ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2e2ab8:
    // 0x2e2ab8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2e2ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2e2abc:
    // 0x2e2abc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e2abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e2ac0:
    // 0x2e2ac0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2e2ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2e2ac4:
    // 0x2e2ac4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e2ac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e2ac8:
    // 0x2e2ac8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e2ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e2acc:
    // 0x2e2acc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e2accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2ad0:
    // 0x2e2ad0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2e2ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2e2ad4:
    // 0x2e2ad4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2e2ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_2e2ad8:
    // 0x2e2ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e2ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e2adc:
    // 0x2e2adc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e2adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e2ae0:
    // 0x2e2ae0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2e2ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e2ae4:
    // 0x2e2ae4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e2ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e2ae8:
    // 0x2e2ae8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e2ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e2aec:
    // 0x2e2aec: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2e2aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e2af0:
    // 0x2e2af0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2e2af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2e2af4:
    // 0x2e2af4: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2e2af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e2af8:
    // 0x2e2af8: 0x54450001  bnel        $v0, $a1, . + 4 + (0x1 << 2)
label_2e2afc:
    if (ctx->pc == 0x2E2AFCu) {
        ctx->pc = 0x2E2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2AF8u;
        // 0x2e2afc: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2B00u;
        goto label_2e2b00;
    }
    ctx->pc = 0x2E2AF8u;
    {
        const bool branch_taken_0x2e2af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2e2af8) {
            ctx->pc = 0x2E2AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2AF8u;
            // 0x2e2afc: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2B00u;
            goto label_2e2b00;
        }
    }
    ctx->pc = 0x2E2B00u;
label_2e2b00:
    // 0x2e2b00: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x2e2b00u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_2e2b04:
    // 0x2e2b04: 0x8e110030  lw          $s1, 0x30($s0)
    ctx->pc = 0x2e2b04u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_2e2b08:
    // 0x2e2b08: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x2e2b08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2e2b0c:
    // 0x2e2b0c: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
label_2e2b10:
    if (ctx->pc == 0x2E2B10u) {
        ctx->pc = 0x2E2B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B0Cu;
        // 0x2e2b10: 0x24930008  addiu       $s3, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2B14u;
        goto label_2e2b14;
    }
    ctx->pc = 0x2E2B0Cu;
    {
        const bool branch_taken_0x2e2b0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B0Cu;
        // 0x2e2b10: 0x24930008  addiu       $s3, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2b0c) {
            ctx->pc = 0x2E2B80u;
            goto label_2e2b80;
        }
    }
    ctx->pc = 0x2E2B14u;
label_2e2b14:
    // 0x2e2b14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e2b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e2b18:
    // 0x2e2b18: 0x8c442c90  lw          $a0, 0x2C90($v0)
    ctx->pc = 0x2e2b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11408)));
label_2e2b1c:
    // 0x2e2b1c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_2e2b20:
    if (ctx->pc == 0x2E2B20u) {
        ctx->pc = 0x2E2B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B1Cu;
        // 0x2e2b20: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2B24u;
        goto label_2e2b24;
    }
    ctx->pc = 0x2E2B1Cu;
    {
        const bool branch_taken_0x2e2b1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B1Cu;
        // 0x2e2b20: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2b1c) {
            ctx->pc = 0x2E2B38u;
            goto label_2e2b38;
        }
    }
    ctx->pc = 0x2E2B24u;
label_2e2b24:
    // 0x2e2b24: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x2e2b24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2e2b28:
    // 0x2e2b28: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
label_2e2b2c:
    if (ctx->pc == 0x2E2B2Cu) {
        ctx->pc = 0x2E2B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B28u;
        // 0x2e2b2c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2B30u;
        goto label_2e2b30;
    }
    ctx->pc = 0x2E2B28u;
    {
        const bool branch_taken_0x2e2b28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B28u;
        // 0x2e2b2c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2b28) {
            ctx->pc = 0x2E2B3Cu;
            goto label_2e2b3c;
        }
    }
    ctx->pc = 0x2E2B30u;
label_2e2b30:
    // 0x2e2b30: 0x10000005  b           . + 4 + (0x5 << 2)
label_2e2b34:
    if (ctx->pc == 0x2E2B34u) {
        ctx->pc = 0x2E2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B30u;
        // 0x2e2b34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2B38u;
        goto label_2e2b38;
    }
    ctx->pc = 0x2E2B30u;
    {
        const bool branch_taken_0x2e2b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B30u;
        // 0x2e2b34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2b30) {
            ctx->pc = 0x2E2B48u;
            goto label_2e2b48;
        }
    }
    ctx->pc = 0x2E2B38u;
label_2e2b38:
    // 0x2e2b38: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2e2b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2e2b3c:
    // 0x2e2b3c: 0xc0c45ce  jal         func_311738
label_2e2b40:
    if (ctx->pc == 0x2E2B40u) {
        ctx->pc = 0x2E2B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B3Cu;
        // 0x2e2b40: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2B44u;
        goto label_2e2b44;
    }
    ctx->pc = 0x2E2B3Cu;
    SET_GPR_U32(ctx, 31, 0x2E2B44u);
    ctx->pc = 0x2E2B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2B3Cu;
    // 0x2e2b40: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2E2B3Cu, 0x2E2B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2B44u;
label_2e2b44:
    // 0x2e2b44: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2e2b44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e2b48:
    // 0x2e2b48: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
label_2e2b4c:
    if (ctx->pc == 0x2E2B4Cu) {
        ctx->pc = 0x2E2B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B48u;
        // 0x2e2b4c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2B50u;
        goto label_2e2b50;
    }
    ctx->pc = 0x2E2B48u;
    {
        const bool branch_taken_0x2e2b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2b48) {
            ctx->pc = 0x2E2B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2B48u;
            // 0x2e2b4c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2BD8u;
            goto label_2e2bd8;
        }
    }
    ctx->pc = 0x2E2B50u;
label_2e2b50:
    // 0x2e2b50: 0x8e822c90  lw          $v0, 0x2C90($s4)
    ctx->pc = 0x2e2b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_2e2b54:
    // 0x2e2b54: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2e2b58:
    if (ctx->pc == 0x2E2B58u) {
        ctx->pc = 0x2E2B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B54u;
        // 0x2e2b58: 0x8eb243dc  lw          $s2, 0x43DC($s5) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2B5Cu;
        goto label_2e2b5c;
    }
    ctx->pc = 0x2E2B54u;
    {
        const bool branch_taken_0x2e2b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B54u;
        // 0x2e2b58: 0x8eb243dc  lw          $s2, 0x43DC($s5) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2b54) {
            ctx->pc = 0x2E2B64u;
            goto label_2e2b64;
        }
    }
    ctx->pc = 0x2E2B5Cu;
label_2e2b5c:
    // 0x2e2b5c: 0xc0ca514  jal         func_329450
label_2e2b60:
    if (ctx->pc == 0x2E2B60u) {
        ctx->pc = 0x2E2B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B5Cu;
        // 0x2e2b60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2B64u;
        goto label_2e2b64;
    }
    ctx->pc = 0x2E2B5Cu;
    SET_GPR_U32(ctx, 31, 0x2E2B64u);
    ctx->pc = 0x2E2B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2B5Cu;
    // 0x2e2b60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329450u, 0x2E2B5Cu, 0x2E2B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2B64u;
label_2e2b64:
    // 0x2e2b64: 0x8e842c90  lw          $a0, 0x2C90($s4)
    ctx->pc = 0x2e2b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_2e2b68:
    // 0x2e2b68: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2e2b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e2b6c:
    // 0x2e2b6c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2e2b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e2b70:
    // 0x2e2b70: 0xc0c450e  jal         func_311438
label_2e2b74:
    if (ctx->pc == 0x2E2B74u) {
        ctx->pc = 0x2E2B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B70u;
        // 0x2e2b74: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2B78u;
        goto label_2e2b78;
    }
    ctx->pc = 0x2E2B70u;
    SET_GPR_U32(ctx, 31, 0x2E2B78u);
    ctx->pc = 0x2E2B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2B70u;
    // 0x2e2b74: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2E2B70u, 0x2E2B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2B78u;
label_2e2b78:
    // 0x2e2b78: 0x10000017  b           . + 4 + (0x17 << 2)
label_2e2b7c:
    if (ctx->pc == 0x2E2B7Cu) {
        ctx->pc = 0x2E2B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B78u;
        // 0x2e2b7c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2B80u;
        goto label_2e2b80;
    }
    ctx->pc = 0x2E2B78u;
    {
        const bool branch_taken_0x2e2b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B78u;
        // 0x2e2b7c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2b78) {
            ctx->pc = 0x2E2BD8u;
            goto label_2e2bd8;
        }
    }
    ctx->pc = 0x2E2B80u;
label_2e2b80:
    // 0x2e2b80: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x2e2b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e2b84:
    // 0x2e2b84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e2b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e2b88:
    // 0x2e2b88: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2e2b88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e2b8c:
    // 0x2e2b8c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2e2b8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e2b90:
    // 0x2e2b90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2e2b90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e2b94:
    // 0x2e2b94: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e2b94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2b98:
    // 0x2e2b98: 0xc0b6e8c  jal         func_2DBA30
label_2e2b9c:
    if (ctx->pc == 0x2E2B9Cu) {
        ctx->pc = 0x2E2B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2B98u;
        // 0x2e2b9c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2BA0u;
        goto label_2e2ba0;
    }
    ctx->pc = 0x2E2B98u;
    SET_GPR_U32(ctx, 31, 0x2E2BA0u);
    ctx->pc = 0x2E2B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2B98u;
    // 0x2e2b9c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2E2B98u, 0x2E2BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2BA0u;
label_2e2ba0:
    // 0x2e2ba0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2e2ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e2ba4:
    // 0x2e2ba4: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2e2ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e2ba8:
    // 0x2e2ba8: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
label_2e2bac:
    if (ctx->pc == 0x2E2BACu) {
        ctx->pc = 0x2E2BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2BA8u;
        // 0x2e2bac: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2BB0u;
        goto label_2e2bb0;
    }
    ctx->pc = 0x2E2BA8u;
    {
        const bool branch_taken_0x2e2ba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2ba8) {
            ctx->pc = 0x2E2BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2BA8u;
            // 0x2e2bac: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2BD8u;
            goto label_2e2bd8;
        }
    }
    ctx->pc = 0x2E2BB0u;
label_2e2bb0:
    // 0x2e2bb0: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2e2bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e2bb4:
    // 0x2e2bb4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2e2bb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e2bb8:
    // 0x2e2bb8: 0x8e8843dc  lw          $t0, 0x43DC($s4)
    ctx->pc = 0x2e2bb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17372)));
label_2e2bbc:
    // 0x2e2bbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e2bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e2bc0:
    // 0x2e2bc0: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x2e2bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e2bc4:
    // 0x2e2bc4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2e2bc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e2bc8:
    // 0x2e2bc8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2e2bc8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2bcc:
    // 0x2e2bcc: 0xc0b6668  jal         func_2D99A0
label_2e2bd0:
    if (ctx->pc == 0x2E2BD0u) {
        ctx->pc = 0x2E2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2BCCu;
        // 0x2e2bd0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2BD4u;
        goto label_2e2bd4;
    }
    ctx->pc = 0x2E2BCCu;
    SET_GPR_U32(ctx, 31, 0x2E2BD4u);
    ctx->pc = 0x2E2BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2BCCu;
    // 0x2e2bd0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2E2BCCu, 0x2E2BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2BD4u;
label_2e2bd4:
    // 0x2e2bd4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e2bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e2bd8:
    // 0x2e2bd8: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e2bdc:
    if (ctx->pc == 0x2E2BDCu) {
        ctx->pc = 0x2E2BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2BD8u;
        // 0x2e2bdc: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2BE0u;
        goto label_2e2be0;
    }
    ctx->pc = 0x2E2BD8u;
    {
        const bool branch_taken_0x2e2bd8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E2BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2BD8u;
        // 0x2e2bdc: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2bd8) {
            ctx->pc = 0x2E2C0Cu;
            goto label_2e2c0c;
        }
    }
    ctx->pc = 0x2E2BE0u;
label_2e2be0:
    // 0x2e2be0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e2be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e2be4:
    // 0x2e2be4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2be8:
    // 0x2e2be8: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e2be8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e2bec:
    // 0x2e2bec: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e2becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2bf0:
    // 0x2e2bf0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e2bf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e2bf4:
    // 0x2e2bf4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e2bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e2bf8:
    // 0x2e2bf8: 0xa0f809  jalr        $a1
label_2e2bfc:
    if (ctx->pc == 0x2E2BFCu) {
        ctx->pc = 0x2E2BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2BF8u;
        // 0x2e2bfc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2C00u;
        goto label_2e2c00;
    }
    ctx->pc = 0x2E2BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2C00u);
        ctx->pc = 0x2E2BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2BF8u;
        // 0x2e2bfc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2BF8u, 0x2E2C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2C00u;
label_2e2c00:
    // 0x2e2c00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e2c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e2c04:
    // 0x2e2c04: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e2c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2c08:
    // 0x2e2c08: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e2c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2e2c0c:
    // 0x2e2c0c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2e2c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e2c10:
    // 0x2e2c10: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2e2c10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e2c14:
    // 0x2e2c14: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2e2c14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e2c18:
    // 0x2e2c18: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e2c18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e2c1c:
    // 0x2e2c1c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2e2c1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e2c20:
    // 0x2e2c20: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2e2c20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e2c24:
    // 0x2e2c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e2c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e2c28:
    // 0x2e2c28: 0x3e00008  jr          $ra
label_2e2c2c:
    if (ctx->pc == 0x2E2C2Cu) {
        ctx->pc = 0x2E2C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2C28u;
        // 0x2e2c2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2C30u;
        goto label_fallthrough_0x2e2c28;
    }
    ctx->pc = 0x2E2C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2C28u;
        // 0x2e2c2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e2c28:
    ctx->pc = 0x2E2C30u;
}
