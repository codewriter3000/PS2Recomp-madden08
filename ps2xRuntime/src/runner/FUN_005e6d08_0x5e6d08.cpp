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

// Function: FUN_005e6d08
// Address: 0x5e6d08 - 0x5e6d9c
void FUN_005e6d08_0x5e6d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e6d08_0x5e6d08");
#endif

    switch (ctx->pc) {
        case 0x5e6d08u: goto label_5e6d08;
        case 0x5e6d0cu: goto label_5e6d0c;
        case 0x5e6d10u: goto label_5e6d10;
        case 0x5e6d14u: goto label_5e6d14;
        case 0x5e6d18u: goto label_5e6d18;
        case 0x5e6d1cu: goto label_5e6d1c;
        case 0x5e6d20u: goto label_5e6d20;
        case 0x5e6d24u: goto label_5e6d24;
        case 0x5e6d28u: goto label_5e6d28;
        case 0x5e6d2cu: goto label_5e6d2c;
        case 0x5e6d30u: goto label_5e6d30;
        case 0x5e6d34u: goto label_5e6d34;
        case 0x5e6d38u: goto label_5e6d38;
        case 0x5e6d3cu: goto label_5e6d3c;
        case 0x5e6d40u: goto label_5e6d40;
        case 0x5e6d44u: goto label_5e6d44;
        case 0x5e6d48u: goto label_5e6d48;
        case 0x5e6d4cu: goto label_5e6d4c;
        case 0x5e6d50u: goto label_5e6d50;
        case 0x5e6d54u: goto label_5e6d54;
        case 0x5e6d58u: goto label_5e6d58;
        case 0x5e6d5cu: goto label_5e6d5c;
        case 0x5e6d60u: goto label_5e6d60;
        case 0x5e6d64u: goto label_5e6d64;
        case 0x5e6d68u: goto label_5e6d68;
        case 0x5e6d6cu: goto label_5e6d6c;
        case 0x5e6d70u: goto label_5e6d70;
        case 0x5e6d74u: goto label_5e6d74;
        case 0x5e6d78u: goto label_5e6d78;
        case 0x5e6d7cu: goto label_5e6d7c;
        case 0x5e6d80u: goto label_5e6d80;
        case 0x5e6d84u: goto label_5e6d84;
        case 0x5e6d88u: goto label_5e6d88;
        case 0x5e6d8cu: goto label_5e6d8c;
        case 0x5e6d90u: goto label_5e6d90;
        case 0x5e6d94u: goto label_5e6d94;
        case 0x5e6d98u: goto label_5e6d98;
        default: break;
    }

    ctx->pc = 0x5e6d08u;

label_5e6d08:
    // 0x5e6d08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5e6d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_5e6d0c:
    // 0x5e6d0c: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e6d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
label_5e6d10:
    // 0x5e6d10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5e6d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_5e6d14:
    // 0x5e6d14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e6d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_5e6d18:
    // 0x5e6d18: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x5e6d18u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_5e6d1c:
    // 0x5e6d1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5e6d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_5e6d20:
    // 0x5e6d20: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_5e6d24:
    if (ctx->pc == 0x5E6D24u) {
        ctx->pc = 0x5E6D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D20u;
        // 0x5e6d24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D28u;
        goto label_5e6d28;
    }
    ctx->pc = 0x5E6D20u;
    {
        const bool branch_taken_0x5e6d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D20u;
        // 0x5e6d24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6d20) {
            ctx->pc = 0x5E6D84u;
            goto label_5e6d84;
        }
    }
    ctx->pc = 0x5E6D28u;
label_5e6d28:
    // 0x5e6d28: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5e6d28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5e6d2c:
    // 0x5e6d2c: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e6d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
label_5e6d30:
    // 0x5e6d30: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5e6d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5e6d34:
    // 0x5e6d34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5e6d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_5e6d38:
    // 0x5e6d38: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x5e6d38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_5e6d3c:
    // 0x5e6d3c: 0x5200000e  beql        $s0, $zero, . + 4 + (0xE << 2)
label_5e6d40:
    if (ctx->pc == 0x5E6D40u) {
        ctx->pc = 0x5E6D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D3Cu;
        // 0x5e6d40: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D44u;
        goto label_5e6d44;
    }
    ctx->pc = 0x5E6D3Cu;
    {
        const bool branch_taken_0x5e6d3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e6d3c) {
            ctx->pc = 0x5E6D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E6D3Cu;
            // 0x5e6d40: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E6D78u;
            goto label_5e6d78;
        }
    }
    ctx->pc = 0x5E6D44u;
label_5e6d44:
    // 0x5e6d44: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x5e6d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5e6d48:
    // 0x5e6d48: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x5e6d48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_5e6d4c:
    // 0x5e6d4c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x5e6d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_5e6d50:
    // 0x5e6d50: 0x40f809  jalr        $v0
label_5e6d54:
    if (ctx->pc == 0x5E6D54u) {
        ctx->pc = 0x5E6D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D50u;
        // 0x5e6d54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D58u;
        goto label_5e6d58;
    }
    ctx->pc = 0x5E6D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5E6D58u);
        ctx->pc = 0x5E6D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D50u;
        // 0x5e6d54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6D50u, 0x5E6D58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5E6D58u;
label_5e6d58:
    // 0x5e6d58: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_5e6d5c:
    if (ctx->pc == 0x5E6D5Cu) {
        ctx->pc = 0x5E6D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D58u;
        // 0x5e6d5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D60u;
        goto label_5e6d60;
    }
    ctx->pc = 0x5E6D58u;
    {
        const bool branch_taken_0x5e6d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D58u;
        // 0x5e6d5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6d58) {
            ctx->pc = 0x5E6D74u;
            goto label_5e6d74;
        }
    }
    ctx->pc = 0x5E6D60u;
label_5e6d60:
    // 0x5e6d60: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x5e6d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5e6d64:
    // 0x5e6d64: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x5e6d64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_5e6d68:
    // 0x5e6d68: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x5e6d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_5e6d6c:
    // 0x5e6d6c: 0x60f809  jalr        $v1
label_5e6d70:
    if (ctx->pc == 0x5E6D70u) {
        ctx->pc = 0x5E6D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D6Cu;
        // 0x5e6d70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D74u;
        goto label_5e6d74;
    }
    ctx->pc = 0x5E6D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5E6D74u);
        ctx->pc = 0x5E6D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D6Cu;
        // 0x5e6d70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6D6Cu, 0x5E6D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5E6D74u;
label_5e6d74:
    // 0x5e6d74: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5e6d74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5e6d78:
    // 0x5e6d78: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x5e6d78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_5e6d7c:
    // 0x5e6d7c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_5e6d80:
    if (ctx->pc == 0x5E6D80u) {
        ctx->pc = 0x5E6D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D7Cu;
        // 0x5e6d80: 0x8f829a30  lw          $v0, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D84u;
        goto label_5e6d84;
    }
    ctx->pc = 0x5E6D7Cu;
    {
        const bool branch_taken_0x5e6d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E6D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D7Cu;
        // 0x5e6d80: 0x8f829a30  lw          $v0, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6d7c) {
            ctx->pc = 0x5E6D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e6d30;
        }
    }
    ctx->pc = 0x5E6D84u;
label_5e6d84:
    // 0x5e6d84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e6d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5e6d88:
    // 0x5e6d88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5e6d88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5e6d8c:
    // 0x5e6d8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5e6d8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5e6d90:
    // 0x5e6d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5e6d94:
    // 0x5e6d94: 0x3e00008  jr          $ra
label_5e6d98:
    if (ctx->pc == 0x5E6D98u) {
        ctx->pc = 0x5E6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D94u;
        // 0x5e6d98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E6D9Cu;
        goto label_fallthrough_0x5e6d94;
    }
    ctx->pc = 0x5E6D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6D94u;
        // 0x5e6d98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5e6d94:
    ctx->pc = 0x5E6D9Cu;
}
