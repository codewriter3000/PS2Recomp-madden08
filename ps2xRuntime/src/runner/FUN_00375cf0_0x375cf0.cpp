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

// Function: FUN_00375cf0
// Address: 0x375cf0 - 0x375ec4
void FUN_00375cf0_0x375cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00375cf0_0x375cf0");
#endif

    switch (ctx->pc) {
        case 0x375cf0u: goto label_375cf0;
        case 0x375cf4u: goto label_375cf4;
        case 0x375cf8u: goto label_375cf8;
        case 0x375cfcu: goto label_375cfc;
        case 0x375d00u: goto label_375d00;
        case 0x375d04u: goto label_375d04;
        case 0x375d08u: goto label_375d08;
        case 0x375d0cu: goto label_375d0c;
        case 0x375d10u: goto label_375d10;
        case 0x375d14u: goto label_375d14;
        case 0x375d18u: goto label_375d18;
        case 0x375d1cu: goto label_375d1c;
        case 0x375d20u: goto label_375d20;
        case 0x375d24u: goto label_375d24;
        case 0x375d28u: goto label_375d28;
        case 0x375d2cu: goto label_375d2c;
        case 0x375d30u: goto label_375d30;
        case 0x375d34u: goto label_375d34;
        case 0x375d38u: goto label_375d38;
        case 0x375d3cu: goto label_375d3c;
        case 0x375d40u: goto label_375d40;
        case 0x375d44u: goto label_375d44;
        case 0x375d48u: goto label_375d48;
        case 0x375d4cu: goto label_375d4c;
        case 0x375d50u: goto label_375d50;
        case 0x375d54u: goto label_375d54;
        case 0x375d58u: goto label_375d58;
        case 0x375d5cu: goto label_375d5c;
        case 0x375d60u: goto label_375d60;
        case 0x375d64u: goto label_375d64;
        case 0x375d68u: goto label_375d68;
        case 0x375d6cu: goto label_375d6c;
        case 0x375d70u: goto label_375d70;
        case 0x375d74u: goto label_375d74;
        case 0x375d78u: goto label_375d78;
        case 0x375d7cu: goto label_375d7c;
        case 0x375d80u: goto label_375d80;
        case 0x375d84u: goto label_375d84;
        case 0x375d88u: goto label_375d88;
        case 0x375d8cu: goto label_375d8c;
        case 0x375d90u: goto label_375d90;
        case 0x375d94u: goto label_375d94;
        case 0x375d98u: goto label_375d98;
        case 0x375d9cu: goto label_375d9c;
        case 0x375da0u: goto label_375da0;
        case 0x375da4u: goto label_375da4;
        case 0x375da8u: goto label_375da8;
        case 0x375dacu: goto label_375dac;
        case 0x375db0u: goto label_375db0;
        case 0x375db4u: goto label_375db4;
        case 0x375db8u: goto label_375db8;
        case 0x375dbcu: goto label_375dbc;
        case 0x375dc0u: goto label_375dc0;
        case 0x375dc4u: goto label_375dc4;
        case 0x375dc8u: goto label_375dc8;
        case 0x375dccu: goto label_375dcc;
        case 0x375dd0u: goto label_375dd0;
        case 0x375dd4u: goto label_375dd4;
        case 0x375dd8u: goto label_375dd8;
        case 0x375ddcu: goto label_375ddc;
        case 0x375de0u: goto label_375de0;
        case 0x375de4u: goto label_375de4;
        case 0x375de8u: goto label_375de8;
        case 0x375decu: goto label_375dec;
        case 0x375df0u: goto label_375df0;
        case 0x375df4u: goto label_375df4;
        case 0x375df8u: goto label_375df8;
        case 0x375dfcu: goto label_375dfc;
        case 0x375e00u: goto label_375e00;
        case 0x375e04u: goto label_375e04;
        case 0x375e08u: goto label_375e08;
        case 0x375e0cu: goto label_375e0c;
        case 0x375e10u: goto label_375e10;
        case 0x375e14u: goto label_375e14;
        case 0x375e18u: goto label_375e18;
        case 0x375e1cu: goto label_375e1c;
        case 0x375e20u: goto label_375e20;
        case 0x375e24u: goto label_375e24;
        case 0x375e28u: goto label_375e28;
        case 0x375e2cu: goto label_375e2c;
        case 0x375e30u: goto label_375e30;
        case 0x375e34u: goto label_375e34;
        case 0x375e38u: goto label_375e38;
        case 0x375e3cu: goto label_375e3c;
        case 0x375e40u: goto label_375e40;
        case 0x375e44u: goto label_375e44;
        case 0x375e48u: goto label_375e48;
        case 0x375e4cu: goto label_375e4c;
        case 0x375e50u: goto label_375e50;
        case 0x375e54u: goto label_375e54;
        case 0x375e58u: goto label_375e58;
        case 0x375e5cu: goto label_375e5c;
        case 0x375e60u: goto label_375e60;
        case 0x375e64u: goto label_375e64;
        case 0x375e68u: goto label_375e68;
        case 0x375e6cu: goto label_375e6c;
        case 0x375e70u: goto label_375e70;
        case 0x375e74u: goto label_375e74;
        case 0x375e78u: goto label_375e78;
        case 0x375e7cu: goto label_375e7c;
        case 0x375e80u: goto label_375e80;
        case 0x375e84u: goto label_375e84;
        case 0x375e88u: goto label_375e88;
        case 0x375e8cu: goto label_375e8c;
        case 0x375e90u: goto label_375e90;
        case 0x375e94u: goto label_375e94;
        case 0x375e98u: goto label_375e98;
        case 0x375e9cu: goto label_375e9c;
        case 0x375ea0u: goto label_375ea0;
        case 0x375ea4u: goto label_375ea4;
        case 0x375ea8u: goto label_375ea8;
        case 0x375eacu: goto label_375eac;
        case 0x375eb0u: goto label_375eb0;
        case 0x375eb4u: goto label_375eb4;
        case 0x375eb8u: goto label_375eb8;
        case 0x375ebcu: goto label_375ebc;
        case 0x375ec0u: goto label_375ec0;
        default: break;
    }

    ctx->pc = 0x375cf0u;

label_375cf0:
    // 0x375cf0: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x375cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
label_375cf4:
    // 0x375cf4: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x375cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
label_375cf8:
    // 0x375cf8: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x375cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
label_375cfc:
    // 0x375cfc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x375cfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_375d00:
    // 0x375d00: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x375d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
label_375d04:
    // 0x375d04: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x375d04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375d08:
    // 0x375d08: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x375d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
label_375d0c:
    // 0x375d0c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x375d0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_375d10:
    // 0x375d10: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x375d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
label_375d14:
    // 0x375d14: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x375d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
label_375d18:
    // 0x375d18: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x375d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
label_375d1c:
    // 0x375d1c: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x375d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
label_375d20:
    // 0x375d20: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x375d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
label_375d24:
    // 0x375d24: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x375d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_375d28:
    // 0x375d28: 0x8eb70060  lw          $s7, 0x60($s5)
    ctx->pc = 0x375d28u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
label_375d2c:
    // 0x375d2c: 0x8eb6004c  lw          $s6, 0x4C($s5)
    ctx->pc = 0x375d2cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
label_375d30:
    // 0x375d30: 0x12c00057  beqz        $s6, . + 4 + (0x57 << 2)
label_375d34:
    if (ctx->pc == 0x375D34u) {
        ctx->pc = 0x375D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D30u;
        // 0x375d34: 0xaea60060  sw          $a2, 0x60($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D38u;
        goto label_375d38;
    }
    ctx->pc = 0x375D30u;
    {
        const bool branch_taken_0x375d30 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x375D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D30u;
        // 0x375d34: 0xaea60060  sw          $a2, 0x60($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375d30) {
            ctx->pc = 0x375E90u;
            goto label_375e90;
        }
    }
    ctx->pc = 0x375D38u;
label_375d38:
    // 0x375d38: 0x3c1e0091  lui         $fp, 0x91
    ctx->pc = 0x375d38u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
label_375d3c:
    // 0x375d3c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x375d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_375d40:
    // 0x375d40: 0xc116efa  jal         func_45BBE8
label_375d44:
    if (ctx->pc == 0x375D44u) {
        ctx->pc = 0x375D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D40u;
        // 0x375d44: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D48u;
        goto label_375d48;
    }
    ctx->pc = 0x375D40u;
    SET_GPR_U32(ctx, 31, 0x375D48u);
    ctx->pc = 0x375D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375D40u;
    // 0x375d44: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x375D40u, 0x375D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375D48u;
label_375d48:
    // 0x375d48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x375d48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375d4c:
    // 0x375d4c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x375d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375d50:
    // 0x375d50: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375d50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375d54:
    // 0x375d54: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375d58:
    // 0x375d58: 0x40f809  jalr        $v0
label_375d5c:
    if (ctx->pc == 0x375D5Cu) {
        ctx->pc = 0x375D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D58u;
        // 0x375d5c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D60u;
        goto label_375d60;
    }
    ctx->pc = 0x375D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375D60u);
        ctx->pc = 0x375D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D58u;
        // 0x375d5c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375D58u, 0x375D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375D60u;
label_375d60:
    // 0x375d60: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x375d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375d64:
    // 0x375d64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375d68:
    // 0x375d68: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x375d68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_375d6c:
    // 0x375d6c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x375d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_375d70:
    // 0x375d70: 0x40f809  jalr        $v0
label_375d74:
    if (ctx->pc == 0x375D74u) {
        ctx->pc = 0x375D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D70u;
        // 0x375d74: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D78u;
        goto label_375d78;
    }
    ctx->pc = 0x375D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375D78u);
        ctx->pc = 0x375D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D70u;
        // 0x375d74: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375D70u, 0x375D78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375D78u;
label_375d78:
    // 0x375d78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x375d78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375d7c:
    // 0x375d7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x375d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375d80:
    // 0x375d80: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_375d84:
    if (ctx->pc == 0x375D84u) {
        ctx->pc = 0x375D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D80u;
        // 0x375d84: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D88u;
        goto label_375d88;
    }
    ctx->pc = 0x375D80u;
    {
        const bool branch_taken_0x375d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x375D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D80u;
        // 0x375d84: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x375d80) {
            ctx->pc = 0x375DB0u;
            goto label_375db0;
        }
    }
    ctx->pc = 0x375D88u;
label_375d88:
    // 0x375d88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_375d8c:
    if (ctx->pc == 0x375D8Cu) {
        ctx->pc = 0x375D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D88u;
        // 0x375d8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D90u;
        goto label_375d90;
    }
    ctx->pc = 0x375D88u;
    {
        const bool branch_taken_0x375d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x375D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D88u;
        // 0x375d8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375d88) {
            ctx->pc = 0x375DA0u;
            goto label_375da0;
        }
    }
    ctx->pc = 0x375D90u;
label_375d90:
    // 0x375d90: 0x5060002d  beql        $v1, $zero, . + 4 + (0x2D << 2)
label_375d94:
    if (ctx->pc == 0x375D94u) {
        ctx->pc = 0x375D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D90u;
        // 0x375d94: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D98u;
        goto label_375d98;
    }
    ctx->pc = 0x375D90u;
    {
        const bool branch_taken_0x375d90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x375d90) {
            ctx->pc = 0x375D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375D90u;
            // 0x375d94: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375E48u;
            goto label_375e48;
        }
    }
    ctx->pc = 0x375D98u;
label_375d98:
    // 0x375d98: 0x1000003a  b           . + 4 + (0x3A << 2)
label_375d9c:
    if (ctx->pc == 0x375D9Cu) {
        ctx->pc = 0x375D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D98u;
        // 0x375d9c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375DA0u;
        goto label_375da0;
    }
    ctx->pc = 0x375D98u;
    {
        const bool branch_taken_0x375d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D98u;
        // 0x375d9c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375d98) {
            ctx->pc = 0x375E84u;
            goto label_375e84;
        }
    }
    ctx->pc = 0x375DA0u;
label_375da0:
    // 0x375da0: 0x50620014  beql        $v1, $v0, . + 4 + (0x14 << 2)
label_375da4:
    if (ctx->pc == 0x375DA4u) {
        ctx->pc = 0x375DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DA0u;
        // 0x375da4: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375DA8u;
        goto label_375da8;
    }
    ctx->pc = 0x375DA0u;
    {
        const bool branch_taken_0x375da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x375da0) {
            ctx->pc = 0x375DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375DA0u;
            // 0x375da4: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375DF4u;
            goto label_375df4;
        }
    }
    ctx->pc = 0x375DA8u;
label_375da8:
    // 0x375da8: 0x10000036  b           . + 4 + (0x36 << 2)
label_375dac:
    if (ctx->pc == 0x375DACu) {
        ctx->pc = 0x375DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DA8u;
        // 0x375dac: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375DB0u;
        goto label_375db0;
    }
    ctx->pc = 0x375DA8u;
    {
        const bool branch_taken_0x375da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DA8u;
        // 0x375dac: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375da8) {
            ctx->pc = 0x375E84u;
            goto label_375e84;
        }
    }
    ctx->pc = 0x375DB0u;
label_375db0:
    // 0x375db0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x375db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_375db4:
    // 0x375db4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x375db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375db8:
    // 0x375db8: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x375db8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375dbc:
    // 0x375dbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x375dbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375dc0:
    // 0x375dc0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375dc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375dc4:
    // 0x375dc4: 0x86300050  lh          $s0, 0x50($s1)
    ctx->pc = 0x375dc4u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 80)));
label_375dc8:
    // 0x375dc8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375dcc:
    // 0x375dcc: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x375dccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
label_375dd0:
    // 0x375dd0: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x375dd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_375dd4:
    // 0x375dd4: 0x40f809  jalr        $v0
label_375dd8:
    if (ctx->pc == 0x375DD8u) {
        ctx->pc = 0x375DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DD4u;
        // 0x375dd8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375DDCu;
        goto label_375ddc;
    }
    ctx->pc = 0x375DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375DDCu);
        ctx->pc = 0x375DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DD4u;
        // 0x375dd8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375DD4u, 0x375DDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375DDCu;
label_375ddc:
    // 0x375ddc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375de0:
    // 0x375de0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x375de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375de4:
    // 0x375de4: 0x60f809  jalr        $v1
label_375de8:
    if (ctx->pc == 0x375DE8u) {
        ctx->pc = 0x375DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DE4u;
        // 0x375de8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375DECu;
        goto label_375dec;
    }
    ctx->pc = 0x375DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375DECu);
        ctx->pc = 0x375DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DE4u;
        // 0x375de8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375DE4u, 0x375DECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375DECu;
label_375dec:
    // 0x375dec: 0x10000025  b           . + 4 + (0x25 << 2)
label_375df0:
    if (ctx->pc == 0x375DF0u) {
        ctx->pc = 0x375DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DECu;
        // 0x375df0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375DF4u;
        goto label_375df4;
    }
    ctx->pc = 0x375DECu;
    {
        const bool branch_taken_0x375dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DECu;
        // 0x375df0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375dec) {
            ctx->pc = 0x375E84u;
            goto label_375e84;
        }
    }
    ctx->pc = 0x375DF4u;
label_375df4:
    // 0x375df4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x375df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375df8:
    // 0x375df8: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x375df8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375dfc:
    // 0x375dfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x375dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375e00:
    // 0x375e00: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375e00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375e04:
    // 0x375e04: 0x86300050  lh          $s0, 0x50($s1)
    ctx->pc = 0x375e04u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 80)));
label_375e08:
    // 0x375e08: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375e0c:
    // 0x375e0c: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x375e0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
label_375e10:
    // 0x375e10: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x375e10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_375e14:
    // 0x375e14: 0x40f809  jalr        $v0
label_375e18:
    if (ctx->pc == 0x375E18u) {
        ctx->pc = 0x375E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E14u;
        // 0x375e18: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E1Cu;
        goto label_375e1c;
    }
    ctx->pc = 0x375E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375E1Cu);
        ctx->pc = 0x375E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E14u;
        // 0x375e18: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375E14u, 0x375E1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375E1Cu;
label_375e1c:
    // 0x375e1c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375e20:
    // 0x375e20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x375e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375e24:
    // 0x375e24: 0x60f809  jalr        $v1
label_375e28:
    if (ctx->pc == 0x375E28u) {
        ctx->pc = 0x375E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E24u;
        // 0x375e28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E2Cu;
        goto label_375e2c;
    }
    ctx->pc = 0x375E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375E2Cu);
        ctx->pc = 0x375E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E24u;
        // 0x375e28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375E24u, 0x375E2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375E2Cu;
label_375e2c:
    // 0x375e2c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x375e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375e30:
    // 0x375e30: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x375e30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_375e34:
    // 0x375e34: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x375e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_375e38:
    // 0x375e38: 0x60f809  jalr        $v1
label_375e3c:
    if (ctx->pc == 0x375E3Cu) {
        ctx->pc = 0x375E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E38u;
        // 0x375e3c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E40u;
        goto label_375e40;
    }
    ctx->pc = 0x375E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375E40u);
        ctx->pc = 0x375E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E38u;
        // 0x375e3c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375E38u, 0x375E40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375E40u;
label_375e40:
    // 0x375e40: 0x10000010  b           . + 4 + (0x10 << 2)
label_375e44:
    if (ctx->pc == 0x375E44u) {
        ctx->pc = 0x375E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E40u;
        // 0x375e44: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E48u;
        goto label_375e48;
    }
    ctx->pc = 0x375E40u;
    {
        const bool branch_taken_0x375e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E40u;
        // 0x375e44: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375e40) {
            ctx->pc = 0x375E84u;
            goto label_375e84;
        }
    }
    ctx->pc = 0x375E48u;
label_375e48:
    // 0x375e48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x375e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375e4c:
    // 0x375e4c: 0x27c606d8  addiu       $a2, $fp, 0x6D8
    ctx->pc = 0x375e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 1752));
label_375e50:
    // 0x375e50: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x375e50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375e54:
    // 0x375e54: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x375e54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_375e58:
    // 0x375e58: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x375e58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_375e5c:
    // 0x375e5c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x375e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_375e60:
    // 0x375e60: 0x40f809  jalr        $v0
label_375e64:
    if (ctx->pc == 0x375E64u) {
        ctx->pc = 0x375E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E60u;
        // 0x375e64: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E68u;
        goto label_375e68;
    }
    ctx->pc = 0x375E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375E68u);
        ctx->pc = 0x375E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E60u;
        // 0x375e64: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375E60u, 0x375E68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375E68u;
label_375e68:
    // 0x375e68: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x375e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375e6c:
    // 0x375e6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x375e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375e70:
    // 0x375e70: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x375e70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_375e74:
    // 0x375e74: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x375e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_375e78:
    // 0x375e78: 0x40f809  jalr        $v0
label_375e7c:
    if (ctx->pc == 0x375E7Cu) {
        ctx->pc = 0x375E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E78u;
        // 0x375e7c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E80u;
        goto label_375e80;
    }
    ctx->pc = 0x375E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375E80u);
        ctx->pc = 0x375E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E78u;
        // 0x375e7c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375E78u, 0x375E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375E80u;
label_375e80:
    // 0x375e80: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x375e80u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_375e84:
    // 0x375e84: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x375e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_375e88:
    // 0x375e88: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
label_375e8c:
    if (ctx->pc == 0x375E8Cu) {
        ctx->pc = 0x375E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E88u;
        // 0x375e8c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E90u;
        goto label_375e90;
    }
    ctx->pc = 0x375E88u;
    {
        const bool branch_taken_0x375e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x375E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E88u;
        // 0x375e8c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375e88) {
            ctx->pc = 0x375D40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375d40;
        }
    }
    ctx->pc = 0x375E90u;
label_375e90:
    // 0x375e90: 0xaeb70060  sw          $s7, 0x60($s5)
    ctx->pc = 0x375e90u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 23));
label_375e94:
    // 0x375e94: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x375e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_375e98:
    // 0x375e98: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x375e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_375e9c:
    // 0x375e9c: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x375e9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_375ea0:
    // 0x375ea0: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x375ea0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_375ea4:
    // 0x375ea4: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x375ea4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_375ea8:
    // 0x375ea8: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x375ea8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_375eac:
    // 0x375eac: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x375eacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_375eb0:
    // 0x375eb0: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x375eb0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_375eb4:
    // 0x375eb4: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x375eb4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_375eb8:
    // 0x375eb8: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x375eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_375ebc:
    // 0x375ebc: 0x3e00008  jr          $ra
label_375ec0:
    if (ctx->pc == 0x375EC0u) {
        ctx->pc = 0x375EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375EBCu;
        // 0x375ec0: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375EC4u;
        goto label_fallthrough_0x375ebc;
    }
    ctx->pc = 0x375EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x375EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375EBCu;
        // 0x375ec0: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x375ebc:
    ctx->pc = 0x375EC4u;
}
