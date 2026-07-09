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

// Function: FUN_0081a7b0
// Address: 0x81a7b0 - 0x81a860
void FUN_0081a7b0_0x81a7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081a7b0_0x81a7b0");
#endif

    switch (ctx->pc) {
        case 0x81a814u: goto label_81a814;
        case 0x81a820u: goto label_81a820;
        case 0x81a82cu: goto label_81a82c;
        case 0x81a834u: goto label_81a834;
        default: break;
    }

    ctx->pc = 0x81a7b0u;

    // 0x81a7b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x81a7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x81a7b4: 0x3c086576  lui         $t0, 0x6576
    ctx->pc = 0x81a7b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25974 << 16));
    // 0x81a7b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x81a7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x81a7bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x81a7bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a7c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x81a7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x81a7c4: 0x35086d6f  ori         $t0, $t0, 0x6D6F
    ctx->pc = 0x81a7c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28015);
    // 0x81a7c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x81a7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x81a7cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x81a7ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a7d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x81a7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x81a7d4: 0x3c120096  lui         $s2, 0x96
    ctx->pc = 0x81a7d4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)150 << 16));
    // 0x81a7d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a7dc: 0x2644e4a8  addiu       $a0, $s2, -0x1B58
    ctx->pc = 0x81a7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294960296));
    // 0x81a7e0: 0x8e53e4a8  lw          $s3, -0x1B58($s2)
    ctx->pc = 0x81a7e0u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x95E4A8u));
    // 0x81a7e4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x81a7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x81a7e8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x81a7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x81a7ec: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x81a7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x81a7f0: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x81a7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x81a7f4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x81a7f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x81a7f8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x81a7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x81a7fc: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x81a7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x81a800: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x81a800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x81a804: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x81a804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a808: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x81a808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x81a80c: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x81A80Cu;
    SET_GPR_U32(ctx, 31, 0x81A814u);
    ctx->pc = 0x81A810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A80Cu;
    // 0x81a810: 0x663021  addu        $a2, $v1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x81A80Cu, 0x81A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A814u;
label_81a814:
    // 0x81a814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x81a814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a818: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x81A818u;
    SET_GPR_U32(ctx, 31, 0x81A820u);
    ctx->pc = 0x81A81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A818u;
    // 0x81a81c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x81A818u, 0x81A820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A820u;
label_81a820:
    // 0x81a820: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x81a820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a824: 0xc2069be  jal         func_81A6F8
    ctx->pc = 0x81A824u;
    SET_GPR_U32(ctx, 31, 0x81A82Cu);
    ctx->pc = 0x81A828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A824u;
    // 0x81a828: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A6F8u, 0x81A824u, 0x81A82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A82Cu;
label_81a82c:
    // 0x81a82c: 0xc206862  jal         func_81A188
    ctx->pc = 0x81A82Cu;
    SET_GPR_U32(ctx, 31, 0x81A834u);
    ctx->pc = 0x81A830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A82Cu;
    // 0x81a830: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x81A82Cu, 0x81A834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A834u;
label_81a834:
    // 0x81a834: 0x8e43e4a8  lw          $v1, -0x1B58($s2)
    ctx->pc = 0x81a834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294960296)));
    // 0x81a838: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x81a838u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a83c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x81a83cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x81a840: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x81a840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x81a844: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x81a844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81a848: 0xae43e4a8  sw          $v1, -0x1B58($s2)
    ctx->pc = 0x81a848u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294960296), GPR_U32(ctx, 3));
    // 0x81a84c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x81a84cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81a850: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x81a850u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81a854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a858: 0x3e00008  jr          $ra
    ctx->pc = 0x81A858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A858u;
        // 0x81a85c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A860u;
}
