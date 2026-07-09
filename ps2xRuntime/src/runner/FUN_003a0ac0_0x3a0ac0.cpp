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

// Function: FUN_003a0ac0
// Address: 0x3a0ac0 - 0x3a0b00
void FUN_003a0ac0_0x3a0ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0ac0_0x3a0ac0");
#endif

    switch (ctx->pc) {
        case 0x3a0adcu: goto label_3a0adc;
        case 0x3a0ae4u: goto label_3a0ae4;
        case 0x3a0af4u: goto label_3a0af4;
        default: break;
    }

    ctx->pc = 0x3a0ac0u;

    // 0x3a0ac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a0ac4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0ac8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A0AC8u;
    {
        const bool branch_taken_0x3a0ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AC8u;
        // 0x3a0acc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0ac8) {
            ctx->pc = 0x3A0AECu;
            goto label_3a0aec;
        }
    }
    ctx->pc = 0x3A0AD0u;
    // 0x3a0ad0: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    // 0x3a0ad4: 0xc0e3a12  jal         func_38E848
    ctx->pc = 0x3A0AD4u;
    SET_GPR_U32(ctx, 31, 0x3A0ADCu);
    ctx->pc = 0x3A0AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0AD4u;
    // 0x3a0ad8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E848u, 0x3A0AD4u, 0x3A0ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0ADCu;
label_3a0adc:
    // 0x3a0adc: 0xc0ea3e0  jal         func_3A8F80
    ctx->pc = 0x3A0ADCu;
    SET_GPR_U32(ctx, 31, 0x3A0AE4u);
    ctx->pc = 0x3A0AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0ADCu;
    // 0x3a0ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8F80u, 0x3A0ADCu, 0x3A0AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0AE4u;
label_3a0ae4:
    // 0x3a0ae4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A0AE4u;
    {
        const bool branch_taken_0x3a0ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AE4u;
        // 0x3a0ae8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0ae4) {
            ctx->pc = 0x3A0AF8u;
            goto label_3a0af8;
        }
    }
    ctx->pc = 0x3A0AECu;
label_3a0aec:
    // 0x3a0aec: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0AECu;
    SET_GPR_U32(ctx, 31, 0x3A0AF4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0AECu, 0x3A0AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0AF4u;
label_3a0af4:
    // 0x3a0af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0af8:
    // 0x3a0af8: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AF8u;
        // 0x3a0afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0B00u;
}
