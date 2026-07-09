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

// Function: sub_00190440
// Address: 0x190440 - 0x1904e8
void sub_00190440_0x190440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190440_0x190440");
#endif

    switch (ctx->pc) {
        case 0x190468u: goto label_190468;
        case 0x190484u: goto label_190484;
        case 0x19049cu: goto label_19049c;
        case 0x1904b4u: goto label_1904b4;
        case 0x1904d0u: goto label_1904d0;
        default: break;
    }

    ctx->pc = 0x190440u;

    // 0x190440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x190440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x190444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x190444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190448: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x190448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x19044c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x19044cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x190450: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x190450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190454: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x190454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x190458: 0x8f84d6c0  lw          $a0, -0x2940($gp)
    ctx->pc = 0x190458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x19045c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x19045cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x190460: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x190460u;
    SET_GPR_U32(ctx, 31, 0x190468u);
    ctx->pc = 0x190464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190460u;
    // 0x190464: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x190460u, 0x190468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190468u;
label_190468:
    // 0x190468: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x190468u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19046c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19046cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190470: 0x8f86d6c0  lw          $a2, -0x2940($gp)
    ctx->pc = 0x190470u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x190474: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x190474u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190478: 0x24a541f8  addiu       $a1, $a1, 0x41F8
    ctx->pc = 0x190478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16888));
    // 0x19047c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19047Cu;
    SET_GPR_U32(ctx, 31, 0x190484u);
    ctx->pc = 0x190480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19047Cu;
    // 0x190480: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19047Cu, 0x190484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190484u;
label_190484:
    // 0x190484: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x190484u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x190488: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19048c: 0x8f86d6c4  lw          $a2, -0x293C($gp)
    ctx->pc = 0x19048cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956740)));
    // 0x190490: 0x24a54230  addiu       $a1, $a1, 0x4230
    ctx->pc = 0x190490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16944));
    // 0x190494: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190494u;
    SET_GPR_U32(ctx, 31, 0x19049Cu);
    ctx->pc = 0x190498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190494u;
    // 0x190498: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190494u, 0x19049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19049Cu;
label_19049c:
    // 0x19049c: 0x8f84d6c0  lw          $a0, -0x2940($gp)
    ctx->pc = 0x19049cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956736)));
    // 0x1904a0: 0x3c055954  lui         $a1, 0x5954
    ctx->pc = 0x1904a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22868 << 16));
    // 0x1904a4: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1904a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1904a8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1904a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1904ac: 0xc193f46  jal         func_64FD18
    ctx->pc = 0x1904ACu;
    SET_GPR_U32(ctx, 31, 0x1904B4u);
    ctx->pc = 0x1904B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1904ACu;
    // 0x1904b0: 0x34a54943  ori         $a1, $a1, 0x4943 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18755);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64FD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64FD18u, 0x1904ACu, 0x1904B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1904B4u;
label_1904b4:
    // 0x1904b4: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1904b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1904b8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1904b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1904bc: 0x8f86d6c4  lw          $a2, -0x293C($gp)
    ctx->pc = 0x1904bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956740)));
    // 0x1904c0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1904c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1904c4: 0x24a54258  addiu       $a1, $a1, 0x4258
    ctx->pc = 0x1904c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16984));
    // 0x1904c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1904C8u;
    SET_GPR_U32(ctx, 31, 0x1904D0u);
    ctx->pc = 0x1904CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1904C8u;
    // 0x1904cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1904C8u, 0x1904D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1904D0u;
label_1904d0:
    // 0x1904d0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1904d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1904d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1904d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1904d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1904d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1904dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1904DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1904E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1904DCu;
        // 0x1904e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1904DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1904E4u;
    // 0x1904e4: 0x0  nop
    ctx->pc = 0x1904e4u;
    // NOP
}
