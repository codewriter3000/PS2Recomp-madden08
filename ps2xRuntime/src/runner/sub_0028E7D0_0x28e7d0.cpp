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

// Function: sub_0028E7D0
// Address: 0x28e7d0 - 0x28e898
void sub_0028E7D0_0x28e7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028E7D0_0x28e7d0");
#endif

    switch (ctx->pc) {
        case 0x28e804u: goto label_28e804;
        case 0x28e858u: goto label_28e858;
        case 0x28e870u: goto label_28e870;
        default: break;
    }

    ctx->pc = 0x28e7d0u;

    // 0x28e7d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x28e7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x28e7d4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x28e7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x28e7d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28e7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28e7dc: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x28e7dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e7e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x28e7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x28e7e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x28e7e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e7e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x28e7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x28e7ec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x28e7ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e7f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x28e7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x28e7f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x28e7f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e7f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28e7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28e7fc: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x28E7FCu;
    SET_GPR_U32(ctx, 31, 0x28E804u);
    ctx->pc = 0x28E800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E7FCu;
    // 0x28e800: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x28E7FCu, 0x28E804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E804u;
label_28e804:
    // 0x28e804: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28e804u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e808: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28e808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e80c: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x28E80Cu;
    {
        const bool branch_taken_0x28e80c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28E810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E80Cu;
        // 0x28e810: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e80c) {
            ctx->pc = 0x28E860u;
            goto label_28e860;
        }
    }
    ctx->pc = 0x28E814u;
    // 0x28e814: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28E814u;
    {
        const bool branch_taken_0x28e814 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E814u;
        // 0x28e818: 0x8f82f8cc  lw          $v0, -0x734($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e814) {
            ctx->pc = 0x28E82Cu;
            goto label_28e82c;
        }
    }
    ctx->pc = 0x28E81Cu;
    // 0x28e81c: 0x12230005  beq         $s1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28E81Cu;
    {
        const bool branch_taken_0x28e81c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x28E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E81Cu;
        // 0x28e820: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e81c) {
            ctx->pc = 0x28E834u;
            goto label_28e834;
        }
    }
    ctx->pc = 0x28E824u;
    // 0x28e824: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x28E824u;
    {
        const bool branch_taken_0x28e824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E824u;
        // 0x28e828: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e824) {
            ctx->pc = 0x28E84Cu;
            goto label_28e84c;
        }
    }
    ctx->pc = 0x28E82Cu;
label_28e82c:
    // 0x28e82c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28E82Cu;
    {
        const bool branch_taken_0x28e82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E82Cu;
        // 0x28e830: 0x8f90f8e4  lw          $s0, -0x71C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e82c) {
            ctx->pc = 0x28E83Cu;
            goto label_28e83c;
        }
    }
    ctx->pc = 0x28E834u;
label_28e834:
    // 0x28e834: 0x8f82f8c8  lw          $v0, -0x738($gp)
    ctx->pc = 0x28e834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
    // 0x28e838: 0x8f90f8e0  lw          $s0, -0x720($gp)
    ctx->pc = 0x28e838u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965472)));
label_28e83c:
    // 0x28e83c: 0x384203ff  xori        $v0, $v0, 0x3FF
    ctx->pc = 0x28e83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
    // 0x28e840: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x28e840u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x28e844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28e844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e848: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x28e848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_28e84c:
    // 0x28e84c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x28e84cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e850: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x28E850u;
    SET_GPR_U32(ctx, 31, 0x28E858u);
    ctx->pc = 0x28E854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E850u;
    // 0x28e854: 0x2a140000  slti        $s4, $s0, 0x0 (Delay Slot)
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x28E850u, 0x28E858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E858u;
label_28e858:
    // 0x28e858: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x28E858u;
    {
        const bool branch_taken_0x28e858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E858u;
        // 0x28e85c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e858) {
            ctx->pc = 0x28E874u;
            goto label_28e874;
        }
    }
    ctx->pc = 0x28E860u;
label_28e860:
    // 0x28e860: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28e860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e864: 0x24a5d010  addiu       $a1, $a1, -0x2FF0
    ctx->pc = 0x28e864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955024));
    // 0x28e868: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x28E868u;
    SET_GPR_U32(ctx, 31, 0x28E870u);
    ctx->pc = 0x28E86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E868u;
    // 0x28e86c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x28E868u, 0x28E870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E870u;
label_28e870:
    // 0x28e870: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x28e870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_28e874:
    // 0x28e874: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x28e874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28e878: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x28e878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28e87c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28e87cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28e880: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x28e880u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28e884: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x28e884u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28e888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28e888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28e88c: 0x3e00008  jr          $ra
    ctx->pc = 0x28E88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28E890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E88Cu;
        // 0x28e890: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28E88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28E894u;
    // 0x28e894: 0x0  nop
    ctx->pc = 0x28e894u;
    // NOP
}
