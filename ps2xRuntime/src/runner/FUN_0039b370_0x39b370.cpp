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

// Function: FUN_0039b370
// Address: 0x39b370 - 0x39b3e0
void FUN_0039b370_0x39b370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b370_0x39b370");
#endif

    switch (ctx->pc) {
        case 0x39b370u: goto label_39b370;
        case 0x39b374u: goto label_39b374;
        case 0x39b378u: goto label_39b378;
        case 0x39b37cu: goto label_39b37c;
        case 0x39b380u: goto label_39b380;
        case 0x39b384u: goto label_39b384;
        case 0x39b388u: goto label_39b388;
        case 0x39b38cu: goto label_39b38c;
        case 0x39b390u: goto label_39b390;
        case 0x39b394u: goto label_39b394;
        case 0x39b398u: goto label_39b398;
        case 0x39b39cu: goto label_39b39c;
        case 0x39b3a0u: goto label_39b3a0;
        case 0x39b3a4u: goto label_39b3a4;
        case 0x39b3a8u: goto label_39b3a8;
        case 0x39b3acu: goto label_39b3ac;
        case 0x39b3b0u: goto label_39b3b0;
        case 0x39b3b4u: goto label_39b3b4;
        case 0x39b3b8u: goto label_39b3b8;
        case 0x39b3bcu: goto label_39b3bc;
        case 0x39b3c0u: goto label_39b3c0;
        case 0x39b3c4u: goto label_39b3c4;
        case 0x39b3c8u: goto label_39b3c8;
        case 0x39b3ccu: goto label_39b3cc;
        case 0x39b3d0u: goto label_39b3d0;
        case 0x39b3d4u: goto label_39b3d4;
        case 0x39b3d8u: goto label_39b3d8;
        case 0x39b3dcu: goto label_39b3dc;
        default: break;
    }

    ctx->pc = 0x39b370u;

label_39b370:
    // 0x39b370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39b374:
    // 0x39b374: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b378:
    // 0x39b378: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39b378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39b37c:
    // 0x39b37c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_39b380:
    if (ctx->pc == 0x39B380u) {
        ctx->pc = 0x39B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B37Cu;
        // 0x39b380: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B384u;
        goto label_39b384;
    }
    ctx->pc = 0x39B37Cu;
    {
        const bool branch_taken_0x39b37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B37Cu;
        // 0x39b380: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b37c) {
            ctx->pc = 0x39B3C8u;
            goto label_39b3c8;
        }
    }
    ctx->pc = 0x39B384u;
label_39b384:
    // 0x39b384: 0xc0e94d2  jal         func_3A5348
label_39b388:
    if (ctx->pc == 0x39B388u) {
        ctx->pc = 0x39B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B384u;
        // 0x39b388: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B38Cu;
        goto label_39b38c;
    }
    ctx->pc = 0x39B384u;
    SET_GPR_U32(ctx, 31, 0x39B38Cu);
    ctx->pc = 0x39B388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B384u;
    // 0x39b388: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39B384u, 0x39B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B38Cu;
label_39b38c:
    // 0x39b38c: 0xc115ad6  jal         func_456B58
label_39b390:
    if (ctx->pc == 0x39B390u) {
        ctx->pc = 0x39B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B38Cu;
        // 0x39b390: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B394u;
        goto label_39b394;
    }
    ctx->pc = 0x39B38Cu;
    SET_GPR_U32(ctx, 31, 0x39B394u);
    ctx->pc = 0x39B390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B38Cu;
    // 0x39b390: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39B38Cu, 0x39B394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B394u;
label_39b394:
    // 0x39b394: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39b394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39b398:
    // 0x39b398: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x39b398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_39b39c:
    // 0x39b39c: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x39b39cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_39b3a0:
    // 0x39b3a0: 0xa0f809  jalr        $a1
label_39b3a4:
    if (ctx->pc == 0x39B3A4u) {
        ctx->pc = 0x39B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3A0u;
        // 0x39b3a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B3A8u;
        goto label_39b3a8;
    }
    ctx->pc = 0x39B3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39B3A8u);
        ctx->pc = 0x39B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3A0u;
        // 0x39b3a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B3A0u, 0x39B3A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B3A8u;
label_39b3a8:
    // 0x39b3a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39b3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39b3ac:
    // 0x39b3ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39b3acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39b3b0:
    // 0x39b3b0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39b3b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39b3b4:
    // 0x39b3b4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x39b3b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39b3b8:
    // 0x39b3b8: 0xc0f809  jalr        $a2
label_39b3bc:
    if (ctx->pc == 0x39B3BCu) {
        ctx->pc = 0x39B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3B8u;
        // 0x39b3bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B3C0u;
        goto label_39b3c0;
    }
    ctx->pc = 0x39B3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39B3C0u);
        ctx->pc = 0x39B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3B8u;
        // 0x39b3bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B3B8u, 0x39B3C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B3C0u;
label_39b3c0:
    // 0x39b3c0: 0xc0e1740  jal         func_385D00
label_39b3c4:
    if (ctx->pc == 0x39B3C4u) {
        ctx->pc = 0x39B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3C0u;
        // 0x39b3c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B3C8u;
        goto label_39b3c8;
    }
    ctx->pc = 0x39B3C0u;
    SET_GPR_U32(ctx, 31, 0x39B3C8u);
    ctx->pc = 0x39B3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B3C0u;
    // 0x39b3c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385D00u, 0x39B3C0u, 0x39B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B3C8u;
label_39b3c8:
    // 0x39b3c8: 0xc0e94f0  jal         func_3A53C0
label_39b3cc:
    if (ctx->pc == 0x39B3CCu) {
        ctx->pc = 0x39B3D0u;
        goto label_39b3d0;
    }
    ctx->pc = 0x39B3C8u;
    SET_GPR_U32(ctx, 31, 0x39B3D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B3C8u, 0x39B3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B3D0u;
label_39b3d0:
    // 0x39b3d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39b3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39b3d4:
    // 0x39b3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b3d8:
    // 0x39b3d8: 0x3e00008  jr          $ra
label_39b3dc:
    if (ctx->pc == 0x39B3DCu) {
        ctx->pc = 0x39B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3D8u;
        // 0x39b3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B3E0u;
        goto label_fallthrough_0x39b3d8;
    }
    ctx->pc = 0x39B3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B3D8u;
        // 0x39b3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39b3d8:
    ctx->pc = 0x39B3E0u;
}
