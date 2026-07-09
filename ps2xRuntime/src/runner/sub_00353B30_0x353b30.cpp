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

// Function: sub_00353B30
// Address: 0x353b30 - 0x353d38
void sub_00353B30_0x353b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00353B30_0x353b30");
#endif

    switch (ctx->pc) {
        case 0x353b30u: goto label_353b30;
        case 0x353b34u: goto label_353b34;
        case 0x353b38u: goto label_353b38;
        case 0x353b3cu: goto label_353b3c;
        case 0x353b40u: goto label_353b40;
        case 0x353b44u: goto label_353b44;
        case 0x353b48u: goto label_353b48;
        case 0x353b4cu: goto label_353b4c;
        case 0x353b50u: goto label_353b50;
        case 0x353b54u: goto label_353b54;
        case 0x353b58u: goto label_353b58;
        case 0x353b5cu: goto label_353b5c;
        case 0x353b60u: goto label_353b60;
        case 0x353b64u: goto label_353b64;
        case 0x353b68u: goto label_353b68;
        case 0x353b6cu: goto label_353b6c;
        case 0x353b70u: goto label_353b70;
        case 0x353b74u: goto label_353b74;
        case 0x353b78u: goto label_353b78;
        case 0x353b7cu: goto label_353b7c;
        case 0x353b80u: goto label_353b80;
        case 0x353b84u: goto label_353b84;
        case 0x353b88u: goto label_353b88;
        case 0x353b8cu: goto label_353b8c;
        case 0x353b90u: goto label_353b90;
        case 0x353b94u: goto label_353b94;
        case 0x353b98u: goto label_353b98;
        case 0x353b9cu: goto label_353b9c;
        case 0x353ba0u: goto label_353ba0;
        case 0x353ba4u: goto label_353ba4;
        case 0x353ba8u: goto label_353ba8;
        case 0x353bacu: goto label_353bac;
        case 0x353bb0u: goto label_353bb0;
        case 0x353bb4u: goto label_353bb4;
        case 0x353bb8u: goto label_353bb8;
        case 0x353bbcu: goto label_353bbc;
        case 0x353bc0u: goto label_353bc0;
        case 0x353bc4u: goto label_353bc4;
        case 0x353bc8u: goto label_353bc8;
        case 0x353bccu: goto label_353bcc;
        case 0x353bd0u: goto label_353bd0;
        case 0x353bd4u: goto label_353bd4;
        case 0x353bd8u: goto label_353bd8;
        case 0x353bdcu: goto label_353bdc;
        case 0x353be0u: goto label_353be0;
        case 0x353be4u: goto label_353be4;
        case 0x353be8u: goto label_353be8;
        case 0x353becu: goto label_353bec;
        case 0x353bf0u: goto label_353bf0;
        case 0x353bf4u: goto label_353bf4;
        case 0x353bf8u: goto label_353bf8;
        case 0x353bfcu: goto label_353bfc;
        case 0x353c00u: goto label_353c00;
        case 0x353c04u: goto label_353c04;
        case 0x353c08u: goto label_353c08;
        case 0x353c0cu: goto label_353c0c;
        case 0x353c10u: goto label_353c10;
        case 0x353c14u: goto label_353c14;
        case 0x353c18u: goto label_353c18;
        case 0x353c1cu: goto label_353c1c;
        case 0x353c20u: goto label_353c20;
        case 0x353c24u: goto label_353c24;
        case 0x353c28u: goto label_353c28;
        case 0x353c2cu: goto label_353c2c;
        case 0x353c30u: goto label_353c30;
        case 0x353c34u: goto label_353c34;
        case 0x353c38u: goto label_353c38;
        case 0x353c3cu: goto label_353c3c;
        case 0x353c40u: goto label_353c40;
        case 0x353c44u: goto label_353c44;
        case 0x353c48u: goto label_353c48;
        case 0x353c4cu: goto label_353c4c;
        case 0x353c50u: goto label_353c50;
        case 0x353c54u: goto label_353c54;
        case 0x353c58u: goto label_353c58;
        case 0x353c5cu: goto label_353c5c;
        case 0x353c60u: goto label_353c60;
        case 0x353c64u: goto label_353c64;
        case 0x353c68u: goto label_353c68;
        case 0x353c6cu: goto label_353c6c;
        case 0x353c70u: goto label_353c70;
        case 0x353c74u: goto label_353c74;
        case 0x353c78u: goto label_353c78;
        case 0x353c7cu: goto label_353c7c;
        case 0x353c80u: goto label_353c80;
        case 0x353c84u: goto label_353c84;
        case 0x353c88u: goto label_353c88;
        case 0x353c8cu: goto label_353c8c;
        case 0x353c90u: goto label_353c90;
        case 0x353c94u: goto label_353c94;
        case 0x353c98u: goto label_353c98;
        case 0x353c9cu: goto label_353c9c;
        case 0x353ca0u: goto label_353ca0;
        case 0x353ca4u: goto label_353ca4;
        case 0x353ca8u: goto label_353ca8;
        case 0x353cacu: goto label_353cac;
        case 0x353cb0u: goto label_353cb0;
        case 0x353cb4u: goto label_353cb4;
        case 0x353cb8u: goto label_353cb8;
        case 0x353cbcu: goto label_353cbc;
        case 0x353cc0u: goto label_353cc0;
        case 0x353cc4u: goto label_353cc4;
        case 0x353cc8u: goto label_353cc8;
        case 0x353cccu: goto label_353ccc;
        case 0x353cd0u: goto label_353cd0;
        case 0x353cd4u: goto label_353cd4;
        case 0x353cd8u: goto label_353cd8;
        case 0x353cdcu: goto label_353cdc;
        case 0x353ce0u: goto label_353ce0;
        case 0x353ce4u: goto label_353ce4;
        case 0x353ce8u: goto label_353ce8;
        case 0x353cecu: goto label_353cec;
        case 0x353cf0u: goto label_353cf0;
        case 0x353cf4u: goto label_353cf4;
        case 0x353cf8u: goto label_353cf8;
        case 0x353cfcu: goto label_353cfc;
        case 0x353d00u: goto label_353d00;
        case 0x353d04u: goto label_353d04;
        case 0x353d08u: goto label_353d08;
        case 0x353d0cu: goto label_353d0c;
        case 0x353d10u: goto label_353d10;
        case 0x353d14u: goto label_353d14;
        case 0x353d18u: goto label_353d18;
        case 0x353d1cu: goto label_353d1c;
        case 0x353d20u: goto label_353d20;
        case 0x353d24u: goto label_353d24;
        case 0x353d28u: goto label_353d28;
        case 0x353d2cu: goto label_353d2c;
        case 0x353d30u: goto label_353d30;
        case 0x353d34u: goto label_353d34;
        default: break;
    }

    ctx->pc = 0x353b30u;

label_353b30:
    // 0x353b30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x353b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_353b34:
    // 0x353b34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x353b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_353b38:
    // 0x353b38: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x353b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_353b3c:
    // 0x353b3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x353b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_353b40:
    // 0x353b40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x353b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_353b44:
    // 0x353b44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x353b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_353b48:
    // 0x353b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353b4c:
    // 0x353b4c: 0xc115ad6  jal         func_456B58
label_353b50:
    if (ctx->pc == 0x353B50u) {
        ctx->pc = 0x353B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B4Cu;
        // 0x353b50: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353B54u;
        goto label_353b54;
    }
    ctx->pc = 0x353B4Cu;
    SET_GPR_U32(ctx, 31, 0x353B54u);
    ctx->pc = 0x353B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353B4Cu;
    // 0x353b50: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x353B4Cu, 0x353B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353B54u;
label_353b54:
    // 0x353b54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x353b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_353b58:
    // 0x353b58: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x353b58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_353b5c:
    // 0x353b5c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x353b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_353b60:
    // 0x353b60: 0xa0f809  jalr        $a1
label_353b64:
    if (ctx->pc == 0x353B64u) {
        ctx->pc = 0x353B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B60u;
        // 0x353b64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353B68u;
        goto label_353b68;
    }
    ctx->pc = 0x353B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x353B68u);
        ctx->pc = 0x353B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B60u;
        // 0x353b64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353B60u, 0x353B68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353B68u;
label_353b68:
    // 0x353b68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x353b68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353b6c:
    // 0x353b6c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x353b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_353b70:
    // 0x353b70: 0x3c026675  lui         $v0, 0x6675
    ctx->pc = 0x353b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
label_353b74:
    // 0x353b74: 0x34426c6c  ori         $v0, $v0, 0x6C6C
    ctx->pc = 0x353b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27756);
label_353b78:
    // 0x353b78: 0x10620048  beq         $v1, $v0, . + 4 + (0x48 << 2)
label_353b7c:
    if (ctx->pc == 0x353B7Cu) {
        ctx->pc = 0x353B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B78u;
        // 0x353b7c: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x353B80u;
        goto label_353b80;
    }
    ctx->pc = 0x353B78u;
    {
        const bool branch_taken_0x353b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B78u;
        // 0x353b7c: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x353b78) {
            ctx->pc = 0x353C9Cu;
            goto label_353c9c;
        }
    }
    ctx->pc = 0x353B80u;
label_353b80:
    // 0x353b80: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_353b84:
    if (ctx->pc == 0x353B84u) {
        ctx->pc = 0x353B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B80u;
        // 0x353b84: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353B88u;
        goto label_353b88;
    }
    ctx->pc = 0x353B80u;
    {
        const bool branch_taken_0x353b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B80u;
        // 0x353b84: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353b80) {
            ctx->pc = 0x353BD0u;
            goto label_353bd0;
        }
    }
    ctx->pc = 0x353B88u;
label_353b88:
    // 0x353b88: 0x3c026175  lui         $v0, 0x6175
    ctx->pc = 0x353b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
label_353b8c:
    // 0x353b8c: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x353b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
label_353b90:
    // 0x353b90: 0x10620046  beq         $v1, $v0, . + 4 + (0x46 << 2)
label_353b94:
    if (ctx->pc == 0x353B94u) {
        ctx->pc = 0x353B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B90u;
        // 0x353b94: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x353B98u;
        goto label_353b98;
    }
    ctx->pc = 0x353B90u;
    {
        const bool branch_taken_0x353b90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B90u;
        // 0x353b94: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x353b90) {
            ctx->pc = 0x353CACu;
            goto label_353cac;
        }
    }
    ctx->pc = 0x353B98u;
label_353b98:
    // 0x353b98: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_353b9c:
    if (ctx->pc == 0x353B9Cu) {
        ctx->pc = 0x353B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B98u;
        // 0x353b9c: 0x3c026475  lui         $v0, 0x6475 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25717 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353BA0u;
        goto label_353ba0;
    }
    ctx->pc = 0x353B98u;
    {
        const bool branch_taken_0x353b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353B98u;
        // 0x353b9c: 0x3c026475  lui         $v0, 0x6475 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25717 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353b98) {
            ctx->pc = 0x353BB0u;
            goto label_353bb0;
        }
    }
    ctx->pc = 0x353BA0u;
label_353ba0:
    // 0x353ba0: 0x5060001a  beql        $v1, $zero, . + 4 + (0x1A << 2)
label_353ba4:
    if (ctx->pc == 0x353BA4u) {
        ctx->pc = 0x353BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BA0u;
        // 0x353ba4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353BA8u;
        goto label_353ba8;
    }
    ctx->pc = 0x353BA0u;
    {
        const bool branch_taken_0x353ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x353ba0) {
            ctx->pc = 0x353BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353BA0u;
            // 0x353ba4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353C0Cu;
            goto label_353c0c;
        }
    }
    ctx->pc = 0x353BA8u;
label_353ba8:
    // 0x353ba8: 0x1000004a  b           . + 4 + (0x4A << 2)
label_353bac:
    if (ctx->pc == 0x353BACu) {
        ctx->pc = 0x353BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BA8u;
        // 0x353bac: 0x8e67000c  lw          $a3, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353BB0u;
        goto label_353bb0;
    }
    ctx->pc = 0x353BA8u;
    {
        const bool branch_taken_0x353ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BA8u;
        // 0x353bac: 0x8e67000c  lw          $a3, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353ba8) {
            ctx->pc = 0x353CD4u;
            goto label_353cd4;
        }
    }
    ctx->pc = 0x353BB0u;
label_353bb0:
    // 0x353bb0: 0x3442706c  ori         $v0, $v0, 0x706C
    ctx->pc = 0x353bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28780);
label_353bb4:
    // 0x353bb4: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
label_353bb8:
    if (ctx->pc == 0x353BB8u) {
        ctx->pc = 0x353BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BB4u;
        // 0x353bb8: 0x3c026669  lui         $v0, 0x6669 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26217 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353BBCu;
        goto label_353bbc;
    }
    ctx->pc = 0x353BB4u;
    {
        const bool branch_taken_0x353bb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BB4u;
        // 0x353bb8: 0x3c026669  lui         $v0, 0x6669 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26217 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353bb4) {
            ctx->pc = 0x353C7Cu;
            goto label_353c7c;
        }
    }
    ctx->pc = 0x353BBCu;
label_353bbc:
    // 0x353bbc: 0x34426c74  ori         $v0, $v0, 0x6C74
    ctx->pc = 0x353bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27764);
label_353bc0:
    // 0x353bc0: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
label_353bc4:
    if (ctx->pc == 0x353BC4u) {
        ctx->pc = 0x353BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BC0u;
        // 0x353bc4: 0x8e67000c  lw          $a3, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353BC8u;
        goto label_353bc8;
    }
    ctx->pc = 0x353BC0u;
    {
        const bool branch_taken_0x353bc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BC0u;
        // 0x353bc4: 0x8e67000c  lw          $a3, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353bc0) {
            ctx->pc = 0x353C90u;
            goto label_353c90;
        }
    }
    ctx->pc = 0x353BC8u;
label_353bc8:
    // 0x353bc8: 0x10000043  b           . + 4 + (0x43 << 2)
label_353bcc:
    if (ctx->pc == 0x353BCCu) {
        ctx->pc = 0x353BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BC8u;
        // 0x353bcc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353BD0u;
        goto label_353bd0;
    }
    ctx->pc = 0x353BC8u;
    {
        const bool branch_taken_0x353bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BC8u;
        // 0x353bcc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353bc8) {
            ctx->pc = 0x353CD8u;
            goto label_353cd8;
        }
    }
    ctx->pc = 0x353BD0u;
label_353bd0:
    // 0x353bd0: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x353bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_353bd4:
    // 0x353bd4: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
label_353bd8:
    if (ctx->pc == 0x353BD8u) {
        ctx->pc = 0x353BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BD4u;
        // 0x353bd8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x353BDCu;
        goto label_353bdc;
    }
    ctx->pc = 0x353BD4u;
    {
        const bool branch_taken_0x353bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BD4u;
        // 0x353bd8: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x353bd4) {
            ctx->pc = 0x353C8Cu;
            goto label_353c8c;
        }
    }
    ctx->pc = 0x353BDCu;
label_353bdc:
    // 0x353bdc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_353be0:
    if (ctx->pc == 0x353BE0u) {
        ctx->pc = 0x353BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BDCu;
        // 0x353be0: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353BE4u;
        goto label_353be4;
    }
    ctx->pc = 0x353BDCu;
    {
        const bool branch_taken_0x353bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BDCu;
        // 0x353be0: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353bdc) {
            ctx->pc = 0x353BECu;
            goto label_353bec;
        }
    }
    ctx->pc = 0x353BE4u;
label_353be4:
    // 0x353be4: 0x10000004  b           . + 4 + (0x4 << 2)
label_353be8:
    if (ctx->pc == 0x353BE8u) {
        ctx->pc = 0x353BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BE4u;
        // 0x353be8: 0x3c026d61  lui         $v0, 0x6D61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353BECu;
        goto label_353bec;
    }
    ctx->pc = 0x353BE4u;
    {
        const bool branch_taken_0x353be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BE4u;
        // 0x353be8: 0x3c026d61  lui         $v0, 0x6D61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353be4) {
            ctx->pc = 0x353BF8u;
            goto label_353bf8;
        }
    }
    ctx->pc = 0x353BECu;
label_353bec:
    // 0x353bec: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x353becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_353bf0:
    // 0x353bf0: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
label_353bf4:
    if (ctx->pc == 0x353BF4u) {
        ctx->pc = 0x353BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BF0u;
        // 0x353bf4: 0x3c027261  lui         $v0, 0x7261 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29281 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353BF8u;
        goto label_353bf8;
    }
    ctx->pc = 0x353BF0u;
    {
        const bool branch_taken_0x353bf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BF0u;
        // 0x353bf4: 0x3c027261  lui         $v0, 0x7261 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29281 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353bf0) {
            ctx->pc = 0x353CACu;
            goto label_353cac;
        }
    }
    ctx->pc = 0x353BF8u;
label_353bf8:
    // 0x353bf8: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x353bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_353bfc:
    // 0x353bfc: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
label_353c00:
    if (ctx->pc == 0x353C00u) {
        ctx->pc = 0x353C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BFCu;
        // 0x353c00: 0x8e67000c  lw          $a3, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C04u;
        goto label_353c04;
    }
    ctx->pc = 0x353BFCu;
    {
        const bool branch_taken_0x353bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353BFCu;
        // 0x353c00: 0x8e67000c  lw          $a3, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353bfc) {
            ctx->pc = 0x353CB0u;
            goto label_353cb0;
        }
    }
    ctx->pc = 0x353C04u;
label_353c04:
    // 0x353c04: 0x10000034  b           . + 4 + (0x34 << 2)
label_353c08:
    if (ctx->pc == 0x353C08u) {
        ctx->pc = 0x353C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C04u;
        // 0x353c08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C0Cu;
        goto label_353c0c;
    }
    ctx->pc = 0x353C04u;
    {
        const bool branch_taken_0x353c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C04u;
        // 0x353c08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353c04) {
            ctx->pc = 0x353CD8u;
            goto label_353cd8;
        }
    }
    ctx->pc = 0x353C0Cu;
label_353c0c:
    // 0x353c0c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x353c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_353c10:
    // 0x353c10: 0xc0f7284  jal         func_3DCA10
label_353c14:
    if (ctx->pc == 0x353C14u) {
        ctx->pc = 0x353C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C10u;
        // 0x353c14: 0x24a5fd80  addiu       $a1, $a1, -0x280 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C18u;
        goto label_353c18;
    }
    ctx->pc = 0x353C10u;
    SET_GPR_U32(ctx, 31, 0x353C18u);
    ctx->pc = 0x353C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353C10u;
    // 0x353c14: 0x24a5fd80  addiu       $a1, $a1, -0x280 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x353C10u, 0x353C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353C18u;
label_353c18:
    // 0x353c18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x353c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353c1c:
    // 0x353c1c: 0xc0f73f0  jal         func_3DCFC0
label_353c20:
    if (ctx->pc == 0x353C20u) {
        ctx->pc = 0x353C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C1Cu;
        // 0x353c20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C24u;
        goto label_353c24;
    }
    ctx->pc = 0x353C1Cu;
    SET_GPR_U32(ctx, 31, 0x353C24u);
    ctx->pc = 0x353C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353C1Cu;
    // 0x353c20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x353C1Cu, 0x353C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353C24u;
label_353c24:
    // 0x353c24: 0xc117a02  jal         func_45E808
label_353c28:
    if (ctx->pc == 0x353C28u) {
        ctx->pc = 0x353C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C24u;
        // 0x353c28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C2Cu;
        goto label_353c2c;
    }
    ctx->pc = 0x353C24u;
    SET_GPR_U32(ctx, 31, 0x353C2Cu);
    ctx->pc = 0x353C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353C24u;
    // 0x353c28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x353C24u, 0x353C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353C2Cu;
label_353c2c:
    // 0x353c2c: 0xc117170  jal         func_45C5C0
label_353c30:
    if (ctx->pc == 0x353C30u) {
        ctx->pc = 0x353C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C2Cu;
        // 0x353c30: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C34u;
        goto label_353c34;
    }
    ctx->pc = 0x353C2Cu;
    SET_GPR_U32(ctx, 31, 0x353C34u);
    ctx->pc = 0x353C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353C2Cu;
    // 0x353c30: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x353C2Cu, 0x353C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353C34u;
label_353c34:
    // 0x353c34: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x353c34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353c38:
    // 0x353c38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x353c38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353c3c:
    // 0x353c3c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x353c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_353c40:
    // 0x353c40: 0xc115ce6  jal         func_457398
label_353c44:
    if (ctx->pc == 0x353C44u) {
        ctx->pc = 0x353C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C40u;
        // 0x353c44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C48u;
        goto label_353c48;
    }
    ctx->pc = 0x353C40u;
    SET_GPR_U32(ctx, 31, 0x353C48u);
    ctx->pc = 0x353C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353C40u;
    // 0x353c44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x353C40u, 0x353C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353C48u;
label_353c48:
    // 0x353c48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x353c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353c4c:
    // 0x353c4c: 0xc0d662a  jal         func_3598A8
label_353c50:
    if (ctx->pc == 0x353C50u) {
        ctx->pc = 0x353C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C4Cu;
        // 0x353c50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C54u;
        goto label_353c54;
    }
    ctx->pc = 0x353C4Cu;
    SET_GPR_U32(ctx, 31, 0x353C54u);
    ctx->pc = 0x353C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353C4Cu;
    // 0x353c50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3598A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3598A8u, 0x353C4Cu, 0x353C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353C54u;
label_353c54:
    // 0x353c54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353c58:
    // 0x353c58: 0xc117a4c  jal         func_45E930
label_353c5c:
    if (ctx->pc == 0x353C5Cu) {
        ctx->pc = 0x353C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C58u;
        // 0x353c5c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C60u;
        goto label_353c60;
    }
    ctx->pc = 0x353C58u;
    SET_GPR_U32(ctx, 31, 0x353C60u);
    ctx->pc = 0x353C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353C58u;
    // 0x353c5c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x353C58u, 0x353C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353C60u;
label_353c60:
    // 0x353c60: 0x8e67000c  lw          $a3, 0xC($s3)
    ctx->pc = 0x353c60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_353c64:
    // 0x353c64: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x353c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_353c68:
    // 0x353c68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x353c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_353c6c:
    // 0x353c6c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x353c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_353c70:
    // 0x353c70: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x353c70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_353c74:
    // 0x353c74: 0x10000013  b           . + 4 + (0x13 << 2)
label_353c78:
    if (ctx->pc == 0x353C78u) {
        ctx->pc = 0x353C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C74u;
        // 0x353c78: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C7Cu;
        goto label_353c7c;
    }
    ctx->pc = 0x353C74u;
    {
        const bool branch_taken_0x353c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C74u;
        // 0x353c78: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353c74) {
            ctx->pc = 0x353CC4u;
            goto label_353cc4;
        }
    }
    ctx->pc = 0x353C7Cu;
label_353c7c:
    // 0x353c7c: 0x8e67000c  lw          $a3, 0xC($s3)
    ctx->pc = 0x353c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_353c80:
    // 0x353c80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x353c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_353c84:
    // 0x353c84: 0x1000000c  b           . + 4 + (0xC << 2)
label_353c88:
    if (ctx->pc == 0x353C88u) {
        ctx->pc = 0x353C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C84u;
        // 0x353c88: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C8Cu;
        goto label_353c8c;
    }
    ctx->pc = 0x353C84u;
    {
        const bool branch_taken_0x353c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C84u;
        // 0x353c88: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353c84) {
            ctx->pc = 0x353CB8u;
            goto label_353cb8;
        }
    }
    ctx->pc = 0x353C8Cu;
label_353c8c:
    // 0x353c8c: 0x8e67000c  lw          $a3, 0xC($s3)
    ctx->pc = 0x353c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_353c90:
    // 0x353c90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x353c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_353c94:
    // 0x353c94: 0x10000008  b           . + 4 + (0x8 << 2)
label_353c98:
    if (ctx->pc == 0x353C98u) {
        ctx->pc = 0x353C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C94u;
        // 0x353c98: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353C9Cu;
        goto label_353c9c;
    }
    ctx->pc = 0x353C94u;
    {
        const bool branch_taken_0x353c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353C94u;
        // 0x353c98: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353c94) {
            ctx->pc = 0x353CB8u;
            goto label_353cb8;
        }
    }
    ctx->pc = 0x353C9Cu;
label_353c9c:
    // 0x353c9c: 0x8e67000c  lw          $a3, 0xC($s3)
    ctx->pc = 0x353c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_353ca0:
    // 0x353ca0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x353ca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_353ca4:
    // 0x353ca4: 0x10000004  b           . + 4 + (0x4 << 2)
label_353ca8:
    if (ctx->pc == 0x353CA8u) {
        ctx->pc = 0x353CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CA4u;
        // 0x353ca8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353CACu;
        goto label_353cac;
    }
    ctx->pc = 0x353CA4u;
    {
        const bool branch_taken_0x353ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CA4u;
        // 0x353ca8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353ca4) {
            ctx->pc = 0x353CB8u;
            goto label_353cb8;
        }
    }
    ctx->pc = 0x353CACu;
label_353cac:
    // 0x353cac: 0x8e67000c  lw          $a3, 0xC($s3)
    ctx->pc = 0x353cacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_353cb0:
    // 0x353cb0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x353cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_353cb4:
    // 0x353cb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x353cb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353cb8:
    // 0x353cb8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x353cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_353cbc:
    // 0x353cbc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x353cbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_353cc0:
    // 0x353cc0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x353cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_353cc4:
    // 0x353cc4: 0x60f809  jalr        $v1
label_353cc8:
    if (ctx->pc == 0x353CC8u) {
        ctx->pc = 0x353CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CC4u;
        // 0x353cc8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353CCCu;
        goto label_353ccc;
    }
    ctx->pc = 0x353CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x353CCCu);
        ctx->pc = 0x353CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CC4u;
        // 0x353cc8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353CC4u, 0x353CCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353CCCu;
label_353ccc:
    // 0x353ccc: 0x10000009  b           . + 4 + (0x9 << 2)
label_353cd0:
    if (ctx->pc == 0x353CD0u) {
        ctx->pc = 0x353CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CCCu;
        // 0x353cd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353CD4u;
        goto label_353cd4;
    }
    ctx->pc = 0x353CCCu;
    {
        const bool branch_taken_0x353ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CCCu;
        // 0x353cd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353ccc) {
            ctx->pc = 0x353CF4u;
            goto label_353cf4;
        }
    }
    ctx->pc = 0x353CD4u;
label_353cd4:
    // 0x353cd4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x353cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_353cd8:
    // 0x353cd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x353cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353cdc:
    // 0x353cdc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x353cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_353ce0:
    // 0x353ce0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x353ce0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_353ce4:
    // 0x353ce4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x353ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_353ce8:
    // 0x353ce8: 0x60f809  jalr        $v1
label_353cec:
    if (ctx->pc == 0x353CECu) {
        ctx->pc = 0x353CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CE8u;
        // 0x353cec: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353CF0u;
        goto label_353cf0;
    }
    ctx->pc = 0x353CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x353CF0u);
        ctx->pc = 0x353CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353CE8u;
        // 0x353cec: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353CE8u, 0x353CF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353CF0u;
label_353cf0:
    // 0x353cf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x353cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353cf4:
    // 0x353cf4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x353cf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_353cf8:
    // 0x353cf8: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x353cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
label_353cfc:
    // 0x353cfc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x353cfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_353d00:
    // 0x353d00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x353d00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353d04:
    // 0x353d04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x353d04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353d08:
    // 0x353d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353d0c:
    // 0x353d0c: 0x3e00008  jr          $ra
label_353d10:
    if (ctx->pc == 0x353D10u) {
        ctx->pc = 0x353D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D0Cu;
        // 0x353d10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353D14u;
        goto label_353d14;
    }
    ctx->pc = 0x353D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D0Cu;
        // 0x353d10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353D14u;
label_353d14:
    // 0x353d14: 0x0  nop
    ctx->pc = 0x353d14u;
    // NOP
label_353d18:
    // 0x353d18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x353d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_353d1c:
    // 0x353d1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353d20:
    // 0x353d20: 0xc0d4ecc  jal         func_353B30
label_353d24:
    if (ctx->pc == 0x353D24u) {
        ctx->pc = 0x353D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D20u;
        // 0x353d24: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353D28u;
        goto label_353d28;
    }
    ctx->pc = 0x353D20u;
    SET_GPR_U32(ctx, 31, 0x353D28u);
    ctx->pc = 0x353D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353D20u;
    // 0x353d24: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x353B30u;
    goto label_353b30;
    ctx->pc = 0x353D28u;
label_353d28:
    // 0x353d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353d2c:
    // 0x353d2c: 0x3e00008  jr          $ra
label_353d30:
    if (ctx->pc == 0x353D30u) {
        ctx->pc = 0x353D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D2Cu;
        // 0x353d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353D34u;
        goto label_353d34;
    }
    ctx->pc = 0x353D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D2Cu;
        // 0x353d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353D34u;
label_353d34:
    // 0x353d34: 0x0  nop
    ctx->pc = 0x353d34u;
    // NOP
}
