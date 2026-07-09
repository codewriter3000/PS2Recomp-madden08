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

// Function: sub_00382C08
// Address: 0x382c08 - 0x382c98
void sub_00382C08_0x382c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00382C08_0x382c08");
#endif

    switch (ctx->pc) {
        case 0x382c08u: goto label_382c08;
        case 0x382c0cu: goto label_382c0c;
        case 0x382c10u: goto label_382c10;
        case 0x382c14u: goto label_382c14;
        case 0x382c18u: goto label_382c18;
        case 0x382c1cu: goto label_382c1c;
        case 0x382c20u: goto label_382c20;
        case 0x382c24u: goto label_382c24;
        case 0x382c28u: goto label_382c28;
        case 0x382c2cu: goto label_382c2c;
        case 0x382c30u: goto label_382c30;
        case 0x382c34u: goto label_382c34;
        case 0x382c38u: goto label_382c38;
        case 0x382c3cu: goto label_382c3c;
        case 0x382c40u: goto label_382c40;
        case 0x382c44u: goto label_382c44;
        case 0x382c48u: goto label_382c48;
        case 0x382c4cu: goto label_382c4c;
        case 0x382c50u: goto label_382c50;
        case 0x382c54u: goto label_382c54;
        case 0x382c58u: goto label_382c58;
        case 0x382c5cu: goto label_382c5c;
        case 0x382c60u: goto label_382c60;
        case 0x382c64u: goto label_382c64;
        case 0x382c68u: goto label_382c68;
        case 0x382c6cu: goto label_382c6c;
        case 0x382c70u: goto label_382c70;
        case 0x382c74u: goto label_382c74;
        case 0x382c78u: goto label_382c78;
        case 0x382c7cu: goto label_382c7c;
        case 0x382c80u: goto label_382c80;
        case 0x382c84u: goto label_382c84;
        case 0x382c88u: goto label_382c88;
        case 0x382c8cu: goto label_382c8c;
        case 0x382c90u: goto label_382c90;
        case 0x382c94u: goto label_382c94;
        default: break;
    }

    ctx->pc = 0x382c08u;

label_382c08:
    // 0x382c08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_382c0c:
    // 0x382c0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_382c10:
    // 0x382c10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382c14:
    // 0x382c14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x382c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382c18:
    // 0x382c18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382c1c:
    // 0x382c1c: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x382c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_382c20:
    // 0x382c20: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x382c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_382c24:
    // 0x382c24: 0x84640108  lh          $a0, 0x108($v1)
    ctx->pc = 0x382c24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 264)));
label_382c28:
    // 0x382c28: 0x8c62010c  lw          $v0, 0x10C($v1)
    ctx->pc = 0x382c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 268)));
label_382c2c:
    // 0x382c2c: 0x40f809  jalr        $v0
label_382c30:
    if (ctx->pc == 0x382C30u) {
        ctx->pc = 0x382C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382C2Cu;
        // 0x382c30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382C34u;
        goto label_382c34;
    }
    ctx->pc = 0x382C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x382C34u);
        ctx->pc = 0x382C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382C2Cu;
        // 0x382c30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382C2Cu, 0x382C34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382C34u;
label_382c34:
    // 0x382c34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x382c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382c38:
    // 0x382c38: 0x50c00006  beql        $a2, $zero, . + 4 + (0x6 << 2)
label_382c3c:
    if (ctx->pc == 0x382C3Cu) {
        ctx->pc = 0x382C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382C38u;
        // 0x382c3c: 0x8e26003c  lw          $a2, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382C40u;
        goto label_382c40;
    }
    ctx->pc = 0x382C38u;
    {
        const bool branch_taken_0x382c38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x382c38) {
            ctx->pc = 0x382C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x382C38u;
            // 0x382c3c: 0x8e26003c  lw          $a2, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x382C54u;
            goto label_382c54;
        }
    }
    ctx->pc = 0x382C40u;
label_382c40:
    // 0x382c40: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x382c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_382c44:
    // 0x382c44: 0x2625001c  addiu       $a1, $s1, 0x1C
    ctx->pc = 0x382c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_382c48:
    // 0x382c48: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x382c48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_382c4c:
    // 0x382c4c: 0x10000005  b           . + 4 + (0x5 << 2)
label_382c50:
    if (ctx->pc == 0x382C50u) {
        ctx->pc = 0x382C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382C4Cu;
        // 0x382c50: 0x8c62005c  lw          $v0, 0x5C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382C54u;
        goto label_382c54;
    }
    ctx->pc = 0x382C4Cu;
    {
        const bool branch_taken_0x382c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382C4Cu;
        // 0x382c50: 0x8c62005c  lw          $v0, 0x5C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382c4c) {
            ctx->pc = 0x382C64u;
            goto label_382c64;
        }
    }
    ctx->pc = 0x382C54u;
label_382c54:
    // 0x382c54: 0x2625002c  addiu       $a1, $s1, 0x2C
    ctx->pc = 0x382c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_382c58:
    // 0x382c58: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x382c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_382c5c:
    // 0x382c5c: 0x846401a0  lh          $a0, 0x1A0($v1)
    ctx->pc = 0x382c5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 416)));
label_382c60:
    // 0x382c60: 0x8c6201a4  lw          $v0, 0x1A4($v1)
    ctx->pc = 0x382c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 420)));
label_382c64:
    // 0x382c64: 0x40f809  jalr        $v0
label_382c68:
    if (ctx->pc == 0x382C68u) {
        ctx->pc = 0x382C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382C64u;
        // 0x382c68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382C6Cu;
        goto label_382c6c;
    }
    ctx->pc = 0x382C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x382C6Cu);
        ctx->pc = 0x382C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382C64u;
        // 0x382c68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382C64u, 0x382C6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382C6Cu;
label_382c6c:
    // 0x382c6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x382c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382c70:
    // 0x382c70: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x382c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_382c74:
    // 0x382c74: 0xc115d5a  jal         func_457568
label_382c78:
    if (ctx->pc == 0x382C78u) {
        ctx->pc = 0x382C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382C74u;
        // 0x382c78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382C7Cu;
        goto label_382c7c;
    }
    ctx->pc = 0x382C74u;
    SET_GPR_U32(ctx, 31, 0x382C7Cu);
    ctx->pc = 0x382C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382C74u;
    // 0x382c78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382C74u, 0x382C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382C7Cu;
label_382c7c:
    // 0x382c7c: 0xae300038  sw          $s0, 0x38($s1)
    ctx->pc = 0x382c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
label_382c80:
    // 0x382c80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382c84:
    // 0x382c84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382c84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_382c88:
    // 0x382c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382c8c:
    // 0x382c8c: 0x3e00008  jr          $ra
label_382c90:
    if (ctx->pc == 0x382C90u) {
        ctx->pc = 0x382C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382C8Cu;
        // 0x382c90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382C94u;
        goto label_382c94;
    }
    ctx->pc = 0x382C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382C8Cu;
        // 0x382c90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382C94u;
label_382c94:
    // 0x382c94: 0x0  nop
    ctx->pc = 0x382c94u;
    // NOP
}
