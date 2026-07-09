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

// Function: sub_005EB878
// Address: 0x5eb878 - 0x5eb8c8
void sub_005EB878_0x5eb878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EB878_0x5eb878");
#endif

    switch (ctx->pc) {
        case 0x5eb888u: goto label_5eb888;
        case 0x5eb8a0u: goto label_5eb8a0;
        default: break;
    }

    ctx->pc = 0x5eb878u;

    // 0x5eb878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5eb878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5eb87c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eb87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eb880: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x5EB880u;
    SET_GPR_U32(ctx, 31, 0x5EB888u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x5EB880u, 0x5EB888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB888u;
label_5eb888:
    // 0x5eb888: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x5eb888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x5eb88c: 0x3c067364  lui         $a2, 0x7364
    ctx->pc = 0x5eb88cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29540 << 16));
    // 0x5eb890: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eb890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb894: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x5eb894u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x5eb898: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x5EB898u;
    SET_GPR_U32(ctx, 31, 0x5EB8A0u);
    ctx->pc = 0x5EB89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB898u;
    // 0x5eb89c: 0x34c67475  ori         $a2, $a2, 0x7475 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29813);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x5EB898u, 0x5EB8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB8A0u;
label_5eb8a0:
    // 0x5eb8a0: 0x1c400004  bgtz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EB8A0u;
    {
        const bool branch_taken_0x5eb8a0 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x5EB8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB8A0u;
        // 0x5eb8a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb8a0) {
            ctx->pc = 0x5EB8B4u;
            goto label_5eb8b4;
        }
    }
    ctx->pc = 0x5EB8A8u;
    // 0x5eb8a8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5eb8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5eb8ac: 0x8c4302dc  lw          $v1, 0x2DC($v0)
    ctx->pc = 0x5eb8acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9302DCu));
    // 0x5eb8b0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x5eb8b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_5eb8b4:
    // 0x5eb8b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eb8b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eb8b8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5eb8b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB8BCu;
        // 0x5eb8c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB8C4u;
    // 0x5eb8c4: 0x0  nop
    ctx->pc = 0x5eb8c4u;
    // NOP
}
