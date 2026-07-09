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

// Function: sub_0068D5B8
// Address: 0x68d5b8 - 0x68d5f8
void sub_0068D5B8_0x68d5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068D5B8_0x68d5b8");
#endif

    switch (ctx->pc) {
        case 0x68d5d8u: goto label_68d5d8;
        default: break;
    }

    ctx->pc = 0x68d5b8u;

    // 0x68d5b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68d5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68d5bc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68d5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68d5c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68d5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68d5c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68d5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d5c8: 0x24a5cfc0  addiu       $a1, $a1, -0x3040
    ctx->pc = 0x68d5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954944));
    // 0x68d5cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68d5ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d5d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68D5D0u;
    SET_GPR_U32(ctx, 31, 0x68D5D8u);
    ctx->pc = 0x68D5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D5D0u;
    // 0x68d5d4: 0x24070012  addiu       $a3, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68D5D0u, 0x68D5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D5D8u;
label_68d5d8:
    // 0x68d5d8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x68D5D8u;
    {
        const bool branch_taken_0x68d5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D5D8u;
        // 0x68d5dc: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d5d8) {
            ctx->pc = 0x68D5E4u;
            goto label_68d5e4;
        }
    }
    ctx->pc = 0x68D5E0u;
    // 0x68d5e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x68d5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_68d5e4:
    // 0x68d5e4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x68d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d5e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68d5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68d5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x68D5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D5ECu;
        // 0x68d5f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D5F4u;
    // 0x68d5f4: 0x0  nop
    ctx->pc = 0x68d5f4u;
    // NOP
}
