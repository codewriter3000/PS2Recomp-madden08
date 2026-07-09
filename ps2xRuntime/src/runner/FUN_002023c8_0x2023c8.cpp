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

// Function: FUN_002023c8
// Address: 0x2023c8 - 0x202488
void FUN_002023c8_0x2023c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002023c8_0x2023c8");
#endif

    switch (ctx->pc) {
        case 0x20240cu: goto label_20240c;
        case 0x20243cu: goto label_20243c;
        case 0x20246cu: goto label_20246c;
        default: break;
    }

    ctx->pc = 0x2023c8u;

    // 0x2023c8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2023c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2023cc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2023ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2023d0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2023d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x2023d4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2023d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2023d8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2023d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x2023dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2023dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2023e0: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x2023e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2023e4: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x2023e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x2023e8: 0x24a54df8  addiu       $a1, $a1, 0x4DF8
    ctx->pc = 0x2023e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19960));
    // 0x2023ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2023ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2023f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2023f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2023f4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2023f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2023f8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x2023f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x2023fc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2023fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x202400: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x202400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x202404: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202404u;
    SET_GPR_U32(ctx, 31, 0x20240Cu);
    ctx->pc = 0x202408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202404u;
    // 0x202408: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202404u, 0x20240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20240Cu;
label_20240c:
    // 0x20240c: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x20240Cu;
    {
        const bool branch_taken_0x20240c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20240c) {
            ctx->pc = 0x202410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20240Cu;
            // 0x202410: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202470u;
            goto label_202470;
        }
    }
    ctx->pc = 0x202414u;
    // 0x202414: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x202414u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x202418: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x202418u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x20241c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x20241cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x202420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202424: 0x24a54e40  addiu       $a1, $a1, 0x4E40
    ctx->pc = 0x202424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20032));
    // 0x202428: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x202428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20242c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20242cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202430: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x202430u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x202434: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202434u;
    SET_GPR_U32(ctx, 31, 0x20243Cu);
    ctx->pc = 0x202438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202434u;
    // 0x202438: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202434u, 0x20243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20243Cu;
label_20243c:
    // 0x20243c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x20243Cu;
    {
        const bool branch_taken_0x20243c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20243c) {
            ctx->pc = 0x202440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20243Cu;
            // 0x202440: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x202470u;
            goto label_202470;
        }
    }
    ctx->pc = 0x202444u;
    // 0x202444: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x202444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x202448: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x202448u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20244c: 0x24a54e98  addiu       $a1, $a1, 0x4E98
    ctx->pc = 0x20244cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20120));
    // 0x202450: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x202450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202454: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x202454u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202458: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x202458u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20245c: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x20245cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202460: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202464: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202464u;
    SET_GPR_U32(ctx, 31, 0x20246Cu);
    ctx->pc = 0x202468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202464u;
    // 0x202468: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202464u, 0x20246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20246Cu;
label_20246c:
    // 0x20246c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x20246cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_202470:
    // 0x202470: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x202470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x202474: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x202474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x202478: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x202478u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x20247c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x20247cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x202480: 0x3e00008  jr          $ra
    ctx->pc = 0x202480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202480u;
        // 0x202484: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202488u;
}
