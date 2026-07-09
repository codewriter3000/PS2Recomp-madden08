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

// Function: FUN_00362d60
// Address: 0x362d60 - 0x362e10
void FUN_00362d60_0x362d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00362d60_0x362d60");
#endif

    switch (ctx->pc) {
        case 0x362d60u: goto label_362d60;
        case 0x362d64u: goto label_362d64;
        case 0x362d68u: goto label_362d68;
        case 0x362d6cu: goto label_362d6c;
        case 0x362d70u: goto label_362d70;
        case 0x362d74u: goto label_362d74;
        case 0x362d78u: goto label_362d78;
        case 0x362d7cu: goto label_362d7c;
        case 0x362d80u: goto label_362d80;
        case 0x362d84u: goto label_362d84;
        case 0x362d88u: goto label_362d88;
        case 0x362d8cu: goto label_362d8c;
        case 0x362d90u: goto label_362d90;
        case 0x362d94u: goto label_362d94;
        case 0x362d98u: goto label_362d98;
        case 0x362d9cu: goto label_362d9c;
        case 0x362da0u: goto label_362da0;
        case 0x362da4u: goto label_362da4;
        case 0x362da8u: goto label_362da8;
        case 0x362dacu: goto label_362dac;
        case 0x362db0u: goto label_362db0;
        case 0x362db4u: goto label_362db4;
        case 0x362db8u: goto label_362db8;
        case 0x362dbcu: goto label_362dbc;
        case 0x362dc0u: goto label_362dc0;
        case 0x362dc4u: goto label_362dc4;
        case 0x362dc8u: goto label_362dc8;
        case 0x362dccu: goto label_362dcc;
        case 0x362dd0u: goto label_362dd0;
        case 0x362dd4u: goto label_362dd4;
        case 0x362dd8u: goto label_362dd8;
        case 0x362ddcu: goto label_362ddc;
        case 0x362de0u: goto label_362de0;
        case 0x362de4u: goto label_362de4;
        case 0x362de8u: goto label_362de8;
        case 0x362decu: goto label_362dec;
        case 0x362df0u: goto label_362df0;
        case 0x362df4u: goto label_362df4;
        case 0x362df8u: goto label_362df8;
        case 0x362dfcu: goto label_362dfc;
        case 0x362e00u: goto label_362e00;
        case 0x362e04u: goto label_362e04;
        case 0x362e08u: goto label_362e08;
        case 0x362e0cu: goto label_362e0c;
        default: break;
    }

    ctx->pc = 0x362d60u;

label_362d60:
    // 0x362d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x362d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_362d64:
    // 0x362d64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x362d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_362d68:
    // 0x362d68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x362d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_362d6c:
    // 0x362d6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x362d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362d70:
    // 0x362d70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362d74:
    // 0x362d74: 0xc117a02  jal         func_45E808
label_362d78:
    if (ctx->pc == 0x362D78u) {
        ctx->pc = 0x362D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D74u;
        // 0x362d78: 0xae250010  sw          $a1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D7Cu;
        goto label_362d7c;
    }
    ctx->pc = 0x362D74u;
    SET_GPR_U32(ctx, 31, 0x362D7Cu);
    ctx->pc = 0x362D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362D74u;
    // 0x362d78: 0xae250010  sw          $a1, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x362D74u, 0x362D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362D7Cu;
label_362d7c:
    // 0x362d7c: 0xc117170  jal         func_45C5C0
label_362d80:
    if (ctx->pc == 0x362D80u) {
        ctx->pc = 0x362D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D7Cu;
        // 0x362d80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D84u;
        goto label_362d84;
    }
    ctx->pc = 0x362D7Cu;
    SET_GPR_U32(ctx, 31, 0x362D84u);
    ctx->pc = 0x362D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362D7Cu;
    // 0x362d80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x362D7Cu, 0x362D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362D84u;
label_362d84:
    // 0x362d84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x362d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362d88:
    // 0x362d88: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x362d88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362d8c:
    // 0x362d8c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x362d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_362d90:
    // 0x362d90: 0xc115ce6  jal         func_457398
label_362d94:
    if (ctx->pc == 0x362D94u) {
        ctx->pc = 0x362D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D90u;
        // 0x362d94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D98u;
        goto label_362d98;
    }
    ctx->pc = 0x362D90u;
    SET_GPR_U32(ctx, 31, 0x362D98u);
    ctx->pc = 0x362D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362D90u;
    // 0x362d94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x362D90u, 0x362D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362D98u;
label_362d98:
    // 0x362d98: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x362d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_362d9c:
    // 0x362d9c: 0xc0d8c76  jal         func_3631D8
label_362da0:
    if (ctx->pc == 0x362DA0u) {
        ctx->pc = 0x362DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D9Cu;
        // 0x362da0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362DA4u;
        goto label_362da4;
    }
    ctx->pc = 0x362D9Cu;
    SET_GPR_U32(ctx, 31, 0x362DA4u);
    ctx->pc = 0x362DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362D9Cu;
    // 0x362da0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3631D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3631D8u, 0x362D9Cu, 0x362DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362DA4u;
label_362da4:
    // 0x362da4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x362da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362da8:
    // 0x362da8: 0xc117a4c  jal         func_45E930
label_362dac:
    if (ctx->pc == 0x362DACu) {
        ctx->pc = 0x362DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362DA8u;
        // 0x362dac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362DB0u;
        goto label_362db0;
    }
    ctx->pc = 0x362DA8u;
    SET_GPR_U32(ctx, 31, 0x362DB0u);
    ctx->pc = 0x362DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362DA8u;
    // 0x362dac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x362DA8u, 0x362DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362DB0u;
label_362db0:
    // 0x362db0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x362db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_362db4:
    // 0x362db4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x362db4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_362db8:
    // 0x362db8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x362db8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_362dbc:
    // 0x362dbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x362dbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362dc0:
    // 0x362dc0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x362dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_362dc4:
    // 0x362dc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x362dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362dc8:
    // 0x362dc8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x362dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_362dcc:
    // 0x362dcc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x362dccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_362dd0:
    // 0x362dd0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x362dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_362dd4:
    // 0x362dd4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x362dd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_362dd8:
    // 0x362dd8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x362dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_362ddc:
    // 0x362ddc: 0x40f809  jalr        $v0
label_362de0:
    if (ctx->pc == 0x362DE0u) {
        ctx->pc = 0x362DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362DDCu;
        // 0x362de0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362DE4u;
        goto label_362de4;
    }
    ctx->pc = 0x362DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x362DE4u);
        ctx->pc = 0x362DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362DDCu;
        // 0x362de0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362DDCu, 0x362DE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362DE4u;
label_362de4:
    // 0x362de4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x362de4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362de8:
    // 0x362de8: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x362de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_362dec:
    // 0x362dec: 0xc115d5a  jal         func_457568
label_362df0:
    if (ctx->pc == 0x362DF0u) {
        ctx->pc = 0x362DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362DECu;
        // 0x362df0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362DF4u;
        goto label_362df4;
    }
    ctx->pc = 0x362DECu;
    SET_GPR_U32(ctx, 31, 0x362DF4u);
    ctx->pc = 0x362DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362DECu;
    // 0x362df0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x362DECu, 0x362DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362DF4u;
label_362df4:
    // 0x362df4: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x362df4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_362df8:
    // 0x362df8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x362df8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362dfc:
    // 0x362dfc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x362dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362e00:
    // 0x362e00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x362e00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362e04:
    // 0x362e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362e08:
    // 0x362e08: 0x3e00008  jr          $ra
label_362e0c:
    if (ctx->pc == 0x362E0Cu) {
        ctx->pc = 0x362E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E08u;
        // 0x362e0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362E10u;
        goto label_fallthrough_0x362e08;
    }
    ctx->pc = 0x362E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E08u;
        // 0x362e0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x362e08:
    ctx->pc = 0x362E10u;
}
