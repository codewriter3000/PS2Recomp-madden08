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

// Function: FUN_003e9658
// Address: 0x3e9658 - 0x3e96e0
void FUN_003e9658_0x3e9658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9658_0x3e9658");
#endif

    switch (ctx->pc) {
        case 0x3e9678u: goto label_3e9678;
        case 0x3e9688u: goto label_3e9688;
        case 0x3e96a0u: goto label_3e96a0;
        case 0x3e96b0u: goto label_3e96b0;
        default: break;
    }

    ctx->pc = 0x3e9658u;

    // 0x3e9658: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e9658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e965c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e965cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e9660: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e9660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e9664: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e9664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9668: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3e9668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3e966c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e966cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e9670: 0xc0fa5cc  jal         func_3E9730
    ctx->pc = 0x3E9670u;
    SET_GPR_U32(ctx, 31, 0x3E9678u);
    ctx->pc = 0x3E9674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9670u;
    // 0x3e9674: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9730u, 0x3E9670u, 0x3E9678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9678u;
label_3e9678:
    // 0x3e9678: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E9678u;
    {
        const bool branch_taken_0x3e9678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e9678) {
            ctx->pc = 0x3E967Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9678u;
            // 0x3e967c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9694u;
            goto label_3e9694;
        }
    }
    ctx->pc = 0x3E9680u;
    // 0x3e9680: 0xc0fa5c2  jal         func_3E9708
    ctx->pc = 0x3E9680u;
    SET_GPR_U32(ctx, 31, 0x3E9688u);
    ctx->pc = 0x3E9684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9680u;
    // 0x3e9684: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9708u, 0x3E9680u, 0x3E9688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9688u;
label_3e9688:
    // 0x3e9688: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E9688u;
    {
        const bool branch_taken_0x3e9688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9688u;
        // 0x3e968c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9688) {
            ctx->pc = 0x3E9698u;
            goto label_3e9698;
        }
    }
    ctx->pc = 0x3E9690u;
    // 0x3e9690: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3e9690u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e9694:
    // 0x3e9694: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3e9694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e9698:
    // 0x3e9698: 0xc0fa5f0  jal         func_3E97C0
    ctx->pc = 0x3E9698u;
    SET_GPR_U32(ctx, 31, 0x3E96A0u);
    ctx->pc = 0x3E969Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9698u;
    // 0x3e969c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97C0u, 0x3E9698u, 0x3E96A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E96A0u;
label_3e96a0:
    // 0x3e96a0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E96A0u;
    {
        const bool branch_taken_0x3e96a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e96a0) {
            ctx->pc = 0x3E96A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E96A0u;
            // 0x3e96a4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E96BCu;
            goto label_3e96bc;
        }
    }
    ctx->pc = 0x3E96A8u;
    // 0x3e96a8: 0xc0fa5b8  jal         func_3E96E0
    ctx->pc = 0x3E96A8u;
    SET_GPR_U32(ctx, 31, 0x3E96B0u);
    ctx->pc = 0x3E96ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E96A8u;
    // 0x3e96ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E96E0u, 0x3E96A8u, 0x3E96B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E96B0u;
label_3e96b0:
    // 0x3e96b0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E96B0u;
    {
        const bool branch_taken_0x3e96b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e96b0) {
            ctx->pc = 0x3E96B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E96B0u;
            // 0x3e96b4: 0x2328825  or          $s1, $s1, $s2 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E96C0u;
            goto label_3e96c0;
        }
    }
    ctx->pc = 0x3E96B8u;
    // 0x3e96b8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x3e96b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e96bc:
    // 0x3e96bc: 0x2328825  or          $s1, $s1, $s2
    ctx->pc = 0x3e96bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 18));
label_3e96c0:
    // 0x3e96c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e96c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e96c4: 0x11100b  movn        $v0, $zero, $s1
    ctx->pc = 0x3e96c4u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x3e96c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e96c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e96cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e96ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e96d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3e96d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e96d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e96d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e96d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E96D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E96DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E96D8u;
        // 0x3e96dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E96D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E96E0u;
}
