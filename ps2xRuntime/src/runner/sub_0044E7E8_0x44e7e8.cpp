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

// Function: sub_0044E7E8
// Address: 0x44e7e8 - 0x44e878
void sub_0044E7E8_0x44e7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044E7E8_0x44e7e8");
#endif

    switch (ctx->pc) {
        case 0x44e818u: goto label_44e818;
        case 0x44e828u: goto label_44e828;
        case 0x44e834u: goto label_44e834;
        case 0x44e84cu: goto label_44e84c;
        default: break;
    }

    ctx->pc = 0x44e7e8u;

    // 0x44e7e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x44e7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x44e7ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x44e7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x44e7f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44e7f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e7f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x44e7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x44e7f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x44e7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x44e7fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x44e7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x44e800: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x44e800u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44e804: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x44e804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x44e808: 0x26300304  addiu       $s0, $s1, 0x304
    ctx->pc = 0x44e808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 772));
    // 0x44e80c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e810: 0xc1d1c12  jal         func_747048
    ctx->pc = 0x44E810u;
    SET_GPR_U32(ctx, 31, 0x44E818u);
    ctx->pc = 0x44E814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E810u;
    // 0x44e814: 0x263402fc  addiu       $s4, $s1, 0x2FC (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747048u, 0x44E810u, 0x44E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E818u;
label_44e818:
    // 0x44e818: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x44e818u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x44e81c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44e81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44e820: 0x24422270  addiu       $v0, $v0, 0x2270
    ctx->pc = 0x44e820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8816));
    // 0x44e824: 0xae2202f8  sw          $v0, 0x2F8($s1)
    ctx->pc = 0x44e824u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 760), GPR_U32(ctx, 2));
label_44e828:
    // 0x44e828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44e828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e82c: 0xc1139c4  jal         func_44E710
    ctx->pc = 0x44E82Cu;
    SET_GPR_U32(ctx, 31, 0x44E834u);
    ctx->pc = 0x44E830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E82Cu;
    // 0x44e830: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E710u, 0x44E82Cu, 0x44E834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E834u;
label_44e834:
    // 0x44e834: 0x0  nop
    ctx->pc = 0x44e834u;
    // NOP
    // 0x44e838: 0x0  nop
    ctx->pc = 0x44e838u;
    // NOP
    // 0x44e83c: 0x1653fffa  bne         $s2, $s3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x44E83Cu;
    {
        const bool branch_taken_0x44e83c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x44E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E83Cu;
        // 0x44e840: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e83c) {
            ctx->pc = 0x44E828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44e828;
        }
    }
    ctx->pc = 0x44E844u;
    // 0x44e844: 0xc1139d6  jal         func_44E758
    ctx->pc = 0x44E844u;
    SET_GPR_U32(ctx, 31, 0x44E84Cu);
    ctx->pc = 0x44E848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44E844u;
    // 0x44e848: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E758u, 0x44E844u, 0x44E84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E84Cu;
label_44e84c:
    // 0x44e84c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x44e84cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44e850: 0xaf911438  sw          $s1, 0x1438($gp)
    ctx->pc = 0x44e850u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 5176), GPR_U32(ctx, 17));
    // 0x44e854: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x44e854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x44e858: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x44e858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x44e85c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x44e85cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x44e860: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x44e860u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44e864: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x44e864u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44e868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e86c: 0x3e00008  jr          $ra
    ctx->pc = 0x44E86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E86Cu;
        // 0x44e870: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E874u;
    // 0x44e874: 0x0  nop
    ctx->pc = 0x44e874u;
    // NOP
}
