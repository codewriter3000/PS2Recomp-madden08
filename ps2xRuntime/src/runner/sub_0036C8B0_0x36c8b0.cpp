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

// Function: sub_0036C8B0
// Address: 0x36c8b0 - 0x36c9d0
void sub_0036C8B0_0x36c8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036C8B0_0x36c8b0");
#endif

    switch (ctx->pc) {
        case 0x36c8b0u: goto label_36c8b0;
        case 0x36c8b4u: goto label_36c8b4;
        case 0x36c8b8u: goto label_36c8b8;
        case 0x36c8bcu: goto label_36c8bc;
        case 0x36c8c0u: goto label_36c8c0;
        case 0x36c8c4u: goto label_36c8c4;
        case 0x36c8c8u: goto label_36c8c8;
        case 0x36c8ccu: goto label_36c8cc;
        case 0x36c8d0u: goto label_36c8d0;
        case 0x36c8d4u: goto label_36c8d4;
        case 0x36c8d8u: goto label_36c8d8;
        case 0x36c8dcu: goto label_36c8dc;
        case 0x36c8e0u: goto label_36c8e0;
        case 0x36c8e4u: goto label_36c8e4;
        case 0x36c8e8u: goto label_36c8e8;
        case 0x36c8ecu: goto label_36c8ec;
        case 0x36c8f0u: goto label_36c8f0;
        case 0x36c8f4u: goto label_36c8f4;
        case 0x36c8f8u: goto label_36c8f8;
        case 0x36c8fcu: goto label_36c8fc;
        case 0x36c900u: goto label_36c900;
        case 0x36c904u: goto label_36c904;
        case 0x36c908u: goto label_36c908;
        case 0x36c90cu: goto label_36c90c;
        case 0x36c910u: goto label_36c910;
        case 0x36c914u: goto label_36c914;
        case 0x36c918u: goto label_36c918;
        case 0x36c91cu: goto label_36c91c;
        case 0x36c920u: goto label_36c920;
        case 0x36c924u: goto label_36c924;
        case 0x36c928u: goto label_36c928;
        case 0x36c92cu: goto label_36c92c;
        case 0x36c930u: goto label_36c930;
        case 0x36c934u: goto label_36c934;
        case 0x36c938u: goto label_36c938;
        case 0x36c93cu: goto label_36c93c;
        case 0x36c940u: goto label_36c940;
        case 0x36c944u: goto label_36c944;
        case 0x36c948u: goto label_36c948;
        case 0x36c94cu: goto label_36c94c;
        case 0x36c950u: goto label_36c950;
        case 0x36c954u: goto label_36c954;
        case 0x36c958u: goto label_36c958;
        case 0x36c95cu: goto label_36c95c;
        case 0x36c960u: goto label_36c960;
        case 0x36c964u: goto label_36c964;
        case 0x36c968u: goto label_36c968;
        case 0x36c96cu: goto label_36c96c;
        case 0x36c970u: goto label_36c970;
        case 0x36c974u: goto label_36c974;
        case 0x36c978u: goto label_36c978;
        case 0x36c97cu: goto label_36c97c;
        case 0x36c980u: goto label_36c980;
        case 0x36c984u: goto label_36c984;
        case 0x36c988u: goto label_36c988;
        case 0x36c98cu: goto label_36c98c;
        case 0x36c990u: goto label_36c990;
        case 0x36c994u: goto label_36c994;
        case 0x36c998u: goto label_36c998;
        case 0x36c99cu: goto label_36c99c;
        case 0x36c9a0u: goto label_36c9a0;
        case 0x36c9a4u: goto label_36c9a4;
        case 0x36c9a8u: goto label_36c9a8;
        case 0x36c9acu: goto label_36c9ac;
        case 0x36c9b0u: goto label_36c9b0;
        case 0x36c9b4u: goto label_36c9b4;
        case 0x36c9b8u: goto label_36c9b8;
        case 0x36c9bcu: goto label_36c9bc;
        case 0x36c9c0u: goto label_36c9c0;
        case 0x36c9c4u: goto label_36c9c4;
        case 0x36c9c8u: goto label_36c9c8;
        case 0x36c9ccu: goto label_36c9cc;
        default: break;
    }

    ctx->pc = 0x36c8b0u;

label_36c8b0:
    // 0x36c8b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36c8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36c8b4:
    // 0x36c8b4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36c8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36c8b8:
    // 0x36c8b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36c8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36c8bc:
    // 0x36c8bc: 0x2442b278  addiu       $v0, $v0, -0x4D88
    ctx->pc = 0x36c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947448));
label_36c8c0:
    // 0x36c8c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36c8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36c8c4:
    // 0x36c8c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36c8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36c8c8:
    // 0x36c8c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36c8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36c8cc:
    // 0x36c8cc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x36c8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_36c8d0:
    // 0x36c8d0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x36c8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_36c8d4:
    // 0x36c8d4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_36c8d8:
    if (ctx->pc == 0x36C8D8u) {
        ctx->pc = 0x36C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C8D4u;
        // 0x36c8d8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C8DCu;
        goto label_36c8dc;
    }
    ctx->pc = 0x36C8D4u;
    {
        const bool branch_taken_0x36c8d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x36C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C8D4u;
        // 0x36c8d8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c8d4) {
            ctx->pc = 0x36C8E4u;
            goto label_36c8e4;
        }
    }
    ctx->pc = 0x36C8DCu;
label_36c8dc:
    // 0x36c8dc: 0xc115d3c  jal         func_4574F0
label_36c8e0:
    if (ctx->pc == 0x36C8E0u) {
        ctx->pc = 0x36C8E4u;
        goto label_36c8e4;
    }
    ctx->pc = 0x36C8DCu;
    SET_GPR_U32(ctx, 31, 0x36C8E4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36C8DCu, 0x36C8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C8E4u;
label_36c8e4:
    // 0x36c8e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36c8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36c8e8:
    // 0x36c8e8: 0xc0ddaca  jal         func_376B28
label_36c8ec:
    if (ctx->pc == 0x36C8ECu) {
        ctx->pc = 0x36C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C8E8u;
        // 0x36c8ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C8F0u;
        goto label_36c8f0;
    }
    ctx->pc = 0x36C8E8u;
    SET_GPR_U32(ctx, 31, 0x36C8F0u);
    ctx->pc = 0x36C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C8E8u;
    // 0x36c8ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376B28u, 0x36C8E8u, 0x36C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C8F0u;
label_36c8f0:
    // 0x36c8f0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36c8f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36c8f4:
    // 0x36c8f4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36c8f8:
    if (ctx->pc == 0x36C8F8u) {
        ctx->pc = 0x36C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C8F4u;
        // 0x36c8f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C8FCu;
        goto label_36c8fc;
    }
    ctx->pc = 0x36C8F4u;
    {
        const bool branch_taken_0x36c8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36c8f4) {
            ctx->pc = 0x36C8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36C8F4u;
            // 0x36c8f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36C908u;
            goto label_36c908;
        }
    }
    ctx->pc = 0x36C8FCu;
label_36c8fc:
    // 0x36c8fc: 0xc115cfa  jal         func_4573E8
label_36c900:
    if (ctx->pc == 0x36C900u) {
        ctx->pc = 0x36C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C8FCu;
        // 0x36c900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C904u;
        goto label_36c904;
    }
    ctx->pc = 0x36C8FCu;
    SET_GPR_U32(ctx, 31, 0x36C904u);
    ctx->pc = 0x36C900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C8FCu;
    // 0x36c900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36C8FCu, 0x36C904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C904u;
label_36c904:
    // 0x36c904: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36c904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36c908:
    // 0x36c908: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36c908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36c90c:
    // 0x36c90c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36c90cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36c910:
    // 0x36c910: 0x3e00008  jr          $ra
label_36c914:
    if (ctx->pc == 0x36C914u) {
        ctx->pc = 0x36C914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C910u;
        // 0x36c914: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C918u;
        goto label_36c918;
    }
    ctx->pc = 0x36C910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C910u;
        // 0x36c914: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C918u;
label_36c918:
    // 0x36c918: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36c918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36c91c:
    // 0x36c91c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36c91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36c920:
    // 0x36c920: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36c920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36c924:
    // 0x36c924: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36c924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36c928:
    // 0x36c928: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36c928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36c92c:
    // 0x36c92c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36c92cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36c930:
    // 0x36c930: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36c930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36c934:
    // 0x36c934: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x36c934u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36c938:
    // 0x36c938: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_36c93c:
    if (ctx->pc == 0x36C93Cu) {
        ctx->pc = 0x36C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C938u;
        // 0x36c93c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C940u;
        goto label_36c940;
    }
    ctx->pc = 0x36C938u;
    {
        const bool branch_taken_0x36c938 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x36C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C938u;
        // 0x36c93c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c938) {
            ctx->pc = 0x36C950u;
            goto label_36c950;
        }
    }
    ctx->pc = 0x36C940u;
label_36c940:
    // 0x36c940: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x36c940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_36c944:
    // 0x36c944: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36c944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_36c948:
    // 0x36c948: 0x10000005  b           . + 4 + (0x5 << 2)
label_36c94c:
    if (ctx->pc == 0x36C94Cu) {
        ctx->pc = 0x36C94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C948u;
        // 0x36c94c: 0x8c62002c  lw          $v0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C950u;
        goto label_36c950;
    }
    ctx->pc = 0x36C948u;
    {
        const bool branch_taken_0x36c948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36C94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C948u;
        // 0x36c94c: 0x8c62002c  lw          $v0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c948) {
            ctx->pc = 0x36C960u;
            goto label_36c960;
        }
    }
    ctx->pc = 0x36C950u;
label_36c950:
    // 0x36c950: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x36c950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_36c954:
    // 0x36c954: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36c954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36c958:
    // 0x36c958: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36c958u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36c95c:
    // 0x36c95c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36c95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36c960:
    // 0x36c960: 0x40f809  jalr        $v0
label_36c964:
    if (ctx->pc == 0x36C964u) {
        ctx->pc = 0x36C964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C960u;
        // 0x36c964: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C968u;
        goto label_36c968;
    }
    ctx->pc = 0x36C960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C968u);
        ctx->pc = 0x36C964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C960u;
        // 0x36c964: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C960u, 0x36C968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C968u;
label_36c968:
    // 0x36c968: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x36c968u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_36c96c:
    // 0x36c96c: 0x10e0000e  beqz        $a3, . + 4 + (0xE << 2)
label_36c970:
    if (ctx->pc == 0x36C970u) {
        ctx->pc = 0x36C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C96Cu;
        // 0x36c970: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C974u;
        goto label_36c974;
    }
    ctx->pc = 0x36C96Cu;
    {
        const bool branch_taken_0x36c96c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x36C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C96Cu;
        // 0x36c970: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c96c) {
            ctx->pc = 0x36C9A8u;
            goto label_36c9a8;
        }
    }
    ctx->pc = 0x36C974u;
label_36c974:
    // 0x36c974: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
label_36c978:
    if (ctx->pc == 0x36C978u) {
        ctx->pc = 0x36C978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C974u;
        // 0x36c978: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C97Cu;
        goto label_36c97c;
    }
    ctx->pc = 0x36C974u;
    {
        const bool branch_taken_0x36c974 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x36C978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C974u;
        // 0x36c978: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c974) {
            ctx->pc = 0x36C988u;
            goto label_36c988;
        }
    }
    ctx->pc = 0x36C97Cu;
label_36c97c:
    // 0x36c97c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36c97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36c980:
    // 0x36c980: 0x10000003  b           . + 4 + (0x3 << 2)
label_36c984:
    if (ctx->pc == 0x36C984u) {
        ctx->pc = 0x36C984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C980u;
        // 0x36c984: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C988u;
        goto label_36c988;
    }
    ctx->pc = 0x36C980u;
    {
        const bool branch_taken_0x36c980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36C984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C980u;
        // 0x36c984: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36c980) {
            ctx->pc = 0x36C990u;
            goto label_36c990;
        }
    }
    ctx->pc = 0x36C988u;
label_36c988:
    // 0x36c988: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36c988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36c98c:
    // 0x36c98c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36c98cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36c990:
    // 0x36c990: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x36c990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_36c994:
    // 0x36c994: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x36c994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_36c998:
    // 0x36c998: 0x40f809  jalr        $v0
label_36c99c:
    if (ctx->pc == 0x36C99Cu) {
        ctx->pc = 0x36C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C998u;
        // 0x36c99c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C9A0u;
        goto label_36c9a0;
    }
    ctx->pc = 0x36C998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36C9A0u);
        ctx->pc = 0x36C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C998u;
        // 0x36c99c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C998u, 0x36C9A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36C9A0u;
label_36c9a0:
    // 0x36c9a0: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x36c9a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_36c9a4:
    // 0x36c9a4: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x36c9a4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_36c9a8:
    // 0x36c9a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36c9a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36c9ac:
    // 0x36c9ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36c9acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36c9b0:
    // 0x36c9b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36c9b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36c9b4:
    // 0x36c9b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36c9b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36c9b8:
    // 0x36c9b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36c9b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36c9bc:
    // 0x36c9bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36c9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36c9c0:
    // 0x36c9c0: 0x3e00008  jr          $ra
label_36c9c4:
    if (ctx->pc == 0x36C9C4u) {
        ctx->pc = 0x36C9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C9C0u;
        // 0x36c9c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36C9C8u;
        goto label_36c9c8;
    }
    ctx->pc = 0x36C9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C9C0u;
        // 0x36c9c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C9C8u;
label_36c9c8:
    // 0x36c9c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x36c9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_36c9cc:
    // 0x36c9cc: 0x0  nop
    ctx->pc = 0x36c9ccu;
    // NOP
}
