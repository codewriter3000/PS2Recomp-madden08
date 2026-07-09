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

// Function: FUN_00444da0
// Address: 0x444da0 - 0x444f04
void FUN_00444da0_0x444da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00444da0_0x444da0");
#endif

    switch (ctx->pc) {
        case 0x444da0u: goto label_444da0;
        case 0x444da4u: goto label_444da4;
        case 0x444da8u: goto label_444da8;
        case 0x444dacu: goto label_444dac;
        case 0x444db0u: goto label_444db0;
        case 0x444db4u: goto label_444db4;
        case 0x444db8u: goto label_444db8;
        case 0x444dbcu: goto label_444dbc;
        case 0x444dc0u: goto label_444dc0;
        case 0x444dc4u: goto label_444dc4;
        case 0x444dc8u: goto label_444dc8;
        case 0x444dccu: goto label_444dcc;
        case 0x444dd0u: goto label_444dd0;
        case 0x444dd4u: goto label_444dd4;
        case 0x444dd8u: goto label_444dd8;
        case 0x444ddcu: goto label_444ddc;
        case 0x444de0u: goto label_444de0;
        case 0x444de4u: goto label_444de4;
        case 0x444de8u: goto label_444de8;
        case 0x444decu: goto label_444dec;
        case 0x444df0u: goto label_444df0;
        case 0x444df4u: goto label_444df4;
        case 0x444df8u: goto label_444df8;
        case 0x444dfcu: goto label_444dfc;
        case 0x444e00u: goto label_444e00;
        case 0x444e04u: goto label_444e04;
        case 0x444e08u: goto label_444e08;
        case 0x444e0cu: goto label_444e0c;
        case 0x444e10u: goto label_444e10;
        case 0x444e14u: goto label_444e14;
        case 0x444e18u: goto label_444e18;
        case 0x444e1cu: goto label_444e1c;
        case 0x444e20u: goto label_444e20;
        case 0x444e24u: goto label_444e24;
        case 0x444e28u: goto label_444e28;
        case 0x444e2cu: goto label_444e2c;
        case 0x444e30u: goto label_444e30;
        case 0x444e34u: goto label_444e34;
        case 0x444e38u: goto label_444e38;
        case 0x444e3cu: goto label_444e3c;
        case 0x444e40u: goto label_444e40;
        case 0x444e44u: goto label_444e44;
        case 0x444e48u: goto label_444e48;
        case 0x444e4cu: goto label_444e4c;
        case 0x444e50u: goto label_444e50;
        case 0x444e54u: goto label_444e54;
        case 0x444e58u: goto label_444e58;
        case 0x444e5cu: goto label_444e5c;
        case 0x444e60u: goto label_444e60;
        case 0x444e64u: goto label_444e64;
        case 0x444e68u: goto label_444e68;
        case 0x444e6cu: goto label_444e6c;
        case 0x444e70u: goto label_444e70;
        case 0x444e74u: goto label_444e74;
        case 0x444e78u: goto label_444e78;
        case 0x444e7cu: goto label_444e7c;
        case 0x444e80u: goto label_444e80;
        case 0x444e84u: goto label_444e84;
        case 0x444e88u: goto label_444e88;
        case 0x444e8cu: goto label_444e8c;
        case 0x444e90u: goto label_444e90;
        case 0x444e94u: goto label_444e94;
        case 0x444e98u: goto label_444e98;
        case 0x444e9cu: goto label_444e9c;
        case 0x444ea0u: goto label_444ea0;
        case 0x444ea4u: goto label_444ea4;
        case 0x444ea8u: goto label_444ea8;
        case 0x444eacu: goto label_444eac;
        case 0x444eb0u: goto label_444eb0;
        case 0x444eb4u: goto label_444eb4;
        case 0x444eb8u: goto label_444eb8;
        case 0x444ebcu: goto label_444ebc;
        case 0x444ec0u: goto label_444ec0;
        case 0x444ec4u: goto label_444ec4;
        case 0x444ec8u: goto label_444ec8;
        case 0x444eccu: goto label_444ecc;
        case 0x444ed0u: goto label_444ed0;
        case 0x444ed4u: goto label_444ed4;
        case 0x444ed8u: goto label_444ed8;
        case 0x444edcu: goto label_444edc;
        case 0x444ee0u: goto label_444ee0;
        case 0x444ee4u: goto label_444ee4;
        case 0x444ee8u: goto label_444ee8;
        case 0x444eecu: goto label_444eec;
        case 0x444ef0u: goto label_444ef0;
        case 0x444ef4u: goto label_444ef4;
        case 0x444ef8u: goto label_444ef8;
        case 0x444efcu: goto label_444efc;
        case 0x444f00u: goto label_444f00;
        default: break;
    }

    ctx->pc = 0x444da0u;

label_444da0:
    // 0x444da0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x444da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_444da4:
    // 0x444da4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x444da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_444da8:
    // 0x444da8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x444da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_444dac:
    // 0x444dac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x444dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_444db0:
    // 0x444db0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x444db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_444db4:
    // 0x444db4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x444db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_444db8:
    // 0x444db8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x444db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_444dbc:
    // 0x444dbc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x444dbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_444dc0:
    // 0x444dc0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x444dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_444dc4:
    // 0x444dc4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x444dc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_444dc8:
    // 0x444dc8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x444dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_444dcc:
    // 0x444dcc: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x444dccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_444dd0:
    // 0x444dd0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x444dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_444dd4:
    // 0x444dd4: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x444dd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_444dd8:
    // 0x444dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x444dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_444ddc:
    // 0x444ddc: 0xc115ad6  jal         func_456B58
label_444de0:
    if (ctx->pc == 0x444DE0u) {
        ctx->pc = 0x444DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444DDCu;
        // 0x444de0: 0x160b02d  daddu       $s6, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444DE4u;
        goto label_444de4;
    }
    ctx->pc = 0x444DDCu;
    SET_GPR_U32(ctx, 31, 0x444DE4u);
    ctx->pc = 0x444DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444DDCu;
    // 0x444de0: 0x160b02d  daddu       $s6, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x444DDCu, 0x444DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444DE4u;
label_444de4:
    // 0x444de4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444de8:
    // 0x444de8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x444de8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_444dec:
    // 0x444dec: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x444decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_444df0:
    // 0x444df0: 0xa0f809  jalr        $a1
label_444df4:
    if (ctx->pc == 0x444DF4u) {
        ctx->pc = 0x444DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444DF0u;
        // 0x444df4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444DF8u;
        goto label_444df8;
    }
    ctx->pc = 0x444DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444DF8u);
        ctx->pc = 0x444DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444DF0u;
        // 0x444df4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444DF0u, 0x444DF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444DF8u;
label_444df8:
    // 0x444df8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444dfc:
    // 0x444dfc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444e00:
    // 0x444e00: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x444e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_444e04:
    // 0x444e04: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x444e04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_444e08:
    // 0x444e08: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x444e08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_444e0c:
    // 0x444e0c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x444e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_444e10:
    // 0x444e10: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x444e10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_444e14:
    // 0x444e14: 0xe0f809  jalr        $a3
label_444e18:
    if (ctx->pc == 0x444E18u) {
        ctx->pc = 0x444E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E14u;
        // 0x444e18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444E1Cu;
        goto label_444e1c;
    }
    ctx->pc = 0x444E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x444E1Cu);
        ctx->pc = 0x444E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E14u;
        // 0x444e18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444E14u, 0x444E1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444E1Cu;
label_444e1c:
    // 0x444e1c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_444e20:
    // 0x444e20: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x444e20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_444e24:
    // 0x444e24: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x444e24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_444e28:
    // 0x444e28: 0xa0f809  jalr        $a1
label_444e2c:
    if (ctx->pc == 0x444E2Cu) {
        ctx->pc = 0x444E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E28u;
        // 0x444e2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444E30u;
        goto label_444e30;
    }
    ctx->pc = 0x444E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444E30u);
        ctx->pc = 0x444E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E28u;
        // 0x444e2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444E28u, 0x444E30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444E30u;
label_444e30:
    // 0x444e30: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x444e30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_444e34:
    // 0x444e34: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x444e34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_444e38:
    // 0x444e38: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_444e3c:
    if (ctx->pc == 0x444E3Cu) {
        ctx->pc = 0x444E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E38u;
        // 0x444e3c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444E40u;
        goto label_444e40;
    }
    ctx->pc = 0x444E38u;
    {
        const bool branch_taken_0x444e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x444E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E38u;
        // 0x444e3c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444e38) {
            ctx->pc = 0x444E64u;
            goto label_444e64;
        }
    }
    ctx->pc = 0x444E40u;
label_444e40:
    // 0x444e40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x444e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_444e44:
    // 0x444e44: 0x2442e780  addiu       $v0, $v0, -0x1880
    ctx->pc = 0x444e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961024));
label_444e48:
    // 0x444e48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x444e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_444e4c:
    // 0x444e4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x444e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_444e50:
    // 0x444e50: 0x800008  jr          $a0
label_444e54:
    if (ctx->pc == 0x444E54u) {
        ctx->pc = 0x444E58u;
        goto label_444e58;
    }
    ctx->pc = 0x444E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x444E58u: goto label_444e58;
            case 0x444E64u: goto label_444e64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444E50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x444E58u;
label_444e58:
    // 0x444e58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x444e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_444e5c:
    // 0x444e5c: 0x10000002  b           . + 4 + (0x2 << 2)
label_444e60:
    if (ctx->pc == 0x444E60u) {
        ctx->pc = 0x444E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E5Cu;
        // 0x444e60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444E64u;
        goto label_444e64;
    }
    ctx->pc = 0x444E5Cu;
    {
        const bool branch_taken_0x444e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x444E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E5Cu;
        // 0x444e60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x444e5c) {
            ctx->pc = 0x444E68u;
            goto label_444e68;
        }
    }
    ctx->pc = 0x444E64u;
label_444e64:
    // 0x444e64: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x444e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_444e68:
    // 0x444e68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x444e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_444e6c:
    // 0x444e6c: 0xc117230  jal         func_45C8C0
label_444e70:
    if (ctx->pc == 0x444E70u) {
        ctx->pc = 0x444E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E6Cu;
        // 0x444e70: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444E74u;
        goto label_444e74;
    }
    ctx->pc = 0x444E6Cu;
    SET_GPR_U32(ctx, 31, 0x444E74u);
    ctx->pc = 0x444E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444E6Cu;
    // 0x444e70: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x444E6Cu, 0x444E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444E74u;
label_444e74:
    // 0x444e74: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444e78:
    // 0x444e78: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x444e78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_444e7c:
    // 0x444e7c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x444e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_444e80:
    // 0x444e80: 0xa0f809  jalr        $a1
label_444e84:
    if (ctx->pc == 0x444E84u) {
        ctx->pc = 0x444E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E80u;
        // 0x444e84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444E88u;
        goto label_444e88;
    }
    ctx->pc = 0x444E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444E88u);
        ctx->pc = 0x444E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444E80u;
        // 0x444e84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444E80u, 0x444E88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444E88u;
label_444e88:
    // 0x444e88: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x444e88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_444e8c:
    // 0x444e8c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x444e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_444e90:
    // 0x444e90: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x444e90u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_444e94:
    // 0x444e94: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x444e94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_444e98:
    // 0x444e98: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x444e98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
label_444e9c:
    // 0x444e9c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x444e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_444ea0:
    // 0x444ea0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x444ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_444ea4:
    // 0x444ea4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x444ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_444ea8:
    // 0x444ea8: 0x40f809  jalr        $v0
label_444eac:
    if (ctx->pc == 0x444EACu) {
        ctx->pc = 0x444EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444EA8u;
        // 0x444eac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444EB0u;
        goto label_444eb0;
    }
    ctx->pc = 0x444EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x444EB0u);
        ctx->pc = 0x444EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444EA8u;
        // 0x444eac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444EA8u, 0x444EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444EB0u;
label_444eb0:
    // 0x444eb0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444eb4:
    // 0x444eb4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x444eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_444eb8:
    // 0x444eb8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x444eb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_444ebc:
    // 0x444ebc: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x444ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_444ec0:
    // 0x444ec0: 0xc0f809  jalr        $a2
label_444ec4:
    if (ctx->pc == 0x444EC4u) {
        ctx->pc = 0x444EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444EC0u;
        // 0x444ec4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444EC8u;
        goto label_444ec8;
    }
    ctx->pc = 0x444EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x444EC8u);
        ctx->pc = 0x444EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444EC0u;
        // 0x444ec4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444EC0u, 0x444EC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444EC8u;
label_444ec8:
    // 0x444ec8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x444ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_444ecc:
    // 0x444ecc: 0x8c421b10  lw          $v0, 0x1B10($v0)
    ctx->pc = 0x444eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6928)));
label_444ed0:
    // 0x444ed0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x444ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_444ed4:
    // 0x444ed4: 0xc0ec298  jal         func_3B0A60
label_444ed8:
    if (ctx->pc == 0x444ED8u) {
        ctx->pc = 0x444ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444ED4u;
        // 0x444ed8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444EDCu;
        goto label_444edc;
    }
    ctx->pc = 0x444ED4u;
    SET_GPR_U32(ctx, 31, 0x444EDCu);
    ctx->pc = 0x444ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x444ED4u;
    // 0x444ed8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0A60u, 0x444ED4u, 0x444EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444EDCu;
label_444edc:
    // 0x444edc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x444edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_444ee0:
    // 0x444ee0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x444ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_444ee4:
    // 0x444ee4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x444ee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_444ee8:
    // 0x444ee8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x444ee8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_444eec:
    // 0x444eec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x444eecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_444ef0:
    // 0x444ef0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x444ef0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_444ef4:
    // 0x444ef4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x444ef4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_444ef8:
    // 0x444ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x444ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_444efc:
    // 0x444efc: 0x3e00008  jr          $ra
label_444f00:
    if (ctx->pc == 0x444F00u) {
        ctx->pc = 0x444F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444EFCu;
        // 0x444f00: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444F04u;
        goto label_fallthrough_0x444efc;
    }
    ctx->pc = 0x444EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x444F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444EFCu;
        // 0x444f00: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x444efc:
    ctx->pc = 0x444F04u;
}
