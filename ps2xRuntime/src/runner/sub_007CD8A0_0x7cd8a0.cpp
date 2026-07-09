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

// Function: sub_007CD8A0
// Address: 0x7cd8a0 - 0x7cd940
void sub_007CD8A0_0x7cd8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CD8A0_0x7cd8a0");
#endif

    switch (ctx->pc) {
        case 0x7cd8c4u: goto label_7cd8c4;
        case 0x7cd8d8u: goto label_7cd8d8;
        case 0x7cd8fcu: goto label_7cd8fc;
        case 0x7cd908u: goto label_7cd908;
        case 0x7cd918u: goto label_7cd918;
        default: break;
    }

    ctx->pc = 0x7cd8a0u;

    // 0x7cd8a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7cd8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7cd8a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cd8a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd8a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7cd8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7cd8ac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7cd8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7cd8b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7cd8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7cd8b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7cd8b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd8b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd8bc: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7CD8BCu;
    SET_GPR_U32(ctx, 31, 0x7CD8C4u);
    ctx->pc = 0x7CD8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD8BCu;
    // 0x7cd8c0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7CD8BCu, 0x7CD8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD8C4u;
label_7cd8c4:
    // 0x7cd8c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7cd8c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd8c8: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x7CD8C8u;
    {
        const bool branch_taken_0x7cd8c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD8C8u;
        // 0x7cd8cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd8c8) {
            ctx->pc = 0x7CD928u;
            goto label_7cd928;
        }
    }
    ctx->pc = 0x7CD8D0u;
    // 0x7cd8d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7cd8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7cd8d4: 0x0  nop
    ctx->pc = 0x7cd8d4u;
    // NOP
label_7cd8d8:
    // 0x7cd8d8: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x7cd8d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7cd8dc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7cd8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7cd8e0: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x7cd8e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x7cd8e4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7cd8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7cd8e8: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x7cd8e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7cd8ec: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CD8ECu;
    {
        const bool branch_taken_0x7cd8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cd8ec) {
            ctx->pc = 0x7CD8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CD8ECu;
            // 0x7cd8f0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CD900u;
            goto label_7cd900;
        }
    }
    ctx->pc = 0x7CD8F4u;
    // 0x7cd8f4: 0xc1f35c8  jal         func_7CD720
    ctx->pc = 0x7CD8F4u;
    SET_GPR_U32(ctx, 31, 0x7CD8FCu);
    ctx->pc = 0x7CD720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD720u, 0x7CD8F4u, 0x7CD8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD8FCu;
label_7cd8fc:
    // 0x7cd8fc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7cd8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7cd900:
    // 0x7cd900: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x7CD900u;
    SET_GPR_U32(ctx, 31, 0x7CD908u);
    ctx->pc = 0x7CD904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD900u;
    // 0x7cd904: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7CD900u, 0x7CD908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD908u;
label_7cd908:
    // 0x7cd908: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7cd908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7cd90c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7cd90cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd910: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7CD910u;
    SET_GPR_U32(ctx, 31, 0x7CD918u);
    ctx->pc = 0x7CD914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD910u;
    // 0x7cd914: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7CD910u, 0x7CD918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD918u;
label_7cd918:
    // 0x7cd918: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7cd918u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd91c: 0x5620ffee  bnel        $s1, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7CD91Cu;
    {
        const bool branch_taken_0x7cd91c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cd91c) {
            ctx->pc = 0x7CD920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CD91Cu;
            // 0x7cd920: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CD8D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cd8d8;
        }
    }
    ctx->pc = 0x7CD924u;
    // 0x7cd924: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7cd924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7cd928:
    // 0x7cd928: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7cd928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cd92c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7cd92cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cd930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd934: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD934u;
        // 0x7cd938: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD93Cu;
    // 0x7cd93c: 0x0  nop
    ctx->pc = 0x7cd93cu;
    // NOP
}
