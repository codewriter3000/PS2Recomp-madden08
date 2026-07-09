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

// Function: FUN_00367cc0
// Address: 0x367cc0 - 0x367e54
void FUN_00367cc0_0x367cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367cc0_0x367cc0");
#endif

    switch (ctx->pc) {
        case 0x367cc0u: goto label_367cc0;
        case 0x367cc4u: goto label_367cc4;
        case 0x367cc8u: goto label_367cc8;
        case 0x367cccu: goto label_367ccc;
        case 0x367cd0u: goto label_367cd0;
        case 0x367cd4u: goto label_367cd4;
        case 0x367cd8u: goto label_367cd8;
        case 0x367cdcu: goto label_367cdc;
        case 0x367ce0u: goto label_367ce0;
        case 0x367ce4u: goto label_367ce4;
        case 0x367ce8u: goto label_367ce8;
        case 0x367cecu: goto label_367cec;
        case 0x367cf0u: goto label_367cf0;
        case 0x367cf4u: goto label_367cf4;
        case 0x367cf8u: goto label_367cf8;
        case 0x367cfcu: goto label_367cfc;
        case 0x367d00u: goto label_367d00;
        case 0x367d04u: goto label_367d04;
        case 0x367d08u: goto label_367d08;
        case 0x367d0cu: goto label_367d0c;
        case 0x367d10u: goto label_367d10;
        case 0x367d14u: goto label_367d14;
        case 0x367d18u: goto label_367d18;
        case 0x367d1cu: goto label_367d1c;
        case 0x367d20u: goto label_367d20;
        case 0x367d24u: goto label_367d24;
        case 0x367d28u: goto label_367d28;
        case 0x367d2cu: goto label_367d2c;
        case 0x367d30u: goto label_367d30;
        case 0x367d34u: goto label_367d34;
        case 0x367d38u: goto label_367d38;
        case 0x367d3cu: goto label_367d3c;
        case 0x367d40u: goto label_367d40;
        case 0x367d44u: goto label_367d44;
        case 0x367d48u: goto label_367d48;
        case 0x367d4cu: goto label_367d4c;
        case 0x367d50u: goto label_367d50;
        case 0x367d54u: goto label_367d54;
        case 0x367d58u: goto label_367d58;
        case 0x367d5cu: goto label_367d5c;
        case 0x367d60u: goto label_367d60;
        case 0x367d64u: goto label_367d64;
        case 0x367d68u: goto label_367d68;
        case 0x367d6cu: goto label_367d6c;
        case 0x367d70u: goto label_367d70;
        case 0x367d74u: goto label_367d74;
        case 0x367d78u: goto label_367d78;
        case 0x367d7cu: goto label_367d7c;
        case 0x367d80u: goto label_367d80;
        case 0x367d84u: goto label_367d84;
        case 0x367d88u: goto label_367d88;
        case 0x367d8cu: goto label_367d8c;
        case 0x367d90u: goto label_367d90;
        case 0x367d94u: goto label_367d94;
        case 0x367d98u: goto label_367d98;
        case 0x367d9cu: goto label_367d9c;
        case 0x367da0u: goto label_367da0;
        case 0x367da4u: goto label_367da4;
        case 0x367da8u: goto label_367da8;
        case 0x367dacu: goto label_367dac;
        case 0x367db0u: goto label_367db0;
        case 0x367db4u: goto label_367db4;
        case 0x367db8u: goto label_367db8;
        case 0x367dbcu: goto label_367dbc;
        case 0x367dc0u: goto label_367dc0;
        case 0x367dc4u: goto label_367dc4;
        case 0x367dc8u: goto label_367dc8;
        case 0x367dccu: goto label_367dcc;
        case 0x367dd0u: goto label_367dd0;
        case 0x367dd4u: goto label_367dd4;
        case 0x367dd8u: goto label_367dd8;
        case 0x367ddcu: goto label_367ddc;
        case 0x367de0u: goto label_367de0;
        case 0x367de4u: goto label_367de4;
        case 0x367de8u: goto label_367de8;
        case 0x367decu: goto label_367dec;
        case 0x367df0u: goto label_367df0;
        case 0x367df4u: goto label_367df4;
        case 0x367df8u: goto label_367df8;
        case 0x367dfcu: goto label_367dfc;
        case 0x367e00u: goto label_367e00;
        case 0x367e04u: goto label_367e04;
        case 0x367e08u: goto label_367e08;
        case 0x367e0cu: goto label_367e0c;
        case 0x367e10u: goto label_367e10;
        case 0x367e14u: goto label_367e14;
        case 0x367e18u: goto label_367e18;
        case 0x367e1cu: goto label_367e1c;
        case 0x367e20u: goto label_367e20;
        case 0x367e24u: goto label_367e24;
        case 0x367e28u: goto label_367e28;
        case 0x367e2cu: goto label_367e2c;
        case 0x367e30u: goto label_367e30;
        case 0x367e34u: goto label_367e34;
        case 0x367e38u: goto label_367e38;
        case 0x367e3cu: goto label_367e3c;
        case 0x367e40u: goto label_367e40;
        case 0x367e44u: goto label_367e44;
        case 0x367e48u: goto label_367e48;
        case 0x367e4cu: goto label_367e4c;
        case 0x367e50u: goto label_367e50;
        default: break;
    }

    ctx->pc = 0x367cc0u;

label_367cc0:
    // 0x367cc0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x367cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_367cc4:
    // 0x367cc4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x367cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_367cc8:
    // 0x367cc8: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x367cc8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_367ccc:
    // 0x367ccc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x367cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_367cd0:
    // 0x367cd0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x367cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_367cd4:
    // 0x367cd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x367cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_367cd8:
    // 0x367cd8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x367cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_367cdc:
    // 0x367cdc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x367cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_367ce0:
    // 0x367ce0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x367ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_367ce4:
    // 0x367ce4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x367ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_367ce8:
    // 0x367ce8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x367ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_367cec:
    // 0x367cec: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x367cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_367cf0:
    // 0x367cf0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x367cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_367cf4:
    // 0x367cf4: 0xc0da570  jal         func_3695C0
label_367cf8:
    if (ctx->pc == 0x367CF8u) {
        ctx->pc = 0x367CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367CF4u;
        // 0x367cf8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367CFCu;
        goto label_367cfc;
    }
    ctx->pc = 0x367CF4u;
    SET_GPR_U32(ctx, 31, 0x367CFCu);
    ctx->pc = 0x367CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367CF4u;
    // 0x367cf8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367CF4u, 0x367CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367CFCu;
label_367cfc:
    // 0x367cfc: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
label_367d00:
    if (ctx->pc == 0x367D00u) {
        ctx->pc = 0x367D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367CFCu;
        // 0x367d00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D04u;
        goto label_367d04;
    }
    ctx->pc = 0x367CFCu;
    {
        const bool branch_taken_0x367cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x367D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367CFCu;
        // 0x367d00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367cfc) {
            ctx->pc = 0x367E20u;
            goto label_367e20;
        }
    }
    ctx->pc = 0x367D04u;
label_367d04:
    // 0x367d04: 0xc0fa71e  jal         func_3E9C78
label_367d08:
    if (ctx->pc == 0x367D08u) {
        ctx->pc = 0x367D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D04u;
        // 0x367d08: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D0Cu;
        goto label_367d0c;
    }
    ctx->pc = 0x367D04u;
    SET_GPR_U32(ctx, 31, 0x367D0Cu);
    ctx->pc = 0x367D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367D04u;
    // 0x367d08: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9C78u, 0x367D04u, 0x367D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367D0Cu;
label_367d0c:
    // 0x367d0c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x367d0cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367d10:
    // 0x367d10: 0x1bc00043  blez        $fp, . + 4 + (0x43 << 2)
label_367d14:
    if (ctx->pc == 0x367D14u) {
        ctx->pc = 0x367D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D10u;
        // 0x367d14: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D18u;
        goto label_367d18;
    }
    ctx->pc = 0x367D10u;
    {
        const bool branch_taken_0x367d10 = (GPR_S32(ctx, 30) <= 0);
        ctx->pc = 0x367D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D10u;
        // 0x367d14: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367d10) {
            ctx->pc = 0x367E20u;
            goto label_367e20;
        }
    }
    ctx->pc = 0x367D18u;
label_367d18:
    // 0x367d18: 0x26e20010  addiu       $v0, $s7, 0x10
    ctx->pc = 0x367d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
label_367d1c:
    // 0x367d1c: 0xafb00014  sw          $s0, 0x14($sp)
    ctx->pc = 0x367d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 16));
label_367d20:
    // 0x367d20: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x367d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_367d24:
    // 0x367d24: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x367d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_367d28:
    // 0x367d28: 0xc117a02  jal         func_45E808
label_367d2c:
    if (ctx->pc == 0x367D2Cu) {
        ctx->pc = 0x367D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D28u;
        // 0x367d2c: 0x26760001  addiu       $s6, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D30u;
        goto label_367d30;
    }
    ctx->pc = 0x367D28u;
    SET_GPR_U32(ctx, 31, 0x367D30u);
    ctx->pc = 0x367D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367D28u;
    // 0x367d2c: 0x26760001  addiu       $s6, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x367D28u, 0x367D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367D30u;
label_367d30:
    // 0x367d30: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x367d30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367d34:
    // 0x367d34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x367d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367d38:
    // 0x367d38: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x367d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_367d3c:
    // 0x367d3c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x367d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_367d40:
    // 0x367d40: 0x2442eef8  addiu       $v0, $v0, -0x1108
    ctx->pc = 0x367d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962936));
label_367d44:
    // 0x367d44: 0xc117170  jal         func_45C5C0
label_367d48:
    if (ctx->pc == 0x367D48u) {
        ctx->pc = 0x367D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D44u;
        // 0x367d48: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D4Cu;
        goto label_367d4c;
    }
    ctx->pc = 0x367D44u;
    SET_GPR_U32(ctx, 31, 0x367D4Cu);
    ctx->pc = 0x367D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367D44u;
    // 0x367d48: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x367D44u, 0x367D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367D4Cu;
label_367d4c:
    // 0x367d4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x367d4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367d50:
    // 0x367d50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x367d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367d54:
    // 0x367d54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x367d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367d58:
    // 0x367d58: 0xc115ce6  jal         func_457398
label_367d5c:
    if (ctx->pc == 0x367D5Cu) {
        ctx->pc = 0x367D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D58u;
        // 0x367d5c: 0x240402f8  addiu       $a0, $zero, 0x2F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D60u;
        goto label_367d60;
    }
    ctx->pc = 0x367D58u;
    SET_GPR_U32(ctx, 31, 0x367D60u);
    ctx->pc = 0x367D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367D58u;
    // 0x367d5c: 0x240402f8  addiu       $a0, $zero, 0x2F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x367D58u, 0x367D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367D60u;
label_367d60:
    // 0x367d60: 0x8ee30014  lw          $v1, 0x14($s7)
    ctx->pc = 0x367d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
label_367d64:
    // 0x367d64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367d68:
    // 0x367d68: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x367d68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_367d6c:
    // 0x367d6c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x367d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_367d70:
    // 0x367d70: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x367d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_367d74:
    // 0x367d74: 0x40f809  jalr        $v0
label_367d78:
    if (ctx->pc == 0x367D78u) {
        ctx->pc = 0x367D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D74u;
        // 0x367d78: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D7Cu;
        goto label_367d7c;
    }
    ctx->pc = 0x367D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367D7Cu);
        ctx->pc = 0x367D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D74u;
        // 0x367d78: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367D74u, 0x367D7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367D7Cu;
label_367d7c:
    // 0x367d7c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x367d7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_367d80:
    // 0x367d80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x367d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367d84:
    // 0x367d84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x367d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367d88:
    // 0x367d88: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x367d88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_367d8c:
    // 0x367d8c: 0xc0dcf94  jal         func_373E50
label_367d90:
    if (ctx->pc == 0x367D90u) {
        ctx->pc = 0x367D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D8Cu;
        // 0x367d90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367D94u;
        goto label_367d94;
    }
    ctx->pc = 0x367D8Cu;
    SET_GPR_U32(ctx, 31, 0x367D94u);
    ctx->pc = 0x367D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367D8Cu;
    // 0x367d90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373E50u, 0x367D8Cu, 0x367D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367D94u;
label_367d94:
    // 0x367d94: 0x24450024  addiu       $a1, $v0, 0x24
    ctx->pc = 0x367d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_367d98:
    // 0x367d98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x367d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367d9c:
    // 0x367d9c: 0xc117a4c  jal         func_45E930
label_367da0:
    if (ctx->pc == 0x367DA0u) {
        ctx->pc = 0x367DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367D9Cu;
        // 0x367da0: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367DA4u;
        goto label_367da4;
    }
    ctx->pc = 0x367D9Cu;
    SET_GPR_U32(ctx, 31, 0x367DA4u);
    ctx->pc = 0x367DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367D9Cu;
    // 0x367da0: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x367D9Cu, 0x367DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367DA4u;
label_367da4:
    // 0x367da4: 0x2443ffdc  addiu       $v1, $v0, -0x24
    ctx->pc = 0x367da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967260));
label_367da8:
    // 0x367da8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x367da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_367dac:
    // 0x367dac: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x367dacu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_367db0:
    // 0x367db0: 0x24700024  addiu       $s0, $v1, 0x24
    ctx->pc = 0x367db0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_367db4:
    // 0x367db4: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x367db4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_367db8:
    // 0x367db8: 0xc115d5a  jal         func_457568
label_367dbc:
    if (ctx->pc == 0x367DBCu) {
        ctx->pc = 0x367DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367DB8u;
        // 0x367dbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367DC0u;
        goto label_367dc0;
    }
    ctx->pc = 0x367DB8u;
    SET_GPR_U32(ctx, 31, 0x367DC0u);
    ctx->pc = 0x367DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367DB8u;
    // 0x367dbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x367DB8u, 0x367DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367DC0u;
label_367dc0:
    // 0x367dc0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x367dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_367dc4:
    // 0x367dc4: 0x0  nop
    ctx->pc = 0x367dc4u;
    // NOP
label_367dc8:
    // 0x367dc8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x367dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_367dcc:
    // 0x367dcc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x367dccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_367dd0:
    // 0x367dd0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x367dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_367dd4:
    // 0x367dd4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x367dd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_367dd8:
    // 0x367dd8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x367dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_367ddc:
    // 0x367ddc: 0x40f809  jalr        $v0
label_367de0:
    if (ctx->pc == 0x367DE0u) {
        ctx->pc = 0x367DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367DDCu;
        // 0x367de0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367DE4u;
        goto label_367de4;
    }
    ctx->pc = 0x367DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367DE4u);
        ctx->pc = 0x367DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367DDCu;
        // 0x367de0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367DDCu, 0x367DE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367DE4u;
label_367de4:
    // 0x367de4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x367de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_367de8:
    // 0x367de8: 0x26a50001  addiu       $a1, $s5, 0x1
    ctx->pc = 0x367de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_367dec:
    // 0x367dec: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x367decu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_367df0:
    // 0x367df0: 0x2e830002  sltiu       $v1, $s4, 0x2
    ctx->pc = 0x367df0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_367df4:
    // 0x367df4: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x367df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
label_367df8:
    // 0x367df8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
label_367dfc:
    if (ctx->pc == 0x367DFCu) {
        ctx->pc = 0x367DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367DF8u;
        // 0x367dfc: 0xa2a80a  movz        $s5, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367E00u;
        goto label_367e00;
    }
    ctx->pc = 0x367DF8u;
    {
        const bool branch_taken_0x367df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x367DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367DF8u;
        // 0x367dfc: 0xa2a80a  movz        $s5, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367df8) {
            ctx->pc = 0x367DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_367dc8;
        }
    }
    ctx->pc = 0x367E00u;
label_367e00:
    // 0x367e00: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x367e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_367e04:
    // 0x367e04: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_367e08:
    if (ctx->pc == 0x367E08u) {
        ctx->pc = 0x367E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E04u;
        // 0x367e08: 0x2c0982d  daddu       $s3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367E0Cu;
        goto label_367e0c;
    }
    ctx->pc = 0x367E04u;
    {
        const bool branch_taken_0x367e04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x367E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E04u;
        // 0x367e08: 0x2c0982d  daddu       $s3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367e04) {
            ctx->pc = 0x367E14u;
            goto label_367e14;
        }
    }
    ctx->pc = 0x367E0Cu;
label_367e0c:
    // 0x367e0c: 0xc115d3c  jal         func_4574F0
label_367e10:
    if (ctx->pc == 0x367E10u) {
        ctx->pc = 0x367E14u;
        goto label_367e14;
    }
    ctx->pc = 0x367E0Cu;
    SET_GPR_U32(ctx, 31, 0x367E14u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x367E0Cu, 0x367E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367E14u;
label_367e14:
    // 0x367e14: 0x27e102a  slt         $v0, $s3, $fp
    ctx->pc = 0x367e14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
label_367e18:
    // 0x367e18: 0x5440ffc3  bnel        $v0, $zero, . + 4 + (-0x3D << 2)
label_367e1c:
    if (ctx->pc == 0x367E1Cu) {
        ctx->pc = 0x367E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E18u;
        // 0x367e1c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367E20u;
        goto label_367e20;
    }
    ctx->pc = 0x367E18u;
    {
        const bool branch_taken_0x367e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x367e18) {
            ctx->pc = 0x367E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367E18u;
            // 0x367e1c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_367d28;
        }
    }
    ctx->pc = 0x367E20u;
label_367e20:
    // 0x367e20: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x367e20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_367e24:
    // 0x367e24: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x367e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_367e28:
    // 0x367e28: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x367e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_367e2c:
    // 0x367e2c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x367e2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_367e30:
    // 0x367e30: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x367e30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_367e34:
    // 0x367e34: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x367e34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_367e38:
    // 0x367e38: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x367e38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_367e3c:
    // 0x367e3c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x367e3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_367e40:
    // 0x367e40: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x367e40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_367e44:
    // 0x367e44: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x367e44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_367e48:
    // 0x367e48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x367e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_367e4c:
    // 0x367e4c: 0x3e00008  jr          $ra
label_367e50:
    if (ctx->pc == 0x367E50u) {
        ctx->pc = 0x367E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E4Cu;
        // 0x367e50: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367E54u;
        goto label_fallthrough_0x367e4c;
    }
    ctx->pc = 0x367E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367E4Cu;
        // 0x367e50: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x367e4c:
    ctx->pc = 0x367E54u;
}
