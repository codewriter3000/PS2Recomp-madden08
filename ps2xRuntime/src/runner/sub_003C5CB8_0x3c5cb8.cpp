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

// Function: sub_003C5CB8
// Address: 0x3c5cb8 - 0x3c5e38
void sub_003C5CB8_0x3c5cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C5CB8_0x3c5cb8");
#endif

    switch (ctx->pc) {
        case 0x3c5cb8u: goto label_3c5cb8;
        case 0x3c5cbcu: goto label_3c5cbc;
        case 0x3c5cc0u: goto label_3c5cc0;
        case 0x3c5cc4u: goto label_3c5cc4;
        case 0x3c5cc8u: goto label_3c5cc8;
        case 0x3c5cccu: goto label_3c5ccc;
        case 0x3c5cd0u: goto label_3c5cd0;
        case 0x3c5cd4u: goto label_3c5cd4;
        case 0x3c5cd8u: goto label_3c5cd8;
        case 0x3c5cdcu: goto label_3c5cdc;
        case 0x3c5ce0u: goto label_3c5ce0;
        case 0x3c5ce4u: goto label_3c5ce4;
        case 0x3c5ce8u: goto label_3c5ce8;
        case 0x3c5cecu: goto label_3c5cec;
        case 0x3c5cf0u: goto label_3c5cf0;
        case 0x3c5cf4u: goto label_3c5cf4;
        case 0x3c5cf8u: goto label_3c5cf8;
        case 0x3c5cfcu: goto label_3c5cfc;
        case 0x3c5d00u: goto label_3c5d00;
        case 0x3c5d04u: goto label_3c5d04;
        case 0x3c5d08u: goto label_3c5d08;
        case 0x3c5d0cu: goto label_3c5d0c;
        case 0x3c5d10u: goto label_3c5d10;
        case 0x3c5d14u: goto label_3c5d14;
        case 0x3c5d18u: goto label_3c5d18;
        case 0x3c5d1cu: goto label_3c5d1c;
        case 0x3c5d20u: goto label_3c5d20;
        case 0x3c5d24u: goto label_3c5d24;
        case 0x3c5d28u: goto label_3c5d28;
        case 0x3c5d2cu: goto label_3c5d2c;
        case 0x3c5d30u: goto label_3c5d30;
        case 0x3c5d34u: goto label_3c5d34;
        case 0x3c5d38u: goto label_3c5d38;
        case 0x3c5d3cu: goto label_3c5d3c;
        case 0x3c5d40u: goto label_3c5d40;
        case 0x3c5d44u: goto label_3c5d44;
        case 0x3c5d48u: goto label_3c5d48;
        case 0x3c5d4cu: goto label_3c5d4c;
        case 0x3c5d50u: goto label_3c5d50;
        case 0x3c5d54u: goto label_3c5d54;
        case 0x3c5d58u: goto label_3c5d58;
        case 0x3c5d5cu: goto label_3c5d5c;
        case 0x3c5d60u: goto label_3c5d60;
        case 0x3c5d64u: goto label_3c5d64;
        case 0x3c5d68u: goto label_3c5d68;
        case 0x3c5d6cu: goto label_3c5d6c;
        case 0x3c5d70u: goto label_3c5d70;
        case 0x3c5d74u: goto label_3c5d74;
        case 0x3c5d78u: goto label_3c5d78;
        case 0x3c5d7cu: goto label_3c5d7c;
        case 0x3c5d80u: goto label_3c5d80;
        case 0x3c5d84u: goto label_3c5d84;
        case 0x3c5d88u: goto label_3c5d88;
        case 0x3c5d8cu: goto label_3c5d8c;
        case 0x3c5d90u: goto label_3c5d90;
        case 0x3c5d94u: goto label_3c5d94;
        case 0x3c5d98u: goto label_3c5d98;
        case 0x3c5d9cu: goto label_3c5d9c;
        case 0x3c5da0u: goto label_3c5da0;
        case 0x3c5da4u: goto label_3c5da4;
        case 0x3c5da8u: goto label_3c5da8;
        case 0x3c5dacu: goto label_3c5dac;
        case 0x3c5db0u: goto label_3c5db0;
        case 0x3c5db4u: goto label_3c5db4;
        case 0x3c5db8u: goto label_3c5db8;
        case 0x3c5dbcu: goto label_3c5dbc;
        case 0x3c5dc0u: goto label_3c5dc0;
        case 0x3c5dc4u: goto label_3c5dc4;
        case 0x3c5dc8u: goto label_3c5dc8;
        case 0x3c5dccu: goto label_3c5dcc;
        case 0x3c5dd0u: goto label_3c5dd0;
        case 0x3c5dd4u: goto label_3c5dd4;
        case 0x3c5dd8u: goto label_3c5dd8;
        case 0x3c5ddcu: goto label_3c5ddc;
        case 0x3c5de0u: goto label_3c5de0;
        case 0x3c5de4u: goto label_3c5de4;
        case 0x3c5de8u: goto label_3c5de8;
        case 0x3c5decu: goto label_3c5dec;
        case 0x3c5df0u: goto label_3c5df0;
        case 0x3c5df4u: goto label_3c5df4;
        case 0x3c5df8u: goto label_3c5df8;
        case 0x3c5dfcu: goto label_3c5dfc;
        case 0x3c5e00u: goto label_3c5e00;
        case 0x3c5e04u: goto label_3c5e04;
        case 0x3c5e08u: goto label_3c5e08;
        case 0x3c5e0cu: goto label_3c5e0c;
        case 0x3c5e10u: goto label_3c5e10;
        case 0x3c5e14u: goto label_3c5e14;
        case 0x3c5e18u: goto label_3c5e18;
        case 0x3c5e1cu: goto label_3c5e1c;
        case 0x3c5e20u: goto label_3c5e20;
        case 0x3c5e24u: goto label_3c5e24;
        case 0x3c5e28u: goto label_3c5e28;
        case 0x3c5e2cu: goto label_3c5e2c;
        case 0x3c5e30u: goto label_3c5e30;
        case 0x3c5e34u: goto label_3c5e34;
        default: break;
    }

    ctx->pc = 0x3c5cb8u;

label_3c5cb8:
    // 0x3c5cb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c5cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c5cbc:
    // 0x3c5cbc: 0x8f864b38  lw          $a2, 0x4B38($gp)
    ctx->pc = 0x3c5cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c5cc0:
    // 0x3c5cc0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3c5cc4:
    if (ctx->pc == 0x3C5CC4u) {
        ctx->pc = 0x3C5CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5CC0u;
        // 0x3c5cc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5CC8u;
        goto label_3c5cc8;
    }
    ctx->pc = 0x3C5CC0u;
    {
        const bool branch_taken_0x3c5cc0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5CC0u;
        // 0x3c5cc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5cc0) {
            ctx->pc = 0x3C5CE0u;
            goto label_3c5ce0;
        }
    }
    ctx->pc = 0x3C5CC8u;
label_3c5cc8:
    // 0x3c5cc8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c5cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c5ccc:
    // 0x3c5ccc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3c5cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c5cd0:
    // 0x3c5cd0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c5cd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c5cd4:
    // 0x3c5cd4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c5cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c5cd8:
    // 0x3c5cd8: 0x60f809  jalr        $v1
label_3c5cdc:
    if (ctx->pc == 0x3C5CDCu) {
        ctx->pc = 0x3C5CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5CD8u;
        // 0x3c5cdc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5CE0u;
        goto label_3c5ce0;
    }
    ctx->pc = 0x3C5CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C5CE0u);
        ctx->pc = 0x3C5CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5CD8u;
        // 0x3c5cdc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5CD8u, 0x3C5CE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5CE0u;
label_3c5ce0:
    // 0x3c5ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c5ce4:
    // 0x3c5ce4: 0x3e00008  jr          $ra
label_3c5ce8:
    if (ctx->pc == 0x3C5CE8u) {
        ctx->pc = 0x3C5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5CE4u;
        // 0x3c5ce8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5CECu;
        goto label_3c5cec;
    }
    ctx->pc = 0x3C5CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5CE4u;
        // 0x3c5ce8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5CECu;
label_3c5cec:
    // 0x3c5cec: 0x0  nop
    ctx->pc = 0x3c5cecu;
    // NOP
label_3c5cf0:
    // 0x3c5cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c5cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c5cf4:
    // 0x3c5cf4: 0x28a50005  slti        $a1, $a1, 0x5
    ctx->pc = 0x3c5cf4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
label_3c5cf8:
    // 0x3c5cf8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c5cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c5cfc:
    // 0x3c5cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c5d00:
    // 0x3c5d00: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
label_3c5d04:
    if (ctx->pc == 0x3C5D04u) {
        ctx->pc = 0x3C5D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D00u;
        // 0x3c5d04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5D08u;
        goto label_3c5d08;
    }
    ctx->pc = 0x3C5D00u;
    {
        const bool branch_taken_0x3c5d00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C5D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D00u;
        // 0x3c5d04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5d00) {
            ctx->pc = 0x3C5D34u;
            goto label_3c5d34;
        }
    }
    ctx->pc = 0x3C5D08u;
label_3c5d08:
    // 0x3c5d08: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3c5d08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
label_3c5d0c:
    // 0x3c5d0c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_3c5d10:
    if (ctx->pc == 0x3C5D10u) {
        ctx->pc = 0x3C5D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D0Cu;
        // 0x3c5d10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5D14u;
        goto label_3c5d14;
    }
    ctx->pc = 0x3C5D0Cu;
    {
        const bool branch_taken_0x3c5d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c5d0c) {
            ctx->pc = 0x3C5D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C5D0Cu;
            // 0x3c5d10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C5D38u;
            goto label_3c5d38;
        }
    }
    ctx->pc = 0x3C5D14u;
label_3c5d14:
    // 0x3c5d14: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3c5d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3c5d18:
    // 0x3c5d18: 0xc115d5a  jal         func_457568
label_3c5d1c:
    if (ctx->pc == 0x3C5D1Cu) {
        ctx->pc = 0x3C5D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D18u;
        // 0x3c5d1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5D20u;
        goto label_3c5d20;
    }
    ctx->pc = 0x3C5D18u;
    SET_GPR_U32(ctx, 31, 0x3C5D20u);
    ctx->pc = 0x3C5D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5D18u;
    // 0x3c5d1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C5D18u, 0x3C5D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5D20u;
label_3c5d20:
    // 0x3c5d20: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3c5d20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3c5d24:
    // 0x3c5d24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c5d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c5d28:
    // 0x3c5d28: 0xc115d5a  jal         func_457568
label_3c5d2c:
    if (ctx->pc == 0x3C5D2Cu) {
        ctx->pc = 0x3C5D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D28u;
        // 0x3c5d2c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5D30u;
        goto label_3c5d30;
    }
    ctx->pc = 0x3C5D28u;
    SET_GPR_U32(ctx, 31, 0x3C5D30u);
    ctx->pc = 0x3C5D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5D28u;
    // 0x3c5d2c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C5D28u, 0x3C5D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5D30u;
label_3c5d30:
    // 0x3c5d30: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3c5d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3c5d34:
    // 0x3c5d34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c5d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c5d38:
    // 0x3c5d38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c5d3c:
    // 0x3c5d3c: 0x3e00008  jr          $ra
label_3c5d40:
    if (ctx->pc == 0x3C5D40u) {
        ctx->pc = 0x3C5D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D3Cu;
        // 0x3c5d40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5D44u;
        goto label_3c5d44;
    }
    ctx->pc = 0x3C5D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D3Cu;
        // 0x3c5d40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5D44u;
label_3c5d44:
    // 0x3c5d44: 0x0  nop
    ctx->pc = 0x3c5d44u;
    // NOP
label_3c5d48:
    // 0x3c5d48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c5d4c:
    // 0x3c5d4c: 0x28a50005  slti        $a1, $a1, 0x5
    ctx->pc = 0x3c5d4cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
label_3c5d50:
    // 0x3c5d50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c5d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c5d54:
    // 0x3c5d54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c5d58:
    // 0x3c5d58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c5d58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c5d5c:
    // 0x3c5d5c: 0x10a00030  beqz        $a1, . + 4 + (0x30 << 2)
label_3c5d60:
    if (ctx->pc == 0x3C5D60u) {
        ctx->pc = 0x3C5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D5Cu;
        // 0x3c5d60: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5D64u;
        goto label_3c5d64;
    }
    ctx->pc = 0x3C5D5Cu;
    {
        const bool branch_taken_0x3c5d5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D5Cu;
        // 0x3c5d60: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5d5c) {
            ctx->pc = 0x3C5E20u;
            goto label_3c5e20;
        }
    }
    ctx->pc = 0x3C5D64u;
label_3c5d64:
    // 0x3c5d64: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3c5d64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
label_3c5d68:
    // 0x3c5d68: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
label_3c5d6c:
    if (ctx->pc == 0x3C5D6Cu) {
        ctx->pc = 0x3C5D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D68u;
        // 0x3c5d6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5D70u;
        goto label_3c5d70;
    }
    ctx->pc = 0x3C5D68u;
    {
        const bool branch_taken_0x3c5d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C5D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D68u;
        // 0x3c5d6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5d68) {
            ctx->pc = 0x3C5E24u;
            goto label_3c5e24;
        }
    }
    ctx->pc = 0x3C5D70u;
label_3c5d70:
    // 0x3c5d70: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3c5d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3c5d74:
    // 0x3c5d74: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_3c5d78:
    if (ctx->pc == 0x3C5D78u) {
        ctx->pc = 0x3C5D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D74u;
        // 0x3c5d78: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5D7Cu;
        goto label_3c5d7c;
    }
    ctx->pc = 0x3C5D74u;
    {
        const bool branch_taken_0x3c5d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3c5d74) {
            ctx->pc = 0x3C5D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C5D74u;
            // 0x3c5d78: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C5DCCu;
            goto label_3c5dcc;
        }
    }
    ctx->pc = 0x3C5D7Cu;
label_3c5d7c:
    // 0x3c5d7c: 0xc117a02  jal         func_45E808
label_3c5d80:
    if (ctx->pc == 0x3C5D80u) {
        ctx->pc = 0x3C5D84u;
        goto label_3c5d84;
    }
    ctx->pc = 0x3C5D7Cu;
    SET_GPR_U32(ctx, 31, 0x3C5D84u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C5D7Cu, 0x3C5D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5D84u;
label_3c5d84:
    // 0x3c5d84: 0xc117170  jal         func_45C5C0
label_3c5d88:
    if (ctx->pc == 0x3C5D88u) {
        ctx->pc = 0x3C5D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D84u;
        // 0x3c5d88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5D8Cu;
        goto label_3c5d8c;
    }
    ctx->pc = 0x3C5D84u;
    SET_GPR_U32(ctx, 31, 0x3C5D8Cu);
    ctx->pc = 0x3C5D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5D84u;
    // 0x3c5d88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C5D84u, 0x3C5D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5D8Cu;
label_3c5d8c:
    // 0x3c5d8c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c5d8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c5d90:
    // 0x3c5d90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c5d90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c5d94:
    // 0x3c5d94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c5d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c5d98:
    // 0x3c5d98: 0xc115ce6  jal         func_457398
label_3c5d9c:
    if (ctx->pc == 0x3C5D9Cu) {
        ctx->pc = 0x3C5D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D98u;
        // 0x3c5d9c: 0x240401c8  addiu       $a0, $zero, 0x1C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5DA0u;
        goto label_3c5da0;
    }
    ctx->pc = 0x3C5D98u;
    SET_GPR_U32(ctx, 31, 0x3C5DA0u);
    ctx->pc = 0x3C5D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5D98u;
    // 0x3c5d9c: 0x240401c8  addiu       $a0, $zero, 0x1C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C5D98u, 0x3C5DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DA0u;
label_3c5da0:
    // 0x3c5da0: 0xc0f2dea  jal         func_3CB7A8
label_3c5da4:
    if (ctx->pc == 0x3C5DA4u) {
        ctx->pc = 0x3C5DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5DA0u;
        // 0x3c5da4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5DA8u;
        goto label_3c5da8;
    }
    ctx->pc = 0x3C5DA0u;
    SET_GPR_U32(ctx, 31, 0x3C5DA8u);
    ctx->pc = 0x3C5DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5DA0u;
    // 0x3c5da4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CB7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CB7A8u, 0x3C5DA0u, 0x3C5DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DA8u;
label_3c5da8:
    // 0x3c5da8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c5da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c5dac:
    // 0x3c5dac: 0xc117a4c  jal         func_45E930
label_3c5db0:
    if (ctx->pc == 0x3C5DB0u) {
        ctx->pc = 0x3C5DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5DACu;
        // 0x3c5db0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5DB4u;
        goto label_3c5db4;
    }
    ctx->pc = 0x3C5DACu;
    SET_GPR_U32(ctx, 31, 0x3C5DB4u);
    ctx->pc = 0x3C5DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5DACu;
    // 0x3c5db0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C5DACu, 0x3C5DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DB4u;
label_3c5db4:
    // 0x3c5db4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c5db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c5db8:
    // 0x3c5db8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3c5db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3c5dbc:
    // 0x3c5dbc: 0xc115d5a  jal         func_457568
label_3c5dc0:
    if (ctx->pc == 0x3C5DC0u) {
        ctx->pc = 0x3C5DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5DBCu;
        // 0x3c5dc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5DC4u;
        goto label_3c5dc4;
    }
    ctx->pc = 0x3C5DBCu;
    SET_GPR_U32(ctx, 31, 0x3C5DC4u);
    ctx->pc = 0x3C5DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5DBCu;
    // 0x3c5dc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C5DBCu, 0x3C5DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DC4u;
label_3c5dc4:
    // 0x3c5dc4: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x3c5dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_3c5dc8:
    // 0x3c5dc8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3c5dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3c5dcc:
    // 0x3c5dcc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_3c5dd0:
    if (ctx->pc == 0x3C5DD0u) {
        ctx->pc = 0x3C5DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5DCCu;
        // 0x3c5dd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5DD4u;
        goto label_3c5dd4;
    }
    ctx->pc = 0x3C5DCCu;
    {
        const bool branch_taken_0x3c5dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C5DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5DCCu;
        // 0x3c5dd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5dcc) {
            ctx->pc = 0x3C5E24u;
            goto label_3c5e24;
        }
    }
    ctx->pc = 0x3C5DD4u;
label_3c5dd4:
    // 0x3c5dd4: 0xc117a02  jal         func_45E808
label_3c5dd8:
    if (ctx->pc == 0x3C5DD8u) {
        ctx->pc = 0x3C5DDCu;
        goto label_3c5ddc;
    }
    ctx->pc = 0x3C5DD4u;
    SET_GPR_U32(ctx, 31, 0x3C5DDCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C5DD4u, 0x3C5DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DDCu;
label_3c5ddc:
    // 0x3c5ddc: 0xc117170  jal         func_45C5C0
label_3c5de0:
    if (ctx->pc == 0x3C5DE0u) {
        ctx->pc = 0x3C5DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5DDCu;
        // 0x3c5de0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5DE4u;
        goto label_3c5de4;
    }
    ctx->pc = 0x3C5DDCu;
    SET_GPR_U32(ctx, 31, 0x3C5DE4u);
    ctx->pc = 0x3C5DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5DDCu;
    // 0x3c5de0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C5DDCu, 0x3C5DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DE4u;
label_3c5de4:
    // 0x3c5de4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c5de4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c5de8:
    // 0x3c5de8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c5de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c5dec:
    // 0x3c5dec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c5decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c5df0:
    // 0x3c5df0: 0xc115ce6  jal         func_457398
label_3c5df4:
    if (ctx->pc == 0x3C5DF4u) {
        ctx->pc = 0x3C5DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5DF0u;
        // 0x3c5df4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5DF8u;
        goto label_3c5df8;
    }
    ctx->pc = 0x3C5DF0u;
    SET_GPR_U32(ctx, 31, 0x3C5DF8u);
    ctx->pc = 0x3C5DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5DF0u;
    // 0x3c5df4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C5DF0u, 0x3C5DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5DF8u;
label_3c5df8:
    // 0x3c5df8: 0xc0f2cee  jal         func_3CB3B8
label_3c5dfc:
    if (ctx->pc == 0x3C5DFCu) {
        ctx->pc = 0x3C5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5DF8u;
        // 0x3c5dfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5E00u;
        goto label_3c5e00;
    }
    ctx->pc = 0x3C5DF8u;
    SET_GPR_U32(ctx, 31, 0x3C5E00u);
    ctx->pc = 0x3C5DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5DF8u;
    // 0x3c5dfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CB3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CB3B8u, 0x3C5DF8u, 0x3C5E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5E00u;
label_3c5e00:
    // 0x3c5e00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c5e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c5e04:
    // 0x3c5e04: 0xc117a4c  jal         func_45E930
label_3c5e08:
    if (ctx->pc == 0x3C5E08u) {
        ctx->pc = 0x3C5E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5E04u;
        // 0x3c5e08: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5E0Cu;
        goto label_3c5e0c;
    }
    ctx->pc = 0x3C5E04u;
    SET_GPR_U32(ctx, 31, 0x3C5E0Cu);
    ctx->pc = 0x3C5E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5E04u;
    // 0x3c5e08: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C5E04u, 0x3C5E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5E0Cu;
label_3c5e0c:
    // 0x3c5e0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c5e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c5e10:
    // 0x3c5e10: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3c5e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3c5e14:
    // 0x3c5e14: 0xc115d5a  jal         func_457568
label_3c5e18:
    if (ctx->pc == 0x3C5E18u) {
        ctx->pc = 0x3C5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5E14u;
        // 0x3c5e18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5E1Cu;
        goto label_3c5e1c;
    }
    ctx->pc = 0x3C5E14u;
    SET_GPR_U32(ctx, 31, 0x3C5E1Cu);
    ctx->pc = 0x3C5E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5E14u;
    // 0x3c5e18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C5E14u, 0x3C5E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5E1Cu;
label_3c5e1c:
    // 0x3c5e1c: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x3c5e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_3c5e20:
    // 0x3c5e20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c5e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c5e24:
    // 0x3c5e24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c5e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c5e28:
    // 0x3c5e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c5e2c:
    // 0x3c5e2c: 0x3e00008  jr          $ra
label_3c5e30:
    if (ctx->pc == 0x3C5E30u) {
        ctx->pc = 0x3C5E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5E2Cu;
        // 0x3c5e30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5E34u;
        goto label_3c5e34;
    }
    ctx->pc = 0x3C5E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5E2Cu;
        // 0x3c5e30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5E34u;
label_3c5e34:
    // 0x3c5e34: 0x0  nop
    ctx->pc = 0x3c5e34u;
    // NOP
}
