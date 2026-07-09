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

// Function: sub_003D3AD0
// Address: 0x3d3ad0 - 0x3d3bd0
void sub_003D3AD0_0x3d3ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D3AD0_0x3d3ad0");
#endif

    switch (ctx->pc) {
        case 0x3d3ad0u: goto label_3d3ad0;
        case 0x3d3ad4u: goto label_3d3ad4;
        case 0x3d3ad8u: goto label_3d3ad8;
        case 0x3d3adcu: goto label_3d3adc;
        case 0x3d3ae0u: goto label_3d3ae0;
        case 0x3d3ae4u: goto label_3d3ae4;
        case 0x3d3ae8u: goto label_3d3ae8;
        case 0x3d3aecu: goto label_3d3aec;
        case 0x3d3af0u: goto label_3d3af0;
        case 0x3d3af4u: goto label_3d3af4;
        case 0x3d3af8u: goto label_3d3af8;
        case 0x3d3afcu: goto label_3d3afc;
        case 0x3d3b00u: goto label_3d3b00;
        case 0x3d3b04u: goto label_3d3b04;
        case 0x3d3b08u: goto label_3d3b08;
        case 0x3d3b0cu: goto label_3d3b0c;
        case 0x3d3b10u: goto label_3d3b10;
        case 0x3d3b14u: goto label_3d3b14;
        case 0x3d3b18u: goto label_3d3b18;
        case 0x3d3b1cu: goto label_3d3b1c;
        case 0x3d3b20u: goto label_3d3b20;
        case 0x3d3b24u: goto label_3d3b24;
        case 0x3d3b28u: goto label_3d3b28;
        case 0x3d3b2cu: goto label_3d3b2c;
        case 0x3d3b30u: goto label_3d3b30;
        case 0x3d3b34u: goto label_3d3b34;
        case 0x3d3b38u: goto label_3d3b38;
        case 0x3d3b3cu: goto label_3d3b3c;
        case 0x3d3b40u: goto label_3d3b40;
        case 0x3d3b44u: goto label_3d3b44;
        case 0x3d3b48u: goto label_3d3b48;
        case 0x3d3b4cu: goto label_3d3b4c;
        case 0x3d3b50u: goto label_3d3b50;
        case 0x3d3b54u: goto label_3d3b54;
        case 0x3d3b58u: goto label_3d3b58;
        case 0x3d3b5cu: goto label_3d3b5c;
        case 0x3d3b60u: goto label_3d3b60;
        case 0x3d3b64u: goto label_3d3b64;
        case 0x3d3b68u: goto label_3d3b68;
        case 0x3d3b6cu: goto label_3d3b6c;
        case 0x3d3b70u: goto label_3d3b70;
        case 0x3d3b74u: goto label_3d3b74;
        case 0x3d3b78u: goto label_3d3b78;
        case 0x3d3b7cu: goto label_3d3b7c;
        case 0x3d3b80u: goto label_3d3b80;
        case 0x3d3b84u: goto label_3d3b84;
        case 0x3d3b88u: goto label_3d3b88;
        case 0x3d3b8cu: goto label_3d3b8c;
        case 0x3d3b90u: goto label_3d3b90;
        case 0x3d3b94u: goto label_3d3b94;
        case 0x3d3b98u: goto label_3d3b98;
        case 0x3d3b9cu: goto label_3d3b9c;
        case 0x3d3ba0u: goto label_3d3ba0;
        case 0x3d3ba4u: goto label_3d3ba4;
        case 0x3d3ba8u: goto label_3d3ba8;
        case 0x3d3bacu: goto label_3d3bac;
        case 0x3d3bb0u: goto label_3d3bb0;
        case 0x3d3bb4u: goto label_3d3bb4;
        case 0x3d3bb8u: goto label_3d3bb8;
        case 0x3d3bbcu: goto label_3d3bbc;
        case 0x3d3bc0u: goto label_3d3bc0;
        case 0x3d3bc4u: goto label_3d3bc4;
        case 0x3d3bc8u: goto label_3d3bc8;
        case 0x3d3bccu: goto label_3d3bcc;
        default: break;
    }

    ctx->pc = 0x3d3ad0u;

label_3d3ad0:
    // 0x3d3ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d3ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3d3ad4:
    // 0x3d3ad4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3d3ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d3ad8:
    // 0x3d3ad8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d3ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3d3adc:
    // 0x3d3adc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d3adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d3ae0:
    // 0x3d3ae0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d3ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3d3ae4:
    // 0x3d3ae4: 0x8c91401c  lw          $s1, 0x401C($a0)
    ctx->pc = 0x3d3ae4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16412)));
label_3d3ae8:
    // 0x3d3ae8: 0x12200032  beqz        $s1, . + 4 + (0x32 << 2)
label_3d3aec:
    if (ctx->pc == 0x3D3AECu) {
        ctx->pc = 0x3D3AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3AE8u;
        // 0x3d3aec: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3AF0u;
        goto label_3d3af0;
    }
    ctx->pc = 0x3D3AE8u;
    {
        const bool branch_taken_0x3d3ae8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3AE8u;
        // 0x3d3aec: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3ae8) {
            ctx->pc = 0x3D3BB4u;
            goto label_3d3bb4;
        }
    }
    ctx->pc = 0x3D3AF0u;
label_3d3af0:
    // 0x3d3af0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x3d3af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3d3af4:
    // 0x3d3af4: 0x0  nop
    ctx->pc = 0x3d3af4u;
    // NOP
label_3d3af8:
    // 0x3d3af8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x3d3af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_3d3afc:
    // 0x3d3afc: 0x5462002b  bnel        $v1, $v0, . + 4 + (0x2B << 2)
label_3d3b00:
    if (ctx->pc == 0x3D3B00u) {
        ctx->pc = 0x3D3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3AFCu;
        // 0x3d3b00: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3B04u;
        goto label_3d3b04;
    }
    ctx->pc = 0x3D3AFCu;
    {
        const bool branch_taken_0x3d3afc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d3afc) {
            ctx->pc = 0x3D3B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3AFCu;
            // 0x3d3b00: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3BACu;
            goto label_3d3bac;
        }
    }
    ctx->pc = 0x3D3B04u;
label_3d3b04:
    // 0x3d3b04: 0x8ce40010  lw          $a0, 0x10($a3)
    ctx->pc = 0x3d3b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_3d3b08:
    // 0x3d3b08: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x3d3b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3d3b0c:
    // 0x3d3b0c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x3d3b0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_3d3b10:
    // 0x3d3b10: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_3d3b14:
    if (ctx->pc == 0x3D3B14u) {
        ctx->pc = 0x3D3B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3B10u;
        // 0x3d3b14: 0x2405fffe  addiu       $a1, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3B18u;
        goto label_3d3b18;
    }
    ctx->pc = 0x3D3B10u;
    {
        const bool branch_taken_0x3d3b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D3B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3B10u;
        // 0x3d3b14: 0x2405fffe  addiu       $a1, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3b10) {
            ctx->pc = 0x3D3BB4u;
            goto label_3d3bb4;
        }
    }
    ctx->pc = 0x3D3B18u;
label_3d3b18:
    // 0x3d3b18: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x3d3b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_3d3b1c:
    // 0x3d3b1c: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x3d3b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_3d3b20:
    // 0x3d3b20: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
label_3d3b24:
    if (ctx->pc == 0x3D3B24u) {
        ctx->pc = 0x3D3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3B20u;
        // 0x3d3b24: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3B28u;
        goto label_3d3b28;
    }
    ctx->pc = 0x3D3B20u;
    {
        const bool branch_taken_0x3d3b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d3b20) {
            ctx->pc = 0x3D3B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3B20u;
            // 0x3d3b24: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3B38u;
            goto label_3d3b38;
        }
    }
    ctx->pc = 0x3D3B28u;
label_3d3b28:
    // 0x3d3b28: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x3d3b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3d3b2c:
    // 0x3d3b2c: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
label_3d3b30:
    if (ctx->pc == 0x3D3B30u) {
        ctx->pc = 0x3D3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3B2Cu;
        // 0x3d3b30: 0x8ce2000c  lw          $v0, 0xC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3B34u;
        goto label_3d3b34;
    }
    ctx->pc = 0x3D3B2Cu;
    {
        const bool branch_taken_0x3d3b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3d3b2c) {
            ctx->pc = 0x3D3B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3B2Cu;
            // 0x3d3b30: 0x8ce2000c  lw          $v0, 0xC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3B3Cu;
            goto label_3d3b3c;
        }
    }
    ctx->pc = 0x3D3B34u;
label_3d3b34:
    // 0x3d3b34: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x3d3b34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_3d3b38:
    // 0x3d3b38: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x3d3b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_3d3b3c:
    // 0x3d3b3c: 0x24e50014  addiu       $a1, $a3, 0x14
    ctx->pc = 0x3d3b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 20));
label_3d3b40:
    // 0x3d3b40: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x3d3b40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3d3b44:
    // 0x3d3b44: 0xae220034  sw          $v0, 0x34($s1)
    ctx->pc = 0x3d3b44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
label_3d3b48:
    // 0x3d3b48: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3d3b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3d3b4c:
    // 0x3d3b4c: 0x8ce30010  lw          $v1, 0x10($a3)
    ctx->pc = 0x3d3b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_3d3b50:
    // 0x3d3b50: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x3d3b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_3d3b54:
    // 0x3d3b54: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x3d3b54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
label_3d3b58:
    // 0x3d3b58: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x3d3b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_3d3b5c:
    // 0x3d3b5c: 0x94f00004  lhu         $s0, 0x4($a3)
    ctx->pc = 0x3d3b5cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
label_3d3b60:
    // 0x3d3b60: 0x2610fff4  addiu       $s0, $s0, -0xC
    ctx->pc = 0x3d3b60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
label_3d3b64:
    // 0x3d3b64: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x3d3b64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_3d3b68:
    // 0x3d3b68: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x3d3b68u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_3d3b6c:
    // 0x3d3b6c: 0xc1eb55c  jal         func_7AD570
label_3d3b70:
    if (ctx->pc == 0x3D3B70u) {
        ctx->pc = 0x3D3B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3B6Cu;
        // 0x3d3b70: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3B74u;
        goto label_3d3b74;
    }
    ctx->pc = 0x3D3B6Cu;
    SET_GPR_U32(ctx, 31, 0x3D3B74u);
    ctx->pc = 0x3D3B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D3B6Cu;
    // 0x3d3b70: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3D3B6Cu, 0x3D3B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D3B74u;
label_3d3b74:
    // 0x3d3b74: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x3d3b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3d3b78:
    // 0x3d3b78: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x3d3b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3d3b7c:
    // 0x3d3b7c: 0x703821  addu        $a3, $v1, $s0
    ctx->pc = 0x3d3b7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_3d3b80:
    // 0x3d3b80: 0x14e20008  bne         $a3, $v0, . + 4 + (0x8 << 2)
label_3d3b84:
    if (ctx->pc == 0x3D3B84u) {
        ctx->pc = 0x3D3B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3B80u;
        // 0x3d3b84: 0xae270030  sw          $a3, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3B88u;
        goto label_3d3b88;
    }
    ctx->pc = 0x3D3B80u;
    {
        const bool branch_taken_0x3d3b80 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D3B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3B80u;
        // 0x3d3b84: 0xae270030  sw          $a3, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3b80) {
            ctx->pc = 0x3D3BA4u;
            goto label_3d3ba4;
        }
    }
    ctx->pc = 0x3D3B88u;
label_3d3b88:
    // 0x3d3b88: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3d3b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3d3b8c:
    // 0x3d3b8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3d3b90:
    if (ctx->pc == 0x3D3B90u) {
        ctx->pc = 0x3D3B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3B8Cu;
        // 0x3d3b90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3B94u;
        goto label_3d3b94;
    }
    ctx->pc = 0x3D3B8Cu;
    {
        const bool branch_taken_0x3d3b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3B8Cu;
        // 0x3d3b90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3b8c) {
            ctx->pc = 0x3D3BA0u;
            goto label_3d3ba0;
        }
    }
    ctx->pc = 0x3D3B94u;
label_3d3b94:
    // 0x3d3b94: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x3d3b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_3d3b98:
    // 0x3d3b98: 0x40f809  jalr        $v0
label_3d3b9c:
    if (ctx->pc == 0x3D3B9Cu) {
        ctx->pc = 0x3D3B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3B98u;
        // 0x3d3b9c: 0x8e260024  lw          $a2, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3BA0u;
        goto label_3d3ba0;
    }
    ctx->pc = 0x3D3B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3D3BA0u);
        ctx->pc = 0x3D3B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3B98u;
        // 0x3d3b9c: 0x8e260024  lw          $a2, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3B98u, 0x3D3BA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D3BA0u;
label_3d3ba0:
    // 0x3d3ba0: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x3d3ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_3d3ba4:
    // 0x3d3ba4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3d3ba8:
    if (ctx->pc == 0x3D3BA8u) {
        ctx->pc = 0x3D3BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3BA4u;
        // 0x3d3ba8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3BACu;
        goto label_3d3bac;
    }
    ctx->pc = 0x3D3BA4u;
    {
        const bool branch_taken_0x3d3ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3BA4u;
        // 0x3d3ba8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3ba4) {
            ctx->pc = 0x3D3BB4u;
            goto label_3d3bb4;
        }
    }
    ctx->pc = 0x3D3BACu;
label_3d3bac:
    // 0x3d3bac: 0x5620ffd2  bnel        $s1, $zero, . + 4 + (-0x2E << 2)
label_3d3bb0:
    if (ctx->pc == 0x3D3BB0u) {
        ctx->pc = 0x3D3BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3BACu;
        // 0x3d3bb0: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3BB4u;
        goto label_3d3bb4;
    }
    ctx->pc = 0x3D3BACu;
    {
        const bool branch_taken_0x3d3bac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d3bac) {
            ctx->pc = 0x3D3BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3BACu;
            // 0x3d3bb0: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3AF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3af8;
        }
    }
    ctx->pc = 0x3D3BB4u;
label_3d3bb4:
    // 0x3d3bb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d3bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d3bb8:
    // 0x3d3bb8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3d3bb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3d3bbc:
    // 0x3d3bbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d3bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d3bc0:
    // 0x3d3bc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d3bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d3bc4:
    // 0x3d3bc4: 0x3e00008  jr          $ra
label_3d3bc8:
    if (ctx->pc == 0x3D3BC8u) {
        ctx->pc = 0x3D3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3BC4u;
        // 0x3d3bc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D3BCCu;
        goto label_3d3bcc;
    }
    ctx->pc = 0x3D3BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3BC4u;
        // 0x3d3bc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D3BCCu;
label_3d3bcc:
    // 0x3d3bcc: 0x0  nop
    ctx->pc = 0x3d3bccu;
    // NOP
}
