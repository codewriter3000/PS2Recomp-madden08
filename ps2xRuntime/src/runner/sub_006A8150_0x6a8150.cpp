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

// Function: sub_006A8150
// Address: 0x6a8150 - 0x6a8210
void sub_006A8150_0x6a8150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A8150_0x6a8150");
#endif

    switch (ctx->pc) {
        case 0x6a8178u: goto label_6a8178;
        case 0x6a8188u: goto label_6a8188;
        case 0x6a81a0u: goto label_6a81a0;
        case 0x6a81d8u: goto label_6a81d8;
        default: break;
    }

    ctx->pc = 0x6a8150u;

    // 0x6a8150: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6a8150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6a8154: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6a8154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6a8158: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6a8158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6a815c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6a815cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8160: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6a8160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6a8164: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6a8164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8168: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a8168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a816c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6a816cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6a8170: 0xc1a9f80  jal         func_6A7E00
    ctx->pc = 0x6A8170u;
    SET_GPR_U32(ctx, 31, 0x6A8178u);
    ctx->pc = 0x6A8174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8170u;
    // 0x6a8174: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7E00u, 0x6A8170u, 0x6A8178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8178u;
label_6a8178:
    // 0x6a8178: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a8178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a817c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a817cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8180: 0xc1a9f90  jal         func_6A7E40
    ctx->pc = 0x6A8180u;
    SET_GPR_U32(ctx, 31, 0x6A8188u);
    ctx->pc = 0x6A8184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8180u;
    // 0x6a8184: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7E40u, 0x6A8180u, 0x6A8188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8188u;
label_6a8188:
    // 0x6a8188: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6a8188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a818c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a818cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8190: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6a8190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8194: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a8194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8198: 0xc1aa008  jal         func_6A8020
    ctx->pc = 0x6A8198u;
    SET_GPR_U32(ctx, 31, 0x6A81A0u);
    ctx->pc = 0x6A819Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8198u;
    // 0x6a819c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8020u, 0x6A8198u, 0x6A81A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A81A0u;
label_6a81a0:
    // 0x6a81a0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6a81a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6a81a4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6a81a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a81a8: 0x8f87b54c  lw          $a3, -0x4AB4($gp)
    ctx->pc = 0x6a81a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948172)));
    // 0x6a81ac: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6a81acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a81b0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x6a81b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6a81b4: 0x8f86b550  lw          $a2, -0x4AB0($gp)
    ctx->pc = 0x6a81b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948176)));
    // 0x6a81b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6a81b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a81bc: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x6a81bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x6a81c0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x6a81c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6a81c4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6A81C4u;
    {
        const bool branch_taken_0x6a81c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A81C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A81C4u;
        // 0x6a81c8: 0xac450008  sw          $a1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a81c4) {
            ctx->pc = 0x6A81F4u;
            goto label_6a81f4;
        }
    }
    ctx->pc = 0x6A81CCu;
    // 0x6a81cc: 0x24e4000c  addiu       $a0, $a3, 0xC
    ctx->pc = 0x6a81ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x6a81d0: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x6a81d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x6a81d4: 0x0  nop
    ctx->pc = 0x6a81d4u;
    // NOP
label_6a81d8:
    // 0x6a81d8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6a81d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6a81dc: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x6A81DCu;
    {
        const bool branch_taken_0x6a81dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x6a81dc) {
            ctx->pc = 0x6A81E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A81DCu;
            // 0x6a81e0: 0xac920008  sw          $s2, 0x8($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A81E4u;
            goto label_6a81e4;
        }
    }
    ctx->pc = 0x6A81E4u;
label_6a81e4:
    // 0x6a81e4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6a81e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6a81e8: 0x0  nop
    ctx->pc = 0x6a81e8u;
    // NOP
    // 0x6a81ec: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6A81ECu;
    {
        const bool branch_taken_0x6a81ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A81F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A81ECu;
        // 0x6a81f0: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a81ec) {
            ctx->pc = 0x6A81D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a81d8;
        }
    }
    ctx->pc = 0x6A81F4u;
label_6a81f4:
    // 0x6a81f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6a81f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a81f8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6a81f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a81fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6a81fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a8200: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a8200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a8204: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8204u;
        // 0x6a8208: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A820Cu;
    // 0x6a820c: 0x0  nop
    ctx->pc = 0x6a820cu;
    // NOP
}
