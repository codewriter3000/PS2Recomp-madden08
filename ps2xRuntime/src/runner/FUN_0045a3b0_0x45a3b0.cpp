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

// Function: FUN_0045a3b0
// Address: 0x45a3b0 - 0x45a428
void FUN_0045a3b0_0x45a3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045a3b0_0x45a3b0");
#endif

    switch (ctx->pc) {
        case 0x45a3b0u: goto label_45a3b0;
        case 0x45a3b4u: goto label_45a3b4;
        case 0x45a3b8u: goto label_45a3b8;
        case 0x45a3bcu: goto label_45a3bc;
        case 0x45a3c0u: goto label_45a3c0;
        case 0x45a3c4u: goto label_45a3c4;
        case 0x45a3c8u: goto label_45a3c8;
        case 0x45a3ccu: goto label_45a3cc;
        case 0x45a3d0u: goto label_45a3d0;
        case 0x45a3d4u: goto label_45a3d4;
        case 0x45a3d8u: goto label_45a3d8;
        case 0x45a3dcu: goto label_45a3dc;
        case 0x45a3e0u: goto label_45a3e0;
        case 0x45a3e4u: goto label_45a3e4;
        case 0x45a3e8u: goto label_45a3e8;
        case 0x45a3ecu: goto label_45a3ec;
        case 0x45a3f0u: goto label_45a3f0;
        case 0x45a3f4u: goto label_45a3f4;
        case 0x45a3f8u: goto label_45a3f8;
        case 0x45a3fcu: goto label_45a3fc;
        case 0x45a400u: goto label_45a400;
        case 0x45a404u: goto label_45a404;
        case 0x45a408u: goto label_45a408;
        case 0x45a40cu: goto label_45a40c;
        case 0x45a410u: goto label_45a410;
        case 0x45a414u: goto label_45a414;
        case 0x45a418u: goto label_45a418;
        case 0x45a41cu: goto label_45a41c;
        case 0x45a420u: goto label_45a420;
        case 0x45a424u: goto label_45a424;
        default: break;
    }

    ctx->pc = 0x45a3b0u;

label_45a3b0:
    // 0x45a3b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45a3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45a3b4:
    // 0x45a3b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45a3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45a3b8:
    // 0x45a3b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45a3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45a3bc:
    // 0x45a3bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45a3bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45a3c0:
    // 0x45a3c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45a3c4:
    // 0x45a3c4: 0xc115ad6  jal         func_456B58
label_45a3c8:
    if (ctx->pc == 0x45A3C8u) {
        ctx->pc = 0x45A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3C4u;
        // 0x45a3c8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A3CCu;
        goto label_45a3cc;
    }
    ctx->pc = 0x45A3C4u;
    SET_GPR_U32(ctx, 31, 0x45A3CCu);
    ctx->pc = 0x45A3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A3C4u;
    // 0x45a3c8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45A3C4u, 0x45A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A3CCu;
label_45a3cc:
    // 0x45a3cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45a3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45a3d0:
    // 0x45a3d0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x45a3d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_45a3d4:
    // 0x45a3d4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x45a3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_45a3d8:
    // 0x45a3d8: 0xa0f809  jalr        $a1
label_45a3dc:
    if (ctx->pc == 0x45A3DCu) {
        ctx->pc = 0x45A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3D8u;
        // 0x45a3dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A3E0u;
        goto label_45a3e0;
    }
    ctx->pc = 0x45A3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A3E0u);
        ctx->pc = 0x45A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3D8u;
        // 0x45a3dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A3D8u, 0x45A3E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A3E0u;
label_45a3e0:
    // 0x45a3e0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45a3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45a3e4:
    // 0x45a3e4: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x45a3e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_45a3e8:
    // 0x45a3e8: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x45a3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_45a3ec:
    // 0x45a3ec: 0xa0f809  jalr        $a1
label_45a3f0:
    if (ctx->pc == 0x45A3F0u) {
        ctx->pc = 0x45A3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3ECu;
        // 0x45a3f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A3F4u;
        goto label_45a3f4;
    }
    ctx->pc = 0x45A3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A3F4u);
        ctx->pc = 0x45A3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3ECu;
        // 0x45a3f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A3ECu, 0x45A3F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A3F4u;
label_45a3f4:
    // 0x45a3f4: 0x14500008  bne         $v0, $s0, . + 4 + (0x8 << 2)
label_45a3f8:
    if (ctx->pc == 0x45A3F8u) {
        ctx->pc = 0x45A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3F4u;
        // 0x45a3f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A3FCu;
        goto label_45a3fc;
    }
    ctx->pc = 0x45A3F4u;
    {
        const bool branch_taken_0x45a3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x45A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3F4u;
        // 0x45a3f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a3f4) {
            ctx->pc = 0x45A418u;
            goto label_45a418;
        }
    }
    ctx->pc = 0x45A3FCu;
label_45a3fc:
    // 0x45a3fc: 0xc1169d8  jal         func_45A760
label_45a400:
    if (ctx->pc == 0x45A400u) {
        ctx->pc = 0x45A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A3FCu;
        // 0x45a400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A404u;
        goto label_45a404;
    }
    ctx->pc = 0x45A3FCu;
    SET_GPR_U32(ctx, 31, 0x45A404u);
    ctx->pc = 0x45A400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A3FCu;
    // 0x45a400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x45A3FCu, 0x45A404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A404u;
label_45a404:
    // 0x45a404: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_45a408:
    if (ctx->pc == 0x45A408u) {
        ctx->pc = 0x45A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A404u;
        // 0x45a408: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A40Cu;
        goto label_45a40c;
    }
    ctx->pc = 0x45A404u;
    {
        const bool branch_taken_0x45a404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A404u;
        // 0x45a408: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a404) {
            ctx->pc = 0x45A418u;
            goto label_45a418;
        }
    }
    ctx->pc = 0x45A40Cu;
label_45a40c:
    // 0x45a40c: 0xc116b84  jal         func_45AE10
label_45a410:
    if (ctx->pc == 0x45A410u) {
        ctx->pc = 0x45A410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A40Cu;
        // 0x45a410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A414u;
        goto label_45a414;
    }
    ctx->pc = 0x45A40Cu;
    SET_GPR_U32(ctx, 31, 0x45A414u);
    ctx->pc = 0x45A410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A40Cu;
    // 0x45a410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x45A40Cu, 0x45A414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A414u;
label_45a414:
    // 0x45a414: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45a414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45a418:
    // 0x45a418: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45a418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45a41c:
    // 0x45a41c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45a420:
    // 0x45a420: 0x3e00008  jr          $ra
label_45a424:
    if (ctx->pc == 0x45A424u) {
        ctx->pc = 0x45A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A420u;
        // 0x45a424: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A428u;
        goto label_fallthrough_0x45a420;
    }
    ctx->pc = 0x45A420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A420u;
        // 0x45a424: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45a420:
    ctx->pc = 0x45A428u;
}
