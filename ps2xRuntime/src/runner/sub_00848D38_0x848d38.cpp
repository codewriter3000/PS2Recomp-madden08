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

// Function: sub_00848D38
// Address: 0x848d38 - 0x848f10
void sub_00848D38_0x848d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00848D38_0x848d38");
#endif

    switch (ctx->pc) {
        case 0x848d90u: goto label_848d90;
        case 0x848dacu: goto label_848dac;
        case 0x848dbcu: goto label_848dbc;
        case 0x848dd0u: goto label_848dd0;
        case 0x848de0u: goto label_848de0;
        case 0x848decu: goto label_848dec;
        case 0x848dfcu: goto label_848dfc;
        case 0x848e08u: goto label_848e08;
        case 0x848e18u: goto label_848e18;
        case 0x848e24u: goto label_848e24;
        case 0x848e34u: goto label_848e34;
        case 0x848e48u: goto label_848e48;
        case 0x848e58u: goto label_848e58;
        case 0x848e64u: goto label_848e64;
        case 0x848e70u: goto label_848e70;
        case 0x848e88u: goto label_848e88;
        case 0x848e98u: goto label_848e98;
        case 0x848ea4u: goto label_848ea4;
        case 0x848eb0u: goto label_848eb0;
        case 0x848ebcu: goto label_848ebc;
        case 0x848ed0u: goto label_848ed0;
        case 0x848edcu: goto label_848edc;
        case 0x848ee8u: goto label_848ee8;
        default: break;
    }

    ctx->pc = 0x848d38u;

    // 0x848d38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x848d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x848d3c: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x848d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x848d40: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x848d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x848d44: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x848d44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848d48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x848d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x848d4c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x848d4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848d50: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x848d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x848d54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x848d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848d58: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x848d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x848d5c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x848d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x848d60: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x848d60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848d64: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x848d64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x848d68: 0x3c047fff  lui         $a0, 0x7FFF
    ctx->pc = 0x848d68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32767 << 16));
    // 0x848d6c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x848d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x848d70: 0x3c033e3f  lui         $v1, 0x3E3F
    ctx->pc = 0x848d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15935 << 16));
    // 0x848d74: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x848d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x848d78: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x848d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x848d7c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x848d7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x848d80: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x848D80u;
    {
        const bool branch_taken_0x848d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x848D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848D80u;
        // 0x848d84: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848d80) {
            ctx->pc = 0x848DA0u;
            goto label_848da0;
        }
    }
    ctx->pc = 0x848D88u;
    // 0x848d88: 0xc1e0ea8  jal         func_783AA0
    ctx->pc = 0x848D88u;
    SET_GPR_U32(ctx, 31, 0x848D90u);
    ctx->pc = 0x848D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848D88u;
    // 0x848d8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783AA0u, 0x848D88u, 0x848D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848D90u;
label_848d90:
    // 0x848d90: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x848D90u;
    {
        const bool branch_taken_0x848d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x848D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848D90u;
        // 0x848d94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848d90) {
            ctx->pc = 0x848DA4u;
            goto label_848da4;
        }
    }
    ctx->pc = 0x848D98u;
    // 0x848d98: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x848D98u;
    {
        const bool branch_taken_0x848d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x848D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848D98u;
        // 0x848d9c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848d98) {
            ctx->pc = 0x848EE8u;
            goto label_848ee8;
        }
    }
    ctx->pc = 0x848DA0u;
label_848da0:
    // 0x848da0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x848da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_848da4:
    // 0x848da4: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848DA4u;
    SET_GPR_U32(ctx, 31, 0x848DACu);
    ctx->pc = 0x848DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848DA4u;
    // 0x848da8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848DA4u, 0x848DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848DACu;
label_848dac:
    // 0x848dac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x848dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848db0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x848db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848db4: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848DB4u;
    SET_GPR_U32(ctx, 31, 0x848DBCu);
    ctx->pc = 0x848DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848DB4u;
    // 0x848db8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848DB4u, 0x848DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848DBCu;
label_848dbc:
    // 0x848dbc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x848dbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x848dc0: 0xdc255578  ld          $a1, 0x5578($at)
    ctx->pc = 0x848dc0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905578u));
    // 0x848dc4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x848dc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848dc8: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848DC8u;
    SET_GPR_U32(ctx, 31, 0x848DD0u);
    ctx->pc = 0x848DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848DC8u;
    // 0x848dcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848DC8u, 0x848DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848DD0u;
label_848dd0:
    // 0x848dd0: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x848dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x848dd4: 0xdc255580  ld          $a1, 0x5580($at)
    ctx->pc = 0x848dd4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905580u));
    // 0x848dd8: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848DD8u;
    SET_GPR_U32(ctx, 31, 0x848DE0u);
    ctx->pc = 0x848DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848DD8u;
    // 0x848ddc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848DD8u, 0x848DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848DE0u;
label_848de0:
    // 0x848de0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x848de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848de4: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848DE4u;
    SET_GPR_U32(ctx, 31, 0x848DECu);
    ctx->pc = 0x848DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848DE4u;
    // 0x848de8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848DE4u, 0x848DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848DECu;
label_848dec:
    // 0x848dec: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x848decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x848df0: 0xdc255588  ld          $a1, 0x5588($at)
    ctx->pc = 0x848df0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905588u));
    // 0x848df4: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848DF4u;
    SET_GPR_U32(ctx, 31, 0x848DFCu);
    ctx->pc = 0x848DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848DF4u;
    // 0x848df8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848DF4u, 0x848DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848DFCu;
label_848dfc:
    // 0x848dfc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x848dfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848e00: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848E00u;
    SET_GPR_U32(ctx, 31, 0x848E08u);
    ctx->pc = 0x848E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848E00u;
    // 0x848e04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848E00u, 0x848E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848E08u;
label_848e08:
    // 0x848e08: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x848e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x848e0c: 0xdc255590  ld          $a1, 0x5590($at)
    ctx->pc = 0x848e0cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905590u));
    // 0x848e10: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848E10u;
    SET_GPR_U32(ctx, 31, 0x848E18u);
    ctx->pc = 0x848E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848E10u;
    // 0x848e14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848E10u, 0x848E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848E18u;
label_848e18:
    // 0x848e18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x848e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848e1c: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848E1Cu;
    SET_GPR_U32(ctx, 31, 0x848E24u);
    ctx->pc = 0x848E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848E1Cu;
    // 0x848e20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848E1Cu, 0x848E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848E24u;
label_848e24:
    // 0x848e24: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x848e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x848e28: 0xdc255598  ld          $a1, 0x5598($at)
    ctx->pc = 0x848e28u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x905598u));
    // 0x848e2c: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848E2Cu;
    SET_GPR_U32(ctx, 31, 0x848E34u);
    ctx->pc = 0x848E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848E2Cu;
    // 0x848e30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848E2Cu, 0x848E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848E34u;
label_848e34:
    // 0x848e34: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x848E34u;
    {
        const bool branch_taken_0x848e34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x848E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848E34u;
        // 0x848e38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848e34) {
            ctx->pc = 0x848E78u;
            goto label_848e78;
        }
    }
    ctx->pc = 0x848E3Cu;
    // 0x848e3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x848e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848e40: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848E40u;
    SET_GPR_U32(ctx, 31, 0x848E48u);
    ctx->pc = 0x848E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848E40u;
    // 0x848e44: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848E40u, 0x848E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848E48u;
label_848e48:
    // 0x848e48: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x848e48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x848e4c: 0xdc2555a0  ld          $a1, 0x55A0($at)
    ctx->pc = 0x848e4cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x9055A0u));
    // 0x848e50: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848E50u;
    SET_GPR_U32(ctx, 31, 0x848E58u);
    ctx->pc = 0x848E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848E50u;
    // 0x848e54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848E50u, 0x848E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848E58u;
label_848e58:
    // 0x848e58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x848e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848e5c: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848E5Cu;
    SET_GPR_U32(ctx, 31, 0x848E64u);
    ctx->pc = 0x848E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848E5Cu;
    // 0x848e60: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848E5Cu, 0x848E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848E64u;
label_848e64:
    // 0x848e64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x848e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848e68: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x848E68u;
    SET_GPR_U32(ctx, 31, 0x848E70u);
    ctx->pc = 0x848E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848E68u;
    // 0x848e6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x848E68u, 0x848E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848E70u;
label_848e70:
    // 0x848e70: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x848E70u;
    {
        const bool branch_taken_0x848e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x848E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848E70u;
        // 0x848e74: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x848e70) {
            ctx->pc = 0x848EECu;
            goto label_848eec;
        }
    }
    ctx->pc = 0x848E78u;
label_848e78:
    // 0x848e78: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x848e78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x848e7c: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x848e7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x848e80: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848E80u;
    SET_GPR_U32(ctx, 31, 0x848E88u);
    ctx->pc = 0x848E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848E80u;
    // 0x848e84: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848E80u, 0x848E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848E88u;
label_848e88:
    // 0x848e88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x848e88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848e8c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x848e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848e90: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848E90u;
    SET_GPR_U32(ctx, 31, 0x848E98u);
    ctx->pc = 0x848E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848E90u;
    // 0x848e94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848E90u, 0x848E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848E98u;
label_848e98:
    // 0x848e98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x848e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848e9c: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848E9Cu;
    SET_GPR_U32(ctx, 31, 0x848EA4u);
    ctx->pc = 0x848EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848E9Cu;
    // 0x848ea0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848E9Cu, 0x848EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848EA4u;
label_848ea4:
    // 0x848ea4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x848ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848ea8: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848EA8u;
    SET_GPR_U32(ctx, 31, 0x848EB0u);
    ctx->pc = 0x848EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848EA8u;
    // 0x848eac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848EA8u, 0x848EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848EB0u;
label_848eb0:
    // 0x848eb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x848eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848eb4: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848EB4u;
    SET_GPR_U32(ctx, 31, 0x848EBCu);
    ctx->pc = 0x848EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848EB4u;
    // 0x848eb8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848EB4u, 0x848EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848EBCu;
label_848ebc:
    // 0x848ebc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x848ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x848ec0: 0xdc2555a8  ld          $a1, 0x55A8($at)
    ctx->pc = 0x848ec0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x9055A8u));
    // 0x848ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x848ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848ec8: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x848EC8u;
    SET_GPR_U32(ctx, 31, 0x848ED0u);
    ctx->pc = 0x848ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848EC8u;
    // 0x848ecc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x848EC8u, 0x848ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848ED0u;
label_848ed0:
    // 0x848ed0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x848ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848ed4: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848ED4u;
    SET_GPR_U32(ctx, 31, 0x848EDCu);
    ctx->pc = 0x848ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848ED4u;
    // 0x848ed8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848ED4u, 0x848EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848EDCu;
label_848edc:
    // 0x848edc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x848edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x848ee0: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x848EE0u;
    SET_GPR_U32(ctx, 31, 0x848EE8u);
    ctx->pc = 0x848EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x848EE0u;
    // 0x848ee4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x848EE0u, 0x848EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x848EE8u;
label_848ee8:
    // 0x848ee8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x848ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_848eec:
    // 0x848eec: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x848eecu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x848ef0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x848ef0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x848ef4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x848ef4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x848ef8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x848ef8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x848efc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x848efcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x848f00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x848f00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x848f04: 0x3e00008  jr          $ra
    ctx->pc = 0x848F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x848F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x848F04u;
        // 0x848f08: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x848F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x848F0Cu;
    // 0x848f0c: 0x0  nop
    ctx->pc = 0x848f0cu;
    // NOP
}
