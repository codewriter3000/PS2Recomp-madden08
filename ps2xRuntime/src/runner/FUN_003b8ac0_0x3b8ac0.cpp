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

// Function: FUN_003b8ac0
// Address: 0x3b8ac0 - 0x3b8b00
void FUN_003b8ac0_0x3b8ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8ac0_0x3b8ac0");
#endif

    switch (ctx->pc) {
        case 0x3b8ae4u: goto label_3b8ae4;
        case 0x3b8af4u: goto label_3b8af4;
        default: break;
    }

    ctx->pc = 0x3b8ac0u;

    // 0x3b8ac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8ac4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8ac8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8AC8u;
    {
        const bool branch_taken_0x3b8ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8AC8u;
        // 0x3b8acc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8ac8) {
            ctx->pc = 0x3B8AECu;
            goto label_3b8aec;
        }
    }
    ctx->pc = 0x3B8AD0u;
    // 0x3b8ad0: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8ad4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b8ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8ad8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b8adc: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B8ADCu;
    SET_GPR_U32(ctx, 31, 0x3B8AE4u);
    ctx->pc = 0x3B8AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8ADCu;
    // 0x3b8ae0: 0x8ca4027c  lw          $a0, 0x27C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 636)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B8ADCu, 0x3B8AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8AE4u;
label_3b8ae4:
    // 0x3b8ae4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8AE4u;
    {
        const bool branch_taken_0x3b8ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8AE4u;
        // 0x3b8ae8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8ae4) {
            ctx->pc = 0x3B8AF8u;
            goto label_3b8af8;
        }
    }
    ctx->pc = 0x3B8AECu;
label_3b8aec:
    // 0x3b8aec: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8AECu;
    SET_GPR_U32(ctx, 31, 0x3B8AF4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8AECu, 0x3B8AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8AF4u;
label_3b8af4:
    // 0x3b8af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8af8:
    // 0x3b8af8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8AF8u;
        // 0x3b8afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8B00u;
}
