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

// Function: FUN_003a0770
// Address: 0x3a0770 - 0x3a07d4
void FUN_003a0770_0x3a0770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0770_0x3a0770");
#endif

    switch (ctx->pc) {
        case 0x3a078cu: goto label_3a078c;
        case 0x3a07a0u: goto label_3a07a0;
        case 0x3a07acu: goto label_3a07ac;
        case 0x3a07bcu: goto label_3a07bc;
        case 0x3a07c4u: goto label_3a07c4;
        default: break;
    }

    ctx->pc = 0x3a0770u;

    // 0x3a0770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a0770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a0774: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0778: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a0778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a077c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3A077Cu;
    {
        const bool branch_taken_0x3a077c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A077Cu;
        // 0x3a0780: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a077c) {
            ctx->pc = 0x3A07BCu;
            goto label_3a07bc;
        }
    }
    ctx->pc = 0x3A0784u;
    // 0x3a0784: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A0784u;
    SET_GPR_U32(ctx, 31, 0x3A078Cu);
    ctx->pc = 0x3A0788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0784u;
    // 0x3a0788: 0x8f903cd8  lw          $s0, 0x3CD8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A0784u, 0x3A078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A078Cu;
label_3a078c:
    // 0x3a078c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a078cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0790: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a0790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0794: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3a0794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3a0798: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A0798u;
    SET_GPR_U32(ctx, 31, 0x3A07A0u);
    ctx->pc = 0x3A079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0798u;
    // 0x3a079c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A0798u, 0x3A07A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A07A0u;
label_3a07a0:
    // 0x3a07a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a07a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a07a4: 0xc0e2fa4  jal         func_38BE90
    ctx->pc = 0x3A07A4u;
    SET_GPR_U32(ctx, 31, 0x3A07ACu);
    ctx->pc = 0x3A07A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A07A4u;
    // 0x3a07a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BE90u, 0x3A07A4u, 0x3A07ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A07ACu;
label_3a07ac:
    // 0x3a07ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a07acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a07b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a07b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a07b4: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A07B4u;
    SET_GPR_U32(ctx, 31, 0x3A07BCu);
    ctx->pc = 0x3A07B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A07B4u;
    // 0x3a07b8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A07B4u, 0x3A07BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A07BCu;
label_3a07bc:
    // 0x3a07bc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A07BCu;
    SET_GPR_U32(ctx, 31, 0x3A07C4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A07BCu, 0x3A07C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A07C4u;
label_3a07c4:
    // 0x3a07c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a07c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a07c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a07c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a07cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A07CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A07D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A07CCu;
        // 0x3a07d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A07CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A07D4u;
}
