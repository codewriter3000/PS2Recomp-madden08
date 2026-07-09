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

// Function: sub_0048C798
// Address: 0x48c798 - 0x48c850
void sub_0048C798_0x48c798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048C798_0x48c798");
#endif

    switch (ctx->pc) {
        case 0x48c7c0u: goto label_48c7c0;
        case 0x48c7e0u: goto label_48c7e0;
        case 0x48c800u: goto label_48c800;
        case 0x48c824u: goto label_48c824;
        case 0x48c844u: goto label_48c844;
        default: break;
    }

    ctx->pc = 0x48c798u;

label_48c798:
    // 0x48c798: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48c798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48c79c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x48c79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x48c7a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48c7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48c7a4: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x48C7A4u;
    {
        const bool branch_taken_0x48c7a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x48C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C7A4u;
        // 0x48c7a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c7a4) {
            ctx->pc = 0x48C7E0u;
            goto label_48c7e0;
        }
    }
    ctx->pc = 0x48C7ACu;
    // 0x48c7ac: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x48C7ACu;
    {
        const bool branch_taken_0x48c7ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x48C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C7ACu;
        // 0x48c7b0: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c7ac) {
            ctx->pc = 0x48C7D0u;
            goto label_48c7d0;
        }
    }
    ctx->pc = 0x48C7B4u;
    // 0x48c7b4: 0x26104b18  addiu       $s0, $s0, 0x4B18
    ctx->pc = 0x48c7b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19224));
    // 0x48c7b8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48C7B8u;
    SET_GPR_U32(ctx, 31, 0x48C7C0u);
    ctx->pc = 0x48C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C7B8u;
    // 0x48c7bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48C7B8u, 0x48C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C7C0u;
label_48c7c0:
    // 0x48c7c0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48c7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48c7c4: 0x2463d058  addiu       $v1, $v1, -0x2FA8
    ctx->pc = 0x48c7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955096));
    // 0x48c7c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x48C7C8u;
    {
        const bool branch_taken_0x48c7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C7C8u;
        // 0x48c7cc: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48c7c8) {
            ctx->pc = 0x48C7E0u;
            goto label_48c7e0;
        }
    }
    ctx->pc = 0x48C7D0u;
label_48c7d0:
    // 0x48c7d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48c7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x48c7d4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x48c7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48c7d8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C7D8u;
    SET_GPR_U32(ctx, 31, 0x48C7E0u);
    ctx->pc = 0x48C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C7D8u;
    // 0x48c7dc: 0x24844b18  addiu       $a0, $a0, 0x4B18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C7D8u, 0x48C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C7E0u;
label_48c7e0:
    // 0x48c7e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48c7e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48c7e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x48C7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C7E8u;
        // 0x48c7ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C7F0u;
    // 0x48c7f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c7f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c7f8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48C7F8u;
    SET_GPR_U32(ctx, 31, 0x48C800u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48C7F8u, 0x48C800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C800u;
label_48c800:
    // 0x48c800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c804: 0x3e00008  jr          $ra
    ctx->pc = 0x48C804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C804u;
        // 0x48c808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C80Cu;
    // 0x48c80c: 0x0  nop
    ctx->pc = 0x48c80cu;
    // NOP
    // 0x48c810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c814: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48c814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48c818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c81c: 0xc1231e6  jal         func_48C798
    ctx->pc = 0x48C81Cu;
    SET_GPR_U32(ctx, 31, 0x48C824u);
    ctx->pc = 0x48C820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C81Cu;
    // 0x48c820: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48C798u;
    goto label_48c798;
    ctx->pc = 0x48C824u;
label_48c824:
    // 0x48c824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c828: 0x3e00008  jr          $ra
    ctx->pc = 0x48C828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C828u;
        // 0x48c82c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C830u;
    // 0x48c830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48c834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48c838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c83c: 0xc1231e6  jal         func_48C798
    ctx->pc = 0x48C83Cu;
    SET_GPR_U32(ctx, 31, 0x48C844u);
    ctx->pc = 0x48C840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C83Cu;
    // 0x48c840: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48C798u;
    goto label_48c798;
    ctx->pc = 0x48C844u;
label_48c844:
    // 0x48c844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c848: 0x3e00008  jr          $ra
    ctx->pc = 0x48C848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C848u;
        // 0x48c84c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C850u;
}
