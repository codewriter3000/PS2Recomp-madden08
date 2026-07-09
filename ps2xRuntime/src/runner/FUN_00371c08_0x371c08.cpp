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

// Function: FUN_00371c08
// Address: 0x371c08 - 0x371c94
void FUN_00371c08_0x371c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00371c08_0x371c08");
#endif

    switch (ctx->pc) {
        case 0x371c08u: goto label_371c08;
        case 0x371c0cu: goto label_371c0c;
        case 0x371c10u: goto label_371c10;
        case 0x371c14u: goto label_371c14;
        case 0x371c18u: goto label_371c18;
        case 0x371c1cu: goto label_371c1c;
        case 0x371c20u: goto label_371c20;
        case 0x371c24u: goto label_371c24;
        case 0x371c28u: goto label_371c28;
        case 0x371c2cu: goto label_371c2c;
        case 0x371c30u: goto label_371c30;
        case 0x371c34u: goto label_371c34;
        case 0x371c38u: goto label_371c38;
        case 0x371c3cu: goto label_371c3c;
        case 0x371c40u: goto label_371c40;
        case 0x371c44u: goto label_371c44;
        case 0x371c48u: goto label_371c48;
        case 0x371c4cu: goto label_371c4c;
        case 0x371c50u: goto label_371c50;
        case 0x371c54u: goto label_371c54;
        case 0x371c58u: goto label_371c58;
        case 0x371c5cu: goto label_371c5c;
        case 0x371c60u: goto label_371c60;
        case 0x371c64u: goto label_371c64;
        case 0x371c68u: goto label_371c68;
        case 0x371c6cu: goto label_371c6c;
        case 0x371c70u: goto label_371c70;
        case 0x371c74u: goto label_371c74;
        case 0x371c78u: goto label_371c78;
        case 0x371c7cu: goto label_371c7c;
        case 0x371c80u: goto label_371c80;
        case 0x371c84u: goto label_371c84;
        case 0x371c88u: goto label_371c88;
        case 0x371c8cu: goto label_371c8c;
        case 0x371c90u: goto label_371c90;
        default: break;
    }

    ctx->pc = 0x371c08u;

label_371c08:
    // 0x371c08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x371c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_371c0c:
    // 0x371c0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x371c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_371c10:
    // 0x371c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371c14:
    // 0x371c14: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x371c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_371c18:
    // 0x371c18: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x371c18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371c1c:
    // 0x371c1c: 0x50c00019  beql        $a2, $zero, . + 4 + (0x19 << 2)
label_371c20:
    if (ctx->pc == 0x371C20u) {
        ctx->pc = 0x371C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C1Cu;
        // 0x371c20: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C24u;
        goto label_371c24;
    }
    ctx->pc = 0x371C1Cu;
    {
        const bool branch_taken_0x371c1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x371c1c) {
            ctx->pc = 0x371C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371C1Cu;
            // 0x371c20: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371C84u;
            goto label_371c84;
        }
    }
    ctx->pc = 0x371C24u;
label_371c24:
    // 0x371c24: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x371c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_371c28:
    // 0x371c28: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_371c2c:
    if (ctx->pc == 0x371C2Cu) {
        ctx->pc = 0x371C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C28u;
        // 0x371c2c: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C30u;
        goto label_371c30;
    }
    ctx->pc = 0x371C28u;
    {
        const bool branch_taken_0x371c28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x371C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C28u;
        // 0x371c2c: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371c28) {
            ctx->pc = 0x371C44u;
            goto label_371c44;
        }
    }
    ctx->pc = 0x371C30u;
label_371c30:
    // 0x371c30: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x371c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_371c34:
    // 0x371c34: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_371c38:
    if (ctx->pc == 0x371C38u) {
        ctx->pc = 0x371C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C34u;
        // 0x371c38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C3Cu;
        goto label_371c3c;
    }
    ctx->pc = 0x371C34u;
    {
        const bool branch_taken_0x371c34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x371C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C34u;
        // 0x371c38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371c34) {
            ctx->pc = 0x371C50u;
            goto label_371c50;
        }
    }
    ctx->pc = 0x371C3Cu;
label_371c3c:
    // 0x371c3c: 0x1000000c  b           . + 4 + (0xC << 2)
label_371c40:
    if (ctx->pc == 0x371C40u) {
        ctx->pc = 0x371C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C3Cu;
        // 0x371c40: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C44u;
        goto label_371c44;
    }
    ctx->pc = 0x371C3Cu;
    {
        const bool branch_taken_0x371c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C3Cu;
        // 0x371c40: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371c3c) {
            ctx->pc = 0x371C70u;
            goto label_371c70;
        }
    }
    ctx->pc = 0x371C44u;
label_371c44:
    // 0x371c44: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371c48:
    // 0x371c48: 0x10000003  b           . + 4 + (0x3 << 2)
label_371c4c:
    if (ctx->pc == 0x371C4Cu) {
        ctx->pc = 0x371C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C48u;
        // 0x371c4c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C50u;
        goto label_371c50;
    }
    ctx->pc = 0x371C48u;
    {
        const bool branch_taken_0x371c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C48u;
        // 0x371c4c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371c48) {
            ctx->pc = 0x371C58u;
            goto label_371c58;
        }
    }
    ctx->pc = 0x371C50u;
label_371c50:
    // 0x371c50: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371c54:
    // 0x371c54: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x371c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_371c58:
    // 0x371c58: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371c58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371c5c:
    // 0x371c5c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371c60:
    // 0x371c60: 0x60f809  jalr        $v1
label_371c64:
    if (ctx->pc == 0x371C64u) {
        ctx->pc = 0x371C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C60u;
        // 0x371c64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C68u;
        goto label_371c68;
    }
    ctx->pc = 0x371C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371C68u);
        ctx->pc = 0x371C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C60u;
        // 0x371c64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371C60u, 0x371C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371C68u;
label_371c68:
    // 0x371c68: 0x10000006  b           . + 4 + (0x6 << 2)
label_371c6c:
    if (ctx->pc == 0x371C6Cu) {
        ctx->pc = 0x371C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C68u;
        // 0x371c6c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C70u;
        goto label_371c70;
    }
    ctx->pc = 0x371C68u;
    {
        const bool branch_taken_0x371c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C68u;
        // 0x371c6c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371c68) {
            ctx->pc = 0x371C84u;
            goto label_371c84;
        }
    }
    ctx->pc = 0x371C70u;
label_371c70:
    // 0x371c70: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371c70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371c74:
    // 0x371c74: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371c78:
    // 0x371c78: 0x60f809  jalr        $v1
label_371c7c:
    if (ctx->pc == 0x371C7Cu) {
        ctx->pc = 0x371C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C78u;
        // 0x371c7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C80u;
        goto label_371c80;
    }
    ctx->pc = 0x371C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371C80u);
        ctx->pc = 0x371C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C78u;
        // 0x371c7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371C78u, 0x371C80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371C80u;
label_371c80:
    // 0x371c80: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x371c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_371c84:
    // 0x371c84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x371c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371c88:
    // 0x371c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371c8c:
    // 0x371c8c: 0x3e00008  jr          $ra
label_371c90:
    if (ctx->pc == 0x371C90u) {
        ctx->pc = 0x371C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C8Cu;
        // 0x371c90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C94u;
        goto label_fallthrough_0x371c8c;
    }
    ctx->pc = 0x371C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C8Cu;
        // 0x371c90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x371c8c:
    ctx->pc = 0x371C94u;
}
