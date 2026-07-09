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

// Function: FUN_00352b30
// Address: 0x352b30 - 0x352bbc
void FUN_00352b30_0x352b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352b30_0x352b30");
#endif

    switch (ctx->pc) {
        case 0x352b30u: goto label_352b30;
        case 0x352b34u: goto label_352b34;
        case 0x352b38u: goto label_352b38;
        case 0x352b3cu: goto label_352b3c;
        case 0x352b40u: goto label_352b40;
        case 0x352b44u: goto label_352b44;
        case 0x352b48u: goto label_352b48;
        case 0x352b4cu: goto label_352b4c;
        case 0x352b50u: goto label_352b50;
        case 0x352b54u: goto label_352b54;
        case 0x352b58u: goto label_352b58;
        case 0x352b5cu: goto label_352b5c;
        case 0x352b60u: goto label_352b60;
        case 0x352b64u: goto label_352b64;
        case 0x352b68u: goto label_352b68;
        case 0x352b6cu: goto label_352b6c;
        case 0x352b70u: goto label_352b70;
        case 0x352b74u: goto label_352b74;
        case 0x352b78u: goto label_352b78;
        case 0x352b7cu: goto label_352b7c;
        case 0x352b80u: goto label_352b80;
        case 0x352b84u: goto label_352b84;
        case 0x352b88u: goto label_352b88;
        case 0x352b8cu: goto label_352b8c;
        case 0x352b90u: goto label_352b90;
        case 0x352b94u: goto label_352b94;
        case 0x352b98u: goto label_352b98;
        case 0x352b9cu: goto label_352b9c;
        case 0x352ba0u: goto label_352ba0;
        case 0x352ba4u: goto label_352ba4;
        case 0x352ba8u: goto label_352ba8;
        case 0x352bacu: goto label_352bac;
        case 0x352bb0u: goto label_352bb0;
        case 0x352bb4u: goto label_352bb4;
        case 0x352bb8u: goto label_352bb8;
        default: break;
    }

    ctx->pc = 0x352b30u;

label_352b30:
    // 0x352b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_352b34:
    // 0x352b34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x352b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_352b38:
    // 0x352b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352b3c:
    // 0x352b3c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x352b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_352b40:
    // 0x352b40: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x352b40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352b44:
    // 0x352b44: 0x50c00019  beql        $a2, $zero, . + 4 + (0x19 << 2)
label_352b48:
    if (ctx->pc == 0x352B48u) {
        ctx->pc = 0x352B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B44u;
        // 0x352b48: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B4Cu;
        goto label_352b4c;
    }
    ctx->pc = 0x352B44u;
    {
        const bool branch_taken_0x352b44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x352b44) {
            ctx->pc = 0x352B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352B44u;
            // 0x352b48: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352BACu;
            goto label_352bac;
        }
    }
    ctx->pc = 0x352B4Cu;
label_352b4c:
    // 0x352b4c: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x352b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_352b50:
    // 0x352b50: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_352b54:
    if (ctx->pc == 0x352B54u) {
        ctx->pc = 0x352B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B50u;
        // 0x352b54: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B58u;
        goto label_352b58;
    }
    ctx->pc = 0x352B50u;
    {
        const bool branch_taken_0x352b50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x352B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B50u;
        // 0x352b54: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b50) {
            ctx->pc = 0x352B6Cu;
            goto label_352b6c;
        }
    }
    ctx->pc = 0x352B58u;
label_352b58:
    // 0x352b58: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x352b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_352b5c:
    // 0x352b5c: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_352b60:
    if (ctx->pc == 0x352B60u) {
        ctx->pc = 0x352B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B5Cu;
        // 0x352b60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B64u;
        goto label_352b64;
    }
    ctx->pc = 0x352B5Cu;
    {
        const bool branch_taken_0x352b5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x352B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B5Cu;
        // 0x352b60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b5c) {
            ctx->pc = 0x352B78u;
            goto label_352b78;
        }
    }
    ctx->pc = 0x352B64u;
label_352b64:
    // 0x352b64: 0x1000000c  b           . + 4 + (0xC << 2)
label_352b68:
    if (ctx->pc == 0x352B68u) {
        ctx->pc = 0x352B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B64u;
        // 0x352b68: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B6Cu;
        goto label_352b6c;
    }
    ctx->pc = 0x352B64u;
    {
        const bool branch_taken_0x352b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B64u;
        // 0x352b68: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b64) {
            ctx->pc = 0x352B98u;
            goto label_352b98;
        }
    }
    ctx->pc = 0x352B6Cu;
label_352b6c:
    // 0x352b6c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352b70:
    // 0x352b70: 0x10000003  b           . + 4 + (0x3 << 2)
label_352b74:
    if (ctx->pc == 0x352B74u) {
        ctx->pc = 0x352B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B70u;
        // 0x352b74: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B78u;
        goto label_352b78;
    }
    ctx->pc = 0x352B70u;
    {
        const bool branch_taken_0x352b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B70u;
        // 0x352b74: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b70) {
            ctx->pc = 0x352B80u;
            goto label_352b80;
        }
    }
    ctx->pc = 0x352B78u;
label_352b78:
    // 0x352b78: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352b7c:
    // 0x352b7c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x352b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352b80:
    // 0x352b80: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352b80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352b84:
    // 0x352b84: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352b88:
    // 0x352b88: 0x60f809  jalr        $v1
label_352b8c:
    if (ctx->pc == 0x352B8Cu) {
        ctx->pc = 0x352B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B88u;
        // 0x352b8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B90u;
        goto label_352b90;
    }
    ctx->pc = 0x352B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352B90u);
        ctx->pc = 0x352B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B88u;
        // 0x352b8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352B88u, 0x352B90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352B90u;
label_352b90:
    // 0x352b90: 0x10000006  b           . + 4 + (0x6 << 2)
label_352b94:
    if (ctx->pc == 0x352B94u) {
        ctx->pc = 0x352B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B90u;
        // 0x352b94: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B98u;
        goto label_352b98;
    }
    ctx->pc = 0x352B90u;
    {
        const bool branch_taken_0x352b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B90u;
        // 0x352b94: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b90) {
            ctx->pc = 0x352BACu;
            goto label_352bac;
        }
    }
    ctx->pc = 0x352B98u;
label_352b98:
    // 0x352b98: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352b9c:
    // 0x352b9c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352ba0:
    // 0x352ba0: 0x60f809  jalr        $v1
label_352ba4:
    if (ctx->pc == 0x352BA4u) {
        ctx->pc = 0x352BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352BA0u;
        // 0x352ba4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352BA8u;
        goto label_352ba8;
    }
    ctx->pc = 0x352BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352BA8u);
        ctx->pc = 0x352BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352BA0u;
        // 0x352ba4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352BA0u, 0x352BA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352BA8u;
label_352ba8:
    // 0x352ba8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x352ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_352bac:
    // 0x352bac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x352bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352bb0:
    // 0x352bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352bb4:
    // 0x352bb4: 0x3e00008  jr          $ra
label_352bb8:
    if (ctx->pc == 0x352BB8u) {
        ctx->pc = 0x352BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352BB4u;
        // 0x352bb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352BBCu;
        goto label_fallthrough_0x352bb4;
    }
    ctx->pc = 0x352BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352BB4u;
        // 0x352bb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x352bb4:
    ctx->pc = 0x352BBCu;
}
