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

// Function: FUN_002b1ab0
// Address: 0x2b1ab0 - 0x2b1af0
void FUN_002b1ab0_0x2b1ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b1ab0_0x2b1ab0");
#endif

    switch (ctx->pc) {
        case 0x2b1ad0u: goto label_2b1ad0;
        case 0x2b1ad8u: goto label_2b1ad8;
        case 0x2b1ae4u: goto label_2b1ae4;
        default: break;
    }

    ctx->pc = 0x2b1ab0u;

    // 0x2b1ab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b1ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b1ab4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2b1ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2b1ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b1ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b1abc: 0xaf820230  sw          $v0, 0x230($gp)
    ctx->pc = 0x2b1abcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 560), GPR_U32(ctx, 2));
    // 0x2b1ac0: 0xaf800224  sw          $zero, 0x224($gp)
    ctx->pc = 0x2b1ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 548), GPR_U32(ctx, 0));
    // 0x2b1ac4: 0xaf800228  sw          $zero, 0x228($gp)
    ctx->pc = 0x2b1ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 552), GPR_U32(ctx, 0));
    // 0x2b1ac8: 0xc0ac630  jal         func_2B18C0
    ctx->pc = 0x2B1AC8u;
    SET_GPR_U32(ctx, 31, 0x2B1AD0u);
    ctx->pc = 0x2B1ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1AC8u;
    // 0x2b1acc: 0xaf80022c  sw          $zero, 0x22C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 556), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B18C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B18C0u, 0x2B1AC8u, 0x2B1AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1AD0u;
label_2b1ad0:
    // 0x2b1ad0: 0xc0ac698  jal         func_2B1A60
    ctx->pc = 0x2B1AD0u;
    SET_GPR_U32(ctx, 31, 0x2B1AD8u);
    ctx->pc = 0x2B1AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1AD0u;
    // 0x2b1ad4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1A60u, 0x2B1AD0u, 0x2B1AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1AD8u;
label_2b1ad8:
    // 0x2b1ad8: 0x8f85022c  lw          $a1, 0x22C($gp)
    ctx->pc = 0x2b1ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 556)));
    // 0x2b1adc: 0xc0ac650  jal         func_2B1940
    ctx->pc = 0x2B1ADCu;
    SET_GPR_U32(ctx, 31, 0x2B1AE4u);
    ctx->pc = 0x2B1AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1ADCu;
    // 0x2b1ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1940u, 0x2B1ADCu, 0x2B1AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1AE4u;
label_2b1ae4:
    // 0x2b1ae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b1ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b1ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1AE8u;
        // 0x2b1aec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1AF0u;
}
