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

// Function: sub_002A5078
// Address: 0x2a5078 - 0x2a5158
void sub_002A5078_0x2a5078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A5078_0x2a5078");
#endif

    switch (ctx->pc) {
        case 0x2a50b4u: goto label_2a50b4;
        case 0x2a50bcu: goto label_2a50bc;
        case 0x2a50d0u: goto label_2a50d0;
        case 0x2a50e0u: goto label_2a50e0;
        case 0x2a50fcu: goto label_2a50fc;
        case 0x2a510cu: goto label_2a510c;
        default: break;
    }

    ctx->pc = 0x2a5078u;

    // 0x2a5078: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2a5078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2a507c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2a507cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2a5080: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2a5080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2a5084: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2a5084u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5088: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2a5088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2a508c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2a508cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5090: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2a5090u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5094: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a5094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a5098: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2a5098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2a509c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a509cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a50a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2a50a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2a50a4: 0x24a5d528  addiu       $a1, $a1, -0x2AD8
    ctx->pc = 0x2a50a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956328));
    // 0x2a50a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a50a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a50ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A50ACu;
    SET_GPR_U32(ctx, 31, 0x2A50B4u);
    ctx->pc = 0x2A50B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A50ACu;
    // 0x2a50b0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A50ACu, 0x2A50B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A50B4u;
label_2a50b4:
    // 0x2a50b4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2A50B4u;
    SET_GPR_U32(ctx, 31, 0x2A50BCu);
    ctx->pc = 0x2A50B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A50B4u;
    // 0x2a50b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2A50B4u, 0x2A50BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A50BCu;
label_2a50bc:
    // 0x2a50bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a50bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a50c0: 0x2a020012  slti        $v0, $s0, 0x12
    ctx->pc = 0x2a50c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x2a50c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A50C4u;
    {
        const bool branch_taken_0x2a50c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A50C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A50C4u;
        // 0x2a50c8: 0x3c110091  lui         $s1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a50c4) {
            ctx->pc = 0x2A50ECu;
            goto label_2a50ec;
        }
    }
    ctx->pc = 0x2A50CCu;
    // 0x2a50cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a50ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2a50d0:
    // 0x2a50d0: 0x2625d500  addiu       $a1, $s1, -0x2B00
    ctx->pc = 0x2a50d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956288));
    // 0x2a50d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2a50d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a50d8: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x2A50D8u;
    SET_GPR_U32(ctx, 31, 0x2A50E0u);
    ctx->pc = 0x2A50DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A50D8u;
    // 0x2a50dc: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2A50D8u, 0x2A50E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A50E0u;
label_2a50e0:
    // 0x2a50e0: 0x2a030012  slti        $v1, $s0, 0x12
    ctx->pc = 0x2a50e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x2a50e4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2A50E4u;
    {
        const bool branch_taken_0x2a50e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A50E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A50E4u;
        // 0x2a50e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a50e4) {
            ctx->pc = 0x2A50D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a50d0;
        }
    }
    ctx->pc = 0x2A50ECu;
label_2a50ec:
    // 0x2a50ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a50ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a50f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a50f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a50f4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x2A50F4u;
    SET_GPR_U32(ctx, 31, 0x2A50FCu);
    ctx->pc = 0x2A50F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A50F4u;
    // 0x2a50f8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2A50F4u, 0x2A50FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A50FCu;
label_2a50fc:
    // 0x2a50fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a50fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5100: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2a5100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5104: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A5104u;
    SET_GPR_U32(ctx, 31, 0x2A510Cu);
    ctx->pc = 0x2A5108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5104u;
    // 0x2a5108: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A5104u, 0x2A510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A510Cu;
label_2a510c:
    // 0x2a510c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2a510cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a5110: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2a5110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a5114: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2a5114u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a5118: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2a5118u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a511c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2a511cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a5120: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a5120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a5124: 0x3e00008  jr          $ra
    ctx->pc = 0x2A5124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A5128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5124u;
        // 0x2a5128: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A512Cu;
    // 0x2a512c: 0x0  nop
    ctx->pc = 0x2a512cu;
    // NOP
    // 0x2a5130: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x2a5130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2a5134: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2a5134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2a5138: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x2a5138u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2a513c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A513Cu;
    {
        const bool branch_taken_0x2a513c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A5140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A513Cu;
        // 0x2a5140: 0x83182a  slt         $v1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a513c) {
            ctx->pc = 0x2A5150u;
            goto label_2a5150;
        }
    }
    ctx->pc = 0x2A5144u;
    // 0x2a5144: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a5144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a5148: 0x3e00008  jr          $ra
    ctx->pc = 0x2A5148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5148u;
        // 0x2a514c: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A5150u;
label_2a5150:
    // 0x2a5150: 0x3e00008  jr          $ra
    ctx->pc = 0x2A5150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5150u;
        // 0x2a5154: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A5158u;
}
