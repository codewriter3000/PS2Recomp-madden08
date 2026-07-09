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

// Function: sub_002032F0
// Address: 0x2032f0 - 0x203388
void sub_002032F0_0x2032f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002032F0_0x2032f0");
#endif

    switch (ctx->pc) {
        case 0x203320u: goto label_203320;
        case 0x203340u: goto label_203340;
        case 0x203360u: goto label_203360;
        case 0x203374u: goto label_203374;
        default: break;
    }

    ctx->pc = 0x2032f0u;

    // 0x2032f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2032f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2032f4: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x2032f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2032f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2032f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2032fc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x2032fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x203300: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x203300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x203304: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x203304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203308: 0x24a5f088  addiu       $a1, $a1, -0xF78
    ctx->pc = 0x203308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963336));
    // 0x20330c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20330cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203310: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x203310u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x203314: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x203314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203318: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203318u;
    SET_GPR_U32(ctx, 31, 0x203320u);
    ctx->pc = 0x20331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203318u;
    // 0x20331c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203318u, 0x203320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203320u;
label_203320:
    // 0x203320: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x203320u;
    {
        const bool branch_taken_0x203320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x203320) {
            ctx->pc = 0x203324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203320u;
            // 0x203324: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203378u;
            goto label_203378;
        }
    }
    ctx->pc = 0x203328u;
    // 0x203328: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x203328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x20332c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x20332cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x203330: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x203330u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203334: 0x24a556d8  addiu       $a1, $a1, 0x56D8
    ctx->pc = 0x203334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22232));
    // 0x203338: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203338u;
    SET_GPR_U32(ctx, 31, 0x203340u);
    ctx->pc = 0x20333Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203338u;
    // 0x20333c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203338u, 0x203340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203340u;
label_203340:
    // 0x203340: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x203340u;
    {
        const bool branch_taken_0x203340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x203340) {
            ctx->pc = 0x203344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203340u;
            // 0x203344: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203378u;
            goto label_203378;
        }
    }
    ctx->pc = 0x203348u;
    // 0x203348: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x203348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x20334c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x20334cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x203350: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x203350u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x203354: 0x24a55708  addiu       $a1, $a1, 0x5708
    ctx->pc = 0x203354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22280));
    // 0x203358: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203358u;
    SET_GPR_U32(ctx, 31, 0x203360u);
    ctx->pc = 0x20335Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203358u;
    // 0x20335c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203358u, 0x203360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203360u;
label_203360:
    // 0x203360: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x203360u;
    {
        const bool branch_taken_0x203360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x203360) {
            ctx->pc = 0x203364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203360u;
            // 0x203364: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203378u;
            goto label_203378;
        }
    }
    ctx->pc = 0x203368u;
    // 0x203368: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x203368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20336c: 0xc07bd32  jal         func_1EF4C8
    ctx->pc = 0x20336Cu;
    SET_GPR_U32(ctx, 31, 0x203374u);
    ctx->pc = 0x203370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20336Cu;
    // 0x203370: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF4C8u, 0x20336Cu, 0x203374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203374u;
label_203374:
    // 0x203374: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x203374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_203378:
    // 0x203378: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x203378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20337c: 0x3e00008  jr          $ra
    ctx->pc = 0x20337Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20337Cu;
        // 0x203380: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20337Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203384u;
    // 0x203384: 0x0  nop
    ctx->pc = 0x203384u;
    // NOP
}
