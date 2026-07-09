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

// Function: FUN_003e6ac8
// Address: 0x3e6ac8 - 0x3e6b00
void FUN_003e6ac8_0x3e6ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e6ac8_0x3e6ac8");
#endif

    switch (ctx->pc) {
        case 0x3e6ac8u: goto label_3e6ac8;
        case 0x3e6accu: goto label_3e6acc;
        case 0x3e6ad0u: goto label_3e6ad0;
        case 0x3e6ad4u: goto label_3e6ad4;
        case 0x3e6ad8u: goto label_3e6ad8;
        case 0x3e6adcu: goto label_3e6adc;
        case 0x3e6ae0u: goto label_3e6ae0;
        case 0x3e6ae4u: goto label_3e6ae4;
        case 0x3e6ae8u: goto label_3e6ae8;
        case 0x3e6aecu: goto label_3e6aec;
        case 0x3e6af0u: goto label_3e6af0;
        case 0x3e6af4u: goto label_3e6af4;
        case 0x3e6af8u: goto label_3e6af8;
        case 0x3e6afcu: goto label_3e6afc;
        default: break;
    }

    ctx->pc = 0x3e6ac8u;

label_3e6ac8:
    // 0x3e6ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e6ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3e6acc:
    // 0x3e6acc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e6accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e6ad0:
    // 0x3e6ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e6ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3e6ad4:
    // 0x3e6ad4: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_3e6ad8:
    if (ctx->pc == 0x3E6AD8u) {
        ctx->pc = 0x3E6AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6AD4u;
        // 0x3e6ad8: 0xac820044  sw          $v0, 0x44($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6ADCu;
        goto label_3e6adc;
    }
    ctx->pc = 0x3E6AD4u;
    {
        const bool branch_taken_0x3e6ad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6AD4u;
        // 0x3e6ad8: 0xac820044  sw          $v0, 0x44($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6ad4) {
            ctx->pc = 0x3E6AF4u;
            goto label_3e6af4;
        }
    }
    ctx->pc = 0x3E6ADCu;
label_3e6adc:
    // 0x3e6adc: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x3e6adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_3e6ae0:
    // 0x3e6ae0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3e6ae4:
    if (ctx->pc == 0x3E6AE4u) {
        ctx->pc = 0x3E6AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6AE0u;
        // 0x3e6ae4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6AE8u;
        goto label_3e6ae8;
    }
    ctx->pc = 0x3E6AE0u;
    {
        const bool branch_taken_0x3e6ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6AE0u;
        // 0x3e6ae4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6ae0) {
            ctx->pc = 0x3E6AF4u;
            goto label_3e6af4;
        }
    }
    ctx->pc = 0x3E6AE8u;
label_3e6ae8:
    // 0x3e6ae8: 0x8c870028  lw          $a3, 0x28($a0)
    ctx->pc = 0x3e6ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_3e6aec:
    // 0x3e6aec: 0x40f809  jalr        $v0
label_3e6af0:
    if (ctx->pc == 0x3E6AF0u) {
        ctx->pc = 0x3E6AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6AECu;
        // 0x3e6af0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6AF4u;
        goto label_3e6af4;
    }
    ctx->pc = 0x3E6AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E6AF4u);
        ctx->pc = 0x3E6AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6AECu;
        // 0x3e6af0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6AECu, 0x3E6AF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E6AF4u;
label_3e6af4:
    // 0x3e6af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e6af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e6af8:
    // 0x3e6af8: 0x3e00008  jr          $ra
label_3e6afc:
    if (ctx->pc == 0x3E6AFCu) {
        ctx->pc = 0x3E6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6AF8u;
        // 0x3e6afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6B00u;
        goto label_fallthrough_0x3e6af8;
    }
    ctx->pc = 0x3E6AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6AF8u;
        // 0x3e6afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3e6af8:
    ctx->pc = 0x3E6B00u;
}
