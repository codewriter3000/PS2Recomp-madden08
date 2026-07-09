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

// Function: sub_00310DA8
// Address: 0x310da8 - 0x310ff0
void sub_00310DA8_0x310da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310DA8_0x310da8");
#endif

    switch (ctx->pc) {
        case 0x310da8u: goto label_310da8;
        case 0x310dacu: goto label_310dac;
        case 0x310db0u: goto label_310db0;
        case 0x310db4u: goto label_310db4;
        case 0x310db8u: goto label_310db8;
        case 0x310dbcu: goto label_310dbc;
        case 0x310dc0u: goto label_310dc0;
        case 0x310dc4u: goto label_310dc4;
        case 0x310dc8u: goto label_310dc8;
        case 0x310dccu: goto label_310dcc;
        case 0x310dd0u: goto label_310dd0;
        case 0x310dd4u: goto label_310dd4;
        case 0x310dd8u: goto label_310dd8;
        case 0x310ddcu: goto label_310ddc;
        case 0x310de0u: goto label_310de0;
        case 0x310de4u: goto label_310de4;
        case 0x310de8u: goto label_310de8;
        case 0x310decu: goto label_310dec;
        case 0x310df0u: goto label_310df0;
        case 0x310df4u: goto label_310df4;
        case 0x310df8u: goto label_310df8;
        case 0x310dfcu: goto label_310dfc;
        case 0x310e00u: goto label_310e00;
        case 0x310e04u: goto label_310e04;
        case 0x310e08u: goto label_310e08;
        case 0x310e0cu: goto label_310e0c;
        case 0x310e10u: goto label_310e10;
        case 0x310e14u: goto label_310e14;
        case 0x310e18u: goto label_310e18;
        case 0x310e1cu: goto label_310e1c;
        case 0x310e20u: goto label_310e20;
        case 0x310e24u: goto label_310e24;
        case 0x310e28u: goto label_310e28;
        case 0x310e2cu: goto label_310e2c;
        case 0x310e30u: goto label_310e30;
        case 0x310e34u: goto label_310e34;
        case 0x310e38u: goto label_310e38;
        case 0x310e3cu: goto label_310e3c;
        case 0x310e40u: goto label_310e40;
        case 0x310e44u: goto label_310e44;
        case 0x310e48u: goto label_310e48;
        case 0x310e4cu: goto label_310e4c;
        case 0x310e50u: goto label_310e50;
        case 0x310e54u: goto label_310e54;
        case 0x310e58u: goto label_310e58;
        case 0x310e5cu: goto label_310e5c;
        case 0x310e60u: goto label_310e60;
        case 0x310e64u: goto label_310e64;
        case 0x310e68u: goto label_310e68;
        case 0x310e6cu: goto label_310e6c;
        case 0x310e70u: goto label_310e70;
        case 0x310e74u: goto label_310e74;
        case 0x310e78u: goto label_310e78;
        case 0x310e7cu: goto label_310e7c;
        case 0x310e80u: goto label_310e80;
        case 0x310e84u: goto label_310e84;
        case 0x310e88u: goto label_310e88;
        case 0x310e8cu: goto label_310e8c;
        case 0x310e90u: goto label_310e90;
        case 0x310e94u: goto label_310e94;
        case 0x310e98u: goto label_310e98;
        case 0x310e9cu: goto label_310e9c;
        case 0x310ea0u: goto label_310ea0;
        case 0x310ea4u: goto label_310ea4;
        case 0x310ea8u: goto label_310ea8;
        case 0x310eacu: goto label_310eac;
        case 0x310eb0u: goto label_310eb0;
        case 0x310eb4u: goto label_310eb4;
        case 0x310eb8u: goto label_310eb8;
        case 0x310ebcu: goto label_310ebc;
        case 0x310ec0u: goto label_310ec0;
        case 0x310ec4u: goto label_310ec4;
        case 0x310ec8u: goto label_310ec8;
        case 0x310eccu: goto label_310ecc;
        case 0x310ed0u: goto label_310ed0;
        case 0x310ed4u: goto label_310ed4;
        case 0x310ed8u: goto label_310ed8;
        case 0x310edcu: goto label_310edc;
        case 0x310ee0u: goto label_310ee0;
        case 0x310ee4u: goto label_310ee4;
        case 0x310ee8u: goto label_310ee8;
        case 0x310eecu: goto label_310eec;
        case 0x310ef0u: goto label_310ef0;
        case 0x310ef4u: goto label_310ef4;
        case 0x310ef8u: goto label_310ef8;
        case 0x310efcu: goto label_310efc;
        case 0x310f00u: goto label_310f00;
        case 0x310f04u: goto label_310f04;
        case 0x310f08u: goto label_310f08;
        case 0x310f0cu: goto label_310f0c;
        case 0x310f10u: goto label_310f10;
        case 0x310f14u: goto label_310f14;
        case 0x310f18u: goto label_310f18;
        case 0x310f1cu: goto label_310f1c;
        case 0x310f20u: goto label_310f20;
        case 0x310f24u: goto label_310f24;
        case 0x310f28u: goto label_310f28;
        case 0x310f2cu: goto label_310f2c;
        case 0x310f30u: goto label_310f30;
        case 0x310f34u: goto label_310f34;
        case 0x310f38u: goto label_310f38;
        case 0x310f3cu: goto label_310f3c;
        case 0x310f40u: goto label_310f40;
        case 0x310f44u: goto label_310f44;
        case 0x310f48u: goto label_310f48;
        case 0x310f4cu: goto label_310f4c;
        case 0x310f50u: goto label_310f50;
        case 0x310f54u: goto label_310f54;
        case 0x310f58u: goto label_310f58;
        case 0x310f5cu: goto label_310f5c;
        case 0x310f60u: goto label_310f60;
        case 0x310f64u: goto label_310f64;
        case 0x310f68u: goto label_310f68;
        case 0x310f6cu: goto label_310f6c;
        case 0x310f70u: goto label_310f70;
        case 0x310f74u: goto label_310f74;
        case 0x310f78u: goto label_310f78;
        case 0x310f7cu: goto label_310f7c;
        case 0x310f80u: goto label_310f80;
        case 0x310f84u: goto label_310f84;
        case 0x310f88u: goto label_310f88;
        case 0x310f8cu: goto label_310f8c;
        case 0x310f90u: goto label_310f90;
        case 0x310f94u: goto label_310f94;
        case 0x310f98u: goto label_310f98;
        case 0x310f9cu: goto label_310f9c;
        case 0x310fa0u: goto label_310fa0;
        case 0x310fa4u: goto label_310fa4;
        case 0x310fa8u: goto label_310fa8;
        case 0x310facu: goto label_310fac;
        case 0x310fb0u: goto label_310fb0;
        case 0x310fb4u: goto label_310fb4;
        case 0x310fb8u: goto label_310fb8;
        case 0x310fbcu: goto label_310fbc;
        case 0x310fc0u: goto label_310fc0;
        case 0x310fc4u: goto label_310fc4;
        case 0x310fc8u: goto label_310fc8;
        case 0x310fccu: goto label_310fcc;
        case 0x310fd0u: goto label_310fd0;
        case 0x310fd4u: goto label_310fd4;
        case 0x310fd8u: goto label_310fd8;
        case 0x310fdcu: goto label_310fdc;
        case 0x310fe0u: goto label_310fe0;
        case 0x310fe4u: goto label_310fe4;
        case 0x310fe8u: goto label_310fe8;
        case 0x310fecu: goto label_310fec;
        default: break;
    }

    ctx->pc = 0x310da8u;

label_310da8:
    // 0x310da8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x310da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_310dac:
    // 0x310dac: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x310dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_310db0:
    // 0x310db0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x310db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_310db4:
    // 0x310db4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x310db4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_310db8:
    // 0x310db8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x310db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_310dbc:
    // 0x310dbc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x310dbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_310dc0:
    // 0x310dc0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x310dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_310dc4:
    // 0x310dc4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x310dc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_310dc8:
    // 0x310dc8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x310dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_310dcc:
    // 0x310dcc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x310dccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_310dd0:
    // 0x310dd0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x310dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_310dd4:
    // 0x310dd4: 0x1420c0  sll         $a0, $s4, 3
    ctx->pc = 0x310dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
label_310dd8:
    // 0x310dd8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x310dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_310ddc:
    // 0x310ddc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x310ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_310de0:
    // 0x310de0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x310de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_310de4:
    // 0x310de4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x310de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_310de8:
    // 0x310de8: 0x8ec70004  lw          $a3, 0x4($s6)
    ctx->pc = 0x310de8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_310dec:
    // 0x310dec: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x310decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_310df0:
    // 0x310df0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x310df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310df4:
    // 0x310df4: 0x18400029  blez        $v0, . + 4 + (0x29 << 2)
label_310df8:
    if (ctx->pc == 0x310DF8u) {
        ctx->pc = 0x310DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310DF4u;
        // 0x310df8: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310DFCu;
        goto label_310dfc;
    }
    ctx->pc = 0x310DF4u;
    {
        const bool branch_taken_0x310df4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x310DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310DF4u;
        // 0x310df8: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310df4) {
            ctx->pc = 0x310E9Cu;
            goto label_310e9c;
        }
    }
    ctx->pc = 0x310DFCu;
label_310dfc:
    // 0x310dfc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x310dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_310e00:
    // 0x310e00: 0x241e0008  addiu       $fp, $zero, 0x8
    ctx->pc = 0x310e00u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_310e04:
    // 0x310e04: 0x24553148  addiu       $s5, $v0, 0x3148
    ctx->pc = 0x310e04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_310e08:
    // 0x310e08: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x310e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_310e0c:
    // 0x310e0c: 0x0  nop
    ctx->pc = 0x310e0cu;
    // NOP
label_310e10:
    // 0x310e10: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x310e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_310e14:
    // 0x310e14: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x310e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_310e18:
    // 0x310e18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x310e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_310e1c:
    // 0x310e1c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x310e1cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_310e20:
    // 0x310e20: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x310e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_310e24:
    // 0x310e24: 0x547e0014  bnel        $v1, $fp, . + 4 + (0x14 << 2)
label_310e28:
    if (ctx->pc == 0x310E28u) {
        ctx->pc = 0x310E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E24u;
        // 0x310e28: 0x8ec70004  lw          $a3, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310E2Cu;
        goto label_310e2c;
    }
    ctx->pc = 0x310E24u;
    {
        const bool branch_taken_0x310e24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 30));
        if (branch_taken_0x310e24) {
            ctx->pc = 0x310E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310E24u;
            // 0x310e28: 0x8ec70004  lw          $a3, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310E78u;
            goto label_310e78;
        }
    }
    ctx->pc = 0x310E2Cu;
label_310e2c:
    // 0x310e2c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x310e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_310e30:
    // 0x310e30: 0x4400010  bltz        $v0, . + 4 + (0x10 << 2)
label_310e34:
    if (ctx->pc == 0x310E34u) {
        ctx->pc = 0x310E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E30u;
        // 0x310e34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310E38u;
        goto label_310e38;
    }
    ctx->pc = 0x310E30u;
    {
        const bool branch_taken_0x310e30 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x310E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E30u;
        // 0x310e34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310e30) {
            ctx->pc = 0x310E74u;
            goto label_310e74;
        }
    }
    ctx->pc = 0x310E38u;
label_310e38:
    // 0x310e38: 0xc0b71a8  jal         func_2DC6A0
label_310e3c:
    if (ctx->pc == 0x310E3Cu) {
        ctx->pc = 0x310E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E38u;
        // 0x310e3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310E40u;
        goto label_310e40;
    }
    ctx->pc = 0x310E38u;
    SET_GPR_U32(ctx, 31, 0x310E40u);
    ctx->pc = 0x310E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310E38u;
    // 0x310e3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6A0u, 0x310E38u, 0x310E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310E40u;
label_310e40:
    // 0x310e40: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x310e40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_310e44:
    // 0x310e44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x310e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_310e48:
    // 0x310e48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x310e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_310e4c:
    // 0x310e4c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x310e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_310e50:
    // 0x310e50: 0xc0b77c4  jal         func_2DDF10
label_310e54:
    if (ctx->pc == 0x310E54u) {
        ctx->pc = 0x310E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E50u;
        // 0x310e54: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310E58u;
        goto label_310e58;
    }
    ctx->pc = 0x310E50u;
    SET_GPR_U32(ctx, 31, 0x310E58u);
    ctx->pc = 0x310E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310E50u;
    // 0x310e54: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF10u, 0x310E50u, 0x310E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310E58u;
label_310e58:
    // 0x310e58: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x310e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_310e5c:
    // 0x310e5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x310e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_310e60:
    // 0x310e60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x310e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_310e64:
    // 0x310e64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x310e64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_310e68:
    // 0x310e68: 0x31823  negu        $v1, $v1
    ctx->pc = 0x310e68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_310e6c:
    // 0x310e6c: 0xc0b71b2  jal         func_2DC6C8
label_310e70:
    if (ctx->pc == 0x310E70u) {
        ctx->pc = 0x310E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E6Cu;
        // 0x310e70: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310E74u;
        goto label_310e74;
    }
    ctx->pc = 0x310E6Cu;
    SET_GPR_U32(ctx, 31, 0x310E74u);
    ctx->pc = 0x310E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310E6Cu;
    // 0x310e70: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6C8u, 0x310E6Cu, 0x310E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310E74u;
label_310e74:
    // 0x310e74: 0x8ec70004  lw          $a3, 0x4($s6)
    ctx->pc = 0x310e74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_310e78:
    // 0x310e78: 0x1420c0  sll         $a0, $s4, 3
    ctx->pc = 0x310e78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
label_310e7c:
    // 0x310e7c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x310e7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_310e80:
    // 0x310e80: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x310e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_310e84:
    // 0x310e84: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x310e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310e88:
    // 0x310e88: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x310e88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_310e8c:
    // 0x310e8c: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
label_310e90:
    if (ctx->pc == 0x310E90u) {
        ctx->pc = 0x310E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E8Cu;
        // 0x310e90: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310E94u;
        goto label_310e94;
    }
    ctx->pc = 0x310E8Cu;
    {
        const bool branch_taken_0x310e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x310E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E8Cu;
        // 0x310e90: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310e8c) {
            ctx->pc = 0x310E10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_310e10;
        }
    }
    ctx->pc = 0x310E94u;
label_310e94:
    // 0x310e94: 0x8ec70004  lw          $a3, 0x4($s6)
    ctx->pc = 0x310e94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_310e98:
    // 0x310e98: 0x1420c0  sll         $a0, $s4, 3
    ctx->pc = 0x310e98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
label_310e9c:
    // 0x310e9c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x310e9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_310ea0:
    // 0x310ea0: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x310ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_310ea4:
    // 0x310ea4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x310ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_310ea8:
    // 0x310ea8: 0x18600044  blez        $v1, . + 4 + (0x44 << 2)
label_310eac:
    if (ctx->pc == 0x310EACu) {
        ctx->pc = 0x310EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310EA8u;
        // 0x310eac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310EB0u;
        goto label_310eb0;
    }
    ctx->pc = 0x310EA8u;
    {
        const bool branch_taken_0x310ea8 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x310EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310EA8u;
        // 0x310eac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310ea8) {
            ctx->pc = 0x310FBCu;
            goto label_310fbc;
        }
    }
    ctx->pc = 0x310EB0u;
label_310eb0:
    // 0x310eb0: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x310eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_310eb4:
    // 0x310eb4: 0x0  nop
    ctx->pc = 0x310eb4u;
    // NOP
label_310eb8:
    // 0x310eb8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x310eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_310ebc:
    // 0x310ebc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x310ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_310ec0:
    // 0x310ec0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x310ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_310ec4:
    // 0x310ec4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x310ec4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_310ec8:
    // 0x310ec8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x310ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_310ecc:
    // 0x310ecc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x310eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_310ed0:
    // 0x310ed0: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x310ed0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_310ed4:
    // 0x310ed4: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
label_310ed8:
    if (ctx->pc == 0x310ED8u) {
        ctx->pc = 0x310ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310ED4u;
        // 0x310ed8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310EDCu;
        goto label_310edc;
    }
    ctx->pc = 0x310ED4u;
    {
        const bool branch_taken_0x310ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x310ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310ED4u;
        // 0x310ed8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310ed4) {
            ctx->pc = 0x310F9Cu;
            goto label_310f9c;
        }
    }
    ctx->pc = 0x310EDCu;
label_310edc:
    // 0x310edc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x310edcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_310ee0:
    // 0x310ee0: 0x2442a150  addiu       $v0, $v0, -0x5EB0
    ctx->pc = 0x310ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943056));
label_310ee4:
    // 0x310ee4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x310ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_310ee8:
    // 0x310ee8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x310ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310eec:
    // 0x310eec: 0x800008  jr          $a0
label_310ef0:
    if (ctx->pc == 0x310EF0u) {
        ctx->pc = 0x310EF4u;
        goto label_310ef4;
    }
    ctx->pc = 0x310EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x310EF4u: goto label_310ef4;
            case 0x310F20u: goto label_310f20;
            case 0x310F54u: goto label_310f54;
            case 0x310F68u: goto label_310f68;
            case 0x310F9Cu: goto label_310f9c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310EECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x310EF4u;
label_310ef4:
    // 0x310ef4: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x310ef4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_310ef8:
    // 0x310ef8: 0x8e22312c  lw          $v0, 0x312C($s1)
    ctx->pc = 0x310ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12588)));
label_310efc:
    // 0x310efc: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
label_310f00:
    if (ctx->pc == 0x310F00u) {
        ctx->pc = 0x310F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310EFCu;
        // 0x310f00: 0x8ec70004  lw          $a3, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F04u;
        goto label_310f04;
    }
    ctx->pc = 0x310EFCu;
    {
        const bool branch_taken_0x310efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310efc) {
            ctx->pc = 0x310F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310EFCu;
            // 0x310f00: 0x8ec70004  lw          $a3, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310FA0u;
            goto label_310fa0;
        }
    }
    ctx->pc = 0x310F04u;
label_310f04:
    // 0x310f04: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x310f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_310f08:
    // 0x310f08: 0x8c433068  lw          $v1, 0x3068($v0)
    ctx->pc = 0x310f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12392)));
label_310f0c:
    // 0x310f0c: 0x60f809  jalr        $v1
label_310f10:
    if (ctx->pc == 0x310F10u) {
        ctx->pc = 0x310F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F0Cu;
        // 0x310f10: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F14u;
        goto label_310f14;
    }
    ctx->pc = 0x310F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x310F14u);
        ctx->pc = 0x310F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F0Cu;
        // 0x310f10: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310F0Cu, 0x310F14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310F14u;
label_310f14:
    // 0x310f14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x310f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_310f18:
    // 0x310f18: 0x10000020  b           . + 4 + (0x20 << 2)
label_310f1c:
    if (ctx->pc == 0x310F1Cu) {
        ctx->pc = 0x310F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F18u;
        // 0x310f1c: 0xae22312c  sw          $v0, 0x312C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12588), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F20u;
        goto label_310f20;
    }
    ctx->pc = 0x310F18u;
    {
        const bool branch_taken_0x310f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F18u;
        // 0x310f1c: 0xae22312c  sw          $v0, 0x312C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12588), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310f18) {
            ctx->pc = 0x310F9Cu;
            goto label_310f9c;
        }
    }
    ctx->pc = 0x310F20u;
label_310f20:
    // 0x310f20: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x310f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_310f24:
    // 0x310f24: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x310f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_310f28:
    // 0x310f28: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x310f28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_310f2c:
    // 0x310f2c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x310f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_310f30:
    // 0x310f30: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x310f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_310f34:
    // 0x310f34: 0xc0bc0b8  jal         func_2F02E0
label_310f38:
    if (ctx->pc == 0x310F38u) {
        ctx->pc = 0x310F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F34u;
        // 0x310f38: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F3Cu;
        goto label_310f3c;
    }
    ctx->pc = 0x310F34u;
    SET_GPR_U32(ctx, 31, 0x310F3Cu);
    ctx->pc = 0x310F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310F34u;
    // 0x310f38: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F02E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F02E0u, 0x310F34u, 0x310F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310F3Cu;
label_310f3c:
    // 0x310f3c: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x310f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_310f40:
    // 0x310f40: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x310f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_310f44:
    // 0x310f44: 0xc0c105c  jal         func_304170
label_310f48:
    if (ctx->pc == 0x310F48u) {
        ctx->pc = 0x310F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F44u;
        // 0x310f48: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F4Cu;
        goto label_310f4c;
    }
    ctx->pc = 0x310F44u;
    SET_GPR_U32(ctx, 31, 0x310F4Cu);
    ctx->pc = 0x310F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310F44u;
    // 0x310f48: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304170u, 0x310F44u, 0x310F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310F4Cu;
label_310f4c:
    // 0x310f4c: 0x10000014  b           . + 4 + (0x14 << 2)
label_310f50:
    if (ctx->pc == 0x310F50u) {
        ctx->pc = 0x310F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F4Cu;
        // 0x310f50: 0x8ec70004  lw          $a3, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F54u;
        goto label_310f54;
    }
    ctx->pc = 0x310F4Cu;
    {
        const bool branch_taken_0x310f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F4Cu;
        // 0x310f50: 0x8ec70004  lw          $a3, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310f4c) {
            ctx->pc = 0x310FA0u;
            goto label_310fa0;
        }
    }
    ctx->pc = 0x310F54u;
label_310f54:
    // 0x310f54: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x310f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_310f58:
    // 0x310f58: 0xc0c11be  jal         func_3046F8
label_310f5c:
    if (ctx->pc == 0x310F5Cu) {
        ctx->pc = 0x310F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F58u;
        // 0x310f5c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F60u;
        goto label_310f60;
    }
    ctx->pc = 0x310F58u;
    SET_GPR_U32(ctx, 31, 0x310F60u);
    ctx->pc = 0x310F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310F58u;
    // 0x310f5c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3046F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3046F8u, 0x310F58u, 0x310F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310F60u;
label_310f60:
    // 0x310f60: 0x1000000f  b           . + 4 + (0xF << 2)
label_310f64:
    if (ctx->pc == 0x310F64u) {
        ctx->pc = 0x310F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F60u;
        // 0x310f64: 0x8ec70004  lw          $a3, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F68u;
        goto label_310f68;
    }
    ctx->pc = 0x310F60u;
    {
        const bool branch_taken_0x310f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F60u;
        // 0x310f64: 0x8ec70004  lw          $a3, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310f60) {
            ctx->pc = 0x310FA0u;
            goto label_310fa0;
        }
    }
    ctx->pc = 0x310F68u;
label_310f68:
    // 0x310f68: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x310f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_310f6c:
    // 0x310f6c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x310f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_310f70:
    // 0x310f70: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x310f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_310f74:
    // 0x310f74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x310f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_310f78:
    // 0x310f78: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x310f78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_310f7c:
    // 0x310f7c: 0x8c6730b4  lw          $a3, 0x30B4($v1)
    ctx->pc = 0x310f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12468)));
label_310f80:
    // 0x310f80: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x310f80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_310f84:
    // 0x310f84: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x310f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_310f88:
    // 0x310f88: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x310f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_310f8c:
    // 0x310f8c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x310f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_310f90:
    // 0x310f90: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x310f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_310f94:
    // 0x310f94: 0xe0f809  jalr        $a3
label_310f98:
    if (ctx->pc == 0x310F98u) {
        ctx->pc = 0x310F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F94u;
        // 0x310f98: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F9Cu;
        goto label_310f9c;
    }
    ctx->pc = 0x310F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x310F9Cu);
        ctx->pc = 0x310F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F94u;
        // 0x310f98: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310F94u, 0x310F9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310F9Cu;
label_310f9c:
    // 0x310f9c: 0x8ec70004  lw          $a3, 0x4($s6)
    ctx->pc = 0x310f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_310fa0:
    // 0x310fa0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x310fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_310fa4:
    // 0x310fa4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x310fa4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_310fa8:
    // 0x310fa8: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x310fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_310fac:
    // 0x310fac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x310facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_310fb0:
    // 0x310fb0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x310fb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_310fb4:
    // 0x310fb4: 0x5440ffc0  bnel        $v0, $zero, . + 4 + (-0x40 << 2)
label_310fb8:
    if (ctx->pc == 0x310FB8u) {
        ctx->pc = 0x310FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310FB4u;
        // 0x310fb8: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310FBCu;
        goto label_310fbc;
    }
    ctx->pc = 0x310FB4u;
    {
        const bool branch_taken_0x310fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310fb4) {
            ctx->pc = 0x310FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310FB4u;
            // 0x310fb8: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310EB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_310eb8;
        }
    }
    ctx->pc = 0x310FBCu;
label_310fbc:
    // 0x310fbc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x310fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_310fc0:
    // 0x310fc0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x310fc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_310fc4:
    // 0x310fc4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x310fc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_310fc8:
    // 0x310fc8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x310fc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_310fcc:
    // 0x310fcc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x310fccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_310fd0:
    // 0x310fd0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x310fd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_310fd4:
    // 0x310fd4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x310fd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_310fd8:
    // 0x310fd8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x310fd8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_310fdc:
    // 0x310fdc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x310fdcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_310fe0:
    // 0x310fe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x310fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_310fe4:
    // 0x310fe4: 0x3e00008  jr          $ra
label_310fe8:
    if (ctx->pc == 0x310FE8u) {
        ctx->pc = 0x310FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310FE4u;
        // 0x310fe8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310FECu;
        goto label_310fec;
    }
    ctx->pc = 0x310FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310FE4u;
        // 0x310fe8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310FECu;
label_310fec:
    // 0x310fec: 0x0  nop
    ctx->pc = 0x310fecu;
    // NOP
}
