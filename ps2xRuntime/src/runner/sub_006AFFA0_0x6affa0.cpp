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

// Function: sub_006AFFA0
// Address: 0x6affa0 - 0x6affe8
void sub_006AFFA0_0x6affa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AFFA0_0x6affa0");
#endif

    switch (ctx->pc) {
        case 0x6affbcu: goto label_6affbc;
        case 0x6affc4u: goto label_6affc4;
        case 0x6affd8u: goto label_6affd8;
        default: break;
    }

    ctx->pc = 0x6affa0u;

    // 0x6affa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6affa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6affa4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6affa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6affa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6affa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6affac: 0x24a53ff0  addiu       $a1, $a1, 0x3FF0
    ctx->pc = 0x6affacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16368));
    // 0x6affb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6affb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6affb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AFFB4u;
    SET_GPR_U32(ctx, 31, 0x6AFFBCu);
    ctx->pc = 0x6AFFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFFB4u;
    // 0x6affb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AFFB4u, 0x6AFFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFFBCu;
label_6affbc:
    // 0x6affbc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6AFFBCu;
    SET_GPR_U32(ctx, 31, 0x6AFFC4u);
    ctx->pc = 0x6AFFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFFBCu;
    // 0x6affc0: 0x8f84b850  lw          $a0, -0x47B0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6AFFBCu, 0x6AFFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFFC4u;
label_6affc4:
    // 0x6affc4: 0x3c054649  lui         $a1, 0x4649
    ctx->pc = 0x6affc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17993 << 16));
    // 0x6affc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6affc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6affcc: 0x34a55453  ori         $a1, $a1, 0x5453
    ctx->pc = 0x6affccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    // 0x6affd0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x6AFFD0u;
    SET_GPR_U32(ctx, 31, 0x6AFFD8u);
    ctx->pc = 0x6AFFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFFD0u;
    // 0x6affd4: 0xaf80b850  sw          $zero, -0x47B0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948944), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x6AFFD0u, 0x6AFFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFFD8u;
label_6affd8:
    // 0x6affd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6affd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6affdc: 0x3e00008  jr          $ra
    ctx->pc = 0x6AFFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AFFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFFDCu;
        // 0x6affe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AFFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AFFE4u;
    // 0x6affe4: 0x0  nop
    ctx->pc = 0x6affe4u;
    // NOP
}
