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

// Function: FUN_006ce3a0
// Address: 0x6ce3a0 - 0x6ce460
void FUN_006ce3a0_0x6ce3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ce3a0_0x6ce3a0");
#endif

    switch (ctx->pc) {
        case 0x6ce410u: goto label_6ce410;
        case 0x6ce420u: goto label_6ce420;
        case 0x6ce430u: goto label_6ce430;
        case 0x6ce450u: goto label_6ce450;
        default: break;
    }

    ctx->pc = 0x6ce3a0u;

    // 0x6ce3a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ce3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ce3a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6ce3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6ce3a8: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x6ce3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x6ce3ac: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6CE3ACu;
    {
        const bool branch_taken_0x6ce3ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CE3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE3ACu;
        // 0x6ce3b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce3ac) {
            ctx->pc = 0x6CE400u;
            goto label_6ce400;
        }
    }
    ctx->pc = 0x6CE3B4u;
    // 0x6ce3b4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6ce3b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6ce3b8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CE3B8u;
    {
        const bool branch_taken_0x6ce3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ce3b8) {
            ctx->pc = 0x6CE3D8u;
            goto label_6ce3d8;
        }
    }
    ctx->pc = 0x6CE3C0u;
    // 0x6ce3c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6ce3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6ce3c4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6ce3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6ce3c8: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6CE3C8u;
    {
        const bool branch_taken_0x6ce3c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CE3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE3C8u;
        // 0x6ce3cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce3c8) {
            ctx->pc = 0x6CE438u;
            goto label_6ce438;
        }
    }
    ctx->pc = 0x6CE3D0u;
    // 0x6ce3d0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6CE3D0u;
    {
        const bool branch_taken_0x6ce3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE3D0u;
        // 0x6ce3d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce3d0) {
            ctx->pc = 0x6CE458u;
            goto label_6ce458;
        }
    }
    ctx->pc = 0x6CE3D8u;
label_6ce3d8:
    // 0x6ce3d8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6ce3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6ce3dc: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x6ce3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x6ce3e0: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6CE3E0u;
    {
        const bool branch_taken_0x6ce3e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6ce3e0) {
            ctx->pc = 0x6CE418u;
            goto label_6ce418;
        }
    }
    ctx->pc = 0x6CE3E8u;
    // 0x6ce3e8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6ce3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6ce3ec: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x6ce3ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x6ce3f0: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6CE3F0u;
    {
        const bool branch_taken_0x6ce3f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CE3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE3F0u;
        // 0x6ce3f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce3f0) {
            ctx->pc = 0x6CE428u;
            goto label_6ce428;
        }
    }
    ctx->pc = 0x6CE3F8u;
    // 0x6ce3f8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6CE3F8u;
    {
        const bool branch_taken_0x6ce3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE3F8u;
        // 0x6ce3fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce3f8) {
            ctx->pc = 0x6CE458u;
            goto label_6ce458;
        }
    }
    ctx->pc = 0x6CE400u;
label_6ce400:
    // 0x6ce400: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6ce400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6ce404: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6ce404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ce408: 0xc1b6e98  jal         func_6DBA60
    ctx->pc = 0x6CE408u;
    SET_GPR_U32(ctx, 31, 0x6CE410u);
    ctx->pc = 0x6CE40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE408u;
    // 0x6ce40c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBA60u, 0x6CE408u, 0x6CE410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE410u;
label_6ce410:
    // 0x6ce410: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6CE410u;
    {
        const bool branch_taken_0x6ce410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE410u;
        // 0x6ce414: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce410) {
            ctx->pc = 0x6CE454u;
            goto label_6ce454;
        }
    }
    ctx->pc = 0x6CE418u;
label_6ce418:
    // 0x6ce418: 0xc1b38e0  jal         func_6CE380
    ctx->pc = 0x6CE418u;
    SET_GPR_U32(ctx, 31, 0x6CE420u);
    ctx->pc = 0x6CE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE380u, 0x6CE418u, 0x6CE420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE420u;
label_6ce420:
    // 0x6ce420: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6CE420u;
    {
        const bool branch_taken_0x6ce420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE420u;
        // 0x6ce424: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce420) {
            ctx->pc = 0x6CE454u;
            goto label_6ce454;
        }
    }
    ctx->pc = 0x6CE428u;
label_6ce428:
    // 0x6ce428: 0xc1b38e2  jal         func_6CE388
    ctx->pc = 0x6CE428u;
    SET_GPR_U32(ctx, 31, 0x6CE430u);
    ctx->pc = 0x6CE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE388u, 0x6CE428u, 0x6CE430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE430u;
label_6ce430:
    // 0x6ce430: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6CE430u;
    {
        const bool branch_taken_0x6ce430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE430u;
        // 0x6ce434: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce430) {
            ctx->pc = 0x6CE454u;
            goto label_6ce454;
        }
    }
    ctx->pc = 0x6CE438u;
label_6ce438:
    // 0x6ce438: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6ce438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6ce43c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x6ce43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ce440: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6ce440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6ce444: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6ce444u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6ce448: 0xc1b38e4  jal         func_6CE390
    ctx->pc = 0x6CE448u;
    SET_GPR_U32(ctx, 31, 0x6CE450u);
    ctx->pc = 0x6CE44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE448u;
    // 0x6ce44c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CE390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CE390u, 0x6CE448u, 0x6CE450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE450u;
label_6ce450:
    // 0x6ce450: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ce450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ce454:
    // 0x6ce454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ce454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6ce458:
    // 0x6ce458: 0x3e00008  jr          $ra
    ctx->pc = 0x6CE458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CE45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE458u;
        // 0x6ce45c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CE460u;
}
