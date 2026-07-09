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

// Function: sub_007A6AC0
// Address: 0x7a6ac0 - 0x7a6c20
void sub_007A6AC0_0x7a6ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A6AC0_0x7a6ac0");
#endif

    switch (ctx->pc) {
        case 0x7a6ac0u: goto label_7a6ac0;
        case 0x7a6ac4u: goto label_7a6ac4;
        case 0x7a6ac8u: goto label_7a6ac8;
        case 0x7a6accu: goto label_7a6acc;
        case 0x7a6ad0u: goto label_7a6ad0;
        case 0x7a6ad4u: goto label_7a6ad4;
        case 0x7a6ad8u: goto label_7a6ad8;
        case 0x7a6adcu: goto label_7a6adc;
        case 0x7a6ae0u: goto label_7a6ae0;
        case 0x7a6ae4u: goto label_7a6ae4;
        case 0x7a6ae8u: goto label_7a6ae8;
        case 0x7a6aecu: goto label_7a6aec;
        case 0x7a6af0u: goto label_7a6af0;
        case 0x7a6af4u: goto label_7a6af4;
        case 0x7a6af8u: goto label_7a6af8;
        case 0x7a6afcu: goto label_7a6afc;
        case 0x7a6b00u: goto label_7a6b00;
        case 0x7a6b04u: goto label_7a6b04;
        case 0x7a6b08u: goto label_7a6b08;
        case 0x7a6b0cu: goto label_7a6b0c;
        case 0x7a6b10u: goto label_7a6b10;
        case 0x7a6b14u: goto label_7a6b14;
        case 0x7a6b18u: goto label_7a6b18;
        case 0x7a6b1cu: goto label_7a6b1c;
        case 0x7a6b20u: goto label_7a6b20;
        case 0x7a6b24u: goto label_7a6b24;
        case 0x7a6b28u: goto label_7a6b28;
        case 0x7a6b2cu: goto label_7a6b2c;
        case 0x7a6b30u: goto label_7a6b30;
        case 0x7a6b34u: goto label_7a6b34;
        case 0x7a6b38u: goto label_7a6b38;
        case 0x7a6b3cu: goto label_7a6b3c;
        case 0x7a6b40u: goto label_7a6b40;
        case 0x7a6b44u: goto label_7a6b44;
        case 0x7a6b48u: goto label_7a6b48;
        case 0x7a6b4cu: goto label_7a6b4c;
        case 0x7a6b50u: goto label_7a6b50;
        case 0x7a6b54u: goto label_7a6b54;
        case 0x7a6b58u: goto label_7a6b58;
        case 0x7a6b5cu: goto label_7a6b5c;
        case 0x7a6b60u: goto label_7a6b60;
        case 0x7a6b64u: goto label_7a6b64;
        case 0x7a6b68u: goto label_7a6b68;
        case 0x7a6b6cu: goto label_7a6b6c;
        case 0x7a6b70u: goto label_7a6b70;
        case 0x7a6b74u: goto label_7a6b74;
        case 0x7a6b78u: goto label_7a6b78;
        case 0x7a6b7cu: goto label_7a6b7c;
        case 0x7a6b80u: goto label_7a6b80;
        case 0x7a6b84u: goto label_7a6b84;
        case 0x7a6b88u: goto label_7a6b88;
        case 0x7a6b8cu: goto label_7a6b8c;
        case 0x7a6b90u: goto label_7a6b90;
        case 0x7a6b94u: goto label_7a6b94;
        case 0x7a6b98u: goto label_7a6b98;
        case 0x7a6b9cu: goto label_7a6b9c;
        case 0x7a6ba0u: goto label_7a6ba0;
        case 0x7a6ba4u: goto label_7a6ba4;
        case 0x7a6ba8u: goto label_7a6ba8;
        case 0x7a6bacu: goto label_7a6bac;
        case 0x7a6bb0u: goto label_7a6bb0;
        case 0x7a6bb4u: goto label_7a6bb4;
        case 0x7a6bb8u: goto label_7a6bb8;
        case 0x7a6bbcu: goto label_7a6bbc;
        case 0x7a6bc0u: goto label_7a6bc0;
        case 0x7a6bc4u: goto label_7a6bc4;
        case 0x7a6bc8u: goto label_7a6bc8;
        case 0x7a6bccu: goto label_7a6bcc;
        case 0x7a6bd0u: goto label_7a6bd0;
        case 0x7a6bd4u: goto label_7a6bd4;
        case 0x7a6bd8u: goto label_7a6bd8;
        case 0x7a6bdcu: goto label_7a6bdc;
        case 0x7a6be0u: goto label_7a6be0;
        case 0x7a6be4u: goto label_7a6be4;
        case 0x7a6be8u: goto label_7a6be8;
        case 0x7a6becu: goto label_7a6bec;
        case 0x7a6bf0u: goto label_7a6bf0;
        case 0x7a6bf4u: goto label_7a6bf4;
        case 0x7a6bf8u: goto label_7a6bf8;
        case 0x7a6bfcu: goto label_7a6bfc;
        case 0x7a6c00u: goto label_7a6c00;
        case 0x7a6c04u: goto label_7a6c04;
        case 0x7a6c08u: goto label_7a6c08;
        case 0x7a6c0cu: goto label_7a6c0c;
        case 0x7a6c10u: goto label_7a6c10;
        case 0x7a6c14u: goto label_7a6c14;
        case 0x7a6c18u: goto label_7a6c18;
        case 0x7a6c1cu: goto label_7a6c1c;
        default: break;
    }

    ctx->pc = 0x7a6ac0u;

label_7a6ac0:
    // 0x7a6ac0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7a6ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7a6ac4:
    // 0x7a6ac4: 0x8f82589c  lw          $v0, 0x589C($gp)
    ctx->pc = 0x7a6ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
label_7a6ac8:
    // 0x7a6ac8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7a6ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7a6acc:
    // 0x7a6acc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7a6accu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7a6ad0:
    // 0x7a6ad0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7a6ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7a6ad4:
    // 0x7a6ad4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7a6ad4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7a6ad8:
    // 0x7a6ad8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7a6ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7a6adc:
    // 0x7a6adc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a6adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a6ae0:
    // 0x7a6ae0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7a6ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7a6ae4:
    // 0x7a6ae4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7a6ae4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7a6ae8:
    // 0x7a6ae8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7a6ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7a6aec:
    // 0x7a6aec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a6aecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a6af0:
    // 0x7a6af0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7a6af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7a6af4:
    // 0x7a6af4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7a6af4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7a6af8:
    // 0x7a6af8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7a6af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7a6afc:
    // 0x7a6afc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7a6afcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a6b00:
    // 0x7a6b00: 0x18400037  blez        $v0, . + 4 + (0x37 << 2)
label_7a6b04:
    if (ctx->pc == 0x7A6B04u) {
        ctx->pc = 0x7A6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B00u;
        // 0x7a6b04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6B08u;
        goto label_7a6b08;
    }
    ctx->pc = 0x7A6B00u;
    {
        const bool branch_taken_0x7a6b00 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B00u;
        // 0x7a6b04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6b00) {
            ctx->pc = 0x7A6BE0u;
            goto label_7a6be0;
        }
    }
    ctx->pc = 0x7A6B08u;
label_7a6b08:
    // 0x7a6b08: 0x3415ffff  ori         $s5, $zero, 0xFFFF
    ctx->pc = 0x7a6b08u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7a6b0c:
    // 0x7a6b0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7a6b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a6b10:
    // 0x7a6b10: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a6b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6b14:
    // 0x7a6b14: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x7a6b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7a6b18:
    // 0x7a6b18: 0x90830012  lbu         $v1, 0x12($a0)
    ctx->pc = 0x7a6b18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
label_7a6b1c:
    // 0x7a6b1c: 0x5460002d  bnel        $v1, $zero, . + 4 + (0x2D << 2)
label_7a6b20:
    if (ctx->pc == 0x7A6B20u) {
        ctx->pc = 0x7A6B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B1Cu;
        // 0x7a6b20: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6B24u;
        goto label_7a6b24;
    }
    ctx->pc = 0x7A6B1Cu;
    {
        const bool branch_taken_0x7a6b1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a6b1c) {
            ctx->pc = 0x7A6B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A6B1Cu;
            // 0x7a6b20: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A6BD4u;
            goto label_7a6bd4;
        }
    }
    ctx->pc = 0x7A6B24u;
label_7a6b24:
    // 0x7a6b24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a6b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a6b28:
    // 0x7a6b28: 0xa0820012  sb          $v0, 0x12($a0)
    ctx->pc = 0x7a6b28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 2));
label_7a6b2c:
    // 0x7a6b2c: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6b30:
    // 0x7a6b30: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x7a6b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_7a6b34:
    // 0x7a6b34: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
label_7a6b38:
    if (ctx->pc == 0x7A6B38u) {
        ctx->pc = 0x7A6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B34u;
        // 0x7a6b38: 0xac480000  sw          $t0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6B3Cu;
        goto label_7a6b3c;
    }
    ctx->pc = 0x7A6B34u;
    {
        const bool branch_taken_0x7a6b34 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B34u;
        // 0x7a6b38: 0xac480000  sw          $t0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6b34) {
            ctx->pc = 0x7A6B64u;
            goto label_7a6b64;
        }
    }
    ctx->pc = 0x7A6B3Cu;
label_7a6b3c:
    // 0x7a6b3c: 0x8f841a10  lw          $a0, 0x1A10($gp)
    ctx->pc = 0x7a6b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6672)));
label_7a6b40:
    // 0x7a6b40: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x7a6b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7a6b44:
    // 0x7a6b44: 0xc1f5c16  jal         func_7D7058
label_7a6b48:
    if (ctx->pc == 0x7A6B48u) {
        ctx->pc = 0x7A6B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B44u;
        // 0x7a6b48: 0x8f865894  lw          $a2, 0x5894($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22676)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6B4Cu;
        goto label_7a6b4c;
    }
    ctx->pc = 0x7A6B44u;
    SET_GPR_U32(ctx, 31, 0x7A6B4Cu);
    ctx->pc = 0x7A6B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6B44u;
    // 0x7a6b48: 0x8f865894  lw          $a2, 0x5894($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22676)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7A6B44u, 0x7A6B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6B4Cu;
label_7a6b4c:
    // 0x7a6b4c: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6b50:
    // 0x7a6b50: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7a6b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_7a6b54:
    // 0x7a6b54: 0xc1f808e  jal         func_7E0238
label_7a6b58:
    if (ctx->pc == 0x7A6B58u) {
        ctx->pc = 0x7A6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B54u;
        // 0x7a6b58: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6B5Cu;
        goto label_7a6b5c;
    }
    ctx->pc = 0x7A6B54u;
    SET_GPR_U32(ctx, 31, 0x7A6B5Cu);
    ctx->pc = 0x7A6B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6B54u;
    // 0x7a6b58: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7A6B54u, 0x7A6B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6B5Cu;
label_7a6b5c:
    // 0x7a6b5c: 0x10000002  b           . + 4 + (0x2 << 2)
label_7a6b60:
    if (ctx->pc == 0x7A6B60u) {
        ctx->pc = 0x7A6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B5Cu;
        // 0x7a6b60: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6B64u;
        goto label_7a6b64;
    }
    ctx->pc = 0x7A6B5Cu;
    {
        const bool branch_taken_0x7a6b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B5Cu;
        // 0x7a6b60: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6b5c) {
            ctx->pc = 0x7A6B68u;
            goto label_7a6b68;
        }
    }
    ctx->pc = 0x7A6B64u;
label_7a6b64:
    // 0x7a6b64: 0xac52000c  sw          $s2, 0xC($v0)
    ctx->pc = 0x7a6b64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 18));
label_7a6b68:
    // 0x7a6b68: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7a6b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7a6b6c:
    // 0x7a6b6c: 0xc1ea0f4  jal         func_7A83D0
label_7a6b70:
    if (ctx->pc == 0x7A6B70u) {
        ctx->pc = 0x7A6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B6Cu;
        // 0x7a6b70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6B74u;
        goto label_7a6b74;
    }
    ctx->pc = 0x7A6B6Cu;
    SET_GPR_U32(ctx, 31, 0x7A6B74u);
    ctx->pc = 0x7A6B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6B6Cu;
    // 0x7a6b70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A83D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A83D0u, 0x7A6B6Cu, 0x7A6B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6B74u;
label_7a6b74:
    // 0x7a6b74: 0x1640000d  bnez        $s2, . + 4 + (0xD << 2)
label_7a6b78:
    if (ctx->pc == 0x7A6B78u) {
        ctx->pc = 0x7A6B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B74u;
        // 0x7a6b78: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6B7Cu;
        goto label_7a6b7c;
    }
    ctx->pc = 0x7A6B74u;
    {
        const bool branch_taken_0x7a6b74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A6B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B74u;
        // 0x7a6b78: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6b74) {
            ctx->pc = 0x7A6BACu;
            goto label_7a6bac;
        }
    }
    ctx->pc = 0x7A6B7Cu;
label_7a6b7c:
    // 0x7a6b7c: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_7a6b80:
    if (ctx->pc == 0x7A6B80u) {
        ctx->pc = 0x7A6B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B7Cu;
        // 0x7a6b80: 0x8f821a14  lw          $v0, 0x1A14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6676)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6B84u;
        goto label_7a6b84;
    }
    ctx->pc = 0x7A6B7Cu;
    {
        const bool branch_taken_0x7a6b7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B7Cu;
        // 0x7a6b80: 0x8f821a14  lw          $v0, 0x1A14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6b7c) {
            ctx->pc = 0x7A6B98u;
            goto label_7a6b98;
        }
    }
    ctx->pc = 0x7A6B84u;
label_7a6b84:
    // 0x7a6b84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a6b84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7a6b88:
    // 0x7a6b88: 0x40f809  jalr        $v0
label_7a6b8c:
    if (ctx->pc == 0x7A6B8Cu) {
        ctx->pc = 0x7A6B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B88u;
        // 0x7a6b8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6B90u;
        goto label_7a6b90;
    }
    ctx->pc = 0x7A6B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A6B90u);
        ctx->pc = 0x7A6B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B88u;
        // 0x7a6b8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A6B88u, 0x7A6B90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A6B90u;
label_7a6b90:
    // 0x7a6b90: 0x10000014  b           . + 4 + (0x14 << 2)
label_7a6b94:
    if (ctx->pc == 0x7A6B94u) {
        ctx->pc = 0x7A6B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B90u;
        // 0x7a6b94: 0x8f83589c  lw          $v1, 0x589C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6B98u;
        goto label_7a6b98;
    }
    ctx->pc = 0x7A6B90u;
    {
        const bool branch_taken_0x7a6b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6B90u;
        // 0x7a6b94: 0x8f83589c  lw          $v1, 0x589C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6b90) {
            ctx->pc = 0x7A6BE4u;
            goto label_7a6be4;
        }
    }
    ctx->pc = 0x7A6B98u;
label_7a6b98:
    // 0x7a6b98: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a6b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6b9c:
    // 0x7a6b9c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7a6b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7a6ba0:
    // 0x7a6ba0: 0xc1e9840  jal         func_7A6100
label_7a6ba4:
    if (ctx->pc == 0x7A6BA4u) {
        ctx->pc = 0x7A6BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6BA0u;
        // 0x7a6ba4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6BA8u;
        goto label_7a6ba8;
    }
    ctx->pc = 0x7A6BA0u;
    SET_GPR_U32(ctx, 31, 0x7A6BA8u);
    ctx->pc = 0x7A6BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6BA0u;
    // 0x7a6ba4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6100u, 0x7A6BA0u, 0x7A6BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6BA8u;
label_7a6ba8:
    // 0x7a6ba8: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a6ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6bac:
    // 0x7a6bac: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x7a6bacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_7a6bb0:
    // 0x7a6bb0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7a6bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7a6bb4:
    // 0x7a6bb4: 0xc1e9fa2  jal         func_7A7E88
label_7a6bb8:
    if (ctx->pc == 0x7A6BB8u) {
        ctx->pc = 0x7A6BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6BB4u;
        // 0x7a6bb8: 0xa4550016  sh          $s5, 0x16($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6BBCu;
        goto label_7a6bbc;
    }
    ctx->pc = 0x7A6BB4u;
    SET_GPR_U32(ctx, 31, 0x7A6BBCu);
    ctx->pc = 0x7A6BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6BB4u;
    // 0x7a6bb8: 0xa4550016  sh          $s5, 0x16($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A6BB4u, 0x7A6BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6BBCu;
label_7a6bbc:
    // 0x7a6bbc: 0xc1e98f6  jal         func_7A63D8
label_7a6bc0:
    if (ctx->pc == 0x7A6BC0u) {
        ctx->pc = 0x7A6BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6BBCu;
        // 0x7a6bc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6BC4u;
        goto label_7a6bc4;
    }
    ctx->pc = 0x7A6BBCu;
    SET_GPR_U32(ctx, 31, 0x7A6BC4u);
    ctx->pc = 0x7A6BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6BBCu;
    // 0x7a6bc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63D8u, 0x7A6BBCu, 0x7A6BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6BC4u;
label_7a6bc4:
    // 0x7a6bc4: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a6bc8:
    // 0x7a6bc8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7a6bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_7a6bcc:
    // 0x7a6bcc: 0x10000004  b           . + 4 + (0x4 << 2)
label_7a6bd0:
    if (ctx->pc == 0x7A6BD0u) {
        ctx->pc = 0x7A6BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6BCCu;
        // 0x7a6bd0: 0xa4620014  sh          $v0, 0x14($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6BD4u;
        goto label_7a6bd4;
    }
    ctx->pc = 0x7A6BCCu;
    {
        const bool branch_taken_0x7a6bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6BCCu;
        // 0x7a6bd0: 0xa4620014  sh          $v0, 0x14($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6bcc) {
            ctx->pc = 0x7A6BE0u;
            goto label_7a6be0;
        }
    }
    ctx->pc = 0x7A6BD4u;
label_7a6bd4:
    // 0x7a6bd4: 0x225102a  slt         $v0, $s1, $a1
    ctx->pc = 0x7a6bd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_7a6bd8:
    // 0x7a6bd8: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
label_7a6bdc:
    if (ctx->pc == 0x7A6BDCu) {
        ctx->pc = 0x7A6BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6BD8u;
        // 0x7a6bdc: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6BE0u;
        goto label_7a6be0;
    }
    ctx->pc = 0x7A6BD8u;
    {
        const bool branch_taken_0x7a6bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A6BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6BD8u;
        // 0x7a6bdc: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6bd8) {
            ctx->pc = 0x7A6B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6b10;
        }
    }
    ctx->pc = 0x7A6BE0u;
label_7a6be0:
    // 0x7a6be0: 0x8f83589c  lw          $v1, 0x589C($gp)
    ctx->pc = 0x7a6be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
label_7a6be4:
    // 0x7a6be4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x7a6be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_7a6be8:
    // 0x7a6be8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x7a6be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_7a6bec:
    // 0x7a6bec: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7a6becu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7a6bf0:
    // 0x7a6bf0: 0x2231826  xor         $v1, $s1, $v1
    ctx->pc = 0x7a6bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 3));
label_7a6bf4:
    // 0x7a6bf4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7a6bf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7a6bf8:
    // 0x7a6bf8: 0x283100b  movn        $v0, $s4, $v1
    ctx->pc = 0x7a6bf8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 20));
label_7a6bfc:
    // 0x7a6bfc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7a6bfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7a6c00:
    // 0x7a6c00: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7a6c00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7a6c04:
    // 0x7a6c04: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7a6c04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7a6c08:
    // 0x7a6c08: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7a6c08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7a6c0c:
    // 0x7a6c0c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7a6c0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7a6c10:
    // 0x7a6c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a6c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a6c14:
    // 0x7a6c14: 0x3e00008  jr          $ra
label_7a6c18:
    if (ctx->pc == 0x7A6C18u) {
        ctx->pc = 0x7A6C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6C14u;
        // 0x7a6c18: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A6C1Cu;
        goto label_7a6c1c;
    }
    ctx->pc = 0x7A6C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A6C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6C14u;
        // 0x7a6c18: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A6C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A6C1Cu;
label_7a6c1c:
    // 0x7a6c1c: 0x0  nop
    ctx->pc = 0x7a6c1cu;
    // NOP
}
