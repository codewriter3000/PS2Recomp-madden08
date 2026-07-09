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

// Function: FUN_00388d88
// Address: 0x388d88 - 0x388e08
void FUN_00388d88_0x388d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388d88_0x388d88");
#endif

    switch (ctx->pc) {
        case 0x388d88u: goto label_388d88;
        case 0x388d8cu: goto label_388d8c;
        case 0x388d90u: goto label_388d90;
        case 0x388d94u: goto label_388d94;
        case 0x388d98u: goto label_388d98;
        case 0x388d9cu: goto label_388d9c;
        case 0x388da0u: goto label_388da0;
        case 0x388da4u: goto label_388da4;
        case 0x388da8u: goto label_388da8;
        case 0x388dacu: goto label_388dac;
        case 0x388db0u: goto label_388db0;
        case 0x388db4u: goto label_388db4;
        case 0x388db8u: goto label_388db8;
        case 0x388dbcu: goto label_388dbc;
        case 0x388dc0u: goto label_388dc0;
        case 0x388dc4u: goto label_388dc4;
        case 0x388dc8u: goto label_388dc8;
        case 0x388dccu: goto label_388dcc;
        case 0x388dd0u: goto label_388dd0;
        case 0x388dd4u: goto label_388dd4;
        case 0x388dd8u: goto label_388dd8;
        case 0x388ddcu: goto label_388ddc;
        case 0x388de0u: goto label_388de0;
        case 0x388de4u: goto label_388de4;
        case 0x388de8u: goto label_388de8;
        case 0x388decu: goto label_388dec;
        case 0x388df0u: goto label_388df0;
        case 0x388df4u: goto label_388df4;
        case 0x388df8u: goto label_388df8;
        case 0x388dfcu: goto label_388dfc;
        case 0x388e00u: goto label_388e00;
        case 0x388e04u: goto label_388e04;
        default: break;
    }

    ctx->pc = 0x388d88u;

label_388d88:
    // 0x388d88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388d8c:
    // 0x388d8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388d90:
    // 0x388d90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388d94:
    // 0x388d94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388d98:
    // 0x388d98: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_388d9c:
    if (ctx->pc == 0x388D9Cu) {
        ctx->pc = 0x388D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D98u;
        // 0x388d9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388DA0u;
        goto label_388da0;
    }
    ctx->pc = 0x388D98u;
    {
        const bool branch_taken_0x388d98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x388D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D98u;
        // 0x388d9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388d98) {
            ctx->pc = 0x388DCCu;
            goto label_388dcc;
        }
    }
    ctx->pc = 0x388DA0u;
label_388da0:
    // 0x388da0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388da4:
    // 0x388da4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388da4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388da8:
    // 0x388da8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388dac:
    // 0x388dac: 0x40f809  jalr        $v0
label_388db0:
    if (ctx->pc == 0x388DB0u) {
        ctx->pc = 0x388DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DACu;
        // 0x388db0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388DB4u;
        goto label_388db4;
    }
    ctx->pc = 0x388DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388DB4u);
        ctx->pc = 0x388DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DACu;
        // 0x388db0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388DACu, 0x388DB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388DB4u;
label_388db4:
    // 0x388db4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388db8:
    // 0x388db8: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x388db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_388dbc:
    // 0x388dbc: 0xc115d5a  jal         func_457568
label_388dc0:
    if (ctx->pc == 0x388DC0u) {
        ctx->pc = 0x388DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DBCu;
        // 0x388dc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388DC4u;
        goto label_388dc4;
    }
    ctx->pc = 0x388DBCu;
    SET_GPR_U32(ctx, 31, 0x388DC4u);
    ctx->pc = 0x388DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388DBCu;
    // 0x388dc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388DBCu, 0x388DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388DC4u;
label_388dc4:
    // 0x388dc4: 0x10000005  b           . + 4 + (0x5 << 2)
label_388dc8:
    if (ctx->pc == 0x388DC8u) {
        ctx->pc = 0x388DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DC4u;
        // 0x388dc8: 0xae300054  sw          $s0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388DCCu;
        goto label_388dcc;
    }
    ctx->pc = 0x388DC4u;
    {
        const bool branch_taken_0x388dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DC4u;
        // 0x388dc8: 0xae300054  sw          $s0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388dc4) {
            ctx->pc = 0x388DDCu;
            goto label_388ddc;
        }
    }
    ctx->pc = 0x388DCCu;
label_388dcc:
    // 0x388dcc: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x388dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_388dd0:
    // 0x388dd0: 0xc115d5a  jal         func_457568
label_388dd4:
    if (ctx->pc == 0x388DD4u) {
        ctx->pc = 0x388DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DD0u;
        // 0x388dd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388DD8u;
        goto label_388dd8;
    }
    ctx->pc = 0x388DD0u;
    SET_GPR_U32(ctx, 31, 0x388DD8u);
    ctx->pc = 0x388DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388DD0u;
    // 0x388dd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388DD0u, 0x388DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388DD8u;
label_388dd8:
    // 0x388dd8: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x388dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
label_388ddc:
    // 0x388ddc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_388de0:
    // 0x388de0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x388de0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_388de4:
    // 0x388de4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_388de8:
    // 0x388de8: 0x24a509a8  addiu       $a1, $a1, 0x9A8
    ctx->pc = 0x388de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2472));
label_388dec:
    // 0x388dec: 0xc0e3cea  jal         func_38F3A8
label_388df0:
    if (ctx->pc == 0x388DF0u) {
        ctx->pc = 0x388DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388DECu;
        // 0x388df0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388DF4u;
        goto label_388df4;
    }
    ctx->pc = 0x388DECu;
    SET_GPR_U32(ctx, 31, 0x388DF4u);
    ctx->pc = 0x388DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388DECu;
    // 0x388df0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388DECu, 0x388DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388DF4u;
label_388df4:
    // 0x388df4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388df4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388df8:
    // 0x388df8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388dfc:
    // 0x388dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388e00:
    // 0x388e00: 0x3e00008  jr          $ra
label_388e04:
    if (ctx->pc == 0x388E04u) {
        ctx->pc = 0x388E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E00u;
        // 0x388e04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388E08u;
        goto label_fallthrough_0x388e00;
    }
    ctx->pc = 0x388E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388E00u;
        // 0x388e04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x388e00:
    ctx->pc = 0x388E08u;
}
