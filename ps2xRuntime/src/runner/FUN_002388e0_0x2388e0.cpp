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

// Function: FUN_002388e0
// Address: 0x2388e0 - 0x238960
void FUN_002388e0_0x2388e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002388e0_0x2388e0");
#endif

    switch (ctx->pc) {
        case 0x2388f8u: goto label_2388f8;
        case 0x238918u: goto label_238918;
        case 0x238928u: goto label_238928;
        case 0x238944u: goto label_238944;
        case 0x23894cu: goto label_23894c;
        default: break;
    }

    ctx->pc = 0x2388e0u;

    // 0x2388e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2388e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2388e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2388e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2388e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2388e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2388ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2388ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2388f0: 0xc1f2a0a  jal         func_7CA828
    ctx->pc = 0x2388F0u;
    SET_GPR_U32(ctx, 31, 0x2388F8u);
    ctx->pc = 0x2388F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2388F0u;
    // 0x2388f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x2388F0u, 0x2388F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2388F8u;
label_2388f8:
    // 0x2388f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2388f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2388fc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2388fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x238900: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x238900u;
    {
        const bool branch_taken_0x238900 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x238904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238900u;
        // 0x238904: 0x2622fffa  addiu       $v0, $s1, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238900) {
            ctx->pc = 0x23892Cu;
            goto label_23892c;
        }
    }
    ctx->pc = 0x238908u;
    // 0x238908: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x238908u;
    {
        const bool branch_taken_0x238908 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x238908) {
            ctx->pc = 0x238920u;
            goto label_238920;
        }
    }
    ctx->pc = 0x238910u;
    // 0x238910: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x238910u;
    SET_GPR_U32(ctx, 31, 0x238918u);
    ctx->pc = 0x238914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238910u;
    // 0x238914: 0x8f84571c  lw          $a0, 0x571C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22300)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x238910u, 0x238918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238918u;
label_238918:
    // 0x238918: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x238918u;
    {
        const bool branch_taken_0x238918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238918u;
        // 0x23891c: 0x2622fffa  addiu       $v0, $s1, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238918) {
            ctx->pc = 0x23892Cu;
            goto label_23892c;
        }
    }
    ctx->pc = 0x238920u;
label_238920:
    // 0x238920: 0xc09aa72  jal         func_26A9C8
    ctx->pc = 0x238920u;
    SET_GPR_U32(ctx, 31, 0x238928u);
    ctx->pc = 0x26A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A9C8u, 0x238920u, 0x238928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238928u;
label_238928:
    // 0x238928: 0x2622fffa  addiu       $v0, $s1, -0x6
    ctx->pc = 0x238928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967290));
label_23892c:
    // 0x23892c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x23892cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x238930: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x238930u;
    {
        const bool branch_taken_0x238930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238930u;
        // 0x238934: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238930) {
            ctx->pc = 0x23894Cu;
            goto label_23894c;
        }
    }
    ctx->pc = 0x238938u;
    // 0x238938: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x238938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23893c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23893Cu;
    SET_GPR_U32(ctx, 31, 0x238944u);
    ctx->pc = 0x238940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23893Cu;
    // 0x238940: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23893Cu, 0x238944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238944u;
label_238944:
    // 0x238944: 0xc070bf4  jal         func_1C2FD0
    ctx->pc = 0x238944u;
    SET_GPR_U32(ctx, 31, 0x23894Cu);
    ctx->pc = 0x238948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238944u;
    // 0x238948: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FD0u, 0x238944u, 0x23894Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23894Cu;
label_23894c:
    // 0x23894c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23894cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238950: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x238950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238954: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x238954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238958: 0x3e00008  jr          $ra
    ctx->pc = 0x238958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238958u;
        // 0x23895c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238960u;
}
