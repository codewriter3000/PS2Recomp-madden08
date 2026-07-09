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

// Function: FUN_00372b08
// Address: 0x372b08 - 0x372c1c
void FUN_00372b08_0x372b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00372b08_0x372b08");
#endif

    switch (ctx->pc) {
        case 0x372b08u: goto label_372b08;
        case 0x372b0cu: goto label_372b0c;
        case 0x372b10u: goto label_372b10;
        case 0x372b14u: goto label_372b14;
        case 0x372b18u: goto label_372b18;
        case 0x372b1cu: goto label_372b1c;
        case 0x372b20u: goto label_372b20;
        case 0x372b24u: goto label_372b24;
        case 0x372b28u: goto label_372b28;
        case 0x372b2cu: goto label_372b2c;
        case 0x372b30u: goto label_372b30;
        case 0x372b34u: goto label_372b34;
        case 0x372b38u: goto label_372b38;
        case 0x372b3cu: goto label_372b3c;
        case 0x372b40u: goto label_372b40;
        case 0x372b44u: goto label_372b44;
        case 0x372b48u: goto label_372b48;
        case 0x372b4cu: goto label_372b4c;
        case 0x372b50u: goto label_372b50;
        case 0x372b54u: goto label_372b54;
        case 0x372b58u: goto label_372b58;
        case 0x372b5cu: goto label_372b5c;
        case 0x372b60u: goto label_372b60;
        case 0x372b64u: goto label_372b64;
        case 0x372b68u: goto label_372b68;
        case 0x372b6cu: goto label_372b6c;
        case 0x372b70u: goto label_372b70;
        case 0x372b74u: goto label_372b74;
        case 0x372b78u: goto label_372b78;
        case 0x372b7cu: goto label_372b7c;
        case 0x372b80u: goto label_372b80;
        case 0x372b84u: goto label_372b84;
        case 0x372b88u: goto label_372b88;
        case 0x372b8cu: goto label_372b8c;
        case 0x372b90u: goto label_372b90;
        case 0x372b94u: goto label_372b94;
        case 0x372b98u: goto label_372b98;
        case 0x372b9cu: goto label_372b9c;
        case 0x372ba0u: goto label_372ba0;
        case 0x372ba4u: goto label_372ba4;
        case 0x372ba8u: goto label_372ba8;
        case 0x372bacu: goto label_372bac;
        case 0x372bb0u: goto label_372bb0;
        case 0x372bb4u: goto label_372bb4;
        case 0x372bb8u: goto label_372bb8;
        case 0x372bbcu: goto label_372bbc;
        case 0x372bc0u: goto label_372bc0;
        case 0x372bc4u: goto label_372bc4;
        case 0x372bc8u: goto label_372bc8;
        case 0x372bccu: goto label_372bcc;
        case 0x372bd0u: goto label_372bd0;
        case 0x372bd4u: goto label_372bd4;
        case 0x372bd8u: goto label_372bd8;
        case 0x372bdcu: goto label_372bdc;
        case 0x372be0u: goto label_372be0;
        case 0x372be4u: goto label_372be4;
        case 0x372be8u: goto label_372be8;
        case 0x372becu: goto label_372bec;
        case 0x372bf0u: goto label_372bf0;
        case 0x372bf4u: goto label_372bf4;
        case 0x372bf8u: goto label_372bf8;
        case 0x372bfcu: goto label_372bfc;
        case 0x372c00u: goto label_372c00;
        case 0x372c04u: goto label_372c04;
        case 0x372c08u: goto label_372c08;
        case 0x372c0cu: goto label_372c0c;
        case 0x372c10u: goto label_372c10;
        case 0x372c14u: goto label_372c14;
        case 0x372c18u: goto label_372c18;
        default: break;
    }

    ctx->pc = 0x372b08u;

label_372b08:
    // 0x372b08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x372b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_372b0c:
    // 0x372b0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x372b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_372b10:
    // 0x372b10: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x372b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_372b14:
    // 0x372b14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x372b14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_372b18:
    // 0x372b18: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x372b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_372b1c:
    // 0x372b1c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x372b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_372b20:
    // 0x372b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_372b24:
    // 0x372b24: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x372b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_372b28:
    // 0x372b28: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_372b2c:
    if (ctx->pc == 0x372B2Cu) {
        ctx->pc = 0x372B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B28u;
        // 0x372b2c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B30u;
        goto label_372b30;
    }
    ctx->pc = 0x372B28u;
    {
        const bool branch_taken_0x372b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x372B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B28u;
        // 0x372b2c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372b28) {
            ctx->pc = 0x372B58u;
            goto label_372b58;
        }
    }
    ctx->pc = 0x372B30u;
label_372b30:
    // 0x372b30: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_372b34:
    if (ctx->pc == 0x372B34u) {
        ctx->pc = 0x372B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B30u;
        // 0x372b34: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B38u;
        goto label_372b38;
    }
    ctx->pc = 0x372B30u;
    {
        const bool branch_taken_0x372b30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x372b30) {
            ctx->pc = 0x372B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x372B30u;
            // 0x372b34: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372B5Cu;
            goto label_372b5c;
        }
    }
    ctx->pc = 0x372B38u;
label_372b38:
    // 0x372b38: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x372b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_372b3c:
    // 0x372b3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x372b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_372b40:
    // 0x372b40: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372b40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372b44:
    // 0x372b44: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372b48:
    // 0x372b48: 0x60f809  jalr        $v1
label_372b4c:
    if (ctx->pc == 0x372B4Cu) {
        ctx->pc = 0x372B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B48u;
        // 0x372b4c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B50u;
        goto label_372b50;
    }
    ctx->pc = 0x372B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372B50u);
        ctx->pc = 0x372B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B48u;
        // 0x372b4c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372B48u, 0x372B50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372B50u;
label_372b50:
    // 0x372b50: 0x1000002b  b           . + 4 + (0x2B << 2)
label_372b54:
    if (ctx->pc == 0x372B54u) {
        ctx->pc = 0x372B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B50u;
        // 0x372b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B58u;
        goto label_372b58;
    }
    ctx->pc = 0x372B50u;
    {
        const bool branch_taken_0x372b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B50u;
        // 0x372b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372b50) {
            ctx->pc = 0x372C00u;
            goto label_372c00;
        }
    }
    ctx->pc = 0x372B58u;
label_372b58:
    // 0x372b58: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x372b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372b5c:
    // 0x372b5c: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x372b5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_372b60:
    // 0x372b60: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x372b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_372b64:
    // 0x372b64: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x372b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_372b68:
    // 0x372b68: 0xc117a02  jal         func_45E808
label_372b6c:
    if (ctx->pc == 0x372B6Cu) {
        ctx->pc = 0x372B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B68u;
        // 0x372b6c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B70u;
        goto label_372b70;
    }
    ctx->pc = 0x372B68u;
    SET_GPR_U32(ctx, 31, 0x372B70u);
    ctx->pc = 0x372B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372B68u;
    // 0x372b6c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x372B68u, 0x372B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372B70u;
label_372b70:
    // 0x372b70: 0xc117170  jal         func_45C5C0
label_372b74:
    if (ctx->pc == 0x372B74u) {
        ctx->pc = 0x372B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B70u;
        // 0x372b74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B78u;
        goto label_372b78;
    }
    ctx->pc = 0x372B70u;
    SET_GPR_U32(ctx, 31, 0x372B78u);
    ctx->pc = 0x372B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372B70u;
    // 0x372b74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x372B70u, 0x372B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372B78u;
label_372b78:
    // 0x372b78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x372b78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372b7c:
    // 0x372b7c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x372b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_372b80:
    // 0x372b80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372b84:
    // 0x372b84: 0xc115ce6  jal         func_457398
label_372b88:
    if (ctx->pc == 0x372B88u) {
        ctx->pc = 0x372B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B84u;
        // 0x372b88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B8Cu;
        goto label_372b8c;
    }
    ctx->pc = 0x372B84u;
    SET_GPR_U32(ctx, 31, 0x372B8Cu);
    ctx->pc = 0x372B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372B84u;
    // 0x372b88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x372B84u, 0x372B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372B8Cu;
label_372b8c:
    // 0x372b8c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x372b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_372b90:
    // 0x372b90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x372b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372b94:
    // 0x372b94: 0xc0dc89a  jal         func_372268
label_372b98:
    if (ctx->pc == 0x372B98u) {
        ctx->pc = 0x372B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372B94u;
        // 0x372b98: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B9Cu;
        goto label_372b9c;
    }
    ctx->pc = 0x372B94u;
    SET_GPR_U32(ctx, 31, 0x372B9Cu);
    ctx->pc = 0x372B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372B94u;
    // 0x372b98: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372268u, 0x372B94u, 0x372B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372B9Cu;
label_372b9c:
    // 0x372b9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x372b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372ba0:
    // 0x372ba0: 0xc117a4c  jal         func_45E930
label_372ba4:
    if (ctx->pc == 0x372BA4u) {
        ctx->pc = 0x372BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372BA0u;
        // 0x372ba4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372BA8u;
        goto label_372ba8;
    }
    ctx->pc = 0x372BA0u;
    SET_GPR_U32(ctx, 31, 0x372BA8u);
    ctx->pc = 0x372BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372BA0u;
    // 0x372ba4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x372BA0u, 0x372BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372BA8u;
label_372ba8:
    // 0x372ba8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x372ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_372bac:
    // 0x372bac: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x372bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_372bb0:
    // 0x372bb0: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x372bb0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_372bb4:
    // 0x372bb4: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x372bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_372bb8:
    // 0x372bb8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x372bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_372bbc:
    // 0x372bbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x372bbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372bc0:
    // 0x372bc0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x372bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_372bc4:
    // 0x372bc4: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x372bc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372bc8:
    // 0x372bc8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x372bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_372bcc:
    // 0x372bcc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x372bccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372bd0:
    // 0x372bd0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x372bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_372bd4:
    // 0x372bd4: 0x40f809  jalr        $v0
label_372bd8:
    if (ctx->pc == 0x372BD8u) {
        ctx->pc = 0x372BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372BD4u;
        // 0x372bd8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372BDCu;
        goto label_372bdc;
    }
    ctx->pc = 0x372BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372BDCu);
        ctx->pc = 0x372BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372BD4u;
        // 0x372bd8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372BD4u, 0x372BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372BDCu;
label_372bdc:
    // 0x372bdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x372bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372be0:
    // 0x372be0: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x372be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_372be4:
    // 0x372be4: 0xc115d5a  jal         func_457568
label_372be8:
    if (ctx->pc == 0x372BE8u) {
        ctx->pc = 0x372BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372BE4u;
        // 0x372be8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372BECu;
        goto label_372bec;
    }
    ctx->pc = 0x372BE4u;
    SET_GPR_U32(ctx, 31, 0x372BECu);
    ctx->pc = 0x372BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372BE4u;
    // 0x372be8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x372BE4u, 0x372BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372BECu;
label_372bec:
    // 0x372bec: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x372becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372bf0:
    // 0x372bf0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x372bf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372bf4:
    // 0x372bf4: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x372bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_372bf8:
    // 0x372bf8: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x372bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_372bfc:
    // 0x372bfc: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x372bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_372c00:
    // 0x372c00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x372c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_372c04:
    // 0x372c04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x372c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_372c08:
    // 0x372c08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x372c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_372c0c:
    // 0x372c0c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x372c0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372c10:
    // 0x372c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_372c14:
    // 0x372c14: 0x3e00008  jr          $ra
label_372c18:
    if (ctx->pc == 0x372C18u) {
        ctx->pc = 0x372C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C14u;
        // 0x372c18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372C1Cu;
        goto label_fallthrough_0x372c14;
    }
    ctx->pc = 0x372C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C14u;
        // 0x372c18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x372c14:
    ctx->pc = 0x372C1Cu;
}
