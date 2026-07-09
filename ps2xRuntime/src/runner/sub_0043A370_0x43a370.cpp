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

// Function: sub_0043A370
// Address: 0x43a370 - 0x43a448
void sub_0043A370_0x43a370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043A370_0x43a370");
#endif

    switch (ctx->pc) {
        case 0x43a3e0u: goto label_43a3e0;
        case 0x43a3f0u: goto label_43a3f0;
        case 0x43a418u: goto label_43a418;
        case 0x43a428u: goto label_43a428;
        default: break;
    }

    ctx->pc = 0x43a370u;

    // 0x43a370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43a370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43a374: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a378: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43a378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43a37c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43a37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43a380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43a380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43a384: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x43A384u;
    {
        const bool branch_taken_0x43a384 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A384u;
        // 0x43a388: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a384) {
            ctx->pc = 0x43A420u;
            goto label_43a420;
        }
    }
    ctx->pc = 0x43A38Cu;
    // 0x43a38c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43a38cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43a390: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43A390u;
    {
        const bool branch_taken_0x43a390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43a390) {
            ctx->pc = 0x43A3B0u;
            goto label_43a3b0;
        }
    }
    ctx->pc = 0x43A398u;
    // 0x43a398: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a39c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43a39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43a3a0: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x43A3A0u;
    {
        const bool branch_taken_0x43a3a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A3A0u;
        // 0x43a3a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a3a0) {
            ctx->pc = 0x43A3F8u;
            goto label_43a3f8;
        }
    }
    ctx->pc = 0x43A3A8u;
    // 0x43a3a8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x43A3A8u;
    {
        const bool branch_taken_0x43a3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A3A8u;
        // 0x43a3ac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a3a8) {
            ctx->pc = 0x43A438u;
            goto label_43a438;
        }
    }
    ctx->pc = 0x43A3B0u;
label_43a3b0:
    // 0x43a3b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a3b4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43a3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43a3b8: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43A3B8u;
    {
        const bool branch_taken_0x43a3b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x43a3b8) {
            ctx->pc = 0x43A3D8u;
            goto label_43a3d8;
        }
    }
    ctx->pc = 0x43A3C0u;
    // 0x43a3c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43a3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43a3c4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x43a3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x43a3c8: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43A3C8u;
    {
        const bool branch_taken_0x43a3c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A3C8u;
        // 0x43a3cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a3c8) {
            ctx->pc = 0x43A3E8u;
            goto label_43a3e8;
        }
    }
    ctx->pc = 0x43A3D0u;
    // 0x43a3d0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43A3D0u;
    {
        const bool branch_taken_0x43a3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A3D0u;
        // 0x43a3d4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a3d0) {
            ctx->pc = 0x43A438u;
            goto label_43a438;
        }
    }
    ctx->pc = 0x43A3D8u;
label_43a3d8:
    // 0x43a3d8: 0xc10e79e  jal         func_439E78
    ctx->pc = 0x43A3D8u;
    SET_GPR_U32(ctx, 31, 0x43A3E0u);
    ctx->pc = 0x43A3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A3D8u;
    // 0x43a3dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x439E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439E78u, 0x43A3D8u, 0x43A3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A3E0u;
label_43a3e0:
    // 0x43a3e0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x43A3E0u;
    {
        const bool branch_taken_0x43a3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A3E0u;
        // 0x43a3e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a3e0) {
            ctx->pc = 0x43A434u;
            goto label_43a434;
        }
    }
    ctx->pc = 0x43A3E8u;
label_43a3e8:
    // 0x43a3e8: 0xc10e80c  jal         func_43A030
    ctx->pc = 0x43A3E8u;
    SET_GPR_U32(ctx, 31, 0x43A3F0u);
    ctx->pc = 0x43A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A030u, 0x43A3E8u, 0x43A3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A3F0u;
label_43a3f0:
    // 0x43a3f0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x43A3F0u;
    {
        const bool branch_taken_0x43a3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A3F0u;
        // 0x43a3f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a3f0) {
            ctx->pc = 0x43A434u;
            goto label_43a434;
        }
    }
    ctx->pc = 0x43A3F8u;
label_43a3f8:
    // 0x43a3f8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x43a3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x43a3fc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x43a3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x43a400: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x43a400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x43a404: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x43a404u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43a408: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x43a408u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x43a40c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x43a40cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43a410: 0xc10e80e  jal         func_43A038
    ctx->pc = 0x43A410u;
    SET_GPR_U32(ctx, 31, 0x43A418u);
    ctx->pc = 0x43A414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A410u;
    // 0x43a414: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A038u, 0x43A410u, 0x43A418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A418u;
label_43a418:
    // 0x43a418: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x43A418u;
    {
        const bool branch_taken_0x43a418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A418u;
        // 0x43a41c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a418) {
            ctx->pc = 0x43A430u;
            goto label_43a430;
        }
    }
    ctx->pc = 0x43A420u;
label_43a420:
    // 0x43a420: 0xc10e832  jal         func_43A0C8
    ctx->pc = 0x43A420u;
    SET_GPR_U32(ctx, 31, 0x43A428u);
    ctx->pc = 0x43A0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A0C8u, 0x43A420u, 0x43A428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A428u;
label_43a428:
    // 0x43a428: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43A428u;
    {
        const bool branch_taken_0x43a428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A428u;
        // 0x43a42c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a428) {
            ctx->pc = 0x43A434u;
            goto label_43a434;
        }
    }
    ctx->pc = 0x43A430u;
label_43a430:
    // 0x43a430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43a430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43a434:
    // 0x43a434: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43a434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43a438:
    // 0x43a438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43a438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43a43c: 0x3e00008  jr          $ra
    ctx->pc = 0x43A43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A43Cu;
        // 0x43a440: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A444u;
    // 0x43a444: 0x0  nop
    ctx->pc = 0x43a444u;
    // NOP
}
