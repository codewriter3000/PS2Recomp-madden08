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

// Function: FUN_001ff398
// Address: 0x1ff398 - 0x1ff470
void FUN_001ff398_0x1ff398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ff398_0x1ff398");
#endif

    switch (ctx->pc) {
        case 0x1ff3d4u: goto label_1ff3d4;
        case 0x1ff418u: goto label_1ff418;
        default: break;
    }

    ctx->pc = 0x1ff398u;

    // 0x1ff398: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ff398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ff39c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ff39cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ff3a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1ff3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1ff3a4: 0x24a53f78  addiu       $a1, $a1, 0x3F78
    ctx->pc = 0x1ff3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16248));
    // 0x1ff3a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ff3a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff3ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1ff3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1ff3b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ff3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ff3b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ff3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff3b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ff3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ff3bc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ff3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ff3c0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ff3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ff3c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ff3c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff3c8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ff3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ff3cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF3CCu;
    SET_GPR_U32(ctx, 31, 0x1FF3D4u);
    ctx->pc = 0x1FF3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF3CCu;
    // 0x1ff3d0: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF3CCu, 0x1FF3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF3D4u;
label_1ff3d4:
    // 0x1ff3d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ff3d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff3d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ff3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff3dc: 0x1480001d  bnez        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FF3DCu;
    {
        const bool branch_taken_0x1ff3dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FF3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF3DCu;
        // 0x1ff3e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff3dc) {
            ctx->pc = 0x1FF454u;
            goto label_1ff454;
        }
    }
    ctx->pc = 0x1FF3E4u;
    // 0x1ff3e4: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1ff3e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff3e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FF3E8u;
    {
        const bool branch_taken_0x1ff3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF3E8u;
        // 0x1ff3ec: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff3e8) {
            ctx->pc = 0x1FF404u;
            goto label_1ff404;
        }
    }
    ctx->pc = 0x1FF3F0u;
    // 0x1ff3f0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FF3F0u;
    {
        const bool branch_taken_0x1ff3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff3f0) {
            ctx->pc = 0x1FF3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF3F0u;
            // 0x1ff3f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF3F8u;
            goto label_1ff3f8;
        }
    }
    ctx->pc = 0x1FF3F8u;
label_1ff3f8:
    // 0x1ff3f8: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1ff3f8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1ff3fc: 0x1812  mflo        $v1
    ctx->pc = 0x1ff3fcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1ff400: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x1ff400u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1ff404:
    // 0x1ff404: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ff404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ff408: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ff408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff40c: 0x24a54010  addiu       $a1, $a1, 0x4010
    ctx->pc = 0x1ff40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16400));
    // 0x1ff410: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FF410u;
    SET_GPR_U32(ctx, 31, 0x1FF418u);
    ctx->pc = 0x1FF414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF410u;
    // 0x1ff414: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FF410u, 0x1FF418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF418u;
label_1ff418:
    // 0x1ff418: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ff418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff41c: 0x5480000e  bnel        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1FF41Cu;
    {
        const bool branch_taken_0x1ff41c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff41c) {
            ctx->pc = 0x1FF420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF41Cu;
            // 0x1ff420: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF458u;
            goto label_1ff458;
        }
    }
    ctx->pc = 0x1FF424u;
    // 0x1ff424: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1ff424u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff428: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FF428u;
    {
        const bool branch_taken_0x1ff428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF428u;
        // 0x1ff42c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff428) {
            ctx->pc = 0x1FF444u;
            goto label_1ff444;
        }
    }
    ctx->pc = 0x1FF430u;
    // 0x1ff430: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FF430u;
    {
        const bool branch_taken_0x1ff430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff430) {
            ctx->pc = 0x1FF434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF430u;
            // 0x1ff434: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF438u;
            goto label_1ff438;
        }
    }
    ctx->pc = 0x1FF438u;
label_1ff438:
    // 0x1ff438: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1ff438u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1ff43c: 0x1812  mflo        $v1
    ctx->pc = 0x1ff43cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1ff440: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x1ff440u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1ff444:
    // 0x1ff444: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FF444u;
    {
        const bool branch_taken_0x1ff444 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ff444) {
            ctx->pc = 0x1FF448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FF444u;
            // 0x1ff448: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FF458u;
            goto label_1ff458;
        }
    }
    ctx->pc = 0x1FF44Cu;
    // 0x1ff44c: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x1ff44cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x1ff450: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x1ff450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
label_1ff454:
    // 0x1ff454: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1ff454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ff458:
    // 0x1ff458: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1ff458u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff45c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1ff45cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ff460: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ff460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ff464: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ff464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ff468: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF468u;
        // 0x1ff46c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF470u;
}
