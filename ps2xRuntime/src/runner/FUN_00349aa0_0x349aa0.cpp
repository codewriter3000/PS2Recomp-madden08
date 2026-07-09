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

// Function: FUN_00349aa0
// Address: 0x349aa0 - 0x349bbc
void FUN_00349aa0_0x349aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00349aa0_0x349aa0");
#endif

    switch (ctx->pc) {
        case 0x349aa0u: goto label_349aa0;
        case 0x349aa4u: goto label_349aa4;
        case 0x349aa8u: goto label_349aa8;
        case 0x349aacu: goto label_349aac;
        case 0x349ab0u: goto label_349ab0;
        case 0x349ab4u: goto label_349ab4;
        case 0x349ab8u: goto label_349ab8;
        case 0x349abcu: goto label_349abc;
        case 0x349ac0u: goto label_349ac0;
        case 0x349ac4u: goto label_349ac4;
        case 0x349ac8u: goto label_349ac8;
        case 0x349accu: goto label_349acc;
        case 0x349ad0u: goto label_349ad0;
        case 0x349ad4u: goto label_349ad4;
        case 0x349ad8u: goto label_349ad8;
        case 0x349adcu: goto label_349adc;
        case 0x349ae0u: goto label_349ae0;
        case 0x349ae4u: goto label_349ae4;
        case 0x349ae8u: goto label_349ae8;
        case 0x349aecu: goto label_349aec;
        case 0x349af0u: goto label_349af0;
        case 0x349af4u: goto label_349af4;
        case 0x349af8u: goto label_349af8;
        case 0x349afcu: goto label_349afc;
        case 0x349b00u: goto label_349b00;
        case 0x349b04u: goto label_349b04;
        case 0x349b08u: goto label_349b08;
        case 0x349b0cu: goto label_349b0c;
        case 0x349b10u: goto label_349b10;
        case 0x349b14u: goto label_349b14;
        case 0x349b18u: goto label_349b18;
        case 0x349b1cu: goto label_349b1c;
        case 0x349b20u: goto label_349b20;
        case 0x349b24u: goto label_349b24;
        case 0x349b28u: goto label_349b28;
        case 0x349b2cu: goto label_349b2c;
        case 0x349b30u: goto label_349b30;
        case 0x349b34u: goto label_349b34;
        case 0x349b38u: goto label_349b38;
        case 0x349b3cu: goto label_349b3c;
        case 0x349b40u: goto label_349b40;
        case 0x349b44u: goto label_349b44;
        case 0x349b48u: goto label_349b48;
        case 0x349b4cu: goto label_349b4c;
        case 0x349b50u: goto label_349b50;
        case 0x349b54u: goto label_349b54;
        case 0x349b58u: goto label_349b58;
        case 0x349b5cu: goto label_349b5c;
        case 0x349b60u: goto label_349b60;
        case 0x349b64u: goto label_349b64;
        case 0x349b68u: goto label_349b68;
        case 0x349b6cu: goto label_349b6c;
        case 0x349b70u: goto label_349b70;
        case 0x349b74u: goto label_349b74;
        case 0x349b78u: goto label_349b78;
        case 0x349b7cu: goto label_349b7c;
        case 0x349b80u: goto label_349b80;
        case 0x349b84u: goto label_349b84;
        case 0x349b88u: goto label_349b88;
        case 0x349b8cu: goto label_349b8c;
        case 0x349b90u: goto label_349b90;
        case 0x349b94u: goto label_349b94;
        case 0x349b98u: goto label_349b98;
        case 0x349b9cu: goto label_349b9c;
        case 0x349ba0u: goto label_349ba0;
        case 0x349ba4u: goto label_349ba4;
        case 0x349ba8u: goto label_349ba8;
        case 0x349bacu: goto label_349bac;
        case 0x349bb0u: goto label_349bb0;
        case 0x349bb4u: goto label_349bb4;
        case 0x349bb8u: goto label_349bb8;
        default: break;
    }

    ctx->pc = 0x349aa0u;

label_349aa0:
    // 0x349aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x349aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_349aa4:
    // 0x349aa4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x349aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_349aa8:
    // 0x349aa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x349aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_349aac:
    // 0x349aac: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x349aacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_349ab0:
    // 0x349ab0: 0x10c0003d  beqz        $a2, . + 4 + (0x3D << 2)
label_349ab4:
    if (ctx->pc == 0x349AB4u) {
        ctx->pc = 0x349AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AB0u;
        // 0x349ab4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349AB8u;
        goto label_349ab8;
    }
    ctx->pc = 0x349AB0u;
    {
        const bool branch_taken_0x349ab0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x349AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AB0u;
        // 0x349ab4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ab0) {
            ctx->pc = 0x349BA8u;
            goto label_349ba8;
        }
    }
    ctx->pc = 0x349AB8u;
label_349ab8:
    // 0x349ab8: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x349ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_349abc:
    // 0x349abc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x349abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_349ac0:
    // 0x349ac0: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x349ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_349ac4:
    // 0x349ac4: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
label_349ac8:
    if (ctx->pc == 0x349AC8u) {
        ctx->pc = 0x349AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AC4u;
        // 0x349ac8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349ACCu;
        goto label_349acc;
    }
    ctx->pc = 0x349AC4u;
    {
        const bool branch_taken_0x349ac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AC4u;
        // 0x349ac8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ac4) {
            ctx->pc = 0x349B60u;
            goto label_349b60;
        }
    }
    ctx->pc = 0x349ACCu;
label_349acc:
    // 0x349acc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_349ad0:
    if (ctx->pc == 0x349AD0u) {
        ctx->pc = 0x349AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349ACCu;
        // 0x349ad0: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349AD4u;
        goto label_349ad4;
    }
    ctx->pc = 0x349ACCu;
    {
        const bool branch_taken_0x349acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349ACCu;
        // 0x349ad0: 0x3c026e67  lui         $v0, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349acc) {
            ctx->pc = 0x349AF0u;
            goto label_349af0;
        }
    }
    ctx->pc = 0x349AD4u;
label_349ad4:
    // 0x349ad4: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
label_349ad8:
    if (ctx->pc == 0x349AD8u) {
        ctx->pc = 0x349AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AD4u;
        // 0x349ad8: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349ADCu;
        goto label_349adc;
    }
    ctx->pc = 0x349AD4u;
    {
        const bool branch_taken_0x349ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x349AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AD4u;
        // 0x349ad8: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ad4) {
            ctx->pc = 0x349B1Cu;
            goto label_349b1c;
        }
    }
    ctx->pc = 0x349ADCu;
label_349adc:
    // 0x349adc: 0x34427670  ori         $v0, $v0, 0x7670
    ctx->pc = 0x349adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30320);
label_349ae0:
    // 0x349ae0: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
label_349ae4:
    if (ctx->pc == 0x349AE4u) {
        ctx->pc = 0x349AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AE0u;
        // 0x349ae4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349AE8u;
        goto label_349ae8;
    }
    ctx->pc = 0x349AE0u;
    {
        const bool branch_taken_0x349ae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AE0u;
        // 0x349ae4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ae0) {
            ctx->pc = 0x349B78u;
            goto label_349b78;
        }
    }
    ctx->pc = 0x349AE8u;
label_349ae8:
    // 0x349ae8: 0x1000002b  b           . + 4 + (0x2B << 2)
label_349aec:
    if (ctx->pc == 0x349AECu) {
        ctx->pc = 0x349AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AE8u;
        // 0x349aec: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349AF0u;
        goto label_349af0;
    }
    ctx->pc = 0x349AE8u;
    {
        const bool branch_taken_0x349ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AE8u;
        // 0x349aec: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349ae8) {
            ctx->pc = 0x349B98u;
            goto label_349b98;
        }
    }
    ctx->pc = 0x349AF0u;
label_349af0:
    // 0x349af0: 0x34426874  ori         $v0, $v0, 0x6874
    ctx->pc = 0x349af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26740);
label_349af4:
    // 0x349af4: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
label_349af8:
    if (ctx->pc == 0x349AF8u) {
        ctx->pc = 0x349AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AF4u;
        // 0x349af8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x349AFCu;
        goto label_349afc;
    }
    ctx->pc = 0x349AF4u;
    {
        const bool branch_taken_0x349af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AF4u;
        // 0x349af8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x349af4) {
            ctx->pc = 0x349B6Cu;
            goto label_349b6c;
        }
    }
    ctx->pc = 0x349AFCu;
label_349afc:
    // 0x349afc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_349b00:
    if (ctx->pc == 0x349B00u) {
        ctx->pc = 0x349B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AFCu;
        // 0x349b00: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B04u;
        goto label_349b04;
    }
    ctx->pc = 0x349AFCu;
    {
        const bool branch_taken_0x349afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349AFCu;
        // 0x349b00: 0x3c027567  lui         $v0, 0x7567 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30055 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349afc) {
            ctx->pc = 0x349B08u;
            goto label_349b08;
        }
    }
    ctx->pc = 0x349B04u;
label_349b04:
    // 0x349b04: 0x3c026e67  lui         $v0, 0x6E67
    ctx->pc = 0x349b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28263 << 16));
label_349b08:
    // 0x349b08: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x349b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_349b0c:
    // 0x349b0c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_349b10:
    if (ctx->pc == 0x349B10u) {
        ctx->pc = 0x349B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B0Cu;
        // 0x349b10: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B14u;
        goto label_349b14;
    }
    ctx->pc = 0x349B0Cu;
    {
        const bool branch_taken_0x349b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x349B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B0Cu;
        // 0x349b10: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b0c) {
            ctx->pc = 0x349B54u;
            goto label_349b54;
        }
    }
    ctx->pc = 0x349B14u;
label_349b14:
    // 0x349b14: 0x1000001f  b           . + 4 + (0x1F << 2)
label_349b18:
    if (ctx->pc == 0x349B18u) {
        ctx->pc = 0x349B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B14u;
        // 0x349b18: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B1Cu;
        goto label_349b1c;
    }
    ctx->pc = 0x349B14u;
    {
        const bool branch_taken_0x349b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B14u;
        // 0x349b18: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b14) {
            ctx->pc = 0x349B94u;
            goto label_349b94;
        }
    }
    ctx->pc = 0x349B1Cu;
label_349b1c:
    // 0x349b1c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349b20:
    // 0x349b20: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x349b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_349b24:
    // 0x349b24: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349b24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349b28:
    // 0x349b28: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349b2c:
    // 0x349b2c: 0x60f809  jalr        $v1
label_349b30:
    if (ctx->pc == 0x349B30u) {
        ctx->pc = 0x349B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B2Cu;
        // 0x349b30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B34u;
        goto label_349b34;
    }
    ctx->pc = 0x349B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349B34u);
        ctx->pc = 0x349B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B2Cu;
        // 0x349b30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349B2Cu, 0x349B34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349B34u;
label_349b34:
    // 0x349b34: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x349b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_349b38:
    // 0x349b38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x349b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_349b3c:
    // 0x349b3c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x349b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_349b40:
    // 0x349b40: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x349b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_349b44:
    // 0x349b44: 0xc0d3114  jal         func_34C450
label_349b48:
    if (ctx->pc == 0x349B48u) {
        ctx->pc = 0x349B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B44u;
        // 0x349b48: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B4Cu;
        goto label_349b4c;
    }
    ctx->pc = 0x349B44u;
    SET_GPR_U32(ctx, 31, 0x349B4Cu);
    ctx->pc = 0x349B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349B44u;
    // 0x349b48: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C450u, 0x349B44u, 0x349B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349B4Cu;
label_349b4c:
    // 0x349b4c: 0x10000017  b           . + 4 + (0x17 << 2)
label_349b50:
    if (ctx->pc == 0x349B50u) {
        ctx->pc = 0x349B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B4Cu;
        // 0x349b50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B54u;
        goto label_349b54;
    }
    ctx->pc = 0x349B4Cu;
    {
        const bool branch_taken_0x349b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B4Cu;
        // 0x349b50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b4c) {
            ctx->pc = 0x349BACu;
            goto label_349bac;
        }
    }
    ctx->pc = 0x349B54u;
label_349b54:
    // 0x349b54: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x349b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_349b58:
    // 0x349b58: 0x10000008  b           . + 4 + (0x8 << 2)
label_349b5c:
    if (ctx->pc == 0x349B5Cu) {
        ctx->pc = 0x349B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B58u;
        // 0x349b5c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B60u;
        goto label_349b60;
    }
    ctx->pc = 0x349B58u;
    {
        const bool branch_taken_0x349b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B58u;
        // 0x349b5c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b58) {
            ctx->pc = 0x349B7Cu;
            goto label_349b7c;
        }
    }
    ctx->pc = 0x349B60u;
label_349b60:
    // 0x349b60: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349b64:
    // 0x349b64: 0x10000005  b           . + 4 + (0x5 << 2)
label_349b68:
    if (ctx->pc == 0x349B68u) {
        ctx->pc = 0x349B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B64u;
        // 0x349b68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B6Cu;
        goto label_349b6c;
    }
    ctx->pc = 0x349B64u;
    {
        const bool branch_taken_0x349b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B64u;
        // 0x349b68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b64) {
            ctx->pc = 0x349B7Cu;
            goto label_349b7c;
        }
    }
    ctx->pc = 0x349B6Cu;
label_349b6c:
    // 0x349b6c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349b70:
    // 0x349b70: 0x10000002  b           . + 4 + (0x2 << 2)
label_349b74:
    if (ctx->pc == 0x349B74u) {
        ctx->pc = 0x349B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B70u;
        // 0x349b74: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B78u;
        goto label_349b78;
    }
    ctx->pc = 0x349B70u;
    {
        const bool branch_taken_0x349b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B70u;
        // 0x349b74: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b70) {
            ctx->pc = 0x349B7Cu;
            goto label_349b7c;
        }
    }
    ctx->pc = 0x349B78u;
label_349b78:
    // 0x349b78: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349b7c:
    // 0x349b7c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349b7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349b80:
    // 0x349b80: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349b84:
    // 0x349b84: 0x60f809  jalr        $v1
label_349b88:
    if (ctx->pc == 0x349B88u) {
        ctx->pc = 0x349B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B84u;
        // 0x349b88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B8Cu;
        goto label_349b8c;
    }
    ctx->pc = 0x349B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349B8Cu);
        ctx->pc = 0x349B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B84u;
        // 0x349b88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349B84u, 0x349B8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349B8Cu;
label_349b8c:
    // 0x349b8c: 0x10000007  b           . + 4 + (0x7 << 2)
label_349b90:
    if (ctx->pc == 0x349B90u) {
        ctx->pc = 0x349B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B8Cu;
        // 0x349b90: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349B94u;
        goto label_349b94;
    }
    ctx->pc = 0x349B8Cu;
    {
        const bool branch_taken_0x349b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x349B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349B8Cu;
        // 0x349b90: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349b8c) {
            ctx->pc = 0x349BACu;
            goto label_349bac;
        }
    }
    ctx->pc = 0x349B94u;
label_349b94:
    // 0x349b94: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x349b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_349b98:
    // 0x349b98: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x349b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_349b9c:
    // 0x349b9c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x349b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_349ba0:
    // 0x349ba0: 0x60f809  jalr        $v1
label_349ba4:
    if (ctx->pc == 0x349BA4u) {
        ctx->pc = 0x349BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BA0u;
        // 0x349ba4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349BA8u;
        goto label_349ba8;
    }
    ctx->pc = 0x349BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x349BA8u);
        ctx->pc = 0x349BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BA0u;
        // 0x349ba4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349BA0u, 0x349BA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349BA8u;
label_349ba8:
    // 0x349ba8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x349ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349bac:
    // 0x349bac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x349bacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_349bb0:
    // 0x349bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_349bb4:
    // 0x349bb4: 0x3e00008  jr          $ra
label_349bb8:
    if (ctx->pc == 0x349BB8u) {
        ctx->pc = 0x349BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BB4u;
        // 0x349bb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349BBCu;
        goto label_fallthrough_0x349bb4;
    }
    ctx->pc = 0x349BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349BB4u;
        // 0x349bb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x349BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x349bb4:
    ctx->pc = 0x349BBCu;
}
