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

// Function: sub_0024D4B0
// Address: 0x24d4b0 - 0x24d4f8
void sub_0024D4B0_0x24d4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D4B0_0x24d4b0");
#endif

    switch (ctx->pc) {
        case 0x24d4d4u: goto label_24d4d4;
        default: break;
    }

    ctx->pc = 0x24d4b0u;

    // 0x24d4b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24d4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24d4b4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24d4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24d4b8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x24d4b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d4bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24d4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24d4c0: 0x24a51d88  addiu       $a1, $a1, 0x1D88
    ctx->pc = 0x24d4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7560));
    // 0x24d4c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24d4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x24d4c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24d4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d4cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24D4CCu;
    SET_GPR_U32(ctx, 31, 0x24D4D4u);
    ctx->pc = 0x24D4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D4CCu;
    // 0x24d4d0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24D4CCu, 0x24D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D4D4u;
label_24d4d4:
    // 0x24d4d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24D4D4u;
    {
        const bool branch_taken_0x24d4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24D4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D4D4u;
        // 0x24d4d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d4d4) {
            ctx->pc = 0x24D4E8u;
            goto label_24d4e8;
        }
    }
    ctx->pc = 0x24D4DCu;
    // 0x24d4dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24d4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24d4e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24d4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24d4e4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24d4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24d4e8:
    // 0x24d4e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24d4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d4ec: 0x3e00008  jr          $ra
    ctx->pc = 0x24D4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D4ECu;
        // 0x24d4f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D4F4u;
    // 0x24d4f4: 0x0  nop
    ctx->pc = 0x24d4f4u;
    // NOP
}
