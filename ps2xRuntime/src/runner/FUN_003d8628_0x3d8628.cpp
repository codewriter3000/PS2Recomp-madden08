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

// Function: FUN_003d8628
// Address: 0x3d8628 - 0x3d870c
void FUN_003d8628_0x3d8628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d8628_0x3d8628");
#endif

    switch (ctx->pc) {
        case 0x3d8664u: goto label_3d8664;
        case 0x3d8670u: goto label_3d8670;
        case 0x3d8684u: goto label_3d8684;
        case 0x3d86acu: goto label_3d86ac;
        case 0x3d86ccu: goto label_3d86cc;
        case 0x3d86ecu: goto label_3d86ec;
        default: break;
    }

    ctx->pc = 0x3d8628u;

    // 0x3d8628: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d8628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d862c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3d862cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3d8630: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3d8630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8634: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d8634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d8638: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3d8638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3d863c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d863cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8640: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8644: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d8644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d8648: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3d8648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3d864c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3d864cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d8654: 0x24a50248  addiu       $a1, $a1, 0x248
    ctx->pc = 0x3d8654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 584));
    // 0x3d8658: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d8658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d865c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D865Cu;
    SET_GPR_U32(ctx, 31, 0x3D8664u);
    ctx->pc = 0x3D8660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D865Cu;
    // 0x3d8660: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D865Cu, 0x3D8664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8664u;
label_3d8664:
    // 0x3d8664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d8664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8668: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D8668u;
    SET_GPR_U32(ctx, 31, 0x3D8670u);
    ctx->pc = 0x3D866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8668u;
    // 0x3d866c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D8668u, 0x3D8670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8670u;
label_3d8670:
    // 0x3d8670: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d8670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d8674: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d8674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8678: 0x24a50240  addiu       $a1, $a1, 0x240
    ctx->pc = 0x3d8678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 576));
    // 0x3d867c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D867Cu;
    SET_GPR_U32(ctx, 31, 0x3D8684u);
    ctx->pc = 0x3D8680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D867Cu;
    // 0x3d8680: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D867Cu, 0x3D8684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8684u;
label_3d8684:
    // 0x3d8684: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3D8684u;
    {
        const bool branch_taken_0x3d8684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8684u;
        // 0x3d8688: 0x8e021f28  lw          $v0, 0x1F28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8684) {
            ctx->pc = 0x3D86B4u;
            goto label_3d86b4;
        }
    }
    ctx->pc = 0x3D868Cu;
    // 0x3d868c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D868Cu;
    {
        const bool branch_taken_0x3d868c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d868c) {
            ctx->pc = 0x3D8690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D868Cu;
            // 0x3d8690: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D869Cu;
            goto label_3d869c;
        }
    }
    ctx->pc = 0x3D8694u;
    // 0x3d8694: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x3D8694u;
    {
        const bool branch_taken_0x3d8694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x3d8694) {
            ctx->pc = 0x3D8698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D8694u;
            // 0x3d8698: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D869Cu;
            goto label_3d869c;
        }
    }
    ctx->pc = 0x3D869Cu;
label_3d869c:
    // 0x3d869c: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x3D869Cu;
    {
        const bool branch_taken_0x3d869c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D86A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D869Cu;
        // 0x3d86a0: 0x26041f28  addiu       $a0, $s0, 0x1F28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 7976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d869c) {
            ctx->pc = 0x3D86CCu;
            goto label_3d86cc;
        }
    }
    ctx->pc = 0x3D86A4u;
    // 0x3d86a4: 0xc0f67c6  jal         func_3D9F18
    ctx->pc = 0x3D86A4u;
    SET_GPR_U32(ctx, 31, 0x3D86ACu);
    ctx->pc = 0x3D86A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D86A4u;
    // 0x3d86a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9F18u, 0x3D86A4u, 0x3D86ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D86ACu;
label_3d86ac:
    // 0x3d86ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3D86ACu;
    {
        const bool branch_taken_0x3d86ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D86B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D86ACu;
        // 0x3d86b0: 0x3c077573  lui         $a3, 0x7573 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30067 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d86ac) {
            ctx->pc = 0x3D86D0u;
            goto label_3d86d0;
        }
    }
    ctx->pc = 0x3D86B4u;
label_3d86b4:
    // 0x3d86b4: 0x54510006  bnel        $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D86B4u;
    {
        const bool branch_taken_0x3d86b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x3d86b4) {
            ctx->pc = 0x3D86B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D86B4u;
            // 0x3d86b8: 0x3c077573  lui         $a3, 0x7573 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30067 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D86D0u;
            goto label_3d86d0;
        }
    }
    ctx->pc = 0x3D86BCu;
    // 0x3d86bc: 0x26041f28  addiu       $a0, $s0, 0x1F28
    ctx->pc = 0x3d86bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 7976));
    // 0x3d86c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d86c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d86c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D86C4u;
    SET_GPR_U32(ctx, 31, 0x3D86CCu);
    ctx->pc = 0x3D86C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D86C4u;
    // 0x3d86c8: 0x240600d4  addiu       $a2, $zero, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D86C4u, 0x3D86CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D86CCu;
label_3d86cc:
    // 0x3d86cc: 0x3c077573  lui         $a3, 0x7573
    ctx->pc = 0x3d86ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30067 << 16));
label_3d86d0:
    // 0x3d86d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d86d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d86d4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3d86d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d86d8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x3d86d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d86dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d86dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d86e0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d86e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d86e4: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D86E4u;
    SET_GPR_U32(ctx, 31, 0x3D86ECu);
    ctx->pc = 0x3D86E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D86E4u;
    // 0x3d86e8: 0x34e76574  ori         $a3, $a3, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D86E4u, 0x3D86ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D86ECu;
label_3d86ec:
    // 0x3d86ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3d86ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d86f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d86f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d86f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3d86f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d86f8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3d86f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d86fc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3d86fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d8700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d8700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8704: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8704u;
        // 0x3d8708: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D870Cu;
}
