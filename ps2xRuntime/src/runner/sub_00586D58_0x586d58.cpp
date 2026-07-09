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

// Function: sub_00586D58
// Address: 0x586d58 - 0x586e30
void sub_00586D58_0x586d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00586D58_0x586d58");
#endif

    switch (ctx->pc) {
        case 0x586d90u: goto label_586d90;
        case 0x586da0u: goto label_586da0;
        case 0x586db8u: goto label_586db8;
        case 0x586dccu: goto label_586dcc;
        case 0x586dd8u: goto label_586dd8;
        case 0x586de8u: goto label_586de8;
        case 0x586df8u: goto label_586df8;
        case 0x586e08u: goto label_586e08;
        default: break;
    }

    ctx->pc = 0x586d58u;

    // 0x586d58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x586d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x586d5c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x586d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x586d60: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x586d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x586d64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x586d64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586d68: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x586d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x586d6c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x586d6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586d70: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x586d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x586d74: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x586d74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586d78: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x586d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x586d7c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x586d7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586d80: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x586d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x586d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x586d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x586d88: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x586D88u;
    SET_GPR_U32(ctx, 31, 0x586D90u);
    ctx->pc = 0x586D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586D88u;
    // 0x586d8c: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x586D88u, 0x586D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586D90u;
label_586d90:
    // 0x586d90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x586D90u;
    {
        const bool branch_taken_0x586d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x586d90) {
            ctx->pc = 0x586DA0u;
            goto label_586da0;
        }
    }
    ctx->pc = 0x586D98u;
    // 0x586d98: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x586D98u;
    SET_GPR_U32(ctx, 31, 0x586DA0u);
    ctx->pc = 0x586D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586D98u;
    // 0x586d9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x586D98u, 0x586DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586DA0u;
label_586da0:
    // 0x586da0: 0x56200007  bnel        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x586DA0u;
    {
        const bool branch_taken_0x586da0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x586da0) {
            ctx->pc = 0x586DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x586DA0u;
            // 0x586da4: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x586DC0u;
            goto label_586dc0;
        }
    }
    ctx->pc = 0x586DA8u;
    // 0x586da8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x586da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586dac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x586dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586db0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x586DB0u;
    SET_GPR_U32(ctx, 31, 0x586DB8u);
    ctx->pc = 0x586DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586DB0u;
    // 0x586db4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x586DB0u, 0x586DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586DB8u;
label_586db8:
    // 0x586db8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x586DB8u;
    {
        const bool branch_taken_0x586db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586DB8u;
        // 0x586dbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586db8) {
            ctx->pc = 0x586DD0u;
            goto label_586dd0;
        }
    }
    ctx->pc = 0x586DC0u;
label_586dc0:
    // 0x586dc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x586dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586dc4: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x586DC4u;
    SET_GPR_U32(ctx, 31, 0x586DCCu);
    ctx->pc = 0x586DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586DC4u;
    // 0x586dc8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x586DC4u, 0x586DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586DCCu;
label_586dcc:
    // 0x586dcc: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x586dccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_586dd0:
    // 0x586dd0: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x586DD0u;
    SET_GPR_U32(ctx, 31, 0x586DD8u);
    ctx->pc = 0x586DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586DD0u;
    // 0x586dd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x586DD0u, 0x586DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586DD8u;
label_586dd8:
    // 0x586dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x586dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586ddc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x586ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586de0: 0xc204e0c  jal         func_813830
    ctx->pc = 0x586DE0u;
    SET_GPR_U32(ctx, 31, 0x586DE8u);
    ctx->pc = 0x586DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586DE0u;
    // 0x586de4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x586DE0u, 0x586DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586DE8u;
label_586de8:
    // 0x586de8: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x586DE8u;
    {
        const bool branch_taken_0x586de8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x586DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586DE8u;
        // 0x586dec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586de8) {
            ctx->pc = 0x586E00u;
            goto label_586e00;
        }
    }
    ctx->pc = 0x586DF0u;
    // 0x586df0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x586DF0u;
    SET_GPR_U32(ctx, 31, 0x586DF8u);
    ctx->pc = 0x586DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586DF0u;
    // 0x586df4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x586DF0u, 0x586DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586DF8u;
label_586df8:
    // 0x586df8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x586DF8u;
    {
        const bool branch_taken_0x586df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586DF8u;
        // 0x586dfc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586df8) {
            ctx->pc = 0x586E08u;
            goto label_586e08;
        }
    }
    ctx->pc = 0x586E00u;
label_586e00:
    // 0x586e00: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x586E00u;
    SET_GPR_U32(ctx, 31, 0x586E08u);
    ctx->pc = 0x586E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586E00u;
    // 0x586e04: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x586E00u, 0x586E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586E08u;
label_586e08:
    // 0x586e08: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x586e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x586e0c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x586e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x586e10: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x586e10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x586e14: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x586e14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x586e18: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x586e18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x586e1c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x586e1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x586e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x586e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x586e24: 0x3e00008  jr          $ra
    ctx->pc = 0x586E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x586E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586E24u;
        // 0x586e28: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x586E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x586E2Cu;
    // 0x586e2c: 0x0  nop
    ctx->pc = 0x586e2cu;
    // NOP
}
