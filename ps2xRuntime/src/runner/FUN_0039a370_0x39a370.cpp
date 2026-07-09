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

// Function: FUN_0039a370
// Address: 0x39a370 - 0x39a3dc
void FUN_0039a370_0x39a370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a370_0x39a370");
#endif

    switch (ctx->pc) {
        case 0x39a370u: goto label_39a370;
        case 0x39a374u: goto label_39a374;
        case 0x39a378u: goto label_39a378;
        case 0x39a37cu: goto label_39a37c;
        case 0x39a380u: goto label_39a380;
        case 0x39a384u: goto label_39a384;
        case 0x39a388u: goto label_39a388;
        case 0x39a38cu: goto label_39a38c;
        case 0x39a390u: goto label_39a390;
        case 0x39a394u: goto label_39a394;
        case 0x39a398u: goto label_39a398;
        case 0x39a39cu: goto label_39a39c;
        case 0x39a3a0u: goto label_39a3a0;
        case 0x39a3a4u: goto label_39a3a4;
        case 0x39a3a8u: goto label_39a3a8;
        case 0x39a3acu: goto label_39a3ac;
        case 0x39a3b0u: goto label_39a3b0;
        case 0x39a3b4u: goto label_39a3b4;
        case 0x39a3b8u: goto label_39a3b8;
        case 0x39a3bcu: goto label_39a3bc;
        case 0x39a3c0u: goto label_39a3c0;
        case 0x39a3c4u: goto label_39a3c4;
        case 0x39a3c8u: goto label_39a3c8;
        case 0x39a3ccu: goto label_39a3cc;
        case 0x39a3d0u: goto label_39a3d0;
        case 0x39a3d4u: goto label_39a3d4;
        case 0x39a3d8u: goto label_39a3d8;
        default: break;
    }

    ctx->pc = 0x39a370u;

label_39a370:
    // 0x39a370: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x39a370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39a374:
    // 0x39a374: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a378:
    // 0x39a378: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x39a378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39a37c:
    // 0x39a37c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_39a380:
    if (ctx->pc == 0x39A380u) {
        ctx->pc = 0x39A380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A37Cu;
        // 0x39a380: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A384u;
        goto label_39a384;
    }
    ctx->pc = 0x39A37Cu;
    {
        const bool branch_taken_0x39a37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A37Cu;
        // 0x39a380: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a37c) {
            ctx->pc = 0x39A3C4u;
            goto label_39a3c4;
        }
    }
    ctx->pc = 0x39A384u;
label_39a384:
    // 0x39a384: 0x8f903788  lw          $s0, 0x3788($gp)
    ctx->pc = 0x39a384u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a388:
    // 0x39a388: 0xc0e94b8  jal         func_3A52E0
label_39a38c:
    if (ctx->pc == 0x39A38Cu) {
        ctx->pc = 0x39A38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A388u;
        // 0x39a38c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A390u;
        goto label_39a390;
    }
    ctx->pc = 0x39A388u;
    SET_GPR_U32(ctx, 31, 0x39A390u);
    ctx->pc = 0x39A38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A388u;
    // 0x39a38c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A388u, 0x39A390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A390u;
label_39a390:
    // 0x39a390: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x39a390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39a394:
    // 0x39a394: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39a394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a398:
    // 0x39a398: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x39a398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_39a39c:
    // 0x39a39c: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x39a39cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a3a0:
    // 0x39a3a0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x39a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_39a3a4:
    // 0x39a3a4: 0x84450070  lh          $a1, 0x70($v0)
    ctx->pc = 0x39a3a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_39a3a8:
    // 0x39a3a8: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x39a3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_39a3ac:
    // 0x39a3ac: 0x60f809  jalr        $v1
label_39a3b0:
    if (ctx->pc == 0x39A3B0u) {
        ctx->pc = 0x39A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3ACu;
        // 0x39a3b0: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A3B4u;
        goto label_39a3b4;
    }
    ctx->pc = 0x39A3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39A3B4u);
        ctx->pc = 0x39A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3ACu;
        // 0x39a3b0: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A3ACu, 0x39A3B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A3B4u;
label_39a3b4:
    // 0x39a3b4: 0xc0e6746  jal         func_399D18
label_39a3b8:
    if (ctx->pc == 0x39A3B8u) {
        ctx->pc = 0x39A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3B4u;
        // 0x39a3b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A3BCu;
        goto label_39a3bc;
    }
    ctx->pc = 0x39A3B4u;
    SET_GPR_U32(ctx, 31, 0x39A3BCu);
    ctx->pc = 0x39A3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A3B4u;
    // 0x39a3b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x399D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x399D18u, 0x39A3B4u, 0x39A3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A3BCu;
label_39a3bc:
    // 0x39a3bc: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a3c0:
    if (ctx->pc == 0x39A3C0u) {
        ctx->pc = 0x39A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3BCu;
        // 0x39a3c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A3C4u;
        goto label_39a3c4;
    }
    ctx->pc = 0x39A3BCu;
    {
        const bool branch_taken_0x39a3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3BCu;
        // 0x39a3c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a3bc) {
            ctx->pc = 0x39A3D0u;
            goto label_39a3d0;
        }
    }
    ctx->pc = 0x39A3C4u;
label_39a3c4:
    // 0x39a3c4: 0xc0e94f0  jal         func_3A53C0
label_39a3c8:
    if (ctx->pc == 0x39A3C8u) {
        ctx->pc = 0x39A3CCu;
        goto label_39a3cc;
    }
    ctx->pc = 0x39A3C4u;
    SET_GPR_U32(ctx, 31, 0x39A3CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A3C4u, 0x39A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A3CCu;
label_39a3cc:
    // 0x39a3cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39a3ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39a3d0:
    // 0x39a3d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39a3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39a3d4:
    // 0x39a3d4: 0x3e00008  jr          $ra
label_39a3d8:
    if (ctx->pc == 0x39A3D8u) {
        ctx->pc = 0x39A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3D4u;
        // 0x39a3d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A3DCu;
        goto label_fallthrough_0x39a3d4;
    }
    ctx->pc = 0x39A3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3D4u;
        // 0x39a3d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a3d4:
    ctx->pc = 0x39A3DCu;
}
