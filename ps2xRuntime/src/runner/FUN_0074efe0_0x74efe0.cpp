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

// Function: FUN_0074efe0
// Address: 0x74efe0 - 0x74f020
void FUN_0074efe0_0x74efe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074efe0_0x74efe0");
#endif

    switch (ctx->pc) {
        case 0x74f014u: goto label_74f014;
        default: break;
    }

    ctx->pc = 0x74efe0u;

    // 0x74efe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74efe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74efe4: 0x3c02007b  lui         $v0, 0x7B
    ctx->pc = 0x74efe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)123 << 16));
    // 0x74efe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74efe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74efec: 0x2444e3c8  addiu       $a0, $v0, -0x1C38
    ctx->pc = 0x74efecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960072));
    // 0x74eff0: 0x3c031440  lui         $v1, 0x1440
    ctx->pc = 0x74eff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5184 << 16));
    // 0x74eff4: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x74eff4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7AE3D8u));
    // 0x74eff8: 0x3463003c  ori         $v1, $v1, 0x3C
    ctx->pc = 0x74eff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)60);
    // 0x74effc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x74EFFCu;
    {
        const bool branch_taken_0x74effc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x74F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EFFCu;
        // 0x74f000: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74effc) {
            ctx->pc = 0x74F00Cu;
            goto label_74f00c;
        }
    }
    ctx->pc = 0x74F004u;
    // 0x74f004: 0x3442003c  ori         $v0, $v0, 0x3C
    ctx->pc = 0x74f004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)60);
    // 0x74f008: 0x0  nop
    ctx->pc = 0x74f008u;
    // NOP
label_74f00c:
    // 0x74f00c: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x74F00Cu;
    SET_GPR_U32(ctx, 31, 0x74F014u);
    ctx->pc = 0x74F010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F00Cu;
    // 0x74f010: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x74F00Cu, 0x74F014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F014u;
label_74f014:
    // 0x74f014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74f014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74f018: 0x3e00008  jr          $ra
    ctx->pc = 0x74F018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F018u;
        // 0x74f01c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74F020u;
}
