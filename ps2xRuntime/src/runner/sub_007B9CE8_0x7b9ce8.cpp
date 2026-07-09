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

// Function: sub_007B9CE8
// Address: 0x7b9ce8 - 0x7b9e38
void sub_007B9CE8_0x7b9ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B9CE8_0x7b9ce8");
#endif

    switch (ctx->pc) {
        case 0x7b9ce8u: goto label_7b9ce8;
        case 0x7b9cecu: goto label_7b9cec;
        case 0x7b9cf0u: goto label_7b9cf0;
        case 0x7b9cf4u: goto label_7b9cf4;
        case 0x7b9cf8u: goto label_7b9cf8;
        case 0x7b9cfcu: goto label_7b9cfc;
        case 0x7b9d00u: goto label_7b9d00;
        case 0x7b9d04u: goto label_7b9d04;
        case 0x7b9d08u: goto label_7b9d08;
        case 0x7b9d0cu: goto label_7b9d0c;
        case 0x7b9d10u: goto label_7b9d10;
        case 0x7b9d14u: goto label_7b9d14;
        case 0x7b9d18u: goto label_7b9d18;
        case 0x7b9d1cu: goto label_7b9d1c;
        case 0x7b9d20u: goto label_7b9d20;
        case 0x7b9d24u: goto label_7b9d24;
        case 0x7b9d28u: goto label_7b9d28;
        case 0x7b9d2cu: goto label_7b9d2c;
        case 0x7b9d30u: goto label_7b9d30;
        case 0x7b9d34u: goto label_7b9d34;
        case 0x7b9d38u: goto label_7b9d38;
        case 0x7b9d3cu: goto label_7b9d3c;
        case 0x7b9d40u: goto label_7b9d40;
        case 0x7b9d44u: goto label_7b9d44;
        case 0x7b9d48u: goto label_7b9d48;
        case 0x7b9d4cu: goto label_7b9d4c;
        case 0x7b9d50u: goto label_7b9d50;
        case 0x7b9d54u: goto label_7b9d54;
        case 0x7b9d58u: goto label_7b9d58;
        case 0x7b9d5cu: goto label_7b9d5c;
        case 0x7b9d60u: goto label_7b9d60;
        case 0x7b9d64u: goto label_7b9d64;
        case 0x7b9d68u: goto label_7b9d68;
        case 0x7b9d6cu: goto label_7b9d6c;
        case 0x7b9d70u: goto label_7b9d70;
        case 0x7b9d74u: goto label_7b9d74;
        case 0x7b9d78u: goto label_7b9d78;
        case 0x7b9d7cu: goto label_7b9d7c;
        case 0x7b9d80u: goto label_7b9d80;
        case 0x7b9d84u: goto label_7b9d84;
        case 0x7b9d88u: goto label_7b9d88;
        case 0x7b9d8cu: goto label_7b9d8c;
        case 0x7b9d90u: goto label_7b9d90;
        case 0x7b9d94u: goto label_7b9d94;
        case 0x7b9d98u: goto label_7b9d98;
        case 0x7b9d9cu: goto label_7b9d9c;
        case 0x7b9da0u: goto label_7b9da0;
        case 0x7b9da4u: goto label_7b9da4;
        case 0x7b9da8u: goto label_7b9da8;
        case 0x7b9dacu: goto label_7b9dac;
        case 0x7b9db0u: goto label_7b9db0;
        case 0x7b9db4u: goto label_7b9db4;
        case 0x7b9db8u: goto label_7b9db8;
        case 0x7b9dbcu: goto label_7b9dbc;
        case 0x7b9dc0u: goto label_7b9dc0;
        case 0x7b9dc4u: goto label_7b9dc4;
        case 0x7b9dc8u: goto label_7b9dc8;
        case 0x7b9dccu: goto label_7b9dcc;
        case 0x7b9dd0u: goto label_7b9dd0;
        case 0x7b9dd4u: goto label_7b9dd4;
        case 0x7b9dd8u: goto label_7b9dd8;
        case 0x7b9ddcu: goto label_7b9ddc;
        case 0x7b9de0u: goto label_7b9de0;
        case 0x7b9de4u: goto label_7b9de4;
        case 0x7b9de8u: goto label_7b9de8;
        case 0x7b9decu: goto label_7b9dec;
        case 0x7b9df0u: goto label_7b9df0;
        case 0x7b9df4u: goto label_7b9df4;
        case 0x7b9df8u: goto label_7b9df8;
        case 0x7b9dfcu: goto label_7b9dfc;
        case 0x7b9e00u: goto label_7b9e00;
        case 0x7b9e04u: goto label_7b9e04;
        case 0x7b9e08u: goto label_7b9e08;
        case 0x7b9e0cu: goto label_7b9e0c;
        case 0x7b9e10u: goto label_7b9e10;
        case 0x7b9e14u: goto label_7b9e14;
        case 0x7b9e18u: goto label_7b9e18;
        case 0x7b9e1cu: goto label_7b9e1c;
        case 0x7b9e20u: goto label_7b9e20;
        case 0x7b9e24u: goto label_7b9e24;
        case 0x7b9e28u: goto label_7b9e28;
        case 0x7b9e2cu: goto label_7b9e2c;
        case 0x7b9e30u: goto label_7b9e30;
        case 0x7b9e34u: goto label_7b9e34;
        default: break;
    }

    ctx->pc = 0x7b9ce8u;

label_7b9ce8:
    // 0x7b9ce8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7b9ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7b9cec:
    // 0x7b9cec: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7b9cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7b9cf0:
    // 0x7b9cf0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7b9cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7b9cf4:
    // 0x7b9cf4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7b9cf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b9cf8:
    // 0x7b9cf8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7b9cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7b9cfc:
    // 0x7b9cfc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7b9cfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b9d00:
    // 0x7b9d00: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7b9d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7b9d04:
    // 0x7b9d04: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7b9d04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b9d08:
    // 0x7b9d08: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7b9d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7b9d0c:
    // 0x7b9d0c: 0x27845920  addiu       $a0, $gp, 0x5920
    ctx->pc = 0x7b9d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 22816));
label_7b9d10:
    // 0x7b9d10: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7b9d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7b9d14:
    // 0x7b9d14: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x7b9d14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7b9d18:
    // 0x7b9d18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b9d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7b9d1c:
    // 0x7b9d1c: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x7b9d1cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7b9d20:
    // 0x7b9d20: 0xc1ee708  jal         func_7B9C20
label_7b9d24:
    if (ctx->pc == 0x7B9D24u) {
        ctx->pc = 0x7B9D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D20u;
        // 0x7b9d24: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9D28u;
        goto label_7b9d28;
    }
    ctx->pc = 0x7B9D20u;
    SET_GPR_U32(ctx, 31, 0x7B9D28u);
    ctx->pc = 0x7B9D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9D20u;
    // 0x7b9d24: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9C20u, 0x7B9D20u, 0x7B9D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9D28u;
label_7b9d28:
    // 0x7b9d28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7b9d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7b9d2c:
    // 0x7b9d2c: 0x0  nop
    ctx->pc = 0x7b9d2cu;
    // NOP
label_7b9d30:
    // 0x7b9d30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b9d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7b9d34:
    // 0x7b9d34: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7b9d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b9d38:
    // 0x7b9d38: 0xc209be8  jal         func_826FA0
label_7b9d3c:
    if (ctx->pc == 0x7B9D3Cu) {
        ctx->pc = 0x7B9D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D38u;
        // 0x7b9d3c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9D40u;
        goto label_7b9d40;
    }
    ctx->pc = 0x7B9D38u;
    SET_GPR_U32(ctx, 31, 0x7B9D40u);
    ctx->pc = 0x7B9D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9D38u;
    // 0x7b9d3c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826FA0u, 0x7B9D38u, 0x7B9D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9D40u;
label_7b9d40:
    // 0x7b9d40: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_7b9d44:
    if (ctx->pc == 0x7B9D44u) {
        ctx->pc = 0x7B9D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D40u;
        // 0x7b9d44: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9D48u;
        goto label_7b9d48;
    }
    ctx->pc = 0x7B9D40u;
    {
        const bool branch_taken_0x7b9d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b9d40) {
            ctx->pc = 0x7B9D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B9D40u;
            // 0x7b9d44: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B9D88u;
            goto label_7b9d88;
        }
    }
    ctx->pc = 0x7B9D48u;
label_7b9d48:
    // 0x7b9d48: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7b9d48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b9d4c:
    // 0x7b9d4c: 0x8f831b50  lw          $v1, 0x1B50($gp)
    ctx->pc = 0x7b9d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
label_7b9d50:
    // 0x7b9d50: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7b9d54:
    if (ctx->pc == 0x7B9D54u) {
        ctx->pc = 0x7B9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D50u;
        // 0x7b9d54: 0x93821b54  lbu         $v0, 0x1B54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6996)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9D58u;
        goto label_7b9d58;
    }
    ctx->pc = 0x7B9D50u;
    {
        const bool branch_taken_0x7b9d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D50u;
        // 0x7b9d54: 0x93821b54  lbu         $v0, 0x1B54($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9d50) {
            ctx->pc = 0x7B9D6Cu;
            goto label_7b9d6c;
        }
    }
    ctx->pc = 0x7B9D58u;
label_7b9d58:
    // 0x7b9d58: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7b9d5c:
    if (ctx->pc == 0x7B9D5Cu) {
        ctx->pc = 0x7B9D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D58u;
        // 0x7b9d5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9D60u;
        goto label_7b9d60;
    }
    ctx->pc = 0x7B9D58u;
    {
        const bool branch_taken_0x7b9d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B9D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D58u;
        // 0x7b9d5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9d58) {
            ctx->pc = 0x7B9D70u;
            goto label_7b9d70;
        }
    }
    ctx->pc = 0x7B9D60u;
label_7b9d60:
    // 0x7b9d60: 0x60f809  jalr        $v1
label_7b9d64:
    if (ctx->pc == 0x7B9D64u) {
        ctx->pc = 0x7B9D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D60u;
        // 0x7b9d64: 0xa3911b54  sb          $s1, 0x1B54($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9D68u;
        goto label_7b9d68;
    }
    ctx->pc = 0x7B9D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7B9D68u);
        ctx->pc = 0x7B9D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D60u;
        // 0x7b9d64: 0xa3911b54  sb          $s1, 0x1B54($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9D60u, 0x7B9D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B9D68u;
label_7b9d68:
    // 0x7b9d68: 0xa3801b54  sb          $zero, 0x1B54($gp)
    ctx->pc = 0x7b9d68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6996), (uint8_t)GPR_U32(ctx, 0));
label_7b9d6c:
    // 0x7b9d6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7b9d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b9d70:
    // 0x7b9d70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b9d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b9d74:
    // 0x7b9d74: 0xc209cf0  jal         func_8273C0
label_7b9d78:
    if (ctx->pc == 0x7B9D78u) {
        ctx->pc = 0x7B9D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D74u;
        // 0x7b9d78: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9D7Cu;
        goto label_7b9d7c;
    }
    ctx->pc = 0x7B9D74u;
    SET_GPR_U32(ctx, 31, 0x7B9D7Cu);
    ctx->pc = 0x7B9D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9D74u;
    // 0x7b9d78: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x7B9D74u, 0x7B9D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9D7Cu;
label_7b9d7c:
    // 0x7b9d7c: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_7b9d80:
    if (ctx->pc == 0x7B9D80u) {
        ctx->pc = 0x7B9D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D7Cu;
        // 0x7b9d80: 0x8f831b50  lw          $v1, 0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9D84u;
        goto label_7b9d84;
    }
    ctx->pc = 0x7B9D7Cu;
    {
        const bool branch_taken_0x7b9d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D7Cu;
        // 0x7b9d80: 0x8f831b50  lw          $v1, 0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9d7c) {
            ctx->pc = 0x7B9D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b9d50;
        }
    }
    ctx->pc = 0x7B9D84u;
label_7b9d84:
    // 0x7b9d84: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x7b9d84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_7b9d88:
    // 0x7b9d88: 0x12150003  beq         $s0, $s5, . + 4 + (0x3 << 2)
label_7b9d8c:
    if (ctx->pc == 0x7B9D8Cu) {
        ctx->pc = 0x7B9D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D88u;
        // 0x7b9d8c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9D90u;
        goto label_7b9d90;
    }
    ctx->pc = 0x7B9D88u;
    {
        const bool branch_taken_0x7b9d88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x7B9D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D88u;
        // 0x7b9d8c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9d88) {
            ctx->pc = 0x7B9D98u;
            goto label_7b9d98;
        }
    }
    ctx->pc = 0x7B9D90u;
label_7b9d90:
    // 0x7b9d90: 0x460ffe7  bltz        $v1, . + 4 + (-0x19 << 2)
label_7b9d94:
    if (ctx->pc == 0x7B9D94u) {
        ctx->pc = 0x7B9D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D90u;
        // 0x7b9d94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9D98u;
        goto label_7b9d98;
    }
    ctx->pc = 0x7B9D90u;
    {
        const bool branch_taken_0x7b9d90 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7B9D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D90u;
        // 0x7b9d94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9d90) {
            ctx->pc = 0x7B9D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b9d30;
        }
    }
    ctx->pc = 0x7B9D98u;
label_7b9d98:
    // 0x7b9d98: 0x4610019  bgez        $v1, . + 4 + (0x19 << 2)
label_7b9d9c:
    if (ctx->pc == 0x7B9D9Cu) {
        ctx->pc = 0x7B9D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D98u;
        // 0x7b9d9c: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9DA0u;
        goto label_7b9da0;
    }
    ctx->pc = 0x7B9D98u;
    {
        const bool branch_taken_0x7b9d98 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7B9D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9D98u;
        // 0x7b9d9c: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9d98) {
            ctx->pc = 0x7B9E00u;
            goto label_7b9e00;
        }
    }
    ctx->pc = 0x7B9DA0u;
label_7b9da0:
    // 0x7b9da0: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
label_7b9da4:
    if (ctx->pc == 0x7B9DA4u) {
        ctx->pc = 0x7B9DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9DA0u;
        // 0x7b9da4: 0x2862fffd  slti        $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967293) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9DA8u;
        goto label_7b9da8;
    }
    ctx->pc = 0x7B9DA0u;
    {
        const bool branch_taken_0x7b9da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B9DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9DA0u;
        // 0x7b9da4: 0x2862fffd  slti        $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967293) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9da0) {
            ctx->pc = 0x7B9DE4u;
            goto label_7b9de4;
        }
    }
    ctx->pc = 0x7B9DA8u;
label_7b9da8:
    // 0x7b9da8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_7b9dac:
    if (ctx->pc == 0x7B9DACu) {
        ctx->pc = 0x7B9DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9DA8u;
        // 0x7b9dac: 0x3c04000a  lui         $a0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9DB0u;
        goto label_7b9db0;
    }
    ctx->pc = 0x7B9DA8u;
    {
        const bool branch_taken_0x7b9da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B9DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9DA8u;
        // 0x7b9dac: 0x3c04000a  lui         $a0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9da8) {
            ctx->pc = 0x7B9DF8u;
            goto label_7b9df8;
        }
    }
    ctx->pc = 0x7B9DB0u;
label_7b9db0:
    // 0x7b9db0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x7b9db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_7b9db4:
    // 0x7b9db4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_7b9db8:
    if (ctx->pc == 0x7B9DB8u) {
        ctx->pc = 0x7B9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9DB4u;
        // 0x7b9db8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9DBCu;
        goto label_7b9dbc;
    }
    ctx->pc = 0x7B9DB4u;
    {
        const bool branch_taken_0x7b9db4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9DB4u;
        // 0x7b9db8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9db4) {
            ctx->pc = 0x7B9DD4u;
            goto label_7b9dd4;
        }
    }
    ctx->pc = 0x7B9DBCu;
label_7b9dbc:
    // 0x7b9dbc: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
label_7b9dc0:
    if (ctx->pc == 0x7B9DC0u) {
        ctx->pc = 0x7B9DC4u;
        goto label_7b9dc4;
    }
    ctx->pc = 0x7B9DBCu;
    {
        const bool branch_taken_0x7b9dbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b9dbc) {
            ctx->pc = 0x7B9DF8u;
            goto label_7b9df8;
        }
    }
    ctx->pc = 0x7B9DC4u;
label_7b9dc4:
    // 0x7b9dc4: 0xc1f8062  jal         func_7E0188
label_7b9dc8:
    if (ctx->pc == 0x7B9DC8u) {
        ctx->pc = 0x7B9DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9DC4u;
        // 0x7b9dc8: 0x34840017  ori         $a0, $a0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9DCCu;
        goto label_7b9dcc;
    }
    ctx->pc = 0x7B9DC4u;
    SET_GPR_U32(ctx, 31, 0x7B9DCCu);
    ctx->pc = 0x7B9DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9DC4u;
    // 0x7b9dc8: 0x34840017  ori         $a0, $a0, 0x17 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B9DC4u, 0x7B9DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9DCCu;
label_7b9dcc:
    // 0x7b9dcc: 0x1000000c  b           . + 4 + (0xC << 2)
label_7b9dd0:
    if (ctx->pc == 0x7B9DD0u) {
        ctx->pc = 0x7B9DD4u;
        goto label_7b9dd4;
    }
    ctx->pc = 0x7B9DCCu;
    {
        const bool branch_taken_0x7b9dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b9dcc) {
            ctx->pc = 0x7B9E00u;
            goto label_7b9e00;
        }
    }
    ctx->pc = 0x7B9DD4u;
label_7b9dd4:
    // 0x7b9dd4: 0xc1f8062  jal         func_7E0188
label_7b9dd8:
    if (ctx->pc == 0x7B9DD8u) {
        ctx->pc = 0x7B9DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9DD4u;
        // 0x7b9dd8: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9DDCu;
        goto label_7b9ddc;
    }
    ctx->pc = 0x7B9DD4u;
    SET_GPR_U32(ctx, 31, 0x7B9DDCu);
    ctx->pc = 0x7B9DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9DD4u;
    // 0x7b9dd8: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B9DD4u, 0x7B9DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9DDCu;
label_7b9ddc:
    // 0x7b9ddc: 0x10000008  b           . + 4 + (0x8 << 2)
label_7b9de0:
    if (ctx->pc == 0x7B9DE0u) {
        ctx->pc = 0x7B9DE4u;
        goto label_7b9de4;
    }
    ctx->pc = 0x7B9DDCu;
    {
        const bool branch_taken_0x7b9ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b9ddc) {
            ctx->pc = 0x7B9E00u;
            goto label_7b9e00;
        }
    }
    ctx->pc = 0x7B9DE4u;
label_7b9de4:
    // 0x7b9de4: 0x3c04000a  lui         $a0, 0xA
    ctx->pc = 0x7b9de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10 << 16));
label_7b9de8:
    // 0x7b9de8: 0xc1f8062  jal         func_7E0188
label_7b9dec:
    if (ctx->pc == 0x7B9DECu) {
        ctx->pc = 0x7B9DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9DE8u;
        // 0x7b9dec: 0x34840015  ori         $a0, $a0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9DF0u;
        goto label_7b9df0;
    }
    ctx->pc = 0x7B9DE8u;
    SET_GPR_U32(ctx, 31, 0x7B9DF0u);
    ctx->pc = 0x7B9DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9DE8u;
    // 0x7b9dec: 0x34840015  ori         $a0, $a0, 0x15 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B9DE8u, 0x7B9DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9DF0u;
label_7b9df0:
    // 0x7b9df0: 0x10000003  b           . + 4 + (0x3 << 2)
label_7b9df4:
    if (ctx->pc == 0x7B9DF4u) {
        ctx->pc = 0x7B9DF8u;
        goto label_7b9df8;
    }
    ctx->pc = 0x7B9DF0u;
    {
        const bool branch_taken_0x7b9df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b9df0) {
            ctx->pc = 0x7B9E00u;
            goto label_7b9e00;
        }
    }
    ctx->pc = 0x7B9DF8u;
label_7b9df8:
    // 0x7b9df8: 0xc1f8062  jal         func_7E0188
label_7b9dfc:
    if (ctx->pc == 0x7B9DFCu) {
        ctx->pc = 0x7B9DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9DF8u;
        // 0x7b9dfc: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9E00u;
        goto label_7b9e00;
    }
    ctx->pc = 0x7B9DF8u;
    SET_GPR_U32(ctx, 31, 0x7B9E00u);
    ctx->pc = 0x7B9DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9DF8u;
    // 0x7b9dfc: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B9DF8u, 0x7B9E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9E00u;
label_7b9e00:
    // 0x7b9e00: 0x27845920  addiu       $a0, $gp, 0x5920
    ctx->pc = 0x7b9e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 22816));
label_7b9e04:
    // 0x7b9e04: 0xc1ee724  jal         func_7B9C90
label_7b9e08:
    if (ctx->pc == 0x7B9E08u) {
        ctx->pc = 0x7B9E0Cu;
        goto label_7b9e0c;
    }
    ctx->pc = 0x7B9E04u;
    SET_GPR_U32(ctx, 31, 0x7B9E0Cu);
    ctx->pc = 0x7B9C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9C90u, 0x7B9E04u, 0x7B9E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9E0Cu;
label_7b9e0c:
    // 0x7b9e0c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7b9e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7b9e10:
    // 0x7b9e10: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7b9e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b9e14:
    // 0x7b9e14: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7b9e14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b9e18:
    // 0x7b9e18: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7b9e18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b9e1c:
    // 0x7b9e1c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7b9e1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b9e20:
    // 0x7b9e20: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7b9e20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b9e24:
    // 0x7b9e24: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7b9e24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b9e28:
    // 0x7b9e28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b9e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7b9e2c:
    // 0x7b9e2c: 0x3e00008  jr          $ra
label_7b9e30:
    if (ctx->pc == 0x7B9E30u) {
        ctx->pc = 0x7B9E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9E2Cu;
        // 0x7b9e30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9E34u;
        goto label_7b9e34;
    }
    ctx->pc = 0x7B9E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9E2Cu;
        // 0x7b9e30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9E34u;
label_7b9e34:
    // 0x7b9e34: 0x0  nop
    ctx->pc = 0x7b9e34u;
    // NOP
}
