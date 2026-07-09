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

// Function: sub_0064D298
// Address: 0x64d298 - 0x64d2e8
void sub_0064D298_0x64d298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064D298_0x64d298");
#endif

    switch (ctx->pc) {
        case 0x64d2a8u: goto label_64d2a8;
        case 0x64d2c0u: goto label_64d2c0;
        case 0x64d2d8u: goto label_64d2d8;
        default: break;
    }

    ctx->pc = 0x64d298u;

    // 0x64d298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64d298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64d29c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64d29cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64d2a0: 0xc192d5c  jal         func_64B570
    ctx->pc = 0x64D2A0u;
    SET_GPR_U32(ctx, 31, 0x64D2A8u);
    ctx->pc = 0x64B570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64B570u, 0x64D2A0u, 0x64D2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D2A8u;
label_64d2a8:
    // 0x64d2a8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x64D2A8u;
    {
        const bool branch_taken_0x64d2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D2A8u;
        // 0x64d2ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d2a8) {
            ctx->pc = 0x64D2DCu;
            goto label_64d2dc;
        }
    }
    ctx->pc = 0x64D2B0u;
    // 0x64d2b0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d2b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64d2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d2b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D2B8u;
    SET_GPR_U32(ctx, 31, 0x64D2C0u);
    ctx->pc = 0x64D2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D2B8u;
    // 0x64d2bc: 0x24a56a18  addiu       $a1, $a1, 0x6A18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D2B8u, 0x64D2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D2C0u;
label_64d2c0:
    // 0x64d2c0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x64D2C0u;
    {
        const bool branch_taken_0x64d2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D2C0u;
        // 0x64d2c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d2c0) {
            ctx->pc = 0x64D2DCu;
            goto label_64d2dc;
        }
    }
    ctx->pc = 0x64D2C8u;
    // 0x64d2c8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d2cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64d2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d2d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D2D0u;
    SET_GPR_U32(ctx, 31, 0x64D2D8u);
    ctx->pc = 0x64D2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D2D0u;
    // 0x64d2d4: 0x24a56ea0  addiu       $a1, $a1, 0x6EA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D2D0u, 0x64D2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D2D8u;
label_64d2d8:
    // 0x64d2d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64d2d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_64d2dc:
    // 0x64d2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x64D2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D2DCu;
        // 0x64d2e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D2E4u;
    // 0x64d2e4: 0x0  nop
    ctx->pc = 0x64d2e4u;
    // NOP
}
