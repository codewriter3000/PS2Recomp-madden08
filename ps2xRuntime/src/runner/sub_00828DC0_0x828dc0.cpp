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

// Function: sub_00828DC0
// Address: 0x828dc0 - 0x828f88
void sub_00828DC0_0x828dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00828DC0_0x828dc0");
#endif

    switch (ctx->pc) {
        case 0x828dc0u: goto label_828dc0;
        case 0x828dc4u: goto label_828dc4;
        case 0x828dc8u: goto label_828dc8;
        case 0x828dccu: goto label_828dcc;
        case 0x828dd0u: goto label_828dd0;
        case 0x828dd4u: goto label_828dd4;
        case 0x828dd8u: goto label_828dd8;
        case 0x828ddcu: goto label_828ddc;
        case 0x828de0u: goto label_828de0;
        case 0x828de4u: goto label_828de4;
        case 0x828de8u: goto label_828de8;
        case 0x828decu: goto label_828dec;
        case 0x828df0u: goto label_828df0;
        case 0x828df4u: goto label_828df4;
        case 0x828df8u: goto label_828df8;
        case 0x828dfcu: goto label_828dfc;
        case 0x828e00u: goto label_828e00;
        case 0x828e04u: goto label_828e04;
        case 0x828e08u: goto label_828e08;
        case 0x828e0cu: goto label_828e0c;
        case 0x828e10u: goto label_828e10;
        case 0x828e14u: goto label_828e14;
        case 0x828e18u: goto label_828e18;
        case 0x828e1cu: goto label_828e1c;
        case 0x828e20u: goto label_828e20;
        case 0x828e24u: goto label_828e24;
        case 0x828e28u: goto label_828e28;
        case 0x828e2cu: goto label_828e2c;
        case 0x828e30u: goto label_828e30;
        case 0x828e34u: goto label_828e34;
        case 0x828e38u: goto label_828e38;
        case 0x828e3cu: goto label_828e3c;
        case 0x828e40u: goto label_828e40;
        case 0x828e44u: goto label_828e44;
        case 0x828e48u: goto label_828e48;
        case 0x828e4cu: goto label_828e4c;
        case 0x828e50u: goto label_828e50;
        case 0x828e54u: goto label_828e54;
        case 0x828e58u: goto label_828e58;
        case 0x828e5cu: goto label_828e5c;
        case 0x828e60u: goto label_828e60;
        case 0x828e64u: goto label_828e64;
        case 0x828e68u: goto label_828e68;
        case 0x828e6cu: goto label_828e6c;
        case 0x828e70u: goto label_828e70;
        case 0x828e74u: goto label_828e74;
        case 0x828e78u: goto label_828e78;
        case 0x828e7cu: goto label_828e7c;
        case 0x828e80u: goto label_828e80;
        case 0x828e84u: goto label_828e84;
        case 0x828e88u: goto label_828e88;
        case 0x828e8cu: goto label_828e8c;
        case 0x828e90u: goto label_828e90;
        case 0x828e94u: goto label_828e94;
        case 0x828e98u: goto label_828e98;
        case 0x828e9cu: goto label_828e9c;
        case 0x828ea0u: goto label_828ea0;
        case 0x828ea4u: goto label_828ea4;
        case 0x828ea8u: goto label_828ea8;
        case 0x828eacu: goto label_828eac;
        case 0x828eb0u: goto label_828eb0;
        case 0x828eb4u: goto label_828eb4;
        case 0x828eb8u: goto label_828eb8;
        case 0x828ebcu: goto label_828ebc;
        case 0x828ec0u: goto label_828ec0;
        case 0x828ec4u: goto label_828ec4;
        case 0x828ec8u: goto label_828ec8;
        case 0x828eccu: goto label_828ecc;
        case 0x828ed0u: goto label_828ed0;
        case 0x828ed4u: goto label_828ed4;
        case 0x828ed8u: goto label_828ed8;
        case 0x828edcu: goto label_828edc;
        case 0x828ee0u: goto label_828ee0;
        case 0x828ee4u: goto label_828ee4;
        case 0x828ee8u: goto label_828ee8;
        case 0x828eecu: goto label_828eec;
        case 0x828ef0u: goto label_828ef0;
        case 0x828ef4u: goto label_828ef4;
        case 0x828ef8u: goto label_828ef8;
        case 0x828efcu: goto label_828efc;
        case 0x828f00u: goto label_828f00;
        case 0x828f04u: goto label_828f04;
        case 0x828f08u: goto label_828f08;
        case 0x828f0cu: goto label_828f0c;
        case 0x828f10u: goto label_828f10;
        case 0x828f14u: goto label_828f14;
        case 0x828f18u: goto label_828f18;
        case 0x828f1cu: goto label_828f1c;
        case 0x828f20u: goto label_828f20;
        case 0x828f24u: goto label_828f24;
        case 0x828f28u: goto label_828f28;
        case 0x828f2cu: goto label_828f2c;
        case 0x828f30u: goto label_828f30;
        case 0x828f34u: goto label_828f34;
        case 0x828f38u: goto label_828f38;
        case 0x828f3cu: goto label_828f3c;
        case 0x828f40u: goto label_828f40;
        case 0x828f44u: goto label_828f44;
        case 0x828f48u: goto label_828f48;
        case 0x828f4cu: goto label_828f4c;
        case 0x828f50u: goto label_828f50;
        case 0x828f54u: goto label_828f54;
        case 0x828f58u: goto label_828f58;
        case 0x828f5cu: goto label_828f5c;
        case 0x828f60u: goto label_828f60;
        case 0x828f64u: goto label_828f64;
        case 0x828f68u: goto label_828f68;
        case 0x828f6cu: goto label_828f6c;
        case 0x828f70u: goto label_828f70;
        case 0x828f74u: goto label_828f74;
        case 0x828f78u: goto label_828f78;
        case 0x828f7cu: goto label_828f7c;
        case 0x828f80u: goto label_828f80;
        case 0x828f84u: goto label_828f84;
        default: break;
    }

    ctx->pc = 0x828dc0u;

label_828dc0:
    // 0x828dc0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x828dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_828dc4:
    // 0x828dc4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x828dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_828dc8:
    // 0x828dc8: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x828dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
label_828dcc:
    // 0x828dcc: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x828dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
label_828dd0:
    // 0x828dd0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x828dd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_828dd4:
    // 0x828dd4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x828dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_828dd8:
    // 0x828dd8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x828dd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_828ddc:
    // 0x828ddc: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x828ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_828de0:
    // 0x828de0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x828de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_828de4:
    // 0x828de4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x828de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_828de8:
    // 0x828de8: 0x8e300040  lw          $s0, 0x40($s1)
    ctx->pc = 0x828de8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_828dec:
    // 0x828dec: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
label_828df0:
    if (ctx->pc == 0x828DF0u) {
        ctx->pc = 0x828DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828DECu;
        // 0x828df0: 0xae000130  sw          $zero, 0x130($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828DF4u;
        goto label_828df4;
    }
    ctx->pc = 0x828DECu;
    {
        const bool branch_taken_0x828dec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x828DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828DECu;
        // 0x828df0: 0xae000130  sw          $zero, 0x130($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828dec) {
            ctx->pc = 0x828E00u;
            goto label_828e00;
        }
    }
    ctx->pc = 0x828DF4u;
label_828df4:
    // 0x828df4: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x828df4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_828df8:
    // 0x828df8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_828dfc:
    if (ctx->pc == 0x828DFCu) {
        ctx->pc = 0x828DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828DF8u;
        // 0x828dfc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828E00u;
        goto label_828e00;
    }
    ctx->pc = 0x828DF8u;
    {
        const bool branch_taken_0x828df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x828df8) {
            ctx->pc = 0x828DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828DF8u;
            // 0x828dfc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828E08u;
            goto label_828e08;
        }
    }
    ctx->pc = 0x828E00u;
label_828e00:
    // 0x828e00: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x828e00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_828e04:
    // 0x828e04: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x828e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_828e08:
    // 0x828e08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_828e0c:
    if (ctx->pc == 0x828E0Cu) {
        ctx->pc = 0x828E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E08u;
        // 0x828e0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828E10u;
        goto label_828e10;
    }
    ctx->pc = 0x828E08u;
    {
        const bool branch_taken_0x828e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x828E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E08u;
        // 0x828e0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828e08) {
            ctx->pc = 0x828E1Cu;
            goto label_828e1c;
        }
    }
    ctx->pc = 0x828E10u;
label_828e10:
    // 0x828e10: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x828e10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_828e14:
    // 0x828e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x828e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_828e18:
    // 0x828e18: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x828e18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_828e1c:
    // 0x828e1c: 0xc20a266  jal         func_828998
label_828e20:
    if (ctx->pc == 0x828E20u) {
        ctx->pc = 0x828E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E1Cu;
        // 0x828e20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828E24u;
        goto label_828e24;
    }
    ctx->pc = 0x828E1Cu;
    SET_GPR_U32(ctx, 31, 0x828E24u);
    ctx->pc = 0x828E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828E1Cu;
    // 0x828e20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x828998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x828998u, 0x828E1Cu, 0x828E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828E24u;
label_828e24:
    // 0x828e24: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_828e28:
    if (ctx->pc == 0x828E28u) {
        ctx->pc = 0x828E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E24u;
        // 0x828e28: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828E2Cu;
        goto label_828e2c;
    }
    ctx->pc = 0x828E24u;
    {
        const bool branch_taken_0x828e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x828e24) {
            ctx->pc = 0x828E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828E24u;
            // 0x828e28: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828E40u;
            goto label_828e40;
        }
    }
    ctx->pc = 0x828E2Cu;
label_828e2c:
    // 0x828e2c: 0x52600004  beql        $s3, $zero, . + 4 + (0x4 << 2)
label_828e30:
    if (ctx->pc == 0x828E30u) {
        ctx->pc = 0x828E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E2Cu;
        // 0x828e30: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828E34u;
        goto label_828e34;
    }
    ctx->pc = 0x828E2Cu;
    {
        const bool branch_taken_0x828e2c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x828e2c) {
            ctx->pc = 0x828E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828E2Cu;
            // 0x828e30: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828E40u;
            goto label_828e40;
        }
    }
    ctx->pc = 0x828E34u;
label_828e34:
    // 0x828e34: 0xc20a4da  jal         func_829368
label_828e38:
    if (ctx->pc == 0x828E38u) {
        ctx->pc = 0x828E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E34u;
        // 0x828e38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828E3Cu;
        goto label_828e3c;
    }
    ctx->pc = 0x828E34u;
    SET_GPR_U32(ctx, 31, 0x828E3Cu);
    ctx->pc = 0x828E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828E34u;
    // 0x828e38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829368u, 0x828E34u, 0x828E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828E3Cu;
label_828e3c:
    // 0x828e3c: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x828e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_828e40:
    // 0x828e40: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
label_828e44:
    if (ctx->pc == 0x828E44u) {
        ctx->pc = 0x828E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E40u;
        // 0x828e44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828E48u;
        goto label_828e48;
    }
    ctx->pc = 0x828E40u;
    {
        const bool branch_taken_0x828e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x828E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E40u;
        // 0x828e44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828e40) {
            ctx->pc = 0x828F64u;
            goto label_828f64;
        }
    }
    ctx->pc = 0x828E48u;
label_828e48:
    // 0x828e48: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x828e48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_828e4c:
    // 0x828e4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x828e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_828e50:
    // 0x828e50: 0xc20bd2e  jal         func_82F4B8
label_828e54:
    if (ctx->pc == 0x828E54u) {
        ctx->pc = 0x828E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E50u;
        // 0x828e54: 0xae120130  sw          $s2, 0x130($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828E58u;
        goto label_828e58;
    }
    ctx->pc = 0x828E50u;
    SET_GPR_U32(ctx, 31, 0x828E58u);
    ctx->pc = 0x828E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828E50u;
    // 0x828e54: 0xae120130  sw          $s2, 0x130($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F4B8u, 0x828E50u, 0x828E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828E58u;
label_828e58:
    // 0x828e58: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_828e5c:
    if (ctx->pc == 0x828E5Cu) {
        ctx->pc = 0x828E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E58u;
        // 0x828e5c: 0x8e0200e8  lw          $v0, 0xE8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828E60u;
        goto label_828e60;
    }
    ctx->pc = 0x828E58u;
    {
        const bool branch_taken_0x828e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x828e58) {
            ctx->pc = 0x828E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828E58u;
            // 0x828e5c: 0x8e0200e8  lw          $v0, 0xE8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828E74u;
            goto label_828e74;
        }
    }
    ctx->pc = 0x828E60u;
label_828e60:
    // 0x828e60: 0xc20a7a8  jal         func_829EA0
label_828e64:
    if (ctx->pc == 0x828E64u) {
        ctx->pc = 0x828E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E60u;
        // 0x828e64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828E68u;
        goto label_828e68;
    }
    ctx->pc = 0x828E60u;
    SET_GPR_U32(ctx, 31, 0x828E68u);
    ctx->pc = 0x828E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828E60u;
    // 0x828e64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829EA0u, 0x828E60u, 0x828E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828E68u;
label_828e68:
    // 0x828e68: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x828e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
label_828e6c:
    // 0x828e6c: 0x1000003d  b           . + 4 + (0x3D << 2)
label_828e70:
    if (ctx->pc == 0x828E70u) {
        ctx->pc = 0x828E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E6Cu;
        // 0x828e70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828E74u;
        goto label_828e74;
    }
    ctx->pc = 0x828E6Cu;
    {
        const bool branch_taken_0x828e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x828E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E6Cu;
        // 0x828e70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828e6c) {
            ctx->pc = 0x828F64u;
            goto label_828f64;
        }
    }
    ctx->pc = 0x828E74u;
label_828e74:
    // 0x828e74: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x828e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_828e78:
    // 0x828e78: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x828e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_828e7c:
    // 0x828e7c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x828e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_828e80:
    // 0x828e80: 0x242180b  movn        $v1, $s2, $v0
    ctx->pc = 0x828e80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
label_828e84:
    // 0x828e84: 0x14830037  bne         $a0, $v1, . + 4 + (0x37 << 2)
label_828e88:
    if (ctx->pc == 0x828E88u) {
        ctx->pc = 0x828E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E84u;
        // 0x828e88: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828E8Cu;
        goto label_828e8c;
    }
    ctx->pc = 0x828E84u;
    {
        const bool branch_taken_0x828e84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x828E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E84u;
        // 0x828e88: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828e84) {
            ctx->pc = 0x828F64u;
            goto label_828f64;
        }
    }
    ctx->pc = 0x828E8Cu;
label_828e8c:
    // 0x828e8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x828e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_828e90:
    // 0x828e90: 0xc20a266  jal         func_828998
label_828e94:
    if (ctx->pc == 0x828E94u) {
        ctx->pc = 0x828E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828E90u;
        // 0x828e94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828E98u;
        goto label_828e98;
    }
    ctx->pc = 0x828E90u;
    SET_GPR_U32(ctx, 31, 0x828E98u);
    ctx->pc = 0x828E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828E90u;
    // 0x828e94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x828998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x828998u, 0x828E90u, 0x828E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828E98u;
label_828e98:
    // 0x828e98: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x828e98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_828e9c:
    // 0x828e9c: 0x242180b  movn        $v1, $s2, $v0
    ctx->pc = 0x828e9cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
label_828ea0:
    // 0x828ea0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_828ea4:
    if (ctx->pc == 0x828EA4u) {
        ctx->pc = 0x828EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828EA0u;
        // 0x828ea4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828EA8u;
        goto label_828ea8;
    }
    ctx->pc = 0x828EA0u;
    {
        const bool branch_taken_0x828ea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x828EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828EA0u;
        // 0x828ea4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828ea0) {
            ctx->pc = 0x828EBCu;
            goto label_828ebc;
        }
    }
    ctx->pc = 0x828EA8u;
label_828ea8:
    // 0x828ea8: 0x52600005  beql        $s3, $zero, . + 4 + (0x5 << 2)
label_828eac:
    if (ctx->pc == 0x828EACu) {
        ctx->pc = 0x828EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828EA8u;
        // 0x828eac: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828EB0u;
        goto label_828eb0;
    }
    ctx->pc = 0x828EA8u;
    {
        const bool branch_taken_0x828ea8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x828ea8) {
            ctx->pc = 0x828EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828EA8u;
            // 0x828eac: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828EC0u;
            goto label_828ec0;
        }
    }
    ctx->pc = 0x828EB0u;
label_828eb0:
    // 0x828eb0: 0xc20a4da  jal         func_829368
label_828eb4:
    if (ctx->pc == 0x828EB4u) {
        ctx->pc = 0x828EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828EB0u;
        // 0x828eb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828EB8u;
        goto label_828eb8;
    }
    ctx->pc = 0x828EB0u;
    SET_GPR_U32(ctx, 31, 0x828EB8u);
    ctx->pc = 0x828EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828EB0u;
    // 0x828eb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829368u, 0x828EB0u, 0x828EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828EB8u;
label_828eb8:
    // 0x828eb8: 0x242a00b  movn        $s4, $s2, $v0
    ctx->pc = 0x828eb8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 18));
label_828ebc:
    // 0x828ebc: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x828ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_828ec0:
    // 0x828ec0: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_828ec4:
    if (ctx->pc == 0x828EC4u) {
        ctx->pc = 0x828EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828EC0u;
        // 0x828ec4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828EC8u;
        goto label_828ec8;
    }
    ctx->pc = 0x828EC0u;
    {
        const bool branch_taken_0x828ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x828EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828EC0u;
        // 0x828ec4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828ec0) {
            ctx->pc = 0x828F64u;
            goto label_828f64;
        }
    }
    ctx->pc = 0x828EC8u;
label_828ec8:
    // 0x828ec8: 0x8e050128  lw          $a1, 0x128($s0)
    ctx->pc = 0x828ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_828ecc:
    // 0x828ecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x828eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_828ed0:
    // 0x828ed0: 0xc20a7d8  jal         func_829F60
label_828ed4:
    if (ctx->pc == 0x828ED4u) {
        ctx->pc = 0x828ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828ED0u;
        // 0x828ed4: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828ED8u;
        goto label_828ed8;
    }
    ctx->pc = 0x828ED0u;
    SET_GPR_U32(ctx, 31, 0x828ED8u);
    ctx->pc = 0x828ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828ED0u;
    // 0x828ed4: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829F60u, 0x828ED0u, 0x828ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828ED8u;
label_828ed8:
    // 0x828ed8: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x828ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_828edc:
    // 0x828edc: 0x8e0300c0  lw          $v1, 0xC0($s0)
    ctx->pc = 0x828edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_828ee0:
    // 0x828ee0: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x828ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
label_828ee4:
    // 0x828ee4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x828ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_828ee8:
    // 0x828ee8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x828ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_828eec:
    // 0x828eec: 0x8e030128  lw          $v1, 0x128($s0)
    ctx->pc = 0x828eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_828ef0:
    // 0x828ef0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x828ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_828ef4:
    // 0x828ef4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x828ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_828ef8:
    // 0x828ef8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x828ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_828efc:
    // 0x828efc: 0xae030128  sw          $v1, 0x128($s0)
    ctx->pc = 0x828efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 3));
label_828f00:
    // 0x828f00: 0x16600017  bnez        $s3, . + 4 + (0x17 << 2)
label_828f04:
    if (ctx->pc == 0x828F04u) {
        ctx->pc = 0x828F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828F00u;
        // 0x828f04: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828F08u;
        goto label_828f08;
    }
    ctx->pc = 0x828F00u;
    {
        const bool branch_taken_0x828f00 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x828F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828F00u;
        // 0x828f04: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828f00) {
            ctx->pc = 0x828F60u;
            goto label_828f60;
        }
    }
    ctx->pc = 0x828F08u;
label_828f08:
    // 0x828f08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x828f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_828f0c:
    // 0x828f0c: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
label_828f10:
    if (ctx->pc == 0x828F10u) {
        ctx->pc = 0x828F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828F0Cu;
        // 0x828f10: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828F14u;
        goto label_828f14;
    }
    ctx->pc = 0x828F0Cu;
    {
        const bool branch_taken_0x828f0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x828F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828F0Cu;
        // 0x828f10: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828f0c) {
            ctx->pc = 0x828F60u;
            goto label_828f60;
        }
    }
    ctx->pc = 0x828F14u;
label_828f14:
    // 0x828f14: 0x8e260040  lw          $a2, 0x40($s1)
    ctx->pc = 0x828f14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_828f18:
    // 0x828f18: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
label_828f1c:
    if (ctx->pc == 0x828F1Cu) {
        ctx->pc = 0x828F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828F18u;
        // 0x828f1c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828F20u;
        goto label_828f20;
    }
    ctx->pc = 0x828F18u;
    {
        const bool branch_taken_0x828f18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x828F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828F18u;
        // 0x828f1c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828f18) {
            ctx->pc = 0x828F64u;
            goto label_828f64;
        }
    }
    ctx->pc = 0x828F20u;
label_828f20:
    // 0x828f20: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x828f20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_828f24:
    // 0x828f24: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
label_828f28:
    if (ctx->pc == 0x828F28u) {
        ctx->pc = 0x828F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828F24u;
        // 0x828f28: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828F2Cu;
        goto label_828f2c;
    }
    ctx->pc = 0x828F24u;
    {
        const bool branch_taken_0x828f24 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x828F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828F24u;
        // 0x828f28: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828f24) {
            ctx->pc = 0x828F68u;
            goto label_828f68;
        }
    }
    ctx->pc = 0x828F2Cu;
label_828f2c:
    // 0x828f2c: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x828f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_828f30:
    // 0x828f30: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x828f30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_828f34:
    // 0x828f34: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x828f34u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_828f38:
    // 0x828f38: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x828f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_828f3c:
    // 0x828f3c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x828f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_828f40:
    // 0x828f40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x828f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_828f44:
    // 0x828f44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x828f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_828f48:
    // 0x828f48: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x828f48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_828f4c:
    // 0x828f4c: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x828f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_828f50:
    // 0x828f50: 0xe0f809  jalr        $a3
label_828f54:
    if (ctx->pc == 0x828F54u) {
        ctx->pc = 0x828F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828F50u;
        // 0x828f54: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828F58u;
        goto label_828f58;
    }
    ctx->pc = 0x828F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x828F58u);
        ctx->pc = 0x828F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828F50u;
        // 0x828f54: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x828F50u, 0x828F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x828F58u;
label_828f58:
    // 0x828f58: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x828f58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_828f5c:
    // 0x828f5c: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x828f5cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_828f60:
    // 0x828f60: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x828f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_828f64:
    // 0x828f64: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x828f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_828f68:
    // 0x828f68: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x828f68u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_828f6c:
    // 0x828f6c: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x828f6cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_828f70:
    // 0x828f70: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x828f70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_828f74:
    // 0x828f74: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x828f74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_828f78:
    // 0x828f78: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x828f78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_828f7c:
    // 0x828f7c: 0x3e00008  jr          $ra
label_828f80:
    if (ctx->pc == 0x828F80u) {
        ctx->pc = 0x828F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828F7Cu;
        // 0x828f80: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828F84u;
        goto label_828f84;
    }
    ctx->pc = 0x828F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x828F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828F7Cu;
        // 0x828f80: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x828F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x828F84u;
label_828f84:
    // 0x828f84: 0x0  nop
    ctx->pc = 0x828f84u;
    // NOP
}
