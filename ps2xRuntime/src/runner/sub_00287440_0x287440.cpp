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

// Function: sub_00287440
// Address: 0x287440 - 0x2874d0
void sub_00287440_0x287440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287440_0x287440");
#endif

    switch (ctx->pc) {
        case 0x287488u: goto label_287488;
        case 0x2874a0u: goto label_2874a0;
        case 0x2874b4u: goto label_2874b4;
        case 0x2874bcu: goto label_2874bc;
        default: break;
    }

    ctx->pc = 0x287440u;

    // 0x287440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x287440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x287444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x287444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x287448: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x287448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28744c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x28744Cu;
    {
        const bool branch_taken_0x28744c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x287450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28744Cu;
        // 0x287450: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28744c) {
            ctx->pc = 0x287490u;
            goto label_287490;
        }
    }
    ctx->pc = 0x287454u;
    // 0x287454: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x287454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x287458: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x287458u;
    {
        const bool branch_taken_0x287458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287458u;
        // 0x28745c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287458) {
            ctx->pc = 0x287470u;
            goto label_287470;
        }
    }
    ctx->pc = 0x287460u;
    // 0x287460: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x287460u;
    {
        const bool branch_taken_0x287460 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x287464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287460u;
        // 0x287464: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287460) {
            ctx->pc = 0x287480u;
            goto label_287480;
        }
    }
    ctx->pc = 0x287468u;
    // 0x287468: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x287468u;
    {
        const bool branch_taken_0x287468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x287468) {
            ctx->pc = 0x2874B4u;
            goto label_2874b4;
        }
    }
    ctx->pc = 0x287470u;
label_287470:
    // 0x287470: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x287470u;
    {
        const bool branch_taken_0x287470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x287474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287470u;
        // 0x287474: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287470) {
            ctx->pc = 0x2874A8u;
            goto label_2874a8;
        }
    }
    ctx->pc = 0x287478u;
    // 0x287478: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x287478u;
    {
        const bool branch_taken_0x287478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x287478) {
            ctx->pc = 0x2874B4u;
            goto label_2874b4;
        }
    }
    ctx->pc = 0x287480u;
label_287480:
    // 0x287480: 0xc07919c  jal         func_1E4670
    ctx->pc = 0x287480u;
    SET_GPR_U32(ctx, 31, 0x287488u);
    ctx->pc = 0x287484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287480u;
    // 0x287484: 0x260457e0  addiu       $a0, $s0, 0x57E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 22496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4670u, 0x287480u, 0x287488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287488u;
label_287488:
    // 0x287488: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x287488u;
    {
        const bool branch_taken_0x287488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x287488) {
            ctx->pc = 0x2874B4u;
            goto label_2874b4;
        }
    }
    ctx->pc = 0x287490u;
label_287490:
    // 0x287490: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x287490u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x287494: 0x260257e0  addiu       $v0, $s0, 0x57E0
    ctx->pc = 0x287494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 22496));
    // 0x287498: 0xc0790d6  jal         func_1E4358
    ctx->pc = 0x287498u;
    SET_GPR_U32(ctx, 31, 0x2874A0u);
    ctx->pc = 0x28749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287498u;
    // 0x28749c: 0x8c440028  lw          $a0, 0x28($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4358u, 0x287498u, 0x2874A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2874A0u;
label_2874a0:
    // 0x2874a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2874A0u;
    {
        const bool branch_taken_0x2874a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2874a0) {
            ctx->pc = 0x2874B4u;
            goto label_2874b4;
        }
    }
    ctx->pc = 0x2874A8u;
label_2874a8:
    // 0x2874a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2874a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2874ac: 0xc0a453e  jal         func_2914F8
    ctx->pc = 0x2874ACu;
    SET_GPR_U32(ctx, 31, 0x2874B4u);
    ctx->pc = 0x2874B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2874ACu;
    // 0x2874b0: 0x260557e0  addiu       $a1, $s0, 0x57E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 22496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2914F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2914F8u, 0x2874ACu, 0x2874B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2874B4u;
label_2874b4:
    // 0x2874b4: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x2874B4u;
    SET_GPR_U32(ctx, 31, 0x2874BCu);
    ctx->pc = 0x2874B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2874B4u;
    // 0x2874b8: 0x260457e0  addiu       $a0, $s0, 0x57E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 22496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x2874B4u, 0x2874BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2874BCu;
label_2874bc:
    // 0x2874bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2874bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2874c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2874c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2874c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2874C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2874C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2874C4u;
        // 0x2874c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2874C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2874CCu;
    // 0x2874cc: 0x0  nop
    ctx->pc = 0x2874ccu;
    // NOP
}
