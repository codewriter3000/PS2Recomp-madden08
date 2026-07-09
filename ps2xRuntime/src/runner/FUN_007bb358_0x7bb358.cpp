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

// Function: FUN_007bb358
// Address: 0x7bb358 - 0x7bb408
void FUN_007bb358_0x7bb358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bb358_0x7bb358");
#endif

    switch (ctx->pc) {
        case 0x7bb358u: goto label_7bb358;
        case 0x7bb35cu: goto label_7bb35c;
        case 0x7bb360u: goto label_7bb360;
        case 0x7bb364u: goto label_7bb364;
        case 0x7bb368u: goto label_7bb368;
        case 0x7bb36cu: goto label_7bb36c;
        case 0x7bb370u: goto label_7bb370;
        case 0x7bb374u: goto label_7bb374;
        case 0x7bb378u: goto label_7bb378;
        case 0x7bb37cu: goto label_7bb37c;
        case 0x7bb380u: goto label_7bb380;
        case 0x7bb384u: goto label_7bb384;
        case 0x7bb388u: goto label_7bb388;
        case 0x7bb38cu: goto label_7bb38c;
        case 0x7bb390u: goto label_7bb390;
        case 0x7bb394u: goto label_7bb394;
        case 0x7bb398u: goto label_7bb398;
        case 0x7bb39cu: goto label_7bb39c;
        case 0x7bb3a0u: goto label_7bb3a0;
        case 0x7bb3a4u: goto label_7bb3a4;
        case 0x7bb3a8u: goto label_7bb3a8;
        case 0x7bb3acu: goto label_7bb3ac;
        case 0x7bb3b0u: goto label_7bb3b0;
        case 0x7bb3b4u: goto label_7bb3b4;
        case 0x7bb3b8u: goto label_7bb3b8;
        case 0x7bb3bcu: goto label_7bb3bc;
        case 0x7bb3c0u: goto label_7bb3c0;
        case 0x7bb3c4u: goto label_7bb3c4;
        case 0x7bb3c8u: goto label_7bb3c8;
        case 0x7bb3ccu: goto label_7bb3cc;
        case 0x7bb3d0u: goto label_7bb3d0;
        case 0x7bb3d4u: goto label_7bb3d4;
        case 0x7bb3d8u: goto label_7bb3d8;
        case 0x7bb3dcu: goto label_7bb3dc;
        case 0x7bb3e0u: goto label_7bb3e0;
        case 0x7bb3e4u: goto label_7bb3e4;
        case 0x7bb3e8u: goto label_7bb3e8;
        case 0x7bb3ecu: goto label_7bb3ec;
        case 0x7bb3f0u: goto label_7bb3f0;
        case 0x7bb3f4u: goto label_7bb3f4;
        case 0x7bb3f8u: goto label_7bb3f8;
        case 0x7bb3fcu: goto label_7bb3fc;
        case 0x7bb400u: goto label_7bb400;
        case 0x7bb404u: goto label_7bb404;
        default: break;
    }

    ctx->pc = 0x7bb358u;

label_7bb358:
    // 0x7bb358: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7bb358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7bb35c:
    // 0x7bb35c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7bb35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7bb360:
    // 0x7bb360: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bb360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7bb364:
    // 0x7bb364: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7bb364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7bb368:
    // 0x7bb368: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7bb368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7bb36c:
    // 0x7bb36c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7bb36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7bb370:
    // 0x7bb370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bb370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7bb374:
    // 0x7bb374: 0xc1ef062  jal         func_7BC188
label_7bb378:
    if (ctx->pc == 0x7BB378u) {
        ctx->pc = 0x7BB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB374u;
        // 0x7bb378: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BB37Cu;
        goto label_7bb37c;
    }
    ctx->pc = 0x7BB374u;
    SET_GPR_U32(ctx, 31, 0x7BB37Cu);
    ctx->pc = 0x7BB378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB374u;
    // 0x7bb378: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC188u, 0x7BB374u, 0x7BB37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB37Cu;
label_7bb37c:
    // 0x7bb37c: 0x8e0300dc  lw          $v1, 0xDC($s0)
    ctx->pc = 0x7bb37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
label_7bb380:
    // 0x7bb380: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x7bb380u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_7bb384:
    // 0x7bb384: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7bb384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_7bb388:
    // 0x7bb388: 0x40f809  jalr        $v0
label_7bb38c:
    if (ctx->pc == 0x7BB38Cu) {
        ctx->pc = 0x7BB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB388u;
        // 0x7bb38c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BB390u;
        goto label_7bb390;
    }
    ctx->pc = 0x7BB388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7BB390u);
        ctx->pc = 0x7BB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB388u;
        // 0x7bb38c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB388u, 0x7BB390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BB390u;
label_7bb390:
    // 0x7bb390: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7bb390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_7bb394:
    // 0x7bb394: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
label_7bb398:
    if (ctx->pc == 0x7BB398u) {
        ctx->pc = 0x7BB398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB394u;
        // 0x7bb398: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BB39Cu;
        goto label_7bb39c;
    }
    ctx->pc = 0x7BB394u;
    {
        const bool branch_taken_0x7bb394 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7BB398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB394u;
        // 0x7bb398: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb394) {
            ctx->pc = 0x7BB3D8u;
            goto label_7bb3d8;
        }
    }
    ctx->pc = 0x7BB39Cu;
label_7bb39c:
    // 0x7bb39c: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x7bb39cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7bb3a0:
    // 0x7bb3a0: 0x8e0300dc  lw          $v1, 0xDC($s0)
    ctx->pc = 0x7bb3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
label_7bb3a4:
    // 0x7bb3a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7bb3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7bb3a8:
    // 0x7bb3a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7bb3a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7bb3ac:
    // 0x7bb3ac: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x7bb3acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_7bb3b0:
    // 0x7bb3b0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x7bb3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_7bb3b4:
    // 0x7bb3b4: 0x40f809  jalr        $v0
label_7bb3b8:
    if (ctx->pc == 0x7BB3B8u) {
        ctx->pc = 0x7BB3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB3B4u;
        // 0x7bb3b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BB3BCu;
        goto label_7bb3bc;
    }
    ctx->pc = 0x7BB3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7BB3BCu);
        ctx->pc = 0x7BB3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB3B4u;
        // 0x7bb3b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB3B4u, 0x7BB3BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BB3BCu;
label_7bb3bc:
    // 0x7bb3bc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7bb3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7bb3c0:
    // 0x7bb3c0: 0xc1eeede  jal         func_7BBB78
label_7bb3c4:
    if (ctx->pc == 0x7BB3C4u) {
        ctx->pc = 0x7BB3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB3C0u;
        // 0x7bb3c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BB3C8u;
        goto label_7bb3c8;
    }
    ctx->pc = 0x7BB3C0u;
    SET_GPR_U32(ctx, 31, 0x7BB3C8u);
    ctx->pc = 0x7BB3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB3C0u;
    // 0x7bb3c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB78u, 0x7BB3C0u, 0x7BB3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB3C8u;
label_7bb3c8:
    // 0x7bb3c8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7bb3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7bb3cc:
    // 0x7bb3cc: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7bb3ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7bb3d0:
    // 0x7bb3d0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_7bb3d4:
    if (ctx->pc == 0x7BB3D4u) {
        ctx->pc = 0x7BB3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB3D0u;
        // 0x7bb3d4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BB3D8u;
        goto label_7bb3d8;
    }
    ctx->pc = 0x7BB3D0u;
    {
        const bool branch_taken_0x7bb3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BB3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB3D0u;
        // 0x7bb3d4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb3d0) {
            ctx->pc = 0x7BB3A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bb3a0;
        }
    }
    ctx->pc = 0x7BB3D8u;
label_7bb3d8:
    // 0x7bb3d8: 0xc1ef066  jal         func_7BC198
label_7bb3dc:
    if (ctx->pc == 0x7BB3DCu) {
        ctx->pc = 0x7BB3E0u;
        goto label_7bb3e0;
    }
    ctx->pc = 0x7BB3D8u;
    SET_GPR_U32(ctx, 31, 0x7BB3E0u);
    ctx->pc = 0x7BC198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC198u, 0x7BB3D8u, 0x7BB3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB3E0u;
label_7bb3e0:
    // 0x7bb3e0: 0xc1ef068  jal         func_7BC1A0
label_7bb3e4:
    if (ctx->pc == 0x7BB3E4u) {
        ctx->pc = 0x7BB3E8u;
        goto label_7bb3e8;
    }
    ctx->pc = 0x7BB3E0u;
    SET_GPR_U32(ctx, 31, 0x7BB3E8u);
    ctx->pc = 0x7BC1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC1A0u, 0x7BB3E0u, 0x7BB3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB3E8u;
label_7bb3e8:
    // 0x7bb3e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bb3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7bb3ec:
    // 0x7bb3ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7bb3ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7bb3f0:
    // 0x7bb3f0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7bb3f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_7bb3f4:
    // 0x7bb3f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7bb3f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7bb3f8:
    // 0x7bb3f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7bb3f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7bb3fc:
    // 0x7bb3fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb3fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7bb400:
    // 0x7bb400: 0x3e00008  jr          $ra
label_7bb404:
    if (ctx->pc == 0x7BB404u) {
        ctx->pc = 0x7BB404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB400u;
        // 0x7bb404: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BB408u;
        goto label_fallthrough_0x7bb400;
    }
    ctx->pc = 0x7BB400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB400u;
        // 0x7bb404: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7bb400:
    ctx->pc = 0x7BB408u;
}
