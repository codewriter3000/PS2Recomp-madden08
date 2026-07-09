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

// Function: FUN_00584d68
// Address: 0x584d68 - 0x584f98
void FUN_00584d68_0x584d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00584d68_0x584d68");
#endif

    switch (ctx->pc) {
        case 0x584d68u: goto label_584d68;
        case 0x584d6cu: goto label_584d6c;
        case 0x584d70u: goto label_584d70;
        case 0x584d74u: goto label_584d74;
        case 0x584d78u: goto label_584d78;
        case 0x584d7cu: goto label_584d7c;
        case 0x584d80u: goto label_584d80;
        case 0x584d84u: goto label_584d84;
        case 0x584d88u: goto label_584d88;
        case 0x584d8cu: goto label_584d8c;
        case 0x584d90u: goto label_584d90;
        case 0x584d94u: goto label_584d94;
        case 0x584d98u: goto label_584d98;
        case 0x584d9cu: goto label_584d9c;
        case 0x584da0u: goto label_584da0;
        case 0x584da4u: goto label_584da4;
        case 0x584da8u: goto label_584da8;
        case 0x584dacu: goto label_584dac;
        case 0x584db0u: goto label_584db0;
        case 0x584db4u: goto label_584db4;
        case 0x584db8u: goto label_584db8;
        case 0x584dbcu: goto label_584dbc;
        case 0x584dc0u: goto label_584dc0;
        case 0x584dc4u: goto label_584dc4;
        case 0x584dc8u: goto label_584dc8;
        case 0x584dccu: goto label_584dcc;
        case 0x584dd0u: goto label_584dd0;
        case 0x584dd4u: goto label_584dd4;
        case 0x584dd8u: goto label_584dd8;
        case 0x584ddcu: goto label_584ddc;
        case 0x584de0u: goto label_584de0;
        case 0x584de4u: goto label_584de4;
        case 0x584de8u: goto label_584de8;
        case 0x584decu: goto label_584dec;
        case 0x584df0u: goto label_584df0;
        case 0x584df4u: goto label_584df4;
        case 0x584df8u: goto label_584df8;
        case 0x584dfcu: goto label_584dfc;
        case 0x584e00u: goto label_584e00;
        case 0x584e04u: goto label_584e04;
        case 0x584e08u: goto label_584e08;
        case 0x584e0cu: goto label_584e0c;
        case 0x584e10u: goto label_584e10;
        case 0x584e14u: goto label_584e14;
        case 0x584e18u: goto label_584e18;
        case 0x584e1cu: goto label_584e1c;
        case 0x584e20u: goto label_584e20;
        case 0x584e24u: goto label_584e24;
        case 0x584e28u: goto label_584e28;
        case 0x584e2cu: goto label_584e2c;
        case 0x584e30u: goto label_584e30;
        case 0x584e34u: goto label_584e34;
        case 0x584e38u: goto label_584e38;
        case 0x584e3cu: goto label_584e3c;
        case 0x584e40u: goto label_584e40;
        case 0x584e44u: goto label_584e44;
        case 0x584e48u: goto label_584e48;
        case 0x584e4cu: goto label_584e4c;
        case 0x584e50u: goto label_584e50;
        case 0x584e54u: goto label_584e54;
        case 0x584e58u: goto label_584e58;
        case 0x584e5cu: goto label_584e5c;
        case 0x584e60u: goto label_584e60;
        case 0x584e64u: goto label_584e64;
        case 0x584e68u: goto label_584e68;
        case 0x584e6cu: goto label_584e6c;
        case 0x584e70u: goto label_584e70;
        case 0x584e74u: goto label_584e74;
        case 0x584e78u: goto label_584e78;
        case 0x584e7cu: goto label_584e7c;
        case 0x584e80u: goto label_584e80;
        case 0x584e84u: goto label_584e84;
        case 0x584e88u: goto label_584e88;
        case 0x584e8cu: goto label_584e8c;
        case 0x584e90u: goto label_584e90;
        case 0x584e94u: goto label_584e94;
        case 0x584e98u: goto label_584e98;
        case 0x584e9cu: goto label_584e9c;
        case 0x584ea0u: goto label_584ea0;
        case 0x584ea4u: goto label_584ea4;
        case 0x584ea8u: goto label_584ea8;
        case 0x584eacu: goto label_584eac;
        case 0x584eb0u: goto label_584eb0;
        case 0x584eb4u: goto label_584eb4;
        case 0x584eb8u: goto label_584eb8;
        case 0x584ebcu: goto label_584ebc;
        case 0x584ec0u: goto label_584ec0;
        case 0x584ec4u: goto label_584ec4;
        case 0x584ec8u: goto label_584ec8;
        case 0x584eccu: goto label_584ecc;
        case 0x584ed0u: goto label_584ed0;
        case 0x584ed4u: goto label_584ed4;
        case 0x584ed8u: goto label_584ed8;
        case 0x584edcu: goto label_584edc;
        case 0x584ee0u: goto label_584ee0;
        case 0x584ee4u: goto label_584ee4;
        case 0x584ee8u: goto label_584ee8;
        case 0x584eecu: goto label_584eec;
        case 0x584ef0u: goto label_584ef0;
        case 0x584ef4u: goto label_584ef4;
        case 0x584ef8u: goto label_584ef8;
        case 0x584efcu: goto label_584efc;
        case 0x584f00u: goto label_584f00;
        case 0x584f04u: goto label_584f04;
        case 0x584f08u: goto label_584f08;
        case 0x584f0cu: goto label_584f0c;
        case 0x584f10u: goto label_584f10;
        case 0x584f14u: goto label_584f14;
        case 0x584f18u: goto label_584f18;
        case 0x584f1cu: goto label_584f1c;
        case 0x584f20u: goto label_584f20;
        case 0x584f24u: goto label_584f24;
        case 0x584f28u: goto label_584f28;
        case 0x584f2cu: goto label_584f2c;
        case 0x584f30u: goto label_584f30;
        case 0x584f34u: goto label_584f34;
        case 0x584f38u: goto label_584f38;
        case 0x584f3cu: goto label_584f3c;
        case 0x584f40u: goto label_584f40;
        case 0x584f44u: goto label_584f44;
        case 0x584f48u: goto label_584f48;
        case 0x584f4cu: goto label_584f4c;
        case 0x584f50u: goto label_584f50;
        case 0x584f54u: goto label_584f54;
        case 0x584f58u: goto label_584f58;
        case 0x584f5cu: goto label_584f5c;
        case 0x584f60u: goto label_584f60;
        case 0x584f64u: goto label_584f64;
        case 0x584f68u: goto label_584f68;
        case 0x584f6cu: goto label_584f6c;
        case 0x584f70u: goto label_584f70;
        case 0x584f74u: goto label_584f74;
        case 0x584f78u: goto label_584f78;
        case 0x584f7cu: goto label_584f7c;
        case 0x584f80u: goto label_584f80;
        case 0x584f84u: goto label_584f84;
        case 0x584f88u: goto label_584f88;
        case 0x584f8cu: goto label_584f8c;
        case 0x584f90u: goto label_584f90;
        case 0x584f94u: goto label_584f94;
        default: break;
    }

    ctx->pc = 0x584d68u;

label_584d68:
    // 0x584d68: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x584d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_584d6c:
    // 0x584d6c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x584d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_584d70:
    // 0x584d70: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x584d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_584d74:
    // 0x584d74: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x584d74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_584d78:
    // 0x584d78: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x584d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_584d7c:
    // 0x584d7c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x584d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_584d80:
    // 0x584d80: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x584d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_584d84:
    // 0x584d84: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x584d84u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_584d88:
    // 0x584d88: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x584d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_584d8c:
    // 0x584d8c: 0x24428008  addiu       $v0, $v0, -0x7FF8
    ctx->pc = 0x584d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934536));
label_584d90:
    // 0x584d90: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x584d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_584d94:
    // 0x584d94: 0x24638020  addiu       $v1, $v1, -0x7FE0
    ctx->pc = 0x584d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934560));
label_584d98:
    // 0x584d98: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x584d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_584d9c:
    // 0x584d9c: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x584d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_584da0:
    // 0x584da0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x584da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_584da4:
    // 0x584da4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x584da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_584da8:
    // 0x584da8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x584da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_584dac:
    // 0x584dac: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x584dacu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_584db0:
    // 0x584db0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x584db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_584db4:
    // 0x584db4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x584db4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_584db8:
    // 0x584db8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x584db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_584dbc:
    // 0x584dbc: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x584dbcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_584dc0:
    // 0x584dc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x584dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_584dc4:
    // 0x584dc4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x584dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_584dc8:
    // 0x584dc8: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x584dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
label_584dcc:
    // 0x584dcc: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x584dccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_584dd0:
    // 0x584dd0: 0x8cf50000  lw          $s5, 0x0($a3)
    ctx->pc = 0x584dd0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_584dd4:
    // 0x584dd4: 0xc161a5c  jal         func_586970
label_584dd8:
    if (ctx->pc == 0x584DD8u) {
        ctx->pc = 0x584DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584DD4u;
        // 0x584dd8: 0xafa90004  sw          $t1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584DDCu;
        goto label_584ddc;
    }
    ctx->pc = 0x584DD4u;
    SET_GPR_U32(ctx, 31, 0x584DDCu);
    ctx->pc = 0x584DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584DD4u;
    // 0x584dd8: 0xafa90004  sw          $t1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584DD4u, 0x584DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584DDCu;
label_584ddc:
    // 0x584ddc: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x584ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_584de0:
    // 0x584de0: 0xc161a5c  jal         func_586970
label_584de4:
    if (ctx->pc == 0x584DE4u) {
        ctx->pc = 0x584DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584DE0u;
        // 0x584de4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584DE8u;
        goto label_584de8;
    }
    ctx->pc = 0x584DE0u;
    SET_GPR_U32(ctx, 31, 0x584DE8u);
    ctx->pc = 0x584DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584DE0u;
    // 0x584de4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584DE0u, 0x584DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584DE8u;
label_584de8:
    // 0x584de8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_584dec:
    // 0x584dec: 0xc161a5c  jal         func_586970
label_584df0:
    if (ctx->pc == 0x584DF0u) {
        ctx->pc = 0x584DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584DECu;
        // 0x584df0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584DF4u;
        goto label_584df4;
    }
    ctx->pc = 0x584DECu;
    SET_GPR_U32(ctx, 31, 0x584DF4u);
    ctx->pc = 0x584DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584DECu;
    // 0x584df0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584DECu, 0x584DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584DF4u;
label_584df4:
    // 0x584df4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x584df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_584df8:
    // 0x584df8: 0xc161a5c  jal         func_586970
label_584dfc:
    if (ctx->pc == 0x584DFCu) {
        ctx->pc = 0x584DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584DF8u;
        // 0x584dfc: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584E00u;
        goto label_584e00;
    }
    ctx->pc = 0x584DF8u;
    SET_GPR_U32(ctx, 31, 0x584E00u);
    ctx->pc = 0x584DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584DF8u;
    // 0x584dfc: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584DF8u, 0x584E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584E00u;
label_584e00:
    // 0x584e00: 0x12800057  beqz        $s4, . + 4 + (0x57 << 2)
label_584e04:
    if (ctx->pc == 0x584E04u) {
        ctx->pc = 0x584E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584E00u;
        // 0x584e04: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584E08u;
        goto label_584e08;
    }
    ctx->pc = 0x584E00u;
    {
        const bool branch_taken_0x584e00 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x584E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584E00u;
        // 0x584e04: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584e00) {
            ctx->pc = 0x584F60u;
            goto label_584f60;
        }
    }
    ctx->pc = 0x584E08u;
label_584e08:
    // 0x584e08: 0x52600056  beql        $s3, $zero, . + 4 + (0x56 << 2)
label_584e0c:
    if (ctx->pc == 0x584E0Cu) {
        ctx->pc = 0x584E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584E08u;
        // 0x584e0c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584E10u;
        goto label_584e10;
    }
    ctx->pc = 0x584E08u;
    {
        const bool branch_taken_0x584e08 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x584e08) {
            ctx->pc = 0x584E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x584E08u;
            // 0x584e0c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x584F64u;
            goto label_584f64;
        }
    }
    ctx->pc = 0x584E10u;
label_584e10:
    // 0x584e10: 0x52200054  beql        $s1, $zero, . + 4 + (0x54 << 2)
label_584e14:
    if (ctx->pc == 0x584E14u) {
        ctx->pc = 0x584E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584E10u;
        // 0x584e14: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584E18u;
        goto label_584e18;
    }
    ctx->pc = 0x584E10u;
    {
        const bool branch_taken_0x584e10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x584e10) {
            ctx->pc = 0x584E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x584E10u;
            // 0x584e14: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x584F64u;
            goto label_584f64;
        }
    }
    ctx->pc = 0x584E18u;
label_584e18:
    // 0x584e18: 0x12400051  beqz        $s2, . + 4 + (0x51 << 2)
label_584e1c:
    if (ctx->pc == 0x584E1Cu) {
        ctx->pc = 0x584E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584E18u;
        // 0x584e1c: 0x26f00720  addiu       $s0, $s7, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 1824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584E20u;
        goto label_584e20;
    }
    ctx->pc = 0x584E18u;
    {
        const bool branch_taken_0x584e18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x584E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584E18u;
        // 0x584e1c: 0x26f00720  addiu       $s0, $s7, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 1824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584e18) {
            ctx->pc = 0x584F60u;
            goto label_584f60;
        }
    }
    ctx->pc = 0x584E20u;
label_584e20:
    // 0x584e20: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x584e20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_584e24:
    // 0x584e24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_584e28:
    // 0x584e28: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x584e28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_584e2c:
    // 0x584e2c: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x584e2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_584e30:
    // 0x584e30: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x584e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_584e34:
    // 0x584e34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_584e38:
    // 0x584e38: 0xc204d68  jal         func_8135A0
label_584e3c:
    if (ctx->pc == 0x584E3Cu) {
        ctx->pc = 0x584E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584E38u;
        // 0x584e3c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584E40u;
        goto label_584e40;
    }
    ctx->pc = 0x584E38u;
    SET_GPR_U32(ctx, 31, 0x584E40u);
    ctx->pc = 0x584E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584E38u;
    // 0x584e3c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584E38u, 0x584E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584E40u;
label_584e40:
    // 0x584e40: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x584e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_584e44:
    // 0x584e44: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x584e44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_584e48:
    // 0x584e48: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_584e4c:
    if (ctx->pc == 0x584E4Cu) {
        ctx->pc = 0x584E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584E48u;
        // 0x584e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584E50u;
        goto label_584e50;
    }
    ctx->pc = 0x584E48u;
    {
        const bool branch_taken_0x584e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x584E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584E48u;
        // 0x584e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584e48) {
            ctx->pc = 0x584F18u;
            goto label_584f18;
        }
    }
    ctx->pc = 0x584E50u;
label_584e50:
    // 0x584e50: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x584e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_584e54:
    // 0x584e54: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x584e54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_584e58:
    // 0x584e58: 0x24428040  addiu       $v0, $v0, -0x7FC0
    ctx->pc = 0x584e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934592));
label_584e5c:
    // 0x584e5c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x584e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_584e60:
    // 0x584e60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x584e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_584e64:
    // 0x584e64: 0x600008  jr          $v1
label_584e68:
    if (ctx->pc == 0x584E68u) {
        ctx->pc = 0x584E6Cu;
        goto label_584e6c;
    }
    ctx->pc = 0x584E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x584E64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x584E6Cu;
label_584e6c:
    // 0x584e6c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x584e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_584e70:
    // 0x584e70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x584e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_584e74:
    // 0x584e74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x584e74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_584e78:
    // 0x584e78: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x584e78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_584e7c:
    // 0x584e7c: 0x10000006  b           . + 4 + (0x6 << 2)
label_584e80:
    if (ctx->pc == 0x584E80u) {
        ctx->pc = 0x584E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584E7Cu;
        // 0x584e80: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584E84u;
        goto label_584e84;
    }
    ctx->pc = 0x584E7Cu;
    {
        const bool branch_taken_0x584e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x584E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584E7Cu;
        // 0x584e80: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584e7c) {
            ctx->pc = 0x584E98u;
            goto label_584e98;
        }
    }
    ctx->pc = 0x584E84u;
label_584e84:
    // 0x584e84: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x584e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_584e88:
    // 0x584e88: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x584e88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_584e8c:
    // 0x584e8c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x584e8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_584e90:
    // 0x584e90: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x584e90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_584e94:
    // 0x584e94: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x584e94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_584e98:
    // 0x584e98: 0xc204d68  jal         func_8135A0
label_584e9c:
    if (ctx->pc == 0x584E9Cu) {
        ctx->pc = 0x584EA0u;
        goto label_584ea0;
    }
    ctx->pc = 0x584E98u;
    SET_GPR_U32(ctx, 31, 0x584EA0u);
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584E98u, 0x584EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584EA0u;
label_584ea0:
    // 0x584ea0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x584ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_584ea4:
    // 0x584ea4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x584ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_584ea8:
    // 0x584ea8: 0xc204702  jal         func_811C08
label_584eac:
    if (ctx->pc == 0x584EACu) {
        ctx->pc = 0x584EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584EA8u;
        // 0x584eac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584EB0u;
        goto label_584eb0;
    }
    ctx->pc = 0x584EA8u;
    SET_GPR_U32(ctx, 31, 0x584EB0u);
    ctx->pc = 0x584EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584EA8u;
    // 0x584eac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x584EA8u, 0x584EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584EB0u;
label_584eb0:
    // 0x584eb0: 0x10000021  b           . + 4 + (0x21 << 2)
label_584eb4:
    if (ctx->pc == 0x584EB4u) {
        ctx->pc = 0x584EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584EB0u;
        // 0x584eb4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584EB8u;
        goto label_584eb8;
    }
    ctx->pc = 0x584EB0u;
    {
        const bool branch_taken_0x584eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x584EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584EB0u;
        // 0x584eb4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584eb0) {
            ctx->pc = 0x584F38u;
            goto label_584f38;
        }
    }
    ctx->pc = 0x584EB8u;
label_584eb8:
    // 0x584eb8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x584eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_584ebc:
    // 0x584ebc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x584ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_584ec0:
    // 0x584ec0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x584ec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_584ec4:
    // 0x584ec4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x584ec4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_584ec8:
    // 0x584ec8: 0xc204d68  jal         func_8135A0
label_584ecc:
    if (ctx->pc == 0x584ECCu) {
        ctx->pc = 0x584ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584EC8u;
        // 0x584ecc: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584ED0u;
        goto label_584ed0;
    }
    ctx->pc = 0x584EC8u;
    SET_GPR_U32(ctx, 31, 0x584ED0u);
    ctx->pc = 0x584ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584EC8u;
    // 0x584ecc: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584EC8u, 0x584ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584ED0u;
label_584ed0:
    // 0x584ed0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x584ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_584ed4:
    // 0x584ed4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x584ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_584ed8:
    // 0x584ed8: 0xc204702  jal         func_811C08
label_584edc:
    if (ctx->pc == 0x584EDCu) {
        ctx->pc = 0x584EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584ED8u;
        // 0x584edc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584EE0u;
        goto label_584ee0;
    }
    ctx->pc = 0x584ED8u;
    SET_GPR_U32(ctx, 31, 0x584EE0u);
    ctx->pc = 0x584EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584ED8u;
    // 0x584edc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x584ED8u, 0x584EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584EE0u;
label_584ee0:
    // 0x584ee0: 0x10000015  b           . + 4 + (0x15 << 2)
label_584ee4:
    if (ctx->pc == 0x584EE4u) {
        ctx->pc = 0x584EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584EE0u;
        // 0x584ee4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584EE8u;
        goto label_584ee8;
    }
    ctx->pc = 0x584EE0u;
    {
        const bool branch_taken_0x584ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x584EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584EE0u;
        // 0x584ee4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584ee0) {
            ctx->pc = 0x584F38u;
            goto label_584f38;
        }
    }
    ctx->pc = 0x584EE8u;
label_584ee8:
    // 0x584ee8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x584ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_584eec:
    // 0x584eec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x584eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_584ef0:
    // 0x584ef0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x584ef0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_584ef4:
    // 0x584ef4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x584ef4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_584ef8:
    // 0x584ef8: 0xc204d68  jal         func_8135A0
label_584efc:
    if (ctx->pc == 0x584EFCu) {
        ctx->pc = 0x584EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584EF8u;
        // 0x584efc: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584F00u;
        goto label_584f00;
    }
    ctx->pc = 0x584EF8u;
    SET_GPR_U32(ctx, 31, 0x584F00u);
    ctx->pc = 0x584EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584EF8u;
    // 0x584efc: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584EF8u, 0x584F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584F00u;
label_584f00:
    // 0x584f00: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x584f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_584f04:
    // 0x584f04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x584f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_584f08:
    // 0x584f08: 0xc204702  jal         func_811C08
label_584f0c:
    if (ctx->pc == 0x584F0Cu) {
        ctx->pc = 0x584F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584F08u;
        // 0x584f0c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584F10u;
        goto label_584f10;
    }
    ctx->pc = 0x584F08u;
    SET_GPR_U32(ctx, 31, 0x584F10u);
    ctx->pc = 0x584F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584F08u;
    // 0x584f0c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x584F08u, 0x584F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584F10u;
label_584f10:
    // 0x584f10: 0x10000009  b           . + 4 + (0x9 << 2)
label_584f14:
    if (ctx->pc == 0x584F14u) {
        ctx->pc = 0x584F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584F10u;
        // 0x584f14: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584F18u;
        goto label_584f18;
    }
    ctx->pc = 0x584F10u;
    {
        const bool branch_taken_0x584f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x584F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584F10u;
        // 0x584f14: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584f10) {
            ctx->pc = 0x584F38u;
            goto label_584f38;
        }
    }
    ctx->pc = 0x584F18u;
label_584f18:
    // 0x584f18: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x584f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_584f1c:
    // 0x584f1c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x584f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_584f20:
    // 0x584f20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x584f20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_584f24:
    // 0x584f24: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x584f24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_584f28:
    // 0x584f28: 0xc204d68  jal         func_8135A0
label_584f2c:
    if (ctx->pc == 0x584F2Cu) {
        ctx->pc = 0x584F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584F28u;
        // 0x584f2c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584F30u;
        goto label_584f30;
    }
    ctx->pc = 0x584F28u;
    SET_GPR_U32(ctx, 31, 0x584F30u);
    ctx->pc = 0x584F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584F28u;
    // 0x584f2c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584F28u, 0x584F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584F30u;
label_584f30:
    // 0x584f30: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x584f30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_584f34:
    // 0x584f34: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x584f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_584f38:
    // 0x584f38: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_584f3c:
    if (ctx->pc == 0x584F3Cu) {
        ctx->pc = 0x584F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584F38u;
        // 0x584f3c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584F40u;
        goto label_584f40;
    }
    ctx->pc = 0x584F38u;
    {
        const bool branch_taken_0x584f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x584F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584F38u;
        // 0x584f3c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584f38) {
            ctx->pc = 0x584F64u;
            goto label_584f64;
        }
    }
    ctx->pc = 0x584F40u;
label_584f40:
    // 0x584f40: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x584f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_584f44:
    // 0x584f44: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_584f48:
    if (ctx->pc == 0x584F48u) {
        ctx->pc = 0x584F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584F44u;
        // 0x584f48: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584F4Cu;
        goto label_584f4c;
    }
    ctx->pc = 0x584F44u;
    {
        const bool branch_taken_0x584f44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x584F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584F44u;
        // 0x584f48: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584f44) {
            ctx->pc = 0x584F64u;
            goto label_584f64;
        }
    }
    ctx->pc = 0x584F4Cu;
label_584f4c:
    // 0x584f4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x584f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_584f50:
    // 0x584f50: 0xc204702  jal         func_811C08
label_584f54:
    if (ctx->pc == 0x584F54u) {
        ctx->pc = 0x584F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584F50u;
        // 0x584f54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584F58u;
        goto label_584f58;
    }
    ctx->pc = 0x584F50u;
    SET_GPR_U32(ctx, 31, 0x584F58u);
    ctx->pc = 0x584F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584F50u;
    // 0x584f54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x584F50u, 0x584F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584F58u;
label_584f58:
    // 0x584f58: 0x10000003  b           . + 4 + (0x3 << 2)
label_584f5c:
    if (ctx->pc == 0x584F5Cu) {
        ctx->pc = 0x584F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584F58u;
        // 0x584f5c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584F60u;
        goto label_584f60;
    }
    ctx->pc = 0x584F58u;
    {
        const bool branch_taken_0x584f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x584F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584F58u;
        // 0x584f5c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584f58) {
            ctx->pc = 0x584F68u;
            goto label_584f68;
        }
    }
    ctx->pc = 0x584F60u;
label_584f60:
    // 0x584f60: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x584f60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_584f64:
    // 0x584f64: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x584f64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_584f68:
    // 0x584f68: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x584f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_584f6c:
    // 0x584f6c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x584f6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_584f70:
    // 0x584f70: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x584f70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_584f74:
    // 0x584f74: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x584f74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_584f78:
    // 0x584f78: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x584f78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_584f7c:
    // 0x584f7c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x584f7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_584f80:
    // 0x584f80: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x584f80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_584f84:
    // 0x584f84: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x584f84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_584f88:
    // 0x584f88: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x584f88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_584f8c:
    // 0x584f8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x584f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_584f90:
    // 0x584f90: 0x3e00008  jr          $ra
label_584f94:
    if (ctx->pc == 0x584F94u) {
        ctx->pc = 0x584F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584F90u;
        // 0x584f94: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x584F98u;
        goto label_fallthrough_0x584f90;
    }
    ctx->pc = 0x584F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x584F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584F90u;
        // 0x584f94: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x584F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x584f90:
    ctx->pc = 0x584F98u;
}
