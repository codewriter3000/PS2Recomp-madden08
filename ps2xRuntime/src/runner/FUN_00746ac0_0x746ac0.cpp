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

// Function: FUN_00746ac0
// Address: 0x746ac0 - 0x746cc0
void FUN_00746ac0_0x746ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00746ac0_0x746ac0");
#endif

    switch (ctx->pc) {
        case 0x746ac0u: goto label_746ac0;
        case 0x746ac4u: goto label_746ac4;
        case 0x746ac8u: goto label_746ac8;
        case 0x746accu: goto label_746acc;
        case 0x746ad0u: goto label_746ad0;
        case 0x746ad4u: goto label_746ad4;
        case 0x746ad8u: goto label_746ad8;
        case 0x746adcu: goto label_746adc;
        case 0x746ae0u: goto label_746ae0;
        case 0x746ae4u: goto label_746ae4;
        case 0x746ae8u: goto label_746ae8;
        case 0x746aecu: goto label_746aec;
        case 0x746af0u: goto label_746af0;
        case 0x746af4u: goto label_746af4;
        case 0x746af8u: goto label_746af8;
        case 0x746afcu: goto label_746afc;
        case 0x746b00u: goto label_746b00;
        case 0x746b04u: goto label_746b04;
        case 0x746b08u: goto label_746b08;
        case 0x746b0cu: goto label_746b0c;
        case 0x746b10u: goto label_746b10;
        case 0x746b14u: goto label_746b14;
        case 0x746b18u: goto label_746b18;
        case 0x746b1cu: goto label_746b1c;
        case 0x746b20u: goto label_746b20;
        case 0x746b24u: goto label_746b24;
        case 0x746b28u: goto label_746b28;
        case 0x746b2cu: goto label_746b2c;
        case 0x746b30u: goto label_746b30;
        case 0x746b34u: goto label_746b34;
        case 0x746b38u: goto label_746b38;
        case 0x746b3cu: goto label_746b3c;
        case 0x746b40u: goto label_746b40;
        case 0x746b44u: goto label_746b44;
        case 0x746b48u: goto label_746b48;
        case 0x746b4cu: goto label_746b4c;
        case 0x746b50u: goto label_746b50;
        case 0x746b54u: goto label_746b54;
        case 0x746b58u: goto label_746b58;
        case 0x746b5cu: goto label_746b5c;
        case 0x746b60u: goto label_746b60;
        case 0x746b64u: goto label_746b64;
        case 0x746b68u: goto label_746b68;
        case 0x746b6cu: goto label_746b6c;
        case 0x746b70u: goto label_746b70;
        case 0x746b74u: goto label_746b74;
        case 0x746b78u: goto label_746b78;
        case 0x746b7cu: goto label_746b7c;
        case 0x746b80u: goto label_746b80;
        case 0x746b84u: goto label_746b84;
        case 0x746b88u: goto label_746b88;
        case 0x746b8cu: goto label_746b8c;
        case 0x746b90u: goto label_746b90;
        case 0x746b94u: goto label_746b94;
        case 0x746b98u: goto label_746b98;
        case 0x746b9cu: goto label_746b9c;
        case 0x746ba0u: goto label_746ba0;
        case 0x746ba4u: goto label_746ba4;
        case 0x746ba8u: goto label_746ba8;
        case 0x746bacu: goto label_746bac;
        case 0x746bb0u: goto label_746bb0;
        case 0x746bb4u: goto label_746bb4;
        case 0x746bb8u: goto label_746bb8;
        case 0x746bbcu: goto label_746bbc;
        case 0x746bc0u: goto label_746bc0;
        case 0x746bc4u: goto label_746bc4;
        case 0x746bc8u: goto label_746bc8;
        case 0x746bccu: goto label_746bcc;
        case 0x746bd0u: goto label_746bd0;
        case 0x746bd4u: goto label_746bd4;
        case 0x746bd8u: goto label_746bd8;
        case 0x746bdcu: goto label_746bdc;
        case 0x746be0u: goto label_746be0;
        case 0x746be4u: goto label_746be4;
        case 0x746be8u: goto label_746be8;
        case 0x746becu: goto label_746bec;
        case 0x746bf0u: goto label_746bf0;
        case 0x746bf4u: goto label_746bf4;
        case 0x746bf8u: goto label_746bf8;
        case 0x746bfcu: goto label_746bfc;
        case 0x746c00u: goto label_746c00;
        case 0x746c04u: goto label_746c04;
        case 0x746c08u: goto label_746c08;
        case 0x746c0cu: goto label_746c0c;
        case 0x746c10u: goto label_746c10;
        case 0x746c14u: goto label_746c14;
        case 0x746c18u: goto label_746c18;
        case 0x746c1cu: goto label_746c1c;
        case 0x746c20u: goto label_746c20;
        case 0x746c24u: goto label_746c24;
        case 0x746c28u: goto label_746c28;
        case 0x746c2cu: goto label_746c2c;
        case 0x746c30u: goto label_746c30;
        case 0x746c34u: goto label_746c34;
        case 0x746c38u: goto label_746c38;
        case 0x746c3cu: goto label_746c3c;
        case 0x746c40u: goto label_746c40;
        case 0x746c44u: goto label_746c44;
        case 0x746c48u: goto label_746c48;
        case 0x746c4cu: goto label_746c4c;
        case 0x746c50u: goto label_746c50;
        case 0x746c54u: goto label_746c54;
        case 0x746c58u: goto label_746c58;
        case 0x746c5cu: goto label_746c5c;
        case 0x746c60u: goto label_746c60;
        case 0x746c64u: goto label_746c64;
        case 0x746c68u: goto label_746c68;
        case 0x746c6cu: goto label_746c6c;
        case 0x746c70u: goto label_746c70;
        case 0x746c74u: goto label_746c74;
        case 0x746c78u: goto label_746c78;
        case 0x746c7cu: goto label_746c7c;
        case 0x746c80u: goto label_746c80;
        case 0x746c84u: goto label_746c84;
        case 0x746c88u: goto label_746c88;
        case 0x746c8cu: goto label_746c8c;
        case 0x746c90u: goto label_746c90;
        case 0x746c94u: goto label_746c94;
        case 0x746c98u: goto label_746c98;
        case 0x746c9cu: goto label_746c9c;
        case 0x746ca0u: goto label_746ca0;
        case 0x746ca4u: goto label_746ca4;
        case 0x746ca8u: goto label_746ca8;
        case 0x746cacu: goto label_746cac;
        case 0x746cb0u: goto label_746cb0;
        case 0x746cb4u: goto label_746cb4;
        case 0x746cb8u: goto label_746cb8;
        case 0x746cbcu: goto label_746cbc;
        default: break;
    }

    ctx->pc = 0x746ac0u;

label_746ac0:
    // 0x746ac0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x746ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_746ac4:
    // 0x746ac4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x746ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_746ac8:
    // 0x746ac8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x746ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_746acc:
    // 0x746acc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x746accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_746ad0:
    // 0x746ad0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x746ad0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_746ad4:
    // 0x746ad4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x746ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_746ad8:
    // 0x746ad8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x746ad8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_746adc:
    // 0x746adc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x746adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_746ae0:
    // 0x746ae0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x746ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_746ae4:
    // 0x746ae4: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_746ae8:
    if (ctx->pc == 0x746AE8u) {
        ctx->pc = 0x746AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746AE4u;
        // 0x746ae8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746AECu;
        goto label_746aec;
    }
    ctx->pc = 0x746AE4u;
    {
        const bool branch_taken_0x746ae4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x746AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746AE4u;
        // 0x746ae8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746ae4) {
            ctx->pc = 0x746B0Cu;
            goto label_746b0c;
        }
    }
    ctx->pc = 0x746AECu;
label_746aec:
    // 0x746aec: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x746aecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_746af0:
    // 0x746af0: 0x54400066  bnel        $v0, $zero, . + 4 + (0x66 << 2)
label_746af4:
    if (ctx->pc == 0x746AF4u) {
        ctx->pc = 0x746AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746AF0u;
        // 0x746af4: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746AF8u;
        goto label_746af8;
    }
    ctx->pc = 0x746AF0u;
    {
        const bool branch_taken_0x746af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x746af0) {
            ctx->pc = 0x746AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x746AF0u;
            // 0x746af4: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x746C8Cu;
            goto label_746c8c;
        }
    }
    ctx->pc = 0x746AF8u;
label_746af8:
    // 0x746af8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x746af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_746afc:
    // 0x746afc: 0x52220007  beql        $s1, $v0, . + 4 + (0x7 << 2)
label_746b00:
    if (ctx->pc == 0x746B00u) {
        ctx->pc = 0x746B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746AFCu;
        // 0x746b00: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746B04u;
        goto label_746b04;
    }
    ctx->pc = 0x746AFCu;
    {
        const bool branch_taken_0x746afc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x746afc) {
            ctx->pc = 0x746B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x746AFCu;
            // 0x746b00: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x746B1Cu;
            goto label_746b1c;
        }
    }
    ctx->pc = 0x746B04u;
label_746b04:
    // 0x746b04: 0x10000061  b           . + 4 + (0x61 << 2)
label_746b08:
    if (ctx->pc == 0x746B08u) {
        ctx->pc = 0x746B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746B04u;
        // 0x746b08: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746B0Cu;
        goto label_746b0c;
    }
    ctx->pc = 0x746B04u;
    {
        const bool branch_taken_0x746b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746B04u;
        // 0x746b08: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746b04) {
            ctx->pc = 0x746C8Cu;
            goto label_746c8c;
        }
    }
    ctx->pc = 0x746B0Cu;
label_746b0c:
    // 0x746b0c: 0xc1d1750  jal         func_745D40
label_746b10:
    if (ctx->pc == 0x746B10u) {
        ctx->pc = 0x746B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746B0Cu;
        // 0x746b10: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746B14u;
        goto label_746b14;
    }
    ctx->pc = 0x746B0Cu;
    SET_GPR_U32(ctx, 31, 0x746B14u);
    ctx->pc = 0x746B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746B0Cu;
    // 0x746b10: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745D40u, 0x746B0Cu, 0x746B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746B14u;
label_746b14:
    // 0x746b14: 0x1000005d  b           . + 4 + (0x5D << 2)
label_746b18:
    if (ctx->pc == 0x746B18u) {
        ctx->pc = 0x746B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746B14u;
        // 0x746b18: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746B1Cu;
        goto label_746b1c;
    }
    ctx->pc = 0x746B14u;
    {
        const bool branch_taken_0x746b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x746B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746B14u;
        // 0x746b18: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746b14) {
            ctx->pc = 0x746C8Cu;
            goto label_746c8c;
        }
    }
    ctx->pc = 0x746B1Cu;
label_746b1c:
    // 0x746b1c: 0x24130006  addiu       $s3, $zero, 0x6
    ctx->pc = 0x746b1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_746b20:
    // 0x746b20: 0xc1d107e  jal         func_7441F8
label_746b24:
    if (ctx->pc == 0x746B24u) {
        ctx->pc = 0x746B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746B20u;
        // 0x746b24: 0x24120007  addiu       $s2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746B28u;
        goto label_746b28;
    }
    ctx->pc = 0x746B20u;
    SET_GPR_U32(ctx, 31, 0x746B28u);
    ctx->pc = 0x746B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746B20u;
    // 0x746b24: 0x24120007  addiu       $s2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7441F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7441F8u, 0x746B20u, 0x746B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746B28u;
label_746b28:
    // 0x746b28: 0xc1d1670  jal         func_7459C0
label_746b2c:
    if (ctx->pc == 0x746B2Cu) {
        ctx->pc = 0x746B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746B28u;
        // 0x746b2c: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746B30u;
        goto label_746b30;
    }
    ctx->pc = 0x746B28u;
    SET_GPR_U32(ctx, 31, 0x746B30u);
    ctx->pc = 0x746B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746B28u;
    // 0x746b2c: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7459C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7459C0u, 0x746B28u, 0x746B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746B30u;
label_746b30:
    // 0x746b30: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x746b30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_746b34:
    // 0x746b34: 0x8cc6a51c  lw          $a2, -0x5AE4($a2)
    ctx->pc = 0x746b34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294944028)));
label_746b38:
    // 0x746b38: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x746b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_746b3c:
    // 0x746b3c: 0x8f90cd8c  lw          $s0, -0x3274($gp)
    ctx->pc = 0x746b3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
label_746b40:
    // 0x746b40: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x746b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_746b44:
    // 0x746b44: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x746b44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_746b48:
    // 0x746b48: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x746b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_746b4c:
    // 0x746b4c: 0x40f809  jalr        $v0
label_746b50:
    if (ctx->pc == 0x746B50u) {
        ctx->pc = 0x746B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746B4Cu;
        // 0x746b50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746B54u;
        goto label_746b54;
    }
    ctx->pc = 0x746B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x746B54u);
        ctx->pc = 0x746B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746B4Cu;
        // 0x746b50: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746B4Cu, 0x746B54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746B54u;
label_746b54:
    // 0x746b54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x746b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_746b58:
    // 0x746b58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x746b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_746b5c:
    // 0x746b5c: 0xc1d16a8  jal         func_745AA0
label_746b60:
    if (ctx->pc == 0x746B60u) {
        ctx->pc = 0x746B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746B5Cu;
        // 0x746b60: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746B64u;
        goto label_746b64;
    }
    ctx->pc = 0x746B5Cu;
    SET_GPR_U32(ctx, 31, 0x746B64u);
    ctx->pc = 0x746B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746B5Cu;
    // 0x746b60: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745AA0u, 0x746B5Cu, 0x746B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746B64u;
label_746b64:
    // 0x746b64: 0x10000004  b           . + 4 + (0x4 << 2)
label_746b68:
    if (ctx->pc == 0x746B68u) {
        ctx->pc = 0x746B6Cu;
        goto label_746b6c;
    }
    ctx->pc = 0x746B64u;
    {
        const bool branch_taken_0x746b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x746b64) {
            ctx->pc = 0x746B78u;
            goto label_746b78;
        }
    }
    ctx->pc = 0x746B6Cu;
label_746b6c:
    // 0x746b6c: 0x0  nop
    ctx->pc = 0x746b6cu;
    // NOP
label_746b70:
    // 0x746b70: 0xc0f4a1e  jal         func_3D2878
label_746b74:
    if (ctx->pc == 0x746B74u) {
        ctx->pc = 0x746B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746B70u;
        // 0x746b74: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746B78u;
        goto label_746b78;
    }
    ctx->pc = 0x746B70u;
    SET_GPR_U32(ctx, 31, 0x746B78u);
    ctx->pc = 0x746B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746B70u;
    // 0x746b74: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2878u, 0x746B70u, 0x746B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746B78u;
label_746b78:
    // 0x746b78: 0xc1d1cda  jal         func_747368
label_746b7c:
    if (ctx->pc == 0x746B7Cu) {
        ctx->pc = 0x746B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746B78u;
        // 0x746b7c: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746B80u;
        goto label_746b80;
    }
    ctx->pc = 0x746B78u;
    SET_GPR_U32(ctx, 31, 0x746B80u);
    ctx->pc = 0x746B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746B78u;
    // 0x746b7c: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747368u, 0x746B78u, 0x746B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746B80u;
label_746b80:
    // 0x746b80: 0x8f82cd8c  lw          $v0, -0x3274($gp)
    ctx->pc = 0x746b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
label_746b84:
    // 0x746b84: 0x8c500e50  lw          $s0, 0xE50($v0)
    ctx->pc = 0x746b84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3664)));
label_746b88:
    // 0x746b88: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_746b8c:
    if (ctx->pc == 0x746B8Cu) {
        ctx->pc = 0x746B90u;
        goto label_746b90;
    }
    ctx->pc = 0x746B88u;
    {
        const bool branch_taken_0x746b88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x746b88) {
            ctx->pc = 0x746BA0u;
            goto label_746ba0;
        }
    }
    ctx->pc = 0x746B90u;
label_746b90:
    // 0x746b90: 0x12130003  beq         $s0, $s3, . + 4 + (0x3 << 2)
label_746b94:
    if (ctx->pc == 0x746B94u) {
        ctx->pc = 0x746B98u;
        goto label_746b98;
    }
    ctx->pc = 0x746B90u;
    {
        const bool branch_taken_0x746b90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x746b90) {
            ctx->pc = 0x746BA0u;
            goto label_746ba0;
        }
    }
    ctx->pc = 0x746B98u;
label_746b98:
    // 0x746b98: 0x1612fff5  bne         $s0, $s2, . + 4 + (-0xB << 2)
label_746b9c:
    if (ctx->pc == 0x746B9Cu) {
        ctx->pc = 0x746BA0u;
        goto label_746ba0;
    }
    ctx->pc = 0x746B98u;
    {
        const bool branch_taken_0x746b98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x746b98) {
            ctx->pc = 0x746B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_746b70;
        }
    }
    ctx->pc = 0x746BA0u;
label_746ba0:
    // 0x746ba0: 0xc1d1670  jal         func_7459C0
label_746ba4:
    if (ctx->pc == 0x746BA4u) {
        ctx->pc = 0x746BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746BA0u;
        // 0x746ba4: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746BA8u;
        goto label_746ba8;
    }
    ctx->pc = 0x746BA0u;
    SET_GPR_U32(ctx, 31, 0x746BA8u);
    ctx->pc = 0x746BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746BA0u;
    // 0x746ba4: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7459C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7459C0u, 0x746BA0u, 0x746BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746BA8u;
label_746ba8:
    // 0x746ba8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x746ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_746bac:
    // 0x746bac: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x746bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_746bb0:
    // 0x746bb0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x746bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_746bb4:
    // 0x746bb4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x746bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_746bb8:
    // 0x746bb8: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x746bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944024)));
label_746bbc:
    // 0x746bbc: 0xc1d2074  jal         func_7481D0
label_746bc0:
    if (ctx->pc == 0x746BC0u) {
        ctx->pc = 0x746BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746BBCu;
        // 0x746bc0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746BC4u;
        goto label_746bc4;
    }
    ctx->pc = 0x746BBCu;
    SET_GPR_U32(ctx, 31, 0x746BC4u);
    ctx->pc = 0x746BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746BBCu;
    // 0x746bc0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7481D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7481D0u, 0x746BBCu, 0x746BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746BC4u;
label_746bc4:
    // 0x746bc4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x746bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_746bc8:
    // 0x746bc8: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
label_746bcc:
    if (ctx->pc == 0x746BCCu) {
        ctx->pc = 0x746BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746BC8u;
        // 0x746bcc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746BD0u;
        goto label_746bd0;
    }
    ctx->pc = 0x746BC8u;
    {
        const bool branch_taken_0x746bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x746BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746BC8u;
        // 0x746bcc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746bc8) {
            ctx->pc = 0x746C5Cu;
            goto label_746c5c;
        }
    }
    ctx->pc = 0x746BD0u;
label_746bd0:
    // 0x746bd0: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
label_746bd4:
    if (ctx->pc == 0x746BD4u) {
        ctx->pc = 0x746BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746BD0u;
        // 0x746bd4: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746BD8u;
        goto label_746bd8;
    }
    ctx->pc = 0x746BD0u;
    {
        const bool branch_taken_0x746bd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x746BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746BD0u;
        // 0x746bd4: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746bd0) {
            ctx->pc = 0x746C24u;
            goto label_746c24;
        }
    }
    ctx->pc = 0x746BD8u;
label_746bd8:
    // 0x746bd8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x746bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_746bdc:
    // 0x746bdc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_746be0:
    if (ctx->pc == 0x746BE0u) {
        ctx->pc = 0x746BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746BDCu;
        // 0x746be0: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746BE4u;
        goto label_746be4;
    }
    ctx->pc = 0x746BDCu;
    {
        const bool branch_taken_0x746bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x746BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746BDCu;
        // 0x746be0: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746bdc) {
            ctx->pc = 0x746C10u;
            goto label_746c10;
        }
    }
    ctx->pc = 0x746BE4u;
label_746be4:
    // 0x746be4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x746be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_746be8:
    // 0x746be8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_746bec:
    if (ctx->pc == 0x746BECu) {
        ctx->pc = 0x746BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746BE8u;
        // 0x746bec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746BF0u;
        goto label_746bf0;
    }
    ctx->pc = 0x746BE8u;
    {
        const bool branch_taken_0x746be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x746BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746BE8u;
        // 0x746bec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746be8) {
            ctx->pc = 0x746C10u;
            goto label_746c10;
        }
    }
    ctx->pc = 0x746BF0u;
label_746bf0:
    // 0x746bf0: 0xc1d1fc0  jal         func_747F00
label_746bf4:
    if (ctx->pc == 0x746BF4u) {
        ctx->pc = 0x746BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746BF0u;
        // 0x746bf4: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746BF8u;
        goto label_746bf8;
    }
    ctx->pc = 0x746BF0u;
    SET_GPR_U32(ctx, 31, 0x746BF8u);
    ctx->pc = 0x746BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746BF0u;
    // 0x746bf4: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x746BF0u, 0x746BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746BF8u;
label_746bf8:
    // 0x746bf8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x746bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_746bfc:
    // 0x746bfc: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x746bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944024)));
label_746c00:
    // 0x746c00: 0xc1d2056  jal         func_748158
label_746c04:
    if (ctx->pc == 0x746C04u) {
        ctx->pc = 0x746C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C00u;
        // 0x746c04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746C08u;
        goto label_746c08;
    }
    ctx->pc = 0x746C00u;
    SET_GPR_U32(ctx, 31, 0x746C08u);
    ctx->pc = 0x746C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746C00u;
    // 0x746c04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x748158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748158u, 0x746C00u, 0x746C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746C08u;
label_746c08:
    // 0x746c08: 0x1000000d  b           . + 4 + (0xD << 2)
label_746c0c:
    if (ctx->pc == 0x746C0Cu) {
        ctx->pc = 0x746C10u;
        goto label_746c10;
    }
    ctx->pc = 0x746C08u;
    {
        const bool branch_taken_0x746c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x746c08) {
            ctx->pc = 0x746C40u;
            goto label_746c40;
        }
    }
    ctx->pc = 0x746C10u;
label_746c10:
    // 0x746c10: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x746c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_746c14:
    // 0x746c14: 0xc1d1fc0  jal         func_747F00
label_746c18:
    if (ctx->pc == 0x746C18u) {
        ctx->pc = 0x746C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C14u;
        // 0x746c18: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746C1Cu;
        goto label_746c1c;
    }
    ctx->pc = 0x746C14u;
    SET_GPR_U32(ctx, 31, 0x746C1Cu);
    ctx->pc = 0x746C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746C14u;
    // 0x746c18: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x746C14u, 0x746C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746C1Cu;
label_746c1c:
    // 0x746c1c: 0x10000008  b           . + 4 + (0x8 << 2)
label_746c20:
    if (ctx->pc == 0x746C20u) {
        ctx->pc = 0x746C24u;
        goto label_746c24;
    }
    ctx->pc = 0x746C1Cu;
    {
        const bool branch_taken_0x746c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x746c1c) {
            ctx->pc = 0x746C40u;
            goto label_746c40;
        }
    }
    ctx->pc = 0x746C24u;
label_746c24:
    // 0x746c24: 0xc1d1136  jal         func_7444D8
label_746c28:
    if (ctx->pc == 0x746C28u) {
        ctx->pc = 0x746C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C24u;
        // 0x746c28: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746C2Cu;
        goto label_746c2c;
    }
    ctx->pc = 0x746C24u;
    SET_GPR_U32(ctx, 31, 0x746C2Cu);
    ctx->pc = 0x746C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746C24u;
    // 0x746c28: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7444D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7444D8u, 0x746C24u, 0x746C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746C2Cu;
label_746c2c:
    // 0x746c2c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_746c30:
    if (ctx->pc == 0x746C30u) {
        ctx->pc = 0x746C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C2Cu;
        // 0x746c30: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746C34u;
        goto label_746c34;
    }
    ctx->pc = 0x746C2Cu;
    {
        const bool branch_taken_0x746c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x746C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C2Cu;
        // 0x746c30: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746c2c) {
            ctx->pc = 0x746C40u;
            goto label_746c40;
        }
    }
    ctx->pc = 0x746C34u;
label_746c34:
    // 0x746c34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x746c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_746c38:
    // 0x746c38: 0xc1d1fc0  jal         func_747F00
label_746c3c:
    if (ctx->pc == 0x746C3Cu) {
        ctx->pc = 0x746C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C38u;
        // 0x746c3c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746C40u;
        goto label_746c40;
    }
    ctx->pc = 0x746C38u;
    SET_GPR_U32(ctx, 31, 0x746C40u);
    ctx->pc = 0x746C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746C38u;
    // 0x746c3c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x746C38u, 0x746C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746C40u;
label_746c40:
    // 0x746c40: 0xc1d1d3e  jal         func_7474F8
label_746c44:
    if (ctx->pc == 0x746C44u) {
        ctx->pc = 0x746C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C40u;
        // 0x746c44: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746C48u;
        goto label_746c48;
    }
    ctx->pc = 0x746C40u;
    SET_GPR_U32(ctx, 31, 0x746C48u);
    ctx->pc = 0x746C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746C40u;
    // 0x746c44: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7474F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474F8u, 0x746C40u, 0x746C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746C48u;
label_746c48:
    // 0x746c48: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_746c4c:
    if (ctx->pc == 0x746C4Cu) {
        ctx->pc = 0x746C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C48u;
        // 0x746c4c: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746C50u;
        goto label_746c50;
    }
    ctx->pc = 0x746C48u;
    {
        const bool branch_taken_0x746c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x746C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C48u;
        // 0x746c4c: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746c48) {
            ctx->pc = 0x746C5Cu;
            goto label_746c5c;
        }
    }
    ctx->pc = 0x746C50u;
label_746c50:
    // 0x746c50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x746c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_746c54:
    // 0x746c54: 0xc1d1fc0  jal         func_747F00
label_746c58:
    if (ctx->pc == 0x746C58u) {
        ctx->pc = 0x746C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C54u;
        // 0x746c58: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746C5Cu;
        goto label_746c5c;
    }
    ctx->pc = 0x746C54u;
    SET_GPR_U32(ctx, 31, 0x746C5Cu);
    ctx->pc = 0x746C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746C54u;
    // 0x746c58: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x746C54u, 0x746C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746C5Cu;
label_746c5c:
    // 0x746c5c: 0xc1d2074  jal         func_7481D0
label_746c60:
    if (ctx->pc == 0x746C60u) {
        ctx->pc = 0x746C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C5Cu;
        // 0x746c60: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746C64u;
        goto label_746c64;
    }
    ctx->pc = 0x746C5Cu;
    SET_GPR_U32(ctx, 31, 0x746C64u);
    ctx->pc = 0x746C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746C5Cu;
    // 0x746c60: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7481D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7481D0u, 0x746C5Cu, 0x746C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746C64u;
label_746c64:
    // 0x746c64: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x746c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_746c68:
    // 0x746c68: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
label_746c6c:
    if (ctx->pc == 0x746C6Cu) {
        ctx->pc = 0x746C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C68u;
        // 0x746c6c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746C70u;
        goto label_746c70;
    }
    ctx->pc = 0x746C68u;
    {
        const bool branch_taken_0x746c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x746c68) {
            ctx->pc = 0x746C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x746C68u;
            // 0x746c6c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x746C8Cu;
            goto label_746c8c;
        }
    }
    ctx->pc = 0x746C70u;
label_746c70:
    // 0x746c70: 0xc1d2074  jal         func_7481D0
label_746c74:
    if (ctx->pc == 0x746C74u) {
        ctx->pc = 0x746C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C70u;
        // 0x746c74: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746C78u;
        goto label_746c78;
    }
    ctx->pc = 0x746C70u;
    SET_GPR_U32(ctx, 31, 0x746C78u);
    ctx->pc = 0x746C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746C70u;
    // 0x746c74: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7481D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7481D0u, 0x746C70u, 0x746C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746C78u;
label_746c78:
    // 0x746c78: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_746c7c:
    if (ctx->pc == 0x746C7Cu) {
        ctx->pc = 0x746C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C78u;
        // 0x746c7c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746C80u;
        goto label_746c80;
    }
    ctx->pc = 0x746C78u;
    {
        const bool branch_taken_0x746c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x746c78) {
            ctx->pc = 0x746C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x746C78u;
            // 0x746c7c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x746C8Cu;
            goto label_746c8c;
        }
    }
    ctx->pc = 0x746C80u;
label_746c80:
    // 0x746c80: 0xc1d2000  jal         func_748000
label_746c84:
    if (ctx->pc == 0x746C84u) {
        ctx->pc = 0x746C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C80u;
        // 0x746c84: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746C88u;
        goto label_746c88;
    }
    ctx->pc = 0x746C80u;
    SET_GPR_U32(ctx, 31, 0x746C88u);
    ctx->pc = 0x746C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746C80u;
    // 0x746c84: 0x8f84cda8  lw          $a0, -0x3258($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x748000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748000u, 0x746C80u, 0x746C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746C88u;
label_746c88:
    // 0x746c88: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x746c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_746c8c:
    // 0x746c8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x746c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_746c90:
    // 0x746c90: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x746c90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_746c94:
    // 0x746c94: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x746c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_746c98:
    // 0x746c98: 0x60f809  jalr        $v1
label_746c9c:
    if (ctx->pc == 0x746C9Cu) {
        ctx->pc = 0x746C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C98u;
        // 0x746c9c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746CA0u;
        goto label_746ca0;
    }
    ctx->pc = 0x746C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x746CA0u);
        ctx->pc = 0x746C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746C98u;
        // 0x746c9c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746C98u, 0x746CA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746CA0u;
label_746ca0:
    // 0x746ca0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x746ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_746ca4:
    // 0x746ca4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x746ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_746ca8:
    // 0x746ca8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x746ca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_746cac:
    // 0x746cac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x746cacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_746cb0:
    // 0x746cb0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x746cb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_746cb4:
    // 0x746cb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x746cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_746cb8:
    // 0x746cb8: 0x3e00008  jr          $ra
label_746cbc:
    if (ctx->pc == 0x746CBCu) {
        ctx->pc = 0x746CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746CB8u;
        // 0x746cbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746CC0u;
        goto label_fallthrough_0x746cb8;
    }
    ctx->pc = 0x746CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746CB8u;
        // 0x746cbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x746cb8:
    ctx->pc = 0x746CC0u;
}
