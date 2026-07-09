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

// Function: FUN_007d7d90
// Address: 0x7d7d90 - 0x7d7f50
void FUN_007d7d90_0x7d7d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d7d90_0x7d7d90");
#endif

    switch (ctx->pc) {
        case 0x7d7d90u: goto label_7d7d90;
        case 0x7d7d94u: goto label_7d7d94;
        case 0x7d7d98u: goto label_7d7d98;
        case 0x7d7d9cu: goto label_7d7d9c;
        case 0x7d7da0u: goto label_7d7da0;
        case 0x7d7da4u: goto label_7d7da4;
        case 0x7d7da8u: goto label_7d7da8;
        case 0x7d7dacu: goto label_7d7dac;
        case 0x7d7db0u: goto label_7d7db0;
        case 0x7d7db4u: goto label_7d7db4;
        case 0x7d7db8u: goto label_7d7db8;
        case 0x7d7dbcu: goto label_7d7dbc;
        case 0x7d7dc0u: goto label_7d7dc0;
        case 0x7d7dc4u: goto label_7d7dc4;
        case 0x7d7dc8u: goto label_7d7dc8;
        case 0x7d7dccu: goto label_7d7dcc;
        case 0x7d7dd0u: goto label_7d7dd0;
        case 0x7d7dd4u: goto label_7d7dd4;
        case 0x7d7dd8u: goto label_7d7dd8;
        case 0x7d7ddcu: goto label_7d7ddc;
        case 0x7d7de0u: goto label_7d7de0;
        case 0x7d7de4u: goto label_7d7de4;
        case 0x7d7de8u: goto label_7d7de8;
        case 0x7d7decu: goto label_7d7dec;
        case 0x7d7df0u: goto label_7d7df0;
        case 0x7d7df4u: goto label_7d7df4;
        case 0x7d7df8u: goto label_7d7df8;
        case 0x7d7dfcu: goto label_7d7dfc;
        case 0x7d7e00u: goto label_7d7e00;
        case 0x7d7e04u: goto label_7d7e04;
        case 0x7d7e08u: goto label_7d7e08;
        case 0x7d7e0cu: goto label_7d7e0c;
        case 0x7d7e10u: goto label_7d7e10;
        case 0x7d7e14u: goto label_7d7e14;
        case 0x7d7e18u: goto label_7d7e18;
        case 0x7d7e1cu: goto label_7d7e1c;
        case 0x7d7e20u: goto label_7d7e20;
        case 0x7d7e24u: goto label_7d7e24;
        case 0x7d7e28u: goto label_7d7e28;
        case 0x7d7e2cu: goto label_7d7e2c;
        case 0x7d7e30u: goto label_7d7e30;
        case 0x7d7e34u: goto label_7d7e34;
        case 0x7d7e38u: goto label_7d7e38;
        case 0x7d7e3cu: goto label_7d7e3c;
        case 0x7d7e40u: goto label_7d7e40;
        case 0x7d7e44u: goto label_7d7e44;
        case 0x7d7e48u: goto label_7d7e48;
        case 0x7d7e4cu: goto label_7d7e4c;
        case 0x7d7e50u: goto label_7d7e50;
        case 0x7d7e54u: goto label_7d7e54;
        case 0x7d7e58u: goto label_7d7e58;
        case 0x7d7e5cu: goto label_7d7e5c;
        case 0x7d7e60u: goto label_7d7e60;
        case 0x7d7e64u: goto label_7d7e64;
        case 0x7d7e68u: goto label_7d7e68;
        case 0x7d7e6cu: goto label_7d7e6c;
        case 0x7d7e70u: goto label_7d7e70;
        case 0x7d7e74u: goto label_7d7e74;
        case 0x7d7e78u: goto label_7d7e78;
        case 0x7d7e7cu: goto label_7d7e7c;
        case 0x7d7e80u: goto label_7d7e80;
        case 0x7d7e84u: goto label_7d7e84;
        case 0x7d7e88u: goto label_7d7e88;
        case 0x7d7e8cu: goto label_7d7e8c;
        case 0x7d7e90u: goto label_7d7e90;
        case 0x7d7e94u: goto label_7d7e94;
        case 0x7d7e98u: goto label_7d7e98;
        case 0x7d7e9cu: goto label_7d7e9c;
        case 0x7d7ea0u: goto label_7d7ea0;
        case 0x7d7ea4u: goto label_7d7ea4;
        case 0x7d7ea8u: goto label_7d7ea8;
        case 0x7d7eacu: goto label_7d7eac;
        case 0x7d7eb0u: goto label_7d7eb0;
        case 0x7d7eb4u: goto label_7d7eb4;
        case 0x7d7eb8u: goto label_7d7eb8;
        case 0x7d7ebcu: goto label_7d7ebc;
        case 0x7d7ec0u: goto label_7d7ec0;
        case 0x7d7ec4u: goto label_7d7ec4;
        case 0x7d7ec8u: goto label_7d7ec8;
        case 0x7d7eccu: goto label_7d7ecc;
        case 0x7d7ed0u: goto label_7d7ed0;
        case 0x7d7ed4u: goto label_7d7ed4;
        case 0x7d7ed8u: goto label_7d7ed8;
        case 0x7d7edcu: goto label_7d7edc;
        case 0x7d7ee0u: goto label_7d7ee0;
        case 0x7d7ee4u: goto label_7d7ee4;
        case 0x7d7ee8u: goto label_7d7ee8;
        case 0x7d7eecu: goto label_7d7eec;
        case 0x7d7ef0u: goto label_7d7ef0;
        case 0x7d7ef4u: goto label_7d7ef4;
        case 0x7d7ef8u: goto label_7d7ef8;
        case 0x7d7efcu: goto label_7d7efc;
        case 0x7d7f00u: goto label_7d7f00;
        case 0x7d7f04u: goto label_7d7f04;
        case 0x7d7f08u: goto label_7d7f08;
        case 0x7d7f0cu: goto label_7d7f0c;
        case 0x7d7f10u: goto label_7d7f10;
        case 0x7d7f14u: goto label_7d7f14;
        case 0x7d7f18u: goto label_7d7f18;
        case 0x7d7f1cu: goto label_7d7f1c;
        case 0x7d7f20u: goto label_7d7f20;
        case 0x7d7f24u: goto label_7d7f24;
        case 0x7d7f28u: goto label_7d7f28;
        case 0x7d7f2cu: goto label_7d7f2c;
        case 0x7d7f30u: goto label_7d7f30;
        case 0x7d7f34u: goto label_7d7f34;
        case 0x7d7f38u: goto label_7d7f38;
        case 0x7d7f3cu: goto label_7d7f3c;
        case 0x7d7f40u: goto label_7d7f40;
        case 0x7d7f44u: goto label_7d7f44;
        case 0x7d7f48u: goto label_7d7f48;
        case 0x7d7f4cu: goto label_7d7f4c;
        default: break;
    }

    ctx->pc = 0x7d7d90u;

label_7d7d90:
    // 0x7d7d90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7d7d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7d7d94:
    // 0x7d7d94: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7d7d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7d7d98:
    // 0x7d7d98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d7d98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d7d9c:
    // 0x7d7d9c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7d7d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7d7da0:
    // 0x7d7da0: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d7da0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d7da4:
    // 0x7d7da4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7d7da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7d7da8:
    // 0x7d7da8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7d7da8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d7dac:
    // 0x7d7dac: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7d7dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7d7db0:
    // 0x7d7db0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7d7db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7d7db4:
    // 0x7d7db4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d7db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d7db8:
    // 0x7d7db8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d7db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7d7dbc:
    // 0x7d7dbc: 0x24849710  addiu       $a0, $a0, -0x68F0
    ctx->pc = 0x7d7dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
label_7d7dc0:
    // 0x7d7dc0: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x7d7dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
label_7d7dc4:
    // 0x7d7dc4: 0xc1f824e  jal         func_7E0938
label_7d7dc8:
    if (ctx->pc == 0x7D7DC8u) {
        ctx->pc = 0x7D7DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7DC4u;
        // 0x7d7dc8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7DCCu;
        goto label_7d7dcc;
    }
    ctx->pc = 0x7D7DC4u;
    SET_GPR_U32(ctx, 31, 0x7D7DCCu);
    ctx->pc = 0x7D7DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7DC4u;
    // 0x7d7dc8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D7DC4u, 0x7D7DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7DCCu;
label_7d7dcc:
    // 0x7d7dcc: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d7dccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
label_7d7dd0:
    // 0x7d7dd0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d7dd4:
    if (ctx->pc == 0x7D7DD4u) {
        ctx->pc = 0x7D7DD8u;
        goto label_7d7dd8;
    }
    ctx->pc = 0x7D7DD0u;
    {
        const bool branch_taken_0x7d7dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7dd0) {
            ctx->pc = 0x7D7DE4u;
            goto label_7d7de4;
        }
    }
    ctx->pc = 0x7D7DD8u;
label_7d7dd8:
    // 0x7d7dd8: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d7dd8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
label_7d7ddc:
    // 0x7d7ddc: 0x1000004f  b           . + 4 + (0x4F << 2)
label_7d7de0:
    if (ctx->pc == 0x7D7DE0u) {
        ctx->pc = 0x7D7DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7DDCu;
        // 0x7d7de0: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7DE4u;
        goto label_7d7de4;
    }
    ctx->pc = 0x7D7DDCu;
    {
        const bool branch_taken_0x7d7ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7DDCu;
        // 0x7d7de0: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7ddc) {
            ctx->pc = 0x7D7F1Cu;
            goto label_7d7f1c;
        }
    }
    ctx->pc = 0x7D7DE4u;
label_7d7de4:
    // 0x7d7de4: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
label_7d7de8:
    if (ctx->pc == 0x7D7DE8u) {
        ctx->pc = 0x7D7DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7DE4u;
        // 0x7d7de8: 0x96020014  lhu         $v0, 0x14($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7DECu;
        goto label_7d7dec;
    }
    ctx->pc = 0x7D7DE4u;
    {
        const bool branch_taken_0x7d7de4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7de4) {
            ctx->pc = 0x7D7DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D7DE4u;
            // 0x7d7de8: 0x96020014  lhu         $v0, 0x14($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D7DFCu;
            goto label_7d7dfc;
        }
    }
    ctx->pc = 0x7D7DECu;
label_7d7dec:
    // 0x7d7dec: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d7decu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
label_7d7df0:
    // 0x7d7df0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x7d7df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_7d7df4:
    // 0x7d7df4: 0x10000049  b           . + 4 + (0x49 << 2)
label_7d7df8:
    if (ctx->pc == 0x7D7DF8u) {
        ctx->pc = 0x7D7DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7DF4u;
        // 0x7d7df8: 0x36520005  ori         $s2, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7DFCu;
        goto label_7d7dfc;
    }
    ctx->pc = 0x7D7DF4u;
    {
        const bool branch_taken_0x7d7df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7DF4u;
        // 0x7d7df8: 0x36520005  ori         $s2, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7df4) {
            ctx->pc = 0x7D7F1Cu;
            goto label_7d7f1c;
        }
    }
    ctx->pc = 0x7D7DFCu;
label_7d7dfc:
    // 0x7d7dfc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7d7dfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d7e00:
    // 0x7d7e00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7d7e04:
    if (ctx->pc == 0x7D7E04u) {
        ctx->pc = 0x7D7E08u;
        goto label_7d7e08;
    }
    ctx->pc = 0x7D7E00u;
    {
        const bool branch_taken_0x7d7e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7e00) {
            ctx->pc = 0x7D7E18u;
            goto label_7d7e18;
        }
    }
    ctx->pc = 0x7D7E08u;
label_7d7e08:
    // 0x7d7e08: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d7e08u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
label_7d7e0c:
    // 0x7d7e0c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x7d7e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_7d7e10:
    // 0x7d7e10: 0x10000042  b           . + 4 + (0x42 << 2)
label_7d7e14:
    if (ctx->pc == 0x7D7E14u) {
        ctx->pc = 0x7D7E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7E10u;
        // 0x7d7e14: 0x36520006  ori         $s2, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7E18u;
        goto label_7d7e18;
    }
    ctx->pc = 0x7D7E10u;
    {
        const bool branch_taken_0x7d7e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7E10u;
        // 0x7d7e14: 0x36520006  ori         $s2, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7e10) {
            ctx->pc = 0x7D7F1Cu;
            goto label_7d7f1c;
        }
    }
    ctx->pc = 0x7D7E18u;
label_7d7e18:
    // 0x7d7e18: 0xc1f802c  jal         func_7E00B0
label_7d7e1c:
    if (ctx->pc == 0x7D7E1Cu) {
        ctx->pc = 0x7D7E20u;
        goto label_7d7e20;
    }
    ctx->pc = 0x7D7E18u;
    SET_GPR_U32(ctx, 31, 0x7D7E20u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7E18u, 0x7D7E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7E20u;
label_7d7e20:
    // 0x7d7e20: 0x10000015  b           . + 4 + (0x15 << 2)
label_7d7e24:
    if (ctx->pc == 0x7D7E24u) {
        ctx->pc = 0x7D7E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7E20u;
        // 0x7d7e24: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7E28u;
        goto label_7d7e28;
    }
    ctx->pc = 0x7D7E20u;
    {
        const bool branch_taken_0x7d7e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7E20u;
        // 0x7d7e24: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7e20) {
            ctx->pc = 0x7D7E78u;
            goto label_7d7e78;
        }
    }
    ctx->pc = 0x7D7E28u;
label_7d7e28:
    // 0x7d7e28: 0xc1f802c  jal         func_7E00B0
label_7d7e2c:
    if (ctx->pc == 0x7D7E2Cu) {
        ctx->pc = 0x7D7E30u;
        goto label_7d7e30;
    }
    ctx->pc = 0x7D7E28u;
    SET_GPR_U32(ctx, 31, 0x7D7E30u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7E28u, 0x7D7E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7E30u;
label_7d7e30:
    // 0x7d7e30: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d7e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d7e34:
    // 0x7d7e34: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d7e38:
    if (ctx->pc == 0x7D7E38u) {
        ctx->pc = 0x7D7E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7E34u;
        // 0x7d7e38: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7E3Cu;
        goto label_7d7e3c;
    }
    ctx->pc = 0x7D7E34u;
    {
        const bool branch_taken_0x7d7e34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7E34u;
        // 0x7d7e38: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7e34) {
            ctx->pc = 0x7D7E50u;
            goto label_7d7e50;
        }
    }
    ctx->pc = 0x7D7E3Cu;
label_7d7e3c:
    // 0x7d7e3c: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d7e3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d7e40:
    // 0x7d7e40: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d7e44:
    if (ctx->pc == 0x7D7E44u) {
        ctx->pc = 0x7D7E48u;
        goto label_7d7e48;
    }
    ctx->pc = 0x7D7E40u;
    {
        const bool branch_taken_0x7d7e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7e40) {
            ctx->pc = 0x7D7E50u;
            goto label_7d7e50;
        }
    }
    ctx->pc = 0x7D7E48u;
label_7d7e48:
    // 0x7d7e48: 0x60f809  jalr        $v1
label_7d7e4c:
    if (ctx->pc == 0x7D7E4Cu) {
        ctx->pc = 0x7D7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7E48u;
        // 0x7d7e4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7E50u;
        goto label_7d7e50;
    }
    ctx->pc = 0x7D7E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D7E50u);
        ctx->pc = 0x7D7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7E48u;
        // 0x7d7e4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7E48u, 0x7D7E50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D7E50u;
label_7d7e50:
    // 0x7d7e50: 0xc1ee066  jal         func_7B8198
label_7d7e54:
    if (ctx->pc == 0x7D7E54u) {
        ctx->pc = 0x7D7E58u;
        goto label_7d7e58;
    }
    ctx->pc = 0x7D7E50u;
    SET_GPR_U32(ctx, 31, 0x7D7E58u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D7E50u, 0x7D7E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7E58u;
label_7d7e58:
    // 0x7d7e58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d7e5c:
    if (ctx->pc == 0x7D7E5Cu) {
        ctx->pc = 0x7D7E60u;
        goto label_7d7e60;
    }
    ctx->pc = 0x7D7E58u;
    {
        const bool branch_taken_0x7d7e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7e58) {
            ctx->pc = 0x7D7E70u;
            goto label_7d7e70;
        }
    }
    ctx->pc = 0x7D7E60u;
label_7d7e60:
    // 0x7d7e60: 0xc1edfd8  jal         func_7B7F60
label_7d7e64:
    if (ctx->pc == 0x7D7E64u) {
        ctx->pc = 0x7D7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7E60u;
        // 0x7d7e64: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7E68u;
        goto label_7d7e68;
    }
    ctx->pc = 0x7D7E60u;
    SET_GPR_U32(ctx, 31, 0x7D7E68u);
    ctx->pc = 0x7D7E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7E60u;
    // 0x7d7e64: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D7E60u, 0x7D7E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7E68u;
label_7d7e68:
    // 0x7d7e68: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d7e6c:
    if (ctx->pc == 0x7D7E6Cu) {
        ctx->pc = 0x7D7E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7E68u;
        // 0x7d7e6c: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7E70u;
        goto label_7d7e70;
    }
    ctx->pc = 0x7D7E68u;
    {
        const bool branch_taken_0x7d7e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7E68u;
        // 0x7d7e6c: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7e68) {
            ctx->pc = 0x7D7E7Cu;
            goto label_7d7e7c;
        }
    }
    ctx->pc = 0x7D7E70u;
label_7d7e70:
    // 0x7d7e70: 0xc1f82bc  jal         func_7E0AF0
label_7d7e74:
    if (ctx->pc == 0x7D7E74u) {
        ctx->pc = 0x7D7E78u;
        goto label_7d7e78;
    }
    ctx->pc = 0x7D7E70u;
    SET_GPR_U32(ctx, 31, 0x7D7E78u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D7E70u, 0x7D7E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7E78u;
label_7d7e78:
    // 0x7d7e78: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d7e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d7e7c:
    // 0x7d7e7c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d7e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7d7e80:
    // 0x7d7e80: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7e80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d7e84:
    // 0x7d7e84: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d7e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d7e88:
    // 0x7d7e88: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d7e8c:
    if (ctx->pc == 0x7D7E8Cu) {
        ctx->pc = 0x7D7E90u;
        goto label_7d7e90;
    }
    ctx->pc = 0x7D7E88u;
    {
        const bool branch_taken_0x7d7e88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7e88) {
            ctx->pc = 0x7D7E28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d7e28;
        }
    }
    ctx->pc = 0x7D7E90u;
label_7d7e90:
    // 0x7d7e90: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d7e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d7e94:
    // 0x7d7e94: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d7e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7d7e98:
    // 0x7d7e98: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7e98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d7e9c:
    // 0x7d7e9c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7d7e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_7d7ea0:
    // 0x7d7ea0: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
label_7d7ea4:
    if (ctx->pc == 0x7D7EA4u) {
        ctx->pc = 0x7D7EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7EA0u;
        // 0x7d7ea4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7EA8u;
        goto label_7d7ea8;
    }
    ctx->pc = 0x7D7EA0u;
    {
        const bool branch_taken_0x7d7ea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7EA0u;
        // 0x7d7ea4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7ea0) {
            ctx->pc = 0x7D7F0Cu;
            goto label_7d7f0c;
        }
    }
    ctx->pc = 0x7D7EA8u;
label_7d7ea8:
    // 0x7d7ea8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d7ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d7eac:
    // 0x7d7eac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d7eacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d7eb0:
    // 0x7d7eb0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d7eb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d7eb4:
    // 0x7d7eb4: 0xc1f4f80  jal         func_7D3E00
label_7d7eb8:
    if (ctx->pc == 0x7D7EB8u) {
        ctx->pc = 0x7D7EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7EB4u;
        // 0x7d7eb8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7EBCu;
        goto label_7d7ebc;
    }
    ctx->pc = 0x7D7EB4u;
    SET_GPR_U32(ctx, 31, 0x7D7EBCu);
    ctx->pc = 0x7D7EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7EB4u;
    // 0x7d7eb8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3E00u, 0x7D7EB4u, 0x7D7EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7EBCu;
label_7d7ebc:
    // 0x7d7ebc: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d7ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d7ec0:
    // 0x7d7ec0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d7ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7d7ec4:
    // 0x7d7ec4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7ec4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d7ec8:
    // 0x7d7ec8: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x7d7ec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_7d7ecc:
    // 0x7d7ecc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_7d7ed0:
    if (ctx->pc == 0x7D7ED0u) {
        ctx->pc = 0x7D7ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7ECCu;
        // 0x7d7ed0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7ED4u;
        goto label_7d7ed4;
    }
    ctx->pc = 0x7D7ECCu;
    {
        const bool branch_taken_0x7d7ecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7ECCu;
        // 0x7d7ed0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7ecc) {
            ctx->pc = 0x7D7EE4u;
            goto label_7d7ee4;
        }
    }
    ctx->pc = 0x7D7ED4u;
label_7d7ed4:
    // 0x7d7ed4: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x7d7ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_7d7ed8:
    // 0x7d7ed8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d7ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7d7edc:
    // 0x7d7edc: 0x10000006  b           . + 4 + (0x6 << 2)
label_7d7ee0:
    if (ctx->pc == 0x7D7EE0u) {
        ctx->pc = 0x7D7EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7EDCu;
        // 0x7d7ee0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7EE4u;
        goto label_7d7ee4;
    }
    ctx->pc = 0x7D7EDCu;
    {
        const bool branch_taken_0x7d7edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7EDCu;
        // 0x7d7ee0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7edc) {
            ctx->pc = 0x7D7EF8u;
            goto label_7d7ef8;
        }
    }
    ctx->pc = 0x7D7EE4u;
label_7d7ee4:
    // 0x7d7ee4: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x7d7ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_7d7ee8:
    // 0x7d7ee8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7d7ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_7d7eec:
    // 0x7d7eec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d7eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7d7ef0:
    // 0x7d7ef0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7d7ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7d7ef4:
    // 0x7d7ef4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x7d7ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7d7ef8:
    // 0x7d7ef8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7d7ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7d7efc:
    // 0x7d7efc: 0xc1eb55c  jal         func_7AD570
label_7d7f00:
    if (ctx->pc == 0x7D7F00u) {
        ctx->pc = 0x7D7F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7EFCu;
        // 0x7d7f00: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7F04u;
        goto label_7d7f04;
    }
    ctx->pc = 0x7D7EFCu;
    SET_GPR_U32(ctx, 31, 0x7D7F04u);
    ctx->pc = 0x7D7F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7EFCu;
    // 0x7d7f00: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7D7EFCu, 0x7D7F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7F04u;
label_7d7f04:
    // 0x7d7f04: 0x10000005  b           . + 4 + (0x5 << 2)
label_7d7f08:
    if (ctx->pc == 0x7D7F08u) {
        ctx->pc = 0x7D7F0Cu;
        goto label_7d7f0c;
    }
    ctx->pc = 0x7D7F04u;
    {
        const bool branch_taken_0x7d7f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7f04) {
            ctx->pc = 0x7D7F1Cu;
            goto label_7d7f1c;
        }
    }
    ctx->pc = 0x7D7F0Cu;
label_7d7f0c:
    // 0x7d7f0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d7f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d7f10:
    // 0x7d7f10: 0xc1f516a  jal         func_7D45A8
label_7d7f14:
    if (ctx->pc == 0x7D7F14u) {
        ctx->pc = 0x7D7F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7F10u;
        // 0x7d7f14: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7F18u;
        goto label_7d7f18;
    }
    ctx->pc = 0x7D7F10u;
    SET_GPR_U32(ctx, 31, 0x7D7F18u);
    ctx->pc = 0x7D7F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7F10u;
    // 0x7d7f14: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D45A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D45A8u, 0x7D7F10u, 0x7D7F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7F18u;
label_7d7f18:
    // 0x7d7f18: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d7f18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d7f1c:
    // 0x7d7f1c: 0xc1f8272  jal         func_7E09C8
label_7d7f20:
    if (ctx->pc == 0x7D7F20u) {
        ctx->pc = 0x7D7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7F1Cu;
        // 0x7d7f20: 0x26849710  addiu       $a0, $s4, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7F24u;
        goto label_7d7f24;
    }
    ctx->pc = 0x7D7F1Cu;
    SET_GPR_U32(ctx, 31, 0x7D7F24u);
    ctx->pc = 0x7D7F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7F1Cu;
    // 0x7d7f20: 0x26849710  addiu       $a0, $s4, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D7F1Cu, 0x7D7F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7F24u;
label_7d7f24:
    // 0x7d7f24: 0xc1f8062  jal         func_7E0188
label_7d7f28:
    if (ctx->pc == 0x7D7F28u) {
        ctx->pc = 0x7D7F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7F24u;
        // 0x7d7f28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7F2Cu;
        goto label_7d7f2c;
    }
    ctx->pc = 0x7D7F24u;
    SET_GPR_U32(ctx, 31, 0x7D7F2Cu);
    ctx->pc = 0x7D7F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7F24u;
    // 0x7d7f28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D7F24u, 0x7D7F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7F2Cu;
label_7d7f2c:
    // 0x7d7f2c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7d7f2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d7f30:
    // 0x7d7f30: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7d7f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7d7f34:
    // 0x7d7f34: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7d7f34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d7f38:
    // 0x7d7f38: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7d7f38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d7f3c:
    // 0x7d7f3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7d7f3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d7f40:
    // 0x7d7f40: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7d7f40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d7f44:
    // 0x7d7f44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d7f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7d7f48:
    // 0x7d7f48: 0x3e00008  jr          $ra
label_7d7f4c:
    if (ctx->pc == 0x7D7F4Cu) {
        ctx->pc = 0x7D7F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7F48u;
        // 0x7d7f4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7F50u;
        goto label_fallthrough_0x7d7f48;
    }
    ctx->pc = 0x7D7F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D7F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7F48u;
        // 0x7d7f4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7d7f48:
    ctx->pc = 0x7D7F50u;
}
