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

// Function: sub_00459DA8
// Address: 0x459da8 - 0x459f88
void sub_00459DA8_0x459da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00459DA8_0x459da8");
#endif

    switch (ctx->pc) {
        case 0x459da8u: goto label_459da8;
        case 0x459dacu: goto label_459dac;
        case 0x459db0u: goto label_459db0;
        case 0x459db4u: goto label_459db4;
        case 0x459db8u: goto label_459db8;
        case 0x459dbcu: goto label_459dbc;
        case 0x459dc0u: goto label_459dc0;
        case 0x459dc4u: goto label_459dc4;
        case 0x459dc8u: goto label_459dc8;
        case 0x459dccu: goto label_459dcc;
        case 0x459dd0u: goto label_459dd0;
        case 0x459dd4u: goto label_459dd4;
        case 0x459dd8u: goto label_459dd8;
        case 0x459ddcu: goto label_459ddc;
        case 0x459de0u: goto label_459de0;
        case 0x459de4u: goto label_459de4;
        case 0x459de8u: goto label_459de8;
        case 0x459decu: goto label_459dec;
        case 0x459df0u: goto label_459df0;
        case 0x459df4u: goto label_459df4;
        case 0x459df8u: goto label_459df8;
        case 0x459dfcu: goto label_459dfc;
        case 0x459e00u: goto label_459e00;
        case 0x459e04u: goto label_459e04;
        case 0x459e08u: goto label_459e08;
        case 0x459e0cu: goto label_459e0c;
        case 0x459e10u: goto label_459e10;
        case 0x459e14u: goto label_459e14;
        case 0x459e18u: goto label_459e18;
        case 0x459e1cu: goto label_459e1c;
        case 0x459e20u: goto label_459e20;
        case 0x459e24u: goto label_459e24;
        case 0x459e28u: goto label_459e28;
        case 0x459e2cu: goto label_459e2c;
        case 0x459e30u: goto label_459e30;
        case 0x459e34u: goto label_459e34;
        case 0x459e38u: goto label_459e38;
        case 0x459e3cu: goto label_459e3c;
        case 0x459e40u: goto label_459e40;
        case 0x459e44u: goto label_459e44;
        case 0x459e48u: goto label_459e48;
        case 0x459e4cu: goto label_459e4c;
        case 0x459e50u: goto label_459e50;
        case 0x459e54u: goto label_459e54;
        case 0x459e58u: goto label_459e58;
        case 0x459e5cu: goto label_459e5c;
        case 0x459e60u: goto label_459e60;
        case 0x459e64u: goto label_459e64;
        case 0x459e68u: goto label_459e68;
        case 0x459e6cu: goto label_459e6c;
        case 0x459e70u: goto label_459e70;
        case 0x459e74u: goto label_459e74;
        case 0x459e78u: goto label_459e78;
        case 0x459e7cu: goto label_459e7c;
        case 0x459e80u: goto label_459e80;
        case 0x459e84u: goto label_459e84;
        case 0x459e88u: goto label_459e88;
        case 0x459e8cu: goto label_459e8c;
        case 0x459e90u: goto label_459e90;
        case 0x459e94u: goto label_459e94;
        case 0x459e98u: goto label_459e98;
        case 0x459e9cu: goto label_459e9c;
        case 0x459ea0u: goto label_459ea0;
        case 0x459ea4u: goto label_459ea4;
        case 0x459ea8u: goto label_459ea8;
        case 0x459eacu: goto label_459eac;
        case 0x459eb0u: goto label_459eb0;
        case 0x459eb4u: goto label_459eb4;
        case 0x459eb8u: goto label_459eb8;
        case 0x459ebcu: goto label_459ebc;
        case 0x459ec0u: goto label_459ec0;
        case 0x459ec4u: goto label_459ec4;
        case 0x459ec8u: goto label_459ec8;
        case 0x459eccu: goto label_459ecc;
        case 0x459ed0u: goto label_459ed0;
        case 0x459ed4u: goto label_459ed4;
        case 0x459ed8u: goto label_459ed8;
        case 0x459edcu: goto label_459edc;
        case 0x459ee0u: goto label_459ee0;
        case 0x459ee4u: goto label_459ee4;
        case 0x459ee8u: goto label_459ee8;
        case 0x459eecu: goto label_459eec;
        case 0x459ef0u: goto label_459ef0;
        case 0x459ef4u: goto label_459ef4;
        case 0x459ef8u: goto label_459ef8;
        case 0x459efcu: goto label_459efc;
        case 0x459f00u: goto label_459f00;
        case 0x459f04u: goto label_459f04;
        case 0x459f08u: goto label_459f08;
        case 0x459f0cu: goto label_459f0c;
        case 0x459f10u: goto label_459f10;
        case 0x459f14u: goto label_459f14;
        case 0x459f18u: goto label_459f18;
        case 0x459f1cu: goto label_459f1c;
        case 0x459f20u: goto label_459f20;
        case 0x459f24u: goto label_459f24;
        case 0x459f28u: goto label_459f28;
        case 0x459f2cu: goto label_459f2c;
        case 0x459f30u: goto label_459f30;
        case 0x459f34u: goto label_459f34;
        case 0x459f38u: goto label_459f38;
        case 0x459f3cu: goto label_459f3c;
        case 0x459f40u: goto label_459f40;
        case 0x459f44u: goto label_459f44;
        case 0x459f48u: goto label_459f48;
        case 0x459f4cu: goto label_459f4c;
        case 0x459f50u: goto label_459f50;
        case 0x459f54u: goto label_459f54;
        case 0x459f58u: goto label_459f58;
        case 0x459f5cu: goto label_459f5c;
        case 0x459f60u: goto label_459f60;
        case 0x459f64u: goto label_459f64;
        case 0x459f68u: goto label_459f68;
        case 0x459f6cu: goto label_459f6c;
        case 0x459f70u: goto label_459f70;
        case 0x459f74u: goto label_459f74;
        case 0x459f78u: goto label_459f78;
        case 0x459f7cu: goto label_459f7c;
        case 0x459f80u: goto label_459f80;
        case 0x459f84u: goto label_459f84;
        default: break;
    }

    ctx->pc = 0x459da8u;

label_459da8:
    // 0x459da8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x459da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_459dac:
    // 0x459dac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x459dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_459db0:
    // 0x459db0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x459db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_459db4:
    // 0x459db4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x459db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_459db8:
    // 0x459db8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x459db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_459dbc:
    // 0x459dbc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x459dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_459dc0:
    // 0x459dc0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x459dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_459dc4:
    // 0x459dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_459dc8:
    // 0x459dc8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x459dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_459dcc:
    // 0x459dcc: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
label_459dd0:
    if (ctx->pc == 0x459DD0u) {
        ctx->pc = 0x459DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459DCCu;
        // 0x459dd0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459DD4u;
        goto label_459dd4;
    }
    ctx->pc = 0x459DCCu;
    {
        const bool branch_taken_0x459dcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x459DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459DCCu;
        // 0x459dd0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459dcc) {
            ctx->pc = 0x459EB0u;
            goto label_459eb0;
        }
    }
    ctx->pc = 0x459DD4u;
label_459dd4:
    // 0x459dd4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x459dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_459dd8:
    // 0x459dd8: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
label_459ddc:
    if (ctx->pc == 0x459DDCu) {
        ctx->pc = 0x459DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459DD8u;
        // 0x459ddc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459DE0u;
        goto label_459de0;
    }
    ctx->pc = 0x459DD8u;
    {
        const bool branch_taken_0x459dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x459DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459DD8u;
        // 0x459ddc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459dd8) {
            ctx->pc = 0x459EB4u;
            goto label_459eb4;
        }
    }
    ctx->pc = 0x459DE0u;
label_459de0:
    // 0x459de0: 0xc116722  jal         func_459C88
label_459de4:
    if (ctx->pc == 0x459DE4u) {
        ctx->pc = 0x459DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459DE0u;
        // 0x459de4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459DE8u;
        goto label_459de8;
    }
    ctx->pc = 0x459DE0u;
    SET_GPR_U32(ctx, 31, 0x459DE8u);
    ctx->pc = 0x459DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459DE0u;
    // 0x459de4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459C88u, 0x459DE0u, 0x459DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459DE8u;
label_459de8:
    // 0x459de8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x459de8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459dec:
    // 0x459dec: 0x8e420068  lw          $v0, 0x68($s2)
    ctx->pc = 0x459decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_459df0:
    // 0x459df0: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
label_459df4:
    if (ctx->pc == 0x459DF4u) {
        ctx->pc = 0x459DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459DF0u;
        // 0x459df4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459DF8u;
        goto label_459df8;
    }
    ctx->pc = 0x459DF0u;
    {
        const bool branch_taken_0x459df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x459df0) {
            ctx->pc = 0x459DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x459DF0u;
            // 0x459df4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x459E5Cu;
            goto label_459e5c;
        }
    }
    ctx->pc = 0x459DF8u;
label_459df8:
    // 0x459df8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x459df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_459dfc:
    // 0x459dfc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x459dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_459e00:
    // 0x459e00: 0x8c650038  lw          $a1, 0x38($v1)
    ctx->pc = 0x459e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_459e04:
    // 0x459e04: 0xc0da9bc  jal         func_36A6F0
label_459e08:
    if (ctx->pc == 0x459E08u) {
        ctx->pc = 0x459E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459E04u;
        // 0x459e08: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459E0Cu;
        goto label_459e0c;
    }
    ctx->pc = 0x459E04u;
    SET_GPR_U32(ctx, 31, 0x459E0Cu);
    ctx->pc = 0x459E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459E04u;
    // 0x459e08: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36A6F0u, 0x459E04u, 0x459E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459E0Cu;
label_459e0c:
    // 0x459e0c: 0xc117a02  jal         func_45E808
label_459e10:
    if (ctx->pc == 0x459E10u) {
        ctx->pc = 0x459E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459E0Cu;
        // 0x459e10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459E14u;
        goto label_459e14;
    }
    ctx->pc = 0x459E0Cu;
    SET_GPR_U32(ctx, 31, 0x459E14u);
    ctx->pc = 0x459E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459E0Cu;
    // 0x459e10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x459E0Cu, 0x459E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459E14u;
label_459e14:
    // 0x459e14: 0xc117188  jal         func_45C620
label_459e18:
    if (ctx->pc == 0x459E18u) {
        ctx->pc = 0x459E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459E14u;
        // 0x459e18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459E1Cu;
        goto label_459e1c;
    }
    ctx->pc = 0x459E14u;
    SET_GPR_U32(ctx, 31, 0x459E1Cu);
    ctx->pc = 0x459E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459E14u;
    // 0x459e18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x459E14u, 0x459E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459E1Cu;
label_459e1c:
    // 0x459e1c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x459e1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459e20:
    // 0x459e20: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x459e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_459e24:
    // 0x459e24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x459e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_459e28:
    // 0x459e28: 0xc115ce6  jal         func_457398
label_459e2c:
    if (ctx->pc == 0x459E2Cu) {
        ctx->pc = 0x459E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459E28u;
        // 0x459e2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459E30u;
        goto label_459e30;
    }
    ctx->pc = 0x459E28u;
    SET_GPR_U32(ctx, 31, 0x459E30u);
    ctx->pc = 0x459E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459E28u;
    // 0x459e2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x459E28u, 0x459E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459E30u;
label_459e30:
    // 0x459e30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x459e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459e34:
    // 0x459e34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x459e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_459e38:
    // 0x459e38: 0xc117b8c  jal         func_45EE30
label_459e3c:
    if (ctx->pc == 0x459E3Cu) {
        ctx->pc = 0x459E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459E38u;
        // 0x459e3c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459E40u;
        goto label_459e40;
    }
    ctx->pc = 0x459E38u;
    SET_GPR_U32(ctx, 31, 0x459E40u);
    ctx->pc = 0x459E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459E38u;
    // 0x459e3c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EE30u, 0x459E38u, 0x459E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459E40u;
label_459e40:
    // 0x459e40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x459e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_459e44:
    // 0x459e44: 0xc117a4c  jal         func_45E930
label_459e48:
    if (ctx->pc == 0x459E48u) {
        ctx->pc = 0x459E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459E44u;
        // 0x459e48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459E4Cu;
        goto label_459e4c;
    }
    ctx->pc = 0x459E44u;
    SET_GPR_U32(ctx, 31, 0x459E4Cu);
    ctx->pc = 0x459E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459E44u;
    // 0x459e48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x459E44u, 0x459E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459E4Cu;
label_459e4c:
    // 0x459e4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x459e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459e50:
    // 0x459e50: 0xc116bf0  jal         func_45AFC0
label_459e54:
    if (ctx->pc == 0x459E54u) {
        ctx->pc = 0x459E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459E50u;
        // 0x459e54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459E58u;
        goto label_459e58;
    }
    ctx->pc = 0x459E50u;
    SET_GPR_U32(ctx, 31, 0x459E58u);
    ctx->pc = 0x459E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459E50u;
    // 0x459e54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AFC0u, 0x459E50u, 0x459E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459E58u;
label_459e58:
    // 0x459e58: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x459e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_459e5c:
    // 0x459e5c: 0xc116bf0  jal         func_45AFC0
label_459e60:
    if (ctx->pc == 0x459E60u) {
        ctx->pc = 0x459E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459E5Cu;
        // 0x459e60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459E64u;
        goto label_459e64;
    }
    ctx->pc = 0x459E5Cu;
    SET_GPR_U32(ctx, 31, 0x459E64u);
    ctx->pc = 0x459E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459E5Cu;
    // 0x459e60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AFC0u, 0x459E5Cu, 0x459E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459E64u;
label_459e64:
    // 0x459e64: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x459e64u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_459e68:
    // 0x459e68: 0x1220003f  beqz        $s1, . + 4 + (0x3F << 2)
label_459e6c:
    if (ctx->pc == 0x459E6Cu) {
        ctx->pc = 0x459E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459E68u;
        // 0x459e6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459E70u;
        goto label_459e70;
    }
    ctx->pc = 0x459E68u;
    {
        const bool branch_taken_0x459e68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x459E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459E68u;
        // 0x459e6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459e68) {
            ctx->pc = 0x459F68u;
            goto label_459f68;
        }
    }
    ctx->pc = 0x459E70u;
label_459e70:
    // 0x459e70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x459e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_459e74:
    // 0x459e74: 0x0  nop
    ctx->pc = 0x459e74u;
    // NOP
label_459e78:
    // 0x459e78: 0xc117016  jal         func_45C058
label_459e7c:
    if (ctx->pc == 0x459E7Cu) {
        ctx->pc = 0x459E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459E78u;
        // 0x459e7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459E80u;
        goto label_459e80;
    }
    ctx->pc = 0x459E78u;
    SET_GPR_U32(ctx, 31, 0x459E80u);
    ctx->pc = 0x459E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459E78u;
    // 0x459e7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x459E78u, 0x459E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459E80u;
label_459e80:
    // 0x459e80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x459e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_459e84:
    // 0x459e84: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x459e84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_459e88:
    // 0x459e88: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x459e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_459e8c:
    // 0x459e8c: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x459e8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_459e90:
    // 0x459e90: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x459e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_459e94:
    // 0x459e94: 0x60f809  jalr        $v1
label_459e98:
    if (ctx->pc == 0x459E98u) {
        ctx->pc = 0x459E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459E94u;
        // 0x459e98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459E9Cu;
        goto label_459e9c;
    }
    ctx->pc = 0x459E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x459E9Cu);
        ctx->pc = 0x459E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459E94u;
        // 0x459e98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459E94u, 0x459E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459E9Cu;
label_459e9c:
    // 0x459e9c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x459e9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_459ea0:
    // 0x459ea0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_459ea4:
    if (ctx->pc == 0x459EA4u) {
        ctx->pc = 0x459EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459EA0u;
        // 0x459ea4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459EA8u;
        goto label_459ea8;
    }
    ctx->pc = 0x459EA0u;
    {
        const bool branch_taken_0x459ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x459EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459EA0u;
        // 0x459ea4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459ea0) {
            ctx->pc = 0x459E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_459e78;
        }
    }
    ctx->pc = 0x459EA8u;
label_459ea8:
    // 0x459ea8: 0x10000030  b           . + 4 + (0x30 << 2)
label_459eac:
    if (ctx->pc == 0x459EACu) {
        ctx->pc = 0x459EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459EA8u;
        // 0x459eac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459EB0u;
        goto label_459eb0;
    }
    ctx->pc = 0x459EA8u;
    {
        const bool branch_taken_0x459ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x459EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459EA8u;
        // 0x459eac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459ea8) {
            ctx->pc = 0x459F6Cu;
            goto label_459f6c;
        }
    }
    ctx->pc = 0x459EB0u;
label_459eb0:
    // 0x459eb0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x459eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_459eb4:
    // 0x459eb4: 0x5462002d  bnel        $v1, $v0, . + 4 + (0x2D << 2)
label_459eb8:
    if (ctx->pc == 0x459EB8u) {
        ctx->pc = 0x459EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459EB4u;
        // 0x459eb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459EBCu;
        goto label_459ebc;
    }
    ctx->pc = 0x459EB4u;
    {
        const bool branch_taken_0x459eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x459eb4) {
            ctx->pc = 0x459EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x459EB4u;
            // 0x459eb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x459F6Cu;
            goto label_459f6c;
        }
    }
    ctx->pc = 0x459EBCu;
label_459ebc:
    // 0x459ebc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x459ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_459ec0:
    // 0x459ec0: 0x5043002a  beql        $v0, $v1, . + 4 + (0x2A << 2)
label_459ec4:
    if (ctx->pc == 0x459EC4u) {
        ctx->pc = 0x459EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459EC0u;
        // 0x459ec4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459EC8u;
        goto label_459ec8;
    }
    ctx->pc = 0x459EC0u;
    {
        const bool branch_taken_0x459ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x459ec0) {
            ctx->pc = 0x459EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x459EC0u;
            // 0x459ec4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x459F6Cu;
            goto label_459f6c;
        }
    }
    ctx->pc = 0x459EC8u;
label_459ec8:
    // 0x459ec8: 0xc0f8b6e  jal         func_3E2DB8
label_459ecc:
    if (ctx->pc == 0x459ECCu) {
        ctx->pc = 0x459ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459EC8u;
        // 0x459ecc: 0x8e440080  lw          $a0, 0x80($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459ED0u;
        goto label_459ed0;
    }
    ctx->pc = 0x459EC8u;
    SET_GPR_U32(ctx, 31, 0x459ED0u);
    ctx->pc = 0x459ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459EC8u;
    // 0x459ecc: 0x8e440080  lw          $a0, 0x80($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2DB8u, 0x459EC8u, 0x459ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459ED0u;
label_459ed0:
    // 0x459ed0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x459ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_459ed4:
    // 0x459ed4: 0x4a00025  bltz        $a1, . + 4 + (0x25 << 2)
label_459ed8:
    if (ctx->pc == 0x459ED8u) {
        ctx->pc = 0x459ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459ED4u;
        // 0x459ed8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459EDCu;
        goto label_459edc;
    }
    ctx->pc = 0x459ED4u;
    {
        const bool branch_taken_0x459ed4 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x459ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459ED4u;
        // 0x459ed8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459ed4) {
            ctx->pc = 0x459F6Cu;
            goto label_459f6c;
        }
    }
    ctx->pc = 0x459EDCu;
label_459edc:
    // 0x459edc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x459edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_459ee0:
    // 0x459ee0: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x459ee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_459ee4:
    // 0x459ee4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_459ee8:
    if (ctx->pc == 0x459EE8u) {
        ctx->pc = 0x459EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459EE4u;
        // 0x459ee8: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459EECu;
        goto label_459eec;
    }
    ctx->pc = 0x459EE4u;
    {
        const bool branch_taken_0x459ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x459EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459EE4u;
        // 0x459ee8: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459ee4) {
            ctx->pc = 0x459F70u;
            goto label_459f70;
        }
    }
    ctx->pc = 0x459EECu;
label_459eec:
    // 0x459eec: 0xc1166f4  jal         func_459BD0
label_459ef0:
    if (ctx->pc == 0x459EF0u) {
        ctx->pc = 0x459EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459EECu;
        // 0x459ef0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459EF4u;
        goto label_459ef4;
    }
    ctx->pc = 0x459EECu;
    SET_GPR_U32(ctx, 31, 0x459EF4u);
    ctx->pc = 0x459EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459EECu;
    // 0x459ef0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459BD0u, 0x459EECu, 0x459EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459EF4u;
label_459ef4:
    // 0x459ef4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x459ef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_459ef8:
    // 0x459ef8: 0xc1169d8  jal         func_45A760
label_459efc:
    if (ctx->pc == 0x459EFCu) {
        ctx->pc = 0x459EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459EF8u;
        // 0x459efc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459F00u;
        goto label_459f00;
    }
    ctx->pc = 0x459EF8u;
    SET_GPR_U32(ctx, 31, 0x459F00u);
    ctx->pc = 0x459EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459EF8u;
    // 0x459efc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x459EF8u, 0x459F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459F00u;
label_459f00:
    // 0x459f00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_459f04:
    if (ctx->pc == 0x459F04u) {
        ctx->pc = 0x459F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F00u;
        // 0x459f04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459F08u;
        goto label_459f08;
    }
    ctx->pc = 0x459F00u;
    {
        const bool branch_taken_0x459f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x459F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F00u;
        // 0x459f04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459f00) {
            ctx->pc = 0x459F18u;
            goto label_459f18;
        }
    }
    ctx->pc = 0x459F08u;
label_459f08:
    // 0x459f08: 0xc116c08  jal         func_45B020
label_459f0c:
    if (ctx->pc == 0x459F0Cu) {
        ctx->pc = 0x459F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F08u;
        // 0x459f0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459F10u;
        goto label_459f10;
    }
    ctx->pc = 0x459F08u;
    SET_GPR_U32(ctx, 31, 0x459F10u);
    ctx->pc = 0x459F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459F08u;
    // 0x459f0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B020u, 0x459F08u, 0x459F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459F10u;
label_459f10:
    // 0x459f10: 0x10000003  b           . + 4 + (0x3 << 2)
label_459f14:
    if (ctx->pc == 0x459F14u) {
        ctx->pc = 0x459F18u;
        goto label_459f18;
    }
    ctx->pc = 0x459F10u;
    {
        const bool branch_taken_0x459f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x459f10) {
            ctx->pc = 0x459F20u;
            goto label_459f20;
        }
    }
    ctx->pc = 0x459F18u;
label_459f18:
    // 0x459f18: 0xc116b84  jal         func_45AE10
label_459f1c:
    if (ctx->pc == 0x459F1Cu) {
        ctx->pc = 0x459F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F18u;
        // 0x459f1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459F20u;
        goto label_459f20;
    }
    ctx->pc = 0x459F18u;
    SET_GPR_U32(ctx, 31, 0x459F20u);
    ctx->pc = 0x459F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459F18u;
    // 0x459f1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x459F18u, 0x459F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459F20u;
label_459f20:
    // 0x459f20: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
label_459f24:
    if (ctx->pc == 0x459F24u) {
        ctx->pc = 0x459F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F20u;
        // 0x459f24: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459F28u;
        goto label_459f28;
    }
    ctx->pc = 0x459F20u;
    {
        const bool branch_taken_0x459f20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x459F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F20u;
        // 0x459f24: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459f20) {
            ctx->pc = 0x459F6Cu;
            goto label_459f6c;
        }
    }
    ctx->pc = 0x459F28u;
label_459f28:
    // 0x459f28: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x459f28u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_459f2c:
    // 0x459f2c: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
label_459f30:
    if (ctx->pc == 0x459F30u) {
        ctx->pc = 0x459F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F2Cu;
        // 0x459f30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459F34u;
        goto label_459f34;
    }
    ctx->pc = 0x459F2Cu;
    {
        const bool branch_taken_0x459f2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x459F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F2Cu;
        // 0x459f30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459f2c) {
            ctx->pc = 0x459F68u;
            goto label_459f68;
        }
    }
    ctx->pc = 0x459F34u;
label_459f34:
    // 0x459f34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x459f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_459f38:
    // 0x459f38: 0xc117016  jal         func_45C058
label_459f3c:
    if (ctx->pc == 0x459F3Cu) {
        ctx->pc = 0x459F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F38u;
        // 0x459f3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459F40u;
        goto label_459f40;
    }
    ctx->pc = 0x459F38u;
    SET_GPR_U32(ctx, 31, 0x459F40u);
    ctx->pc = 0x459F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459F38u;
    // 0x459f3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x459F38u, 0x459F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459F40u;
label_459f40:
    // 0x459f40: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x459f40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_459f44:
    // 0x459f44: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x459f44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_459f48:
    // 0x459f48: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x459f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_459f4c:
    // 0x459f4c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x459f4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_459f50:
    // 0x459f50: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x459f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_459f54:
    // 0x459f54: 0x60f809  jalr        $v1
label_459f58:
    if (ctx->pc == 0x459F58u) {
        ctx->pc = 0x459F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F54u;
        // 0x459f58: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459F5Cu;
        goto label_459f5c;
    }
    ctx->pc = 0x459F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x459F5Cu);
        ctx->pc = 0x459F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F54u;
        // 0x459f58: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459F54u, 0x459F5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x459F5Cu;
label_459f5c:
    // 0x459f5c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x459f5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_459f60:
    // 0x459f60: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_459f64:
    if (ctx->pc == 0x459F64u) {
        ctx->pc = 0x459F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F60u;
        // 0x459f64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459F68u;
        goto label_459f68;
    }
    ctx->pc = 0x459F60u;
    {
        const bool branch_taken_0x459f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x459F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F60u;
        // 0x459f64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459f60) {
            ctx->pc = 0x459F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_459f38;
        }
    }
    ctx->pc = 0x459F68u;
label_459f68:
    // 0x459f68: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x459f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_459f6c:
    // 0x459f6c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x459f6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_459f70:
    // 0x459f70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x459f70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_459f74:
    // 0x459f74: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x459f74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_459f78:
    // 0x459f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_459f7c:
    // 0x459f7c: 0x3e00008  jr          $ra
label_459f80:
    if (ctx->pc == 0x459F80u) {
        ctx->pc = 0x459F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F7Cu;
        // 0x459f80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459F84u;
        goto label_459f84;
    }
    ctx->pc = 0x459F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459F7Cu;
        // 0x459f80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x459F84u;
label_459f84:
    // 0x459f84: 0x0  nop
    ctx->pc = 0x459f84u;
    // NOP
}
