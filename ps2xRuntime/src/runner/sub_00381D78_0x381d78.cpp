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

// Function: sub_00381D78
// Address: 0x381d78 - 0x381e98
void sub_00381D78_0x381d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00381D78_0x381d78");
#endif

    switch (ctx->pc) {
        case 0x381d78u: goto label_381d78;
        case 0x381d7cu: goto label_381d7c;
        case 0x381d80u: goto label_381d80;
        case 0x381d84u: goto label_381d84;
        case 0x381d88u: goto label_381d88;
        case 0x381d8cu: goto label_381d8c;
        case 0x381d90u: goto label_381d90;
        case 0x381d94u: goto label_381d94;
        case 0x381d98u: goto label_381d98;
        case 0x381d9cu: goto label_381d9c;
        case 0x381da0u: goto label_381da0;
        case 0x381da4u: goto label_381da4;
        case 0x381da8u: goto label_381da8;
        case 0x381dacu: goto label_381dac;
        case 0x381db0u: goto label_381db0;
        case 0x381db4u: goto label_381db4;
        case 0x381db8u: goto label_381db8;
        case 0x381dbcu: goto label_381dbc;
        case 0x381dc0u: goto label_381dc0;
        case 0x381dc4u: goto label_381dc4;
        case 0x381dc8u: goto label_381dc8;
        case 0x381dccu: goto label_381dcc;
        case 0x381dd0u: goto label_381dd0;
        case 0x381dd4u: goto label_381dd4;
        case 0x381dd8u: goto label_381dd8;
        case 0x381ddcu: goto label_381ddc;
        case 0x381de0u: goto label_381de0;
        case 0x381de4u: goto label_381de4;
        case 0x381de8u: goto label_381de8;
        case 0x381decu: goto label_381dec;
        case 0x381df0u: goto label_381df0;
        case 0x381df4u: goto label_381df4;
        case 0x381df8u: goto label_381df8;
        case 0x381dfcu: goto label_381dfc;
        case 0x381e00u: goto label_381e00;
        case 0x381e04u: goto label_381e04;
        case 0x381e08u: goto label_381e08;
        case 0x381e0cu: goto label_381e0c;
        case 0x381e10u: goto label_381e10;
        case 0x381e14u: goto label_381e14;
        case 0x381e18u: goto label_381e18;
        case 0x381e1cu: goto label_381e1c;
        case 0x381e20u: goto label_381e20;
        case 0x381e24u: goto label_381e24;
        case 0x381e28u: goto label_381e28;
        case 0x381e2cu: goto label_381e2c;
        case 0x381e30u: goto label_381e30;
        case 0x381e34u: goto label_381e34;
        case 0x381e38u: goto label_381e38;
        case 0x381e3cu: goto label_381e3c;
        case 0x381e40u: goto label_381e40;
        case 0x381e44u: goto label_381e44;
        case 0x381e48u: goto label_381e48;
        case 0x381e4cu: goto label_381e4c;
        case 0x381e50u: goto label_381e50;
        case 0x381e54u: goto label_381e54;
        case 0x381e58u: goto label_381e58;
        case 0x381e5cu: goto label_381e5c;
        case 0x381e60u: goto label_381e60;
        case 0x381e64u: goto label_381e64;
        case 0x381e68u: goto label_381e68;
        case 0x381e6cu: goto label_381e6c;
        case 0x381e70u: goto label_381e70;
        case 0x381e74u: goto label_381e74;
        case 0x381e78u: goto label_381e78;
        case 0x381e7cu: goto label_381e7c;
        case 0x381e80u: goto label_381e80;
        case 0x381e84u: goto label_381e84;
        case 0x381e88u: goto label_381e88;
        case 0x381e8cu: goto label_381e8c;
        case 0x381e90u: goto label_381e90;
        case 0x381e94u: goto label_381e94;
        default: break;
    }

    ctx->pc = 0x381d78u;

label_381d78:
    // 0x381d78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x381d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_381d7c:
    // 0x381d7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x381d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_381d80:
    // 0x381d80: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x381d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_381d84:
    // 0x381d84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x381d84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_381d88:
    // 0x381d88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x381d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_381d8c:
    // 0x381d8c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x381d8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_381d90:
    // 0x381d90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x381d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_381d94:
    // 0x381d94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_381d98:
    // 0x381d98: 0xc115cd0  jal         func_457340
label_381d9c:
    if (ctx->pc == 0x381D9Cu) {
        ctx->pc = 0x381D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D98u;
        // 0x381d9c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381DA0u;
        goto label_381da0;
    }
    ctx->pc = 0x381D98u;
    SET_GPR_U32(ctx, 31, 0x381DA0u);
    ctx->pc = 0x381D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381D98u;
    // 0x381d9c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x381D98u, 0x381DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381DA0u;
label_381da0:
    // 0x381da0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x381da0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_381da4:
    // 0x381da4: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x381da4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_381da8:
    // 0x381da8: 0x2463ee50  addiu       $v1, $v1, -0x11B0
    ctx->pc = 0x381da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962768));
label_381dac:
    // 0x381dac: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x381dacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_381db0:
    // 0x381db0: 0xc117170  jal         func_45C5C0
label_381db4:
    if (ctx->pc == 0x381DB4u) {
        ctx->pc = 0x381DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381DB0u;
        // 0x381db4: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381DB8u;
        goto label_381db8;
    }
    ctx->pc = 0x381DB0u;
    SET_GPR_U32(ctx, 31, 0x381DB8u);
    ctx->pc = 0x381DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381DB0u;
    // 0x381db4: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381DB0u, 0x381DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381DB8u;
label_381db8:
    // 0x381db8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x381db8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381dbc:
    // 0x381dbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x381dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_381dc0:
    // 0x381dc0: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x381dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_381dc4:
    // 0x381dc4: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x381dc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_381dc8:
    // 0x381dc8: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x381dc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_381dcc:
    // 0x381dcc: 0xc1eb99e  jal         func_7AE678
label_381dd0:
    if (ctx->pc == 0x381DD0u) {
        ctx->pc = 0x381DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381DCCu;
        // 0x381dd0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381DD4u;
        goto label_381dd4;
    }
    ctx->pc = 0x381DCCu;
    SET_GPR_U32(ctx, 31, 0x381DD4u);
    ctx->pc = 0x381DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381DCCu;
    // 0x381dd0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x381DCCu, 0x381DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381DD4u;
label_381dd4:
    // 0x381dd4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x381dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_381dd8:
    // 0x381dd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x381dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381ddc:
    // 0x381ddc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x381ddcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381de0:
    // 0x381de0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x381de0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_381de4:
    // 0x381de4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381de8:
    // 0x381de8: 0x60f809  jalr        $v1
label_381dec:
    if (ctx->pc == 0x381DECu) {
        ctx->pc = 0x381DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381DE8u;
        // 0x381dec: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381DF0u;
        goto label_381df0;
    }
    ctx->pc = 0x381DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381DF0u);
        ctx->pc = 0x381DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381DE8u;
        // 0x381dec: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381DE8u, 0x381DF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381DF0u;
label_381df0:
    // 0x381df0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x381df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_381df4:
    // 0x381df4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x381df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381df8:
    // 0x381df8: 0xc1eb8d2  jal         func_7AE348
label_381dfc:
    if (ctx->pc == 0x381DFCu) {
        ctx->pc = 0x381DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381DF8u;
        // 0x381dfc: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E00u;
        goto label_381e00;
    }
    ctx->pc = 0x381DF8u;
    SET_GPR_U32(ctx, 31, 0x381E00u);
    ctx->pc = 0x381DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381DF8u;
    // 0x381dfc: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x381DF8u, 0x381E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381E00u;
label_381e00:
    // 0x381e00: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x381e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_381e04:
    // 0x381e04: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x381e04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_381e08:
    // 0x381e08: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x381e08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_381e0c:
    // 0x381e0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x381e0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381e10:
    // 0x381e10: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x381e10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_381e14:
    // 0x381e14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381e18:
    // 0x381e18: 0x3e00008  jr          $ra
label_381e1c:
    if (ctx->pc == 0x381E1Cu) {
        ctx->pc = 0x381E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E18u;
        // 0x381e1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E20u;
        goto label_381e20;
    }
    ctx->pc = 0x381E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E18u;
        // 0x381e1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381E20u;
label_381e20:
    // 0x381e20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x381e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_381e24:
    // 0x381e24: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x381e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_381e28:
    // 0x381e28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x381e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_381e2c:
    // 0x381e2c: 0x2442ee50  addiu       $v0, $v0, -0x11B0
    ctx->pc = 0x381e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962768));
label_381e30:
    // 0x381e30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x381e30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_381e34:
    // 0x381e34: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x381e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_381e38:
    // 0x381e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_381e3c:
    // 0x381e3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x381e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_381e40:
    // 0x381e40: 0xc117170  jal         func_45C5C0
label_381e44:
    if (ctx->pc == 0x381E44u) {
        ctx->pc = 0x381E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E40u;
        // 0x381e44: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E48u;
        goto label_381e48;
    }
    ctx->pc = 0x381E40u;
    SET_GPR_U32(ctx, 31, 0x381E48u);
    ctx->pc = 0x381E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381E40u;
    // 0x381e44: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381E40u, 0x381E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381E48u;
label_381e48:
    // 0x381e48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x381e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_381e4c:
    // 0x381e4c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x381e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_381e50:
    // 0x381e50: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x381e50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_381e54:
    // 0x381e54: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x381e54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_381e58:
    // 0x381e58: 0xc0f809  jalr        $a2
label_381e5c:
    if (ctx->pc == 0x381E5Cu) {
        ctx->pc = 0x381E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E58u;
        // 0x381e5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E60u;
        goto label_381e60;
    }
    ctx->pc = 0x381E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x381E60u);
        ctx->pc = 0x381E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E58u;
        // 0x381e5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381E58u, 0x381E60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381E60u;
label_381e60:
    // 0x381e60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381e64:
    // 0x381e64: 0xc115cda  jal         func_457368
label_381e68:
    if (ctx->pc == 0x381E68u) {
        ctx->pc = 0x381E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E64u;
        // 0x381e68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E6Cu;
        goto label_381e6c;
    }
    ctx->pc = 0x381E64u;
    SET_GPR_U32(ctx, 31, 0x381E6Cu);
    ctx->pc = 0x381E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381E64u;
    // 0x381e68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x381E64u, 0x381E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381E6Cu;
label_381e6c:
    // 0x381e6c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x381e6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_381e70:
    // 0x381e70: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_381e74:
    if (ctx->pc == 0x381E74u) {
        ctx->pc = 0x381E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E70u;
        // 0x381e74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E78u;
        goto label_381e78;
    }
    ctx->pc = 0x381E70u;
    {
        const bool branch_taken_0x381e70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x381E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E70u;
        // 0x381e74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381e70) {
            ctx->pc = 0x381E84u;
            goto label_381e84;
        }
    }
    ctx->pc = 0x381E78u;
label_381e78:
    // 0x381e78: 0xc115cfa  jal         func_4573E8
label_381e7c:
    if (ctx->pc == 0x381E7Cu) {
        ctx->pc = 0x381E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E78u;
        // 0x381e7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E80u;
        goto label_381e80;
    }
    ctx->pc = 0x381E78u;
    SET_GPR_U32(ctx, 31, 0x381E80u);
    ctx->pc = 0x381E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381E78u;
    // 0x381e7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x381E78u, 0x381E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381E80u;
label_381e80:
    // 0x381e80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x381e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381e84:
    // 0x381e84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x381e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_381e88:
    // 0x381e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381e8c:
    // 0x381e8c: 0x3e00008  jr          $ra
label_381e90:
    if (ctx->pc == 0x381E90u) {
        ctx->pc = 0x381E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E8Cu;
        // 0x381e90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381E94u;
        goto label_381e94;
    }
    ctx->pc = 0x381E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381E8Cu;
        // 0x381e90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381E94u;
label_381e94:
    // 0x381e94: 0x0  nop
    ctx->pc = 0x381e94u;
    // NOP
}
