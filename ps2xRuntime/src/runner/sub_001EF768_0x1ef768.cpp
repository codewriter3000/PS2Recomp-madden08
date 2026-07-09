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

// Function: sub_001EF768
// Address: 0x1ef768 - 0x1ef7c8
void sub_001EF768_0x1ef768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF768_0x1ef768");
#endif

    switch (ctx->pc) {
        case 0x1ef788u: goto label_1ef788;
        case 0x1ef798u: goto label_1ef798;
        case 0x1ef7a8u: goto label_1ef7a8;
        case 0x1ef7b8u: goto label_1ef7b8;
        default: break;
    }

    ctx->pc = 0x1ef768u;

    // 0x1ef768: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ef768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ef76c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1ef76cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1ef770: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ef770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ef774: 0x24a561b0  addiu       $a1, $a1, 0x61B0
    ctx->pc = 0x1ef774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25008));
    // 0x1ef778: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef77c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ef77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ef780: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF780u;
    SET_GPR_U32(ctx, 31, 0x1EF788u);
    ctx->pc = 0x1EF784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF780u;
    // 0x1ef784: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF780u, 0x1EF788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF788u;
label_1ef788:
    // 0x1ef788: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EF788u;
    {
        const bool branch_taken_0x1ef788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF788u;
        // 0x1ef78c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef788) {
            ctx->pc = 0x1EF7BCu;
            goto label_1ef7bc;
        }
    }
    ctx->pc = 0x1EF790u;
    // 0x1ef790: 0xc07b1a2  jal         func_1EC688
    ctx->pc = 0x1EF790u;
    SET_GPR_U32(ctx, 31, 0x1EF798u);
    ctx->pc = 0x1EF794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF790u;
    // 0x1ef794: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EC688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC688u, 0x1EF790u, 0x1EF798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF798u;
label_1ef798:
    // 0x1ef798: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EF798u;
    {
        const bool branch_taken_0x1ef798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF798u;
        // 0x1ef79c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef798) {
            ctx->pc = 0x1EF7BCu;
            goto label_1ef7bc;
        }
    }
    ctx->pc = 0x1EF7A0u;
    // 0x1ef7a0: 0xc07b248  jal         func_1EC920
    ctx->pc = 0x1EF7A0u;
    SET_GPR_U32(ctx, 31, 0x1EF7A8u);
    ctx->pc = 0x1EF7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF7A0u;
    // 0x1ef7a4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EC920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC920u, 0x1EF7A0u, 0x1EF7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7A8u;
label_1ef7a8:
    // 0x1ef7a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF7A8u;
    {
        const bool branch_taken_0x1ef7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF7A8u;
        // 0x1ef7ac: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef7a8) {
            ctx->pc = 0x1EF7BCu;
            goto label_1ef7bc;
        }
    }
    ctx->pc = 0x1EF7B0u;
    // 0x1ef7b0: 0xc07ab02  jal         func_1EAC08
    ctx->pc = 0x1EF7B0u;
    SET_GPR_U32(ctx, 31, 0x1EF7B8u);
    ctx->pc = 0x1EAC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC08u, 0x1EF7B0u, 0x1EF7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7B8u;
label_1ef7b8:
    // 0x1ef7b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ef7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ef7bc:
    // 0x1ef7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF7BCu;
        // 0x1ef7c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF7C4u;
    // 0x1ef7c4: 0x0  nop
    ctx->pc = 0x1ef7c4u;
    // NOP
}
