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

// Function: FUN_00567440
// Address: 0x567440 - 0x5674e0
void FUN_00567440_0x567440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00567440_0x567440");
#endif

    switch (ctx->pc) {
        case 0x567458u: goto label_567458;
        case 0x567488u: goto label_567488;
        case 0x567498u: goto label_567498;
        case 0x5674a4u: goto label_5674a4;
        case 0x5674b4u: goto label_5674b4;
        default: break;
    }

    ctx->pc = 0x567440u;

    // 0x567440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x567440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x567444: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x567444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x567448: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x567448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x56744c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56744cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x567450: 0xc140db8  jal         func_5036E0
    ctx->pc = 0x567450u;
    SET_GPR_U32(ctx, 31, 0x567458u);
    ctx->pc = 0x567454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567450u;
    // 0x567454: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5036E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5036E0u, 0x567450u, 0x567458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567458u;
label_567458:
    // 0x567458: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56745c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56745cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567460: 0x90620296  lbu         $v0, 0x296($v1)
    ctx->pc = 0x567460u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 662)));
    // 0x567464: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x567464u;
    {
        const bool branch_taken_0x567464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x567464) {
            ctx->pc = 0x5674BCu;
            goto label_5674bc;
        }
    }
    ctx->pc = 0x56746Cu;
    // 0x56746c: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x56746Cu;
    {
        const bool branch_taken_0x56746c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x567470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56746Cu;
        // 0x567470: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56746c) {
            ctx->pc = 0x5674B8u;
            goto label_5674b8;
        }
    }
    ctx->pc = 0x567474u;
    // 0x567474: 0x90620295  lbu         $v0, 0x295($v1)
    ctx->pc = 0x567474u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 661)));
    // 0x567478: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x567478u;
    {
        const bool branch_taken_0x567478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567478u;
        // 0x56747c: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567478) {
            ctx->pc = 0x5674B8u;
            goto label_5674b8;
        }
    }
    ctx->pc = 0x567480u;
    // 0x567480: 0xc140dec  jal         func_5037B0
    ctx->pc = 0x567480u;
    SET_GPR_U32(ctx, 31, 0x567488u);
    ctx->pc = 0x567484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567480u;
    // 0x567484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5037B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5037B0u, 0x567480u, 0x567488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567488u;
label_567488:
    // 0x567488: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56748c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x56748cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567490: 0xc172d4e  jal         func_5CB538
    ctx->pc = 0x567490u;
    SET_GPR_U32(ctx, 31, 0x567498u);
    ctx->pc = 0x567494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567490u;
    // 0x567494: 0xa0710295  sb          $s1, 0x295($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 661), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB538u, 0x567490u, 0x567498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567498u;
label_567498:
    // 0x567498: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x567498u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x56749c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x56749Cu;
    SET_GPR_U32(ctx, 31, 0x5674A4u);
    ctx->pc = 0x5674A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56749Cu;
    // 0x5674a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x56749Cu, 0x5674A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5674A4u;
label_5674a4:
    // 0x5674a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5674a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5674a8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5674a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5674ac: 0xc140c56  jal         func_503158
    ctx->pc = 0x5674ACu;
    SET_GPR_U32(ctx, 31, 0x5674B4u);
    ctx->pc = 0x5674B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5674ACu;
    // 0x5674b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503158u, 0x5674ACu, 0x5674B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5674B4u;
label_5674b4:
    // 0x5674b4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5674b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_5674b8:
    // 0x5674b8: 0xa0510296  sb          $s1, 0x296($v0)
    ctx->pc = 0x5674b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 662), (uint8_t)GPR_U32(ctx, 17));
label_5674bc:
    // 0x5674bc: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5674BCu;
    {
        const bool branch_taken_0x5674bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x5674C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5674BCu;
        // 0x5674c0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5674bc) {
            ctx->pc = 0x5674D0u;
            goto label_5674d0;
        }
    }
    ctx->pc = 0x5674C4u;
    // 0x5674c4: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5674c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5674c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5674c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5674cc: 0xa0620297  sb          $v0, 0x297($v1)
    ctx->pc = 0x5674ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 663), (uint8_t)GPR_U32(ctx, 2));
label_5674d0:
    // 0x5674d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5674d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5674d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5674d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5674d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5674D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5674DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5674D8u;
        // 0x5674dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5674D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5674E0u;
}
