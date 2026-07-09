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

// Function: FUN_003c1b18
// Address: 0x3c1b18 - 0x3c1bbc
void FUN_003c1b18_0x3c1b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c1b18_0x3c1b18");
#endif

    switch (ctx->pc) {
        case 0x3c1b18u: goto label_3c1b18;
        case 0x3c1b1cu: goto label_3c1b1c;
        case 0x3c1b20u: goto label_3c1b20;
        case 0x3c1b24u: goto label_3c1b24;
        case 0x3c1b28u: goto label_3c1b28;
        case 0x3c1b2cu: goto label_3c1b2c;
        case 0x3c1b30u: goto label_3c1b30;
        case 0x3c1b34u: goto label_3c1b34;
        case 0x3c1b38u: goto label_3c1b38;
        case 0x3c1b3cu: goto label_3c1b3c;
        case 0x3c1b40u: goto label_3c1b40;
        case 0x3c1b44u: goto label_3c1b44;
        case 0x3c1b48u: goto label_3c1b48;
        case 0x3c1b4cu: goto label_3c1b4c;
        case 0x3c1b50u: goto label_3c1b50;
        case 0x3c1b54u: goto label_3c1b54;
        case 0x3c1b58u: goto label_3c1b58;
        case 0x3c1b5cu: goto label_3c1b5c;
        case 0x3c1b60u: goto label_3c1b60;
        case 0x3c1b64u: goto label_3c1b64;
        case 0x3c1b68u: goto label_3c1b68;
        case 0x3c1b6cu: goto label_3c1b6c;
        case 0x3c1b70u: goto label_3c1b70;
        case 0x3c1b74u: goto label_3c1b74;
        case 0x3c1b78u: goto label_3c1b78;
        case 0x3c1b7cu: goto label_3c1b7c;
        case 0x3c1b80u: goto label_3c1b80;
        case 0x3c1b84u: goto label_3c1b84;
        case 0x3c1b88u: goto label_3c1b88;
        case 0x3c1b8cu: goto label_3c1b8c;
        case 0x3c1b90u: goto label_3c1b90;
        case 0x3c1b94u: goto label_3c1b94;
        case 0x3c1b98u: goto label_3c1b98;
        case 0x3c1b9cu: goto label_3c1b9c;
        case 0x3c1ba0u: goto label_3c1ba0;
        case 0x3c1ba4u: goto label_3c1ba4;
        case 0x3c1ba8u: goto label_3c1ba8;
        case 0x3c1bacu: goto label_3c1bac;
        case 0x3c1bb0u: goto label_3c1bb0;
        case 0x3c1bb4u: goto label_3c1bb4;
        case 0x3c1bb8u: goto label_3c1bb8;
        default: break;
    }

    ctx->pc = 0x3c1b18u;

label_3c1b18:
    // 0x3c1b18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c1b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c1b1c:
    // 0x3c1b1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c1b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c1b20:
    // 0x3c1b20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c1b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c1b24:
    // 0x3c1b24: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1b28:
    // 0x3c1b28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c1b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c1b2c:
    // 0x3c1b2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c1b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c1b30:
    // 0x3c1b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1b34:
    // 0x3c1b34: 0x24422868  addiu       $v0, $v0, 0x2868
    ctx->pc = 0x3c1b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10344));
label_3c1b38:
    // 0x3c1b38: 0x24632898  addiu       $v1, $v1, 0x2898
    ctx->pc = 0x3c1b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10392));
label_3c1b3c:
    // 0x3c1b3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c1b3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c1b40:
    // 0x3c1b40: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x3c1b40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1b44:
    // 0x3c1b44: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3c1b44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3c1b48:
    // 0x3c1b48: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3c1b4c:
    if (ctx->pc == 0x3C1B4Cu) {
        ctx->pc = 0x3C1B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B48u;
        // 0x3c1b4c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B50u;
        goto label_3c1b50;
    }
    ctx->pc = 0x3C1B48u;
    {
        const bool branch_taken_0x3c1b48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B48u;
        // 0x3c1b4c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1b48) {
            ctx->pc = 0x3C1B74u;
            goto label_3c1b74;
        }
    }
    ctx->pc = 0x3C1B50u;
label_3c1b50:
    // 0x3c1b50: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c1b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c1b54:
    // 0x3c1b54: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1b54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1b58:
    // 0x3c1b58: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c1b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1b5c:
    // 0x3c1b5c: 0x60f809  jalr        $v1
label_3c1b60:
    if (ctx->pc == 0x3C1B60u) {
        ctx->pc = 0x3C1B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B5Cu;
        // 0x3c1b60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B64u;
        goto label_3c1b64;
    }
    ctx->pc = 0x3C1B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1B64u);
        ctx->pc = 0x3C1B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B5Cu;
        // 0x3c1b60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1B5Cu, 0x3C1B64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1B64u;
label_3c1b64:
    // 0x3c1b64: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1b68:
    // 0x3c1b68: 0xc115d5a  jal         func_457568
label_3c1b6c:
    if (ctx->pc == 0x3C1B6Cu) {
        ctx->pc = 0x3C1B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B68u;
        // 0x3c1b6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B70u;
        goto label_3c1b70;
    }
    ctx->pc = 0x3C1B68u;
    SET_GPR_U32(ctx, 31, 0x3C1B70u);
    ctx->pc = 0x3C1B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1B68u;
    // 0x3c1b6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1B68u, 0x3C1B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1B70u;
label_3c1b70:
    // 0x3c1b70: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c1b70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c1b74:
    // 0x3c1b74: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1b78:
    // 0x3c1b78: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c1b7c:
    if (ctx->pc == 0x3C1B7Cu) {
        ctx->pc = 0x3C1B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B78u;
        // 0x3c1b7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B80u;
        goto label_3c1b80;
    }
    ctx->pc = 0x3C1B78u;
    {
        const bool branch_taken_0x3c1b78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1b78) {
            ctx->pc = 0x3C1B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1B78u;
            // 0x3c1b7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1B8Cu;
            goto label_3c1b8c;
        }
    }
    ctx->pc = 0x3C1B80u;
label_3c1b80:
    // 0x3c1b80: 0xc115d3c  jal         func_4574F0
label_3c1b84:
    if (ctx->pc == 0x3C1B84u) {
        ctx->pc = 0x3C1B88u;
        goto label_3c1b88;
    }
    ctx->pc = 0x3C1B80u;
    SET_GPR_U32(ctx, 31, 0x3C1B88u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C1B80u, 0x3C1B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1B88u;
label_3c1b88:
    // 0x3c1b88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c1b8c:
    // 0x3c1b8c: 0xc0efbb6  jal         func_3BEED8
label_3c1b90:
    if (ctx->pc == 0x3C1B90u) {
        ctx->pc = 0x3C1B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B8Cu;
        // 0x3c1b90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1B94u;
        goto label_3c1b94;
    }
    ctx->pc = 0x3C1B8Cu;
    SET_GPR_U32(ctx, 31, 0x3C1B94u);
    ctx->pc = 0x3C1B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1B8Cu;
    // 0x3c1b90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEED8u, 0x3C1B8Cu, 0x3C1B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1B94u;
label_3c1b94:
    // 0x3c1b94: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c1b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c1b98:
    // 0x3c1b98: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c1b9c:
    if (ctx->pc == 0x3C1B9Cu) {
        ctx->pc = 0x3C1B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1B98u;
        // 0x3c1b9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1BA0u;
        goto label_3c1ba0;
    }
    ctx->pc = 0x3C1B98u;
    {
        const bool branch_taken_0x3c1b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1b98) {
            ctx->pc = 0x3C1B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1B98u;
            // 0x3c1b9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1BACu;
            goto label_3c1bac;
        }
    }
    ctx->pc = 0x3C1BA0u;
label_3c1ba0:
    // 0x3c1ba0: 0xc115cfa  jal         func_4573E8
label_3c1ba4:
    if (ctx->pc == 0x3C1BA4u) {
        ctx->pc = 0x3C1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1BA0u;
        // 0x3c1ba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1BA8u;
        goto label_3c1ba8;
    }
    ctx->pc = 0x3C1BA0u;
    SET_GPR_U32(ctx, 31, 0x3C1BA8u);
    ctx->pc = 0x3C1BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1BA0u;
    // 0x3c1ba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C1BA0u, 0x3C1BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1BA8u;
label_3c1ba8:
    // 0x3c1ba8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c1ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c1bac:
    // 0x3c1bac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c1bacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c1bb0:
    // 0x3c1bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1bb4:
    // 0x3c1bb4: 0x3e00008  jr          $ra
label_3c1bb8:
    if (ctx->pc == 0x3C1BB8u) {
        ctx->pc = 0x3C1BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1BB4u;
        // 0x3c1bb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1BBCu;
        goto label_fallthrough_0x3c1bb4;
    }
    ctx->pc = 0x3C1BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1BB4u;
        // 0x3c1bb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c1bb4:
    ctx->pc = 0x3C1BBCu;
}
