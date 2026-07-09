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

// Function: FUN_00395d70
// Address: 0x395d70 - 0x395e00
void FUN_00395d70_0x395d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00395d70_0x395d70");
#endif

    switch (ctx->pc) {
        case 0x395d70u: goto label_395d70;
        case 0x395d74u: goto label_395d74;
        case 0x395d78u: goto label_395d78;
        case 0x395d7cu: goto label_395d7c;
        case 0x395d80u: goto label_395d80;
        case 0x395d84u: goto label_395d84;
        case 0x395d88u: goto label_395d88;
        case 0x395d8cu: goto label_395d8c;
        case 0x395d90u: goto label_395d90;
        case 0x395d94u: goto label_395d94;
        case 0x395d98u: goto label_395d98;
        case 0x395d9cu: goto label_395d9c;
        case 0x395da0u: goto label_395da0;
        case 0x395da4u: goto label_395da4;
        case 0x395da8u: goto label_395da8;
        case 0x395dacu: goto label_395dac;
        case 0x395db0u: goto label_395db0;
        case 0x395db4u: goto label_395db4;
        case 0x395db8u: goto label_395db8;
        case 0x395dbcu: goto label_395dbc;
        case 0x395dc0u: goto label_395dc0;
        case 0x395dc4u: goto label_395dc4;
        case 0x395dc8u: goto label_395dc8;
        case 0x395dccu: goto label_395dcc;
        case 0x395dd0u: goto label_395dd0;
        case 0x395dd4u: goto label_395dd4;
        case 0x395dd8u: goto label_395dd8;
        case 0x395ddcu: goto label_395ddc;
        case 0x395de0u: goto label_395de0;
        case 0x395de4u: goto label_395de4;
        case 0x395de8u: goto label_395de8;
        case 0x395decu: goto label_395dec;
        case 0x395df0u: goto label_395df0;
        case 0x395df4u: goto label_395df4;
        case 0x395df8u: goto label_395df8;
        case 0x395dfcu: goto label_395dfc;
        default: break;
    }

    ctx->pc = 0x395d70u;

label_395d70:
    // 0x395d70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x395d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_395d74:
    // 0x395d74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x395d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_395d78:
    // 0x395d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395d7c:
    // 0x395d7c: 0xc0df54c  jal         func_37D530
label_395d80:
    if (ctx->pc == 0x395D80u) {
        ctx->pc = 0x395D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D7Cu;
        // 0x395d80: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395D84u;
        goto label_395d84;
    }
    ctx->pc = 0x395D7Cu;
    SET_GPR_U32(ctx, 31, 0x395D84u);
    ctx->pc = 0x395D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395D7Cu;
    // 0x395d80: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x395D7Cu, 0x395D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395D84u;
label_395d84:
    // 0x395d84: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395d88:
    // 0x395d88: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395d88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395d8c:
    // 0x395d8c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x395d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395d90:
    // 0x395d90: 0xa0f809  jalr        $a1
label_395d94:
    if (ctx->pc == 0x395D94u) {
        ctx->pc = 0x395D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D90u;
        // 0x395d94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395D98u;
        goto label_395d98;
    }
    ctx->pc = 0x395D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395D98u);
        ctx->pc = 0x395D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395D90u;
        // 0x395d94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395D90u, 0x395D98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395D98u;
label_395d98:
    // 0x395d98: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395d9c:
    // 0x395d9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395da0:
    // 0x395da0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x395da0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_395da4:
    // 0x395da4: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x395da4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_395da8:
    // 0x395da8: 0xc0f809  jalr        $a2
label_395dac:
    if (ctx->pc == 0x395DACu) {
        ctx->pc = 0x395DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DA8u;
        // 0x395dac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395DB0u;
        goto label_395db0;
    }
    ctx->pc = 0x395DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395DB0u);
        ctx->pc = 0x395DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DA8u;
        // 0x395dac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395DA8u, 0x395DB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395DB0u;
label_395db0:
    // 0x395db0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x395db0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_395db4:
    // 0x395db4: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_395db8:
    if (ctx->pc == 0x395DB8u) {
        ctx->pc = 0x395DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DB4u;
        // 0x395db8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395DBCu;
        goto label_395dbc;
    }
    ctx->pc = 0x395DB4u;
    {
        const bool branch_taken_0x395db4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x395DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DB4u;
        // 0x395db8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395db4) {
            ctx->pc = 0x395DF0u;
            goto label_395df0;
        }
    }
    ctx->pc = 0x395DBCu;
label_395dbc:
    // 0x395dbc: 0xc115ad6  jal         func_456B58
label_395dc0:
    if (ctx->pc == 0x395DC0u) {
        ctx->pc = 0x395DC4u;
        goto label_395dc4;
    }
    ctx->pc = 0x395DBCu;
    SET_GPR_U32(ctx, 31, 0x395DC4u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x395DBCu, 0x395DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395DC4u;
label_395dc4:
    // 0x395dc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395dc8:
    // 0x395dc8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x395dc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_395dcc:
    // 0x395dcc: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x395dccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_395dd0:
    // 0x395dd0: 0xa0f809  jalr        $a1
label_395dd4:
    if (ctx->pc == 0x395DD4u) {
        ctx->pc = 0x395DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DD0u;
        // 0x395dd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395DD8u;
        goto label_395dd8;
    }
    ctx->pc = 0x395DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395DD8u);
        ctx->pc = 0x395DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DD0u;
        // 0x395dd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395DD0u, 0x395DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395DD8u;
label_395dd8:
    // 0x395dd8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395ddc:
    // 0x395ddc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x395ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_395de0:
    // 0x395de0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x395de0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_395de4:
    // 0x395de4: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x395de4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_395de8:
    // 0x395de8: 0xc0f809  jalr        $a2
label_395dec:
    if (ctx->pc == 0x395DECu) {
        ctx->pc = 0x395DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DE8u;
        // 0x395dec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395DF0u;
        goto label_395df0;
    }
    ctx->pc = 0x395DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395DF0u);
        ctx->pc = 0x395DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DE8u;
        // 0x395dec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395DE8u, 0x395DF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395DF0u;
label_395df0:
    // 0x395df0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x395df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395df4:
    // 0x395df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395df8:
    // 0x395df8: 0x3e00008  jr          $ra
label_395dfc:
    if (ctx->pc == 0x395DFCu) {
        ctx->pc = 0x395DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DF8u;
        // 0x395dfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395E00u;
        goto label_fallthrough_0x395df8;
    }
    ctx->pc = 0x395DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395DF8u;
        // 0x395dfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x395df8:
    ctx->pc = 0x395E00u;
}
