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

// Function: sub_00674ED0
// Address: 0x674ed0 - 0x674f28
void sub_00674ED0_0x674ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00674ED0_0x674ed0");
#endif

    switch (ctx->pc) {
        case 0x674ee4u: goto label_674ee4;
        case 0x674ef8u: goto label_674ef8;
        case 0x674f08u: goto label_674f08;
        case 0x674f18u: goto label_674f18;
        default: break;
    }

    ctx->pc = 0x674ed0u;

    // 0x674ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x674ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x674ed4: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x674ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x674ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x674ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x674edc: 0xc19b658  jal         func_66D960
    ctx->pc = 0x674EDCu;
    SET_GPR_U32(ctx, 31, 0x674EE4u);
    ctx->pc = 0x674EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674EDCu;
    // 0x674ee0: 0x2484a7f8  addiu       $a0, $a0, -0x5808 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x674EDCu, 0x674EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674EE4u;
label_674ee4:
    // 0x674ee4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674ee8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674eec: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x674eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x674ef0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674EF0u;
    SET_GPR_U32(ctx, 31, 0x674EF8u);
    ctx->pc = 0x674EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674EF0u;
    // 0x674ef4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674EF0u, 0x674EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674EF8u;
label_674ef8:
    // 0x674ef8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x674EF8u;
    {
        const bool branch_taken_0x674ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x674EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674EF8u;
        // 0x674efc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674ef8) {
            ctx->pc = 0x674F1Cu;
            goto label_674f1c;
        }
    }
    ctx->pc = 0x674F00u;
    // 0x674f00: 0xc080f3a  jal         func_203CE8
    ctx->pc = 0x674F00u;
    SET_GPR_U32(ctx, 31, 0x674F08u);
    ctx->pc = 0x203CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203CE8u, 0x674F00u, 0x674F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674F08u;
label_674f08:
    // 0x674f08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x674F08u;
    {
        const bool branch_taken_0x674f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x674F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674F08u;
        // 0x674f0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674f08) {
            ctx->pc = 0x674F1Cu;
            goto label_674f1c;
        }
    }
    ctx->pc = 0x674F10u;
    // 0x674f10: 0xc07cb52  jal         func_1F2D48
    ctx->pc = 0x674F10u;
    SET_GPR_U32(ctx, 31, 0x674F18u);
    ctx->pc = 0x1F2D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2D48u, 0x674F10u, 0x674F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674F18u;
label_674f18:
    // 0x674f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x674f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_674f1c:
    // 0x674f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x674F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674F1Cu;
        // 0x674f20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674F24u;
    // 0x674f24: 0x0  nop
    ctx->pc = 0x674f24u;
    // NOP
}
