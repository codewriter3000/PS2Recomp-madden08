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

// Function: sub_006BF378
// Address: 0x6bf378 - 0x6bf448
void sub_006BF378_0x6bf378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BF378_0x6bf378");
#endif

    switch (ctx->pc) {
        case 0x6bf42cu: goto label_6bf42c;
        default: break;
    }

    ctx->pc = 0x6bf378u;

    // 0x6bf378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bf378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bf37c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6bf37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6bf380: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6bf380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6bf384: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6BF384u;
    {
        const bool branch_taken_0x6bf384 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BF388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF384u;
        // 0x6bf388: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf384) {
            ctx->pc = 0x6BF3F0u;
            goto label_6bf3f0;
        }
    }
    ctx->pc = 0x6BF38Cu;
    // 0x6bf38c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6bf38cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6bf390: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6BF390u;
    {
        const bool branch_taken_0x6bf390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6bf390) {
            ctx->pc = 0x6BF3B0u;
            goto label_6bf3b0;
        }
    }
    ctx->pc = 0x6BF398u;
    // 0x6bf398: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6bf398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6bf39c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6bf39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6bf3a0: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6BF3A0u;
    {
        const bool branch_taken_0x6bf3a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BF3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF3A0u;
        // 0x6bf3a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf3a0) {
            ctx->pc = 0x6BF3D8u;
            goto label_6bf3d8;
        }
    }
    ctx->pc = 0x6BF3A8u;
    // 0x6bf3a8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6BF3A8u;
    {
        const bool branch_taken_0x6bf3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF3A8u;
        // 0x6bf3ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf3a8) {
            ctx->pc = 0x6BF43Cu;
            goto label_6bf43c;
        }
    }
    ctx->pc = 0x6BF3B0u;
label_6bf3b0:
    // 0x6bf3b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6bf3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6bf3b4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6bf3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6bf3b8: 0x50820012  beql        $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6BF3B8u;
    {
        const bool branch_taken_0x6bf3b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6bf3b8) {
            ctx->pc = 0x6BF3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BF3B8u;
            // 0x6bf3bc: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BF404u;
            goto label_6bf404;
        }
    }
    ctx->pc = 0x6BF3C0u;
    // 0x6bf3c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6bf3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6bf3c4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x6bf3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x6bf3c8: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6BF3C8u;
    {
        const bool branch_taken_0x6bf3c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BF3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF3C8u;
        // 0x6bf3cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf3c8) {
            ctx->pc = 0x6BF414u;
            goto label_6bf414;
        }
    }
    ctx->pc = 0x6BF3D0u;
    // 0x6bf3d0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6BF3D0u;
    {
        const bool branch_taken_0x6bf3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF3D0u;
        // 0x6bf3d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf3d0) {
            ctx->pc = 0x6BF43Cu;
            goto label_6bf43c;
        }
    }
    ctx->pc = 0x6BF3D8u;
label_6bf3d8:
    // 0x6bf3d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6bf3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bf3dc: 0xa382ba80  sb          $v0, -0x4580($gp)
    ctx->pc = 0x6bf3dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949504), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bf3e0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x6bf3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6bf3e4: 0xa380ba78  sb          $zero, -0x4588($gp)
    ctx->pc = 0x6bf3e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949496), (uint8_t)GPR_U32(ctx, 0));
    // 0x6bf3e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6BF3E8u;
    {
        const bool branch_taken_0x6bf3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF3E8u;
        // 0x6bf3ec: 0xaf83ba7c  sw          $v1, -0x4584($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294949500), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf3e8) {
            ctx->pc = 0x6BF434u;
            goto label_6bf434;
        }
    }
    ctx->pc = 0x6BF3F0u;
label_6bf3f0:
    // 0x6bf3f0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6bf3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6bf3f4: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6bf3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6bf3f8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6bf3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6bf3fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6BF3FCu;
    {
        const bool branch_taken_0x6bf3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF3FCu;
        // 0x6bf400: 0x24a54220  addiu       $a1, $a1, 0x4220 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf3fc) {
            ctx->pc = 0x6BF424u;
            goto label_6bf424;
        }
    }
    ctx->pc = 0x6BF404u;
label_6bf404:
    // 0x6bf404: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6bf404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6bf408: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6bf408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6bf40c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6BF40Cu;
    {
        const bool branch_taken_0x6bf40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF40Cu;
        // 0x6bf410: 0x24a54320  addiu       $a1, $a1, 0x4320 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf40c) {
            ctx->pc = 0x6BF424u;
            goto label_6bf424;
        }
    }
    ctx->pc = 0x6BF414u;
label_6bf414:
    // 0x6bf414: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6bf414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6bf418: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6bf418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6bf41c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6bf41cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6bf420: 0x24a54420  addiu       $a1, $a1, 0x4420
    ctx->pc = 0x6bf420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17440));
label_6bf424:
    // 0x6bf424: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6BF424u;
    SET_GPR_U32(ctx, 31, 0x6BF42Cu);
    ctx->pc = 0x6BF428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF424u;
    // 0x6bf428: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6BF424u, 0x6BF42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF42Cu;
label_6bf42c:
    // 0x6bf42c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6BF42Cu;
    {
        const bool branch_taken_0x6bf42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF42Cu;
        // 0x6bf430: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf42c) {
            ctx->pc = 0x6BF438u;
            goto label_6bf438;
        }
    }
    ctx->pc = 0x6BF434u;
label_6bf434:
    // 0x6bf434: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6bf434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6bf438:
    // 0x6bf438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bf438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6bf43c:
    // 0x6bf43c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BF43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BF440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF43Cu;
        // 0x6bf440: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BF444u;
    // 0x6bf444: 0x0  nop
    ctx->pc = 0x6bf444u;
    // NOP
}
