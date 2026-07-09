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

// Function: FUN_0039c8b8
// Address: 0x39c8b8 - 0x39c93c
void FUN_0039c8b8_0x39c8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c8b8_0x39c8b8");
#endif

    switch (ctx->pc) {
        case 0x39c8b8u: goto label_39c8b8;
        case 0x39c8bcu: goto label_39c8bc;
        case 0x39c8c0u: goto label_39c8c0;
        case 0x39c8c4u: goto label_39c8c4;
        case 0x39c8c8u: goto label_39c8c8;
        case 0x39c8ccu: goto label_39c8cc;
        case 0x39c8d0u: goto label_39c8d0;
        case 0x39c8d4u: goto label_39c8d4;
        case 0x39c8d8u: goto label_39c8d8;
        case 0x39c8dcu: goto label_39c8dc;
        case 0x39c8e0u: goto label_39c8e0;
        case 0x39c8e4u: goto label_39c8e4;
        case 0x39c8e8u: goto label_39c8e8;
        case 0x39c8ecu: goto label_39c8ec;
        case 0x39c8f0u: goto label_39c8f0;
        case 0x39c8f4u: goto label_39c8f4;
        case 0x39c8f8u: goto label_39c8f8;
        case 0x39c8fcu: goto label_39c8fc;
        case 0x39c900u: goto label_39c900;
        case 0x39c904u: goto label_39c904;
        case 0x39c908u: goto label_39c908;
        case 0x39c90cu: goto label_39c90c;
        case 0x39c910u: goto label_39c910;
        case 0x39c914u: goto label_39c914;
        case 0x39c918u: goto label_39c918;
        case 0x39c91cu: goto label_39c91c;
        case 0x39c920u: goto label_39c920;
        case 0x39c924u: goto label_39c924;
        case 0x39c928u: goto label_39c928;
        case 0x39c92cu: goto label_39c92c;
        case 0x39c930u: goto label_39c930;
        case 0x39c934u: goto label_39c934;
        case 0x39c938u: goto label_39c938;
        default: break;
    }

    ctx->pc = 0x39c8b8u;

label_39c8b8:
    // 0x39c8b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x39c8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39c8bc:
    // 0x39c8bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c8c0:
    // 0x39c8c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x39c8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_39c8c4:
    // 0x39c8c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x39c8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_39c8c8:
    // 0x39c8c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x39c8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_39c8cc:
    // 0x39c8cc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_39c8d0:
    if (ctx->pc == 0x39C8D0u) {
        ctx->pc = 0x39C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C8CCu;
        // 0x39c8d0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C8D4u;
        goto label_39c8d4;
    }
    ctx->pc = 0x39C8CCu;
    {
        const bool branch_taken_0x39c8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C8CCu;
        // 0x39c8d0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c8cc) {
            ctx->pc = 0x39C91Cu;
            goto label_39c91c;
        }
    }
    ctx->pc = 0x39C8D4u;
label_39c8d4:
    // 0x39c8d4: 0x8f913a30  lw          $s1, 0x3A30($gp)
    ctx->pc = 0x39c8d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
label_39c8d8:
    // 0x39c8d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x39c8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39c8dc:
    // 0x39c8dc: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x39c8dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_39c8e0:
    // 0x39c8e0: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x39c8e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_39c8e4:
    // 0x39c8e4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x39c8e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_39c8e8:
    // 0x39c8e8: 0xc0e94d2  jal         func_3A5348
label_39c8ec:
    if (ctx->pc == 0x39C8ECu) {
        ctx->pc = 0x39C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C8E8u;
        // 0x39c8ec: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C8F0u;
        goto label_39c8f0;
    }
    ctx->pc = 0x39C8E8u;
    SET_GPR_U32(ctx, 31, 0x39C8F0u);
    ctx->pc = 0x39C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C8E8u;
    // 0x39c8ec: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C8E8u, 0x39C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C8F0u;
label_39c8f0:
    // 0x39c8f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39c8f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c8f4:
    // 0x39c8f4: 0xc0e94b8  jal         func_3A52E0
label_39c8f8:
    if (ctx->pc == 0x39C8F8u) {
        ctx->pc = 0x39C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C8F4u;
        // 0x39c8f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C8FCu;
        goto label_39c8fc;
    }
    ctx->pc = 0x39C8F4u;
    SET_GPR_U32(ctx, 31, 0x39C8FCu);
    ctx->pc = 0x39C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C8F4u;
    // 0x39c8f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39C8F4u, 0x39C8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C8FCu;
label_39c8fc:
    // 0x39c8fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x39c8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39c900:
    // 0x39c900: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39c900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c904:
    // 0x39c904: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39c904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39c908:
    // 0x39c908: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x39c908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39c90c:
    // 0x39c90c: 0x60f809  jalr        $v1
label_39c910:
    if (ctx->pc == 0x39C910u) {
        ctx->pc = 0x39C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C90Cu;
        // 0x39c910: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C914u;
        goto label_39c914;
    }
    ctx->pc = 0x39C90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39C914u);
        ctx->pc = 0x39C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C90Cu;
        // 0x39c910: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C90Cu, 0x39C914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C914u;
label_39c914:
    // 0x39c914: 0x10000003  b           . + 4 + (0x3 << 2)
label_39c918:
    if (ctx->pc == 0x39C918u) {
        ctx->pc = 0x39C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C914u;
        // 0x39c918: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C91Cu;
        goto label_39c91c;
    }
    ctx->pc = 0x39C914u;
    {
        const bool branch_taken_0x39c914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C914u;
        // 0x39c918: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c914) {
            ctx->pc = 0x39C924u;
            goto label_39c924;
        }
    }
    ctx->pc = 0x39C91Cu;
label_39c91c:
    // 0x39c91c: 0xc0e94f0  jal         func_3A53C0
label_39c920:
    if (ctx->pc == 0x39C920u) {
        ctx->pc = 0x39C924u;
        goto label_39c924;
    }
    ctx->pc = 0x39C91Cu;
    SET_GPR_U32(ctx, 31, 0x39C924u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C91Cu, 0x39C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C924u;
label_39c924:
    // 0x39c924: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39c924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39c928:
    // 0x39c928: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x39c928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39c92c:
    // 0x39c92c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x39c92cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39c930:
    // 0x39c930: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39c930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39c934:
    // 0x39c934: 0x3e00008  jr          $ra
label_39c938:
    if (ctx->pc == 0x39C938u) {
        ctx->pc = 0x39C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C934u;
        // 0x39c938: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C93Cu;
        goto label_fallthrough_0x39c934;
    }
    ctx->pc = 0x39C934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C934u;
        // 0x39c938: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39c934:
    ctx->pc = 0x39C93Cu;
}
