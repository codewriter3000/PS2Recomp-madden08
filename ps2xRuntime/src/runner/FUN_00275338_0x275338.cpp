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

// Function: FUN_00275338
// Address: 0x275338 - 0x275420
void FUN_00275338_0x275338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00275338_0x275338");
#endif

    switch (ctx->pc) {
        case 0x275374u: goto label_275374;
        case 0x27537cu: goto label_27537c;
        case 0x275394u: goto label_275394;
        case 0x27539cu: goto label_27539c;
        case 0x2753b0u: goto label_2753b0;
        case 0x2753c4u: goto label_2753c4;
        case 0x2753ccu: goto label_2753cc;
        case 0x2753d4u: goto label_2753d4;
        case 0x2753dcu: goto label_2753dc;
        case 0x2753e4u: goto label_2753e4;
        case 0x2753ecu: goto label_2753ec;
        case 0x2753f4u: goto label_2753f4;
        case 0x2753fcu: goto label_2753fc;
        default: break;
    }

    ctx->pc = 0x275338u;

    // 0x275338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x275338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x27533c: 0x8f82f0b0  lw          $v0, -0xF50($gp)
    ctx->pc = 0x27533cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963376)));
    // 0x275340: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x275340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x275344: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x275344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x275348: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x275348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27534c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x27534cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x275350: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x275350u;
    {
        const bool branch_taken_0x275350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x275354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275350u;
        // 0x275354: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275350) {
            ctx->pc = 0x275410u;
            goto label_275410;
        }
    }
    ctx->pc = 0x275358u;
    // 0x275358: 0x8f83f0a8  lw          $v1, -0xF58($gp)
    ctx->pc = 0x275358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963368)));
    // 0x27535c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x27535cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x275360: 0x50620002  beql        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x275360u;
    {
        const bool branch_taken_0x275360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x275360) {
            ctx->pc = 0x275364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x275360u;
            // 0x275364: 0xaf85f0a8  sw          $a1, -0xF58($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294963368), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27536Cu;
            goto label_27536c;
        }
    }
    ctx->pc = 0x275368u;
    // 0x275368: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x275368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_27536c:
    // 0x27536c: 0xc1b2654  jal         func_6C9950
    ctx->pc = 0x27536Cu;
    SET_GPR_U32(ctx, 31, 0x275374u);
    ctx->pc = 0x6C9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9950u, 0x27536Cu, 0x275374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275374u;
label_275374:
    // 0x275374: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x275374u;
    SET_GPR_U32(ctx, 31, 0x27537Cu);
    ctx->pc = 0x275378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275374u;
    // 0x275378: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x275374u, 0x27537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27537Cu;
label_27537c:
    // 0x27537c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27537cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275380: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x275380u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x275384: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x275384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275388: 0x24a5f478  addiu       $a1, $a1, -0xB88
    ctx->pc = 0x275388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964344));
    // 0x27538c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x27538Cu;
    SET_GPR_U32(ctx, 31, 0x275394u);
    ctx->pc = 0x275390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27538Cu;
    // 0x275390: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x27538Cu, 0x275394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275394u;
label_275394:
    // 0x275394: 0xc1b1f60  jal         func_6C7D80
    ctx->pc = 0x275394u;
    SET_GPR_U32(ctx, 31, 0x27539Cu);
    ctx->pc = 0x6C7D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7D80u, 0x275394u, 0x27539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27539Cu;
label_27539c:
    // 0x27539c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x27539cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2753a0: 0x3c06006d  lui         $a2, 0x6D
    ctx->pc = 0x2753a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)109 << 16));
    // 0x2753a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2753a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2753a8: 0xc0742d0  jal         func_1D0B40
    ctx->pc = 0x2753A8u;
    SET_GPR_U32(ctx, 31, 0x2753B0u);
    ctx->pc = 0x2753ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2753A8u;
    // 0x2753ac: 0x24c69a18  addiu       $a2, $a2, -0x65E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0B40u, 0x2753A8u, 0x2753B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2753B0u;
label_2753b0:
    // 0x2753b0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2753b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2753b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2753b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2753b8: 0x24a5cee8  addiu       $a1, $a1, -0x3118
    ctx->pc = 0x2753b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954728));
    // 0x2753bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2753BCu;
    SET_GPR_U32(ctx, 31, 0x2753C4u);
    ctx->pc = 0x2753C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2753BCu;
    // 0x2753c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2753BCu, 0x2753C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2753C4u;
label_2753c4:
    // 0x2753c4: 0xc09d346  jal         func_274D18
    ctx->pc = 0x2753C4u;
    SET_GPR_U32(ctx, 31, 0x2753CCu);
    ctx->pc = 0x2753C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2753C4u;
    // 0x2753c8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274D18u, 0x2753C4u, 0x2753CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2753CCu;
label_2753cc:
    // 0x2753cc: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x2753CCu;
    SET_GPR_U32(ctx, 31, 0x2753D4u);
    ctx->pc = 0x2753D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2753CCu;
    // 0x2753d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x2753CCu, 0x2753D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2753D4u;
label_2753d4:
    // 0x2753d4: 0xc09d404  jal         func_275010
    ctx->pc = 0x2753D4u;
    SET_GPR_U32(ctx, 31, 0x2753DCu);
    ctx->pc = 0x275010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275010u, 0x2753D4u, 0x2753DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2753DCu;
label_2753dc:
    // 0x2753dc: 0xc09d394  jal         func_274E50
    ctx->pc = 0x2753DCu;
    SET_GPR_U32(ctx, 31, 0x2753E4u);
    ctx->pc = 0x2753E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2753DCu;
    // 0x2753e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274E50u, 0x2753DCu, 0x2753E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2753E4u;
label_2753e4:
    // 0x2753e4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x2753E4u;
    SET_GPR_U32(ctx, 31, 0x2753ECu);
    ctx->pc = 0x2753E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2753E4u;
    // 0x2753e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x2753E4u, 0x2753ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2753ECu;
label_2753ec:
    // 0x2753ec: 0xc1b2664  jal         func_6C9990
    ctx->pc = 0x2753ECu;
    SET_GPR_U32(ctx, 31, 0x2753F4u);
    ctx->pc = 0x6C9990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9990u, 0x2753ECu, 0x2753F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2753F4u;
label_2753f4:
    // 0x2753f4: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x2753F4u;
    SET_GPR_U32(ctx, 31, 0x2753FCu);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x2753F4u, 0x2753FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2753FCu;
label_2753fc:
    // 0x2753fc: 0x8f83f0a8  lw          $v1, -0xF58($gp)
    ctx->pc = 0x2753fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963368)));
    // 0x275400: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x275400u;
    {
        const bool branch_taken_0x275400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x275404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275400u;
        // 0x275404: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275400) {
            ctx->pc = 0x275414u;
            goto label_275414;
        }
    }
    ctx->pc = 0x275408u;
    // 0x275408: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x275408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x27540c: 0xaf82f0a8  sw          $v0, -0xF58($gp)
    ctx->pc = 0x27540cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963368), GPR_U32(ctx, 2));
label_275410:
    // 0x275410: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x275410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_275414:
    // 0x275414: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x275414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x275418: 0x3e00008  jr          $ra
    ctx->pc = 0x275418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275418u;
        // 0x27541c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x275420u;
}
