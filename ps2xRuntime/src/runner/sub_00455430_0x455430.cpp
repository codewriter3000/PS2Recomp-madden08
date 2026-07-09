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

// Function: sub_00455430
// Address: 0x455430 - 0x4554e8
void sub_00455430_0x455430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00455430_0x455430");
#endif

    switch (ctx->pc) {
        case 0x455458u: goto label_455458;
        case 0x455478u: goto label_455478;
        case 0x455498u: goto label_455498;
        case 0x4554bcu: goto label_4554bc;
        case 0x4554dcu: goto label_4554dc;
        default: break;
    }

    ctx->pc = 0x455430u;

label_455430:
    // 0x455430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x455430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x455434: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x455434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x455438: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x455438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45543c: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x45543Cu;
    {
        const bool branch_taken_0x45543c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x455440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45543Cu;
        // 0x455440: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45543c) {
            ctx->pc = 0x455478u;
            goto label_455478;
        }
    }
    ctx->pc = 0x455444u;
    // 0x455444: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x455444u;
    {
        const bool branch_taken_0x455444 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x455448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455444u;
        // 0x455448: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455444) {
            ctx->pc = 0x455468u;
            goto label_455468;
        }
    }
    ctx->pc = 0x45544Cu;
    // 0x45544c: 0x26104c08  addiu       $s0, $s0, 0x4C08
    ctx->pc = 0x45544cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19464));
    // 0x455450: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x455450u;
    SET_GPR_U32(ctx, 31, 0x455458u);
    ctx->pc = 0x455454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455450u;
    // 0x455454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x455450u, 0x455458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455458u;
label_455458:
    // 0x455458: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x455458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x45545c: 0x246324f0  addiu       $v1, $v1, 0x24F0
    ctx->pc = 0x45545cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9456));
    // 0x455460: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x455460u;
    {
        const bool branch_taken_0x455460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455460u;
        // 0x455464: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455460) {
            ctx->pc = 0x455478u;
            goto label_455478;
        }
    }
    ctx->pc = 0x455468u;
label_455468:
    // 0x455468: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x455468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x45546c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x45546cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x455470: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x455470u;
    SET_GPR_U32(ctx, 31, 0x455478u);
    ctx->pc = 0x455474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455470u;
    // 0x455474: 0x24844c08  addiu       $a0, $a0, 0x4C08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x455470u, 0x455478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455478u;
label_455478:
    // 0x455478: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x455478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45547c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45547cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x455480: 0x3e00008  jr          $ra
    ctx->pc = 0x455480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x455484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455480u;
        // 0x455484: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x455488u;
    // 0x455488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x455488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45548c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45548cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x455490: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x455490u;
    SET_GPR_U32(ctx, 31, 0x455498u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x455490u, 0x455498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455498u;
label_455498:
    // 0x455498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x455498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45549c: 0x3e00008  jr          $ra
    ctx->pc = 0x45549Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4554A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45549Cu;
        // 0x4554a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45549Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4554A4u;
    // 0x4554a4: 0x0  nop
    ctx->pc = 0x4554a4u;
    // NOP
    // 0x4554a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4554a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4554ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4554acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4554b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4554b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4554b4: 0xc11550c  jal         func_455430
    ctx->pc = 0x4554B4u;
    SET_GPR_U32(ctx, 31, 0x4554BCu);
    ctx->pc = 0x4554B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4554B4u;
    // 0x4554b8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x455430u;
    goto label_455430;
    ctx->pc = 0x4554BCu;
label_4554bc:
    // 0x4554bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4554bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4554c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4554C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4554C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4554C0u;
        // 0x4554c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4554C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4554C8u;
    // 0x4554c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4554c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4554cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4554ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4554d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4554d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4554d4: 0xc11550c  jal         func_455430
    ctx->pc = 0x4554D4u;
    SET_GPR_U32(ctx, 31, 0x4554DCu);
    ctx->pc = 0x4554D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4554D4u;
    // 0x4554d8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x455430u;
    goto label_455430;
    ctx->pc = 0x4554DCu;
label_4554dc:
    // 0x4554dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4554dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4554e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4554E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4554E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4554E0u;
        // 0x4554e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4554E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4554E8u;
}
