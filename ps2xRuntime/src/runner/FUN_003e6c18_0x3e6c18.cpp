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

// Function: FUN_003e6c18
// Address: 0x3e6c18 - 0x3e6c90
void FUN_003e6c18_0x3e6c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e6c18_0x3e6c18");
#endif

    switch (ctx->pc) {
        case 0x3e6c18u: goto label_3e6c18;
        case 0x3e6c1cu: goto label_3e6c1c;
        case 0x3e6c20u: goto label_3e6c20;
        case 0x3e6c24u: goto label_3e6c24;
        case 0x3e6c28u: goto label_3e6c28;
        case 0x3e6c2cu: goto label_3e6c2c;
        case 0x3e6c30u: goto label_3e6c30;
        case 0x3e6c34u: goto label_3e6c34;
        case 0x3e6c38u: goto label_3e6c38;
        case 0x3e6c3cu: goto label_3e6c3c;
        case 0x3e6c40u: goto label_3e6c40;
        case 0x3e6c44u: goto label_3e6c44;
        case 0x3e6c48u: goto label_3e6c48;
        case 0x3e6c4cu: goto label_3e6c4c;
        case 0x3e6c50u: goto label_3e6c50;
        case 0x3e6c54u: goto label_3e6c54;
        case 0x3e6c58u: goto label_3e6c58;
        case 0x3e6c5cu: goto label_3e6c5c;
        case 0x3e6c60u: goto label_3e6c60;
        case 0x3e6c64u: goto label_3e6c64;
        case 0x3e6c68u: goto label_3e6c68;
        case 0x3e6c6cu: goto label_3e6c6c;
        case 0x3e6c70u: goto label_3e6c70;
        case 0x3e6c74u: goto label_3e6c74;
        case 0x3e6c78u: goto label_3e6c78;
        case 0x3e6c7cu: goto label_3e6c7c;
        case 0x3e6c80u: goto label_3e6c80;
        case 0x3e6c84u: goto label_3e6c84;
        case 0x3e6c88u: goto label_3e6c88;
        case 0x3e6c8cu: goto label_3e6c8c;
        default: break;
    }

    ctx->pc = 0x3e6c18u;

label_3e6c18:
    // 0x3e6c18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e6c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3e6c1c:
    // 0x3e6c1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3e6c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3e6c20:
    // 0x3e6c20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e6c20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e6c24:
    // 0x3e6c24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e6c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3e6c28:
    // 0x3e6c28: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3e6c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3e6c2c:
    // 0x3e6c2c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3e6c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3e6c30:
    // 0x3e6c30: 0x4a00012  bltz        $a1, . + 4 + (0x12 << 2)
label_3e6c34:
    if (ctx->pc == 0x3E6C34u) {
        ctx->pc = 0x3E6C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6C30u;
        // 0x3e6c34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6C38u;
        goto label_3e6c38;
    }
    ctx->pc = 0x3E6C30u;
    {
        const bool branch_taken_0x3e6c30 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x3E6C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6C30u;
        // 0x3e6c34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6c30) {
            ctx->pc = 0x3E6C7Cu;
            goto label_3e6c7c;
        }
    }
    ctx->pc = 0x3E6C38u;
label_3e6c38:
    // 0x3e6c38: 0xc0f6a9e  jal         func_3DAA78
label_3e6c3c:
    if (ctx->pc == 0x3E6C3Cu) {
        ctx->pc = 0x3E6C40u;
        goto label_3e6c40;
    }
    ctx->pc = 0x3E6C38u;
    SET_GPR_U32(ctx, 31, 0x3E6C40u);
    ctx->pc = 0x3DAA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA78u, 0x3E6C38u, 0x3E6C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6C40u;
label_3e6c40:
    // 0x3e6c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e6c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e6c44:
    // 0x3e6c44: 0x5200000e  beql        $s0, $zero, . + 4 + (0xE << 2)
label_3e6c48:
    if (ctx->pc == 0x3E6C48u) {
        ctx->pc = 0x3E6C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6C44u;
        // 0x3e6c48: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6C4Cu;
        goto label_3e6c4c;
    }
    ctx->pc = 0x3E6C44u;
    {
        const bool branch_taken_0x3e6c44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e6c44) {
            ctx->pc = 0x3E6C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E6C44u;
            // 0x3e6c48: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E6C80u;
            goto label_3e6c80;
        }
    }
    ctx->pc = 0x3E6C4Cu;
label_3e6c4c:
    // 0x3e6c4c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3e6c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3e6c50:
    // 0x3e6c50: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x3e6c50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
label_3e6c54:
    // 0x3e6c54: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3e6c54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3e6c58:
    // 0x3e6c58: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3e6c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3e6c5c:
    // 0x3e6c5c: 0x40f809  jalr        $v0
label_3e6c60:
    if (ctx->pc == 0x3E6C60u) {
        ctx->pc = 0x3E6C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6C5Cu;
        // 0x3e6c60: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6C64u;
        goto label_3e6c64;
    }
    ctx->pc = 0x3E6C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E6C64u);
        ctx->pc = 0x3E6C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6C5Cu;
        // 0x3e6c60: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6C5Cu, 0x3E6C64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E6C64u;
label_3e6c64:
    // 0x3e6c64: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x3e6c64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
label_3e6c68:
    // 0x3e6c68: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3e6c68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3e6c6c:
    // 0x3e6c6c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3e6c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3e6c70:
    // 0x3e6c70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e6c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e6c74:
    // 0x3e6c74: 0x40f809  jalr        $v0
label_3e6c78:
    if (ctx->pc == 0x3E6C78u) {
        ctx->pc = 0x3E6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6C74u;
        // 0x3e6c78: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6C7Cu;
        goto label_3e6c7c;
    }
    ctx->pc = 0x3E6C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E6C7Cu);
        ctx->pc = 0x3E6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6C74u;
        // 0x3e6c78: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6C74u, 0x3E6C7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E6C7Cu;
label_3e6c7c:
    // 0x3e6c7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e6c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3e6c80:
    // 0x3e6c80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3e6c80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e6c84:
    // 0x3e6c84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e6c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e6c88:
    // 0x3e6c88: 0x3e00008  jr          $ra
label_3e6c8c:
    if (ctx->pc == 0x3E6C8Cu) {
        ctx->pc = 0x3E6C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6C88u;
        // 0x3e6c8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6C90u;
        goto label_fallthrough_0x3e6c88;
    }
    ctx->pc = 0x3E6C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6C88u;
        // 0x3e6c8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3e6c88:
    ctx->pc = 0x3E6C90u;
}
