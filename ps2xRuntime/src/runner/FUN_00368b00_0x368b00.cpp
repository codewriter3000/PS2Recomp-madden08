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

// Function: FUN_00368b00
// Address: 0x368b00 - 0x368c04
void FUN_00368b00_0x368b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368b00_0x368b00");
#endif

    switch (ctx->pc) {
        case 0x368b00u: goto label_368b00;
        case 0x368b04u: goto label_368b04;
        case 0x368b08u: goto label_368b08;
        case 0x368b0cu: goto label_368b0c;
        case 0x368b10u: goto label_368b10;
        case 0x368b14u: goto label_368b14;
        case 0x368b18u: goto label_368b18;
        case 0x368b1cu: goto label_368b1c;
        case 0x368b20u: goto label_368b20;
        case 0x368b24u: goto label_368b24;
        case 0x368b28u: goto label_368b28;
        case 0x368b2cu: goto label_368b2c;
        case 0x368b30u: goto label_368b30;
        case 0x368b34u: goto label_368b34;
        case 0x368b38u: goto label_368b38;
        case 0x368b3cu: goto label_368b3c;
        case 0x368b40u: goto label_368b40;
        case 0x368b44u: goto label_368b44;
        case 0x368b48u: goto label_368b48;
        case 0x368b4cu: goto label_368b4c;
        case 0x368b50u: goto label_368b50;
        case 0x368b54u: goto label_368b54;
        case 0x368b58u: goto label_368b58;
        case 0x368b5cu: goto label_368b5c;
        case 0x368b60u: goto label_368b60;
        case 0x368b64u: goto label_368b64;
        case 0x368b68u: goto label_368b68;
        case 0x368b6cu: goto label_368b6c;
        case 0x368b70u: goto label_368b70;
        case 0x368b74u: goto label_368b74;
        case 0x368b78u: goto label_368b78;
        case 0x368b7cu: goto label_368b7c;
        case 0x368b80u: goto label_368b80;
        case 0x368b84u: goto label_368b84;
        case 0x368b88u: goto label_368b88;
        case 0x368b8cu: goto label_368b8c;
        case 0x368b90u: goto label_368b90;
        case 0x368b94u: goto label_368b94;
        case 0x368b98u: goto label_368b98;
        case 0x368b9cu: goto label_368b9c;
        case 0x368ba0u: goto label_368ba0;
        case 0x368ba4u: goto label_368ba4;
        case 0x368ba8u: goto label_368ba8;
        case 0x368bacu: goto label_368bac;
        case 0x368bb0u: goto label_368bb0;
        case 0x368bb4u: goto label_368bb4;
        case 0x368bb8u: goto label_368bb8;
        case 0x368bbcu: goto label_368bbc;
        case 0x368bc0u: goto label_368bc0;
        case 0x368bc4u: goto label_368bc4;
        case 0x368bc8u: goto label_368bc8;
        case 0x368bccu: goto label_368bcc;
        case 0x368bd0u: goto label_368bd0;
        case 0x368bd4u: goto label_368bd4;
        case 0x368bd8u: goto label_368bd8;
        case 0x368bdcu: goto label_368bdc;
        case 0x368be0u: goto label_368be0;
        case 0x368be4u: goto label_368be4;
        case 0x368be8u: goto label_368be8;
        case 0x368becu: goto label_368bec;
        case 0x368bf0u: goto label_368bf0;
        case 0x368bf4u: goto label_368bf4;
        case 0x368bf8u: goto label_368bf8;
        case 0x368bfcu: goto label_368bfc;
        case 0x368c00u: goto label_368c00;
        default: break;
    }

    ctx->pc = 0x368b00u;

label_368b00:
    // 0x368b00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x368b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_368b04:
    // 0x368b04: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x368b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368b08:
    // 0x368b08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x368b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_368b0c:
    // 0x368b0c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x368b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_368b10:
    // 0x368b10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x368b10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368b14:
    // 0x368b14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x368b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_368b18:
    // 0x368b18: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x368b18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368b1c:
    // 0x368b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368b20:
    // 0x368b20: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368b24:
    // 0x368b24: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x368b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368b28:
    // 0x368b28: 0xc0d74c0  jal         func_35D300
label_368b2c:
    if (ctx->pc == 0x368B2Cu) {
        ctx->pc = 0x368B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B28u;
        // 0x368b2c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B30u;
        goto label_368b30;
    }
    ctx->pc = 0x368B28u;
    SET_GPR_U32(ctx, 31, 0x368B30u);
    ctx->pc = 0x368B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368B28u;
    // 0x368b2c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D300u, 0x368B28u, 0x368B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368B30u;
label_368b30:
    // 0x368b30: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_368b34:
    if (ctx->pc == 0x368B34u) {
        ctx->pc = 0x368B38u;
        goto label_368b38;
    }
    ctx->pc = 0x368B30u;
    {
        const bool branch_taken_0x368b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x368b30) {
            ctx->pc = 0x368B5Cu;
            goto label_368b5c;
        }
    }
    ctx->pc = 0x368B38u;
label_368b38:
    // 0x368b38: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_368b3c:
    if (ctx->pc == 0x368B3Cu) {
        ctx->pc = 0x368B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B38u;
        // 0x368b3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B40u;
        goto label_368b40;
    }
    ctx->pc = 0x368B38u;
    {
        const bool branch_taken_0x368b38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x368B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B38u;
        // 0x368b3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368b38) {
            ctx->pc = 0x368B54u;
            goto label_368b54;
        }
    }
    ctx->pc = 0x368B40u;
label_368b40:
    // 0x368b40: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x368b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_368b44:
    // 0x368b44: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x368b44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_368b48:
    // 0x368b48: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x368b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_368b4c:
    // 0x368b4c: 0x60f809  jalr        $v1
label_368b50:
    if (ctx->pc == 0x368B50u) {
        ctx->pc = 0x368B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B4Cu;
        // 0x368b50: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B54u;
        goto label_368b54;
    }
    ctx->pc = 0x368B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x368B54u);
        ctx->pc = 0x368B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B4Cu;
        // 0x368b50: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368B4Cu, 0x368B54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368B54u;
label_368b54:
    // 0x368b54: 0x10000025  b           . + 4 + (0x25 << 2)
label_368b58:
    if (ctx->pc == 0x368B58u) {
        ctx->pc = 0x368B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B54u;
        // 0x368b58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B5Cu;
        goto label_368b5c;
    }
    ctx->pc = 0x368B54u;
    {
        const bool branch_taken_0x368b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B54u;
        // 0x368b58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368b54) {
            ctx->pc = 0x368BECu;
            goto label_368bec;
        }
    }
    ctx->pc = 0x368B5Cu;
label_368b5c:
    // 0x368b5c: 0xc117a02  jal         func_45E808
label_368b60:
    if (ctx->pc == 0x368B60u) {
        ctx->pc = 0x368B64u;
        goto label_368b64;
    }
    ctx->pc = 0x368B5Cu;
    SET_GPR_U32(ctx, 31, 0x368B64u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x368B5Cu, 0x368B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368B64u;
label_368b64:
    // 0x368b64: 0xc117170  jal         func_45C5C0
label_368b68:
    if (ctx->pc == 0x368B68u) {
        ctx->pc = 0x368B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B64u;
        // 0x368b68: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B6Cu;
        goto label_368b6c;
    }
    ctx->pc = 0x368B64u;
    SET_GPR_U32(ctx, 31, 0x368B6Cu);
    ctx->pc = 0x368B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368B64u;
    // 0x368b68: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368B64u, 0x368B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368B6Cu;
label_368b6c:
    // 0x368b6c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x368b6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368b70:
    // 0x368b70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x368b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368b74:
    // 0x368b74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x368b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368b78:
    // 0x368b78: 0xc115ce6  jal         func_457398
label_368b7c:
    if (ctx->pc == 0x368B7Cu) {
        ctx->pc = 0x368B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B78u;
        // 0x368b7c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B80u;
        goto label_368b80;
    }
    ctx->pc = 0x368B78u;
    SET_GPR_U32(ctx, 31, 0x368B80u);
    ctx->pc = 0x368B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368B78u;
    // 0x368b7c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x368B78u, 0x368B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368B80u;
label_368b80:
    // 0x368b80: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x368b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_368b84:
    // 0x368b84: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x368b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_368b88:
    // 0x368b88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x368b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368b8c:
    // 0x368b8c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x368b8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_368b90:
    // 0x368b90: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x368b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368b94:
    // 0x368b94: 0x40f809  jalr        $v0
label_368b98:
    if (ctx->pc == 0x368B98u) {
        ctx->pc = 0x368B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B94u;
        // 0x368b98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B9Cu;
        goto label_368b9c;
    }
    ctx->pc = 0x368B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368B9Cu);
        ctx->pc = 0x368B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368B94u;
        // 0x368b98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368B94u, 0x368B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368B9Cu;
label_368b9c:
    // 0x368b9c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x368b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_368ba0:
    // 0x368ba0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x368ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368ba4:
    // 0x368ba4: 0xc0d9ae0  jal         func_366B80
label_368ba8:
    if (ctx->pc == 0x368BA8u) {
        ctx->pc = 0x368BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368BA4u;
        // 0x368ba8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368BACu;
        goto label_368bac;
    }
    ctx->pc = 0x368BA4u;
    SET_GPR_U32(ctx, 31, 0x368BACu);
    ctx->pc = 0x368BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368BA4u;
    // 0x368ba8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366B80u, 0x368BA4u, 0x368BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368BACu;
label_368bac:
    // 0x368bac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x368bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_368bb0:
    // 0x368bb0: 0xc117a4c  jal         func_45E930
label_368bb4:
    if (ctx->pc == 0x368BB4u) {
        ctx->pc = 0x368BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368BB0u;
        // 0x368bb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368BB8u;
        goto label_368bb8;
    }
    ctx->pc = 0x368BB0u;
    SET_GPR_U32(ctx, 31, 0x368BB8u);
    ctx->pc = 0x368BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368BB0u;
    // 0x368bb4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x368BB0u, 0x368BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368BB8u;
label_368bb8:
    // 0x368bb8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x368bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368bbc:
    // 0x368bbc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x368bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_368bc0:
    // 0x368bc0: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x368bc0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_368bc4:
    // 0x368bc4: 0x24053a98  addiu       $a1, $zero, 0x3A98
    ctx->pc = 0x368bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
label_368bc8:
    // 0x368bc8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x368bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_368bcc:
    // 0x368bcc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x368bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368bd0:
    // 0x368bd0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x368bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_368bd4:
    // 0x368bd4: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x368bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_368bd8:
    // 0x368bd8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x368bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_368bdc:
    // 0x368bdc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x368bdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_368be0:
    // 0x368be0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x368be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_368be4:
    // 0x368be4: 0x40f809  jalr        $v0
label_368be8:
    if (ctx->pc == 0x368BE8u) {
        ctx->pc = 0x368BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368BE4u;
        // 0x368be8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368BECu;
        goto label_368bec;
    }
    ctx->pc = 0x368BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368BECu);
        ctx->pc = 0x368BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368BE4u;
        // 0x368be8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368BE4u, 0x368BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368BECu;
label_368bec:
    // 0x368bec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x368becu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368bf0:
    // 0x368bf0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x368bf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_368bf4:
    // 0x368bf4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x368bf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368bf8:
    // 0x368bf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368bfc:
    // 0x368bfc: 0x3e00008  jr          $ra
label_368c00:
    if (ctx->pc == 0x368C00u) {
        ctx->pc = 0x368C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368BFCu;
        // 0x368c00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368C04u;
        goto label_fallthrough_0x368bfc;
    }
    ctx->pc = 0x368BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368BFCu;
        // 0x368c00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x368bfc:
    ctx->pc = 0x368C04u;
}
