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

// Function: FUN_00748ee8
// Address: 0x748ee8 - 0x748f30
void FUN_00748ee8_0x748ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748ee8_0x748ee8");
#endif

    switch (ctx->pc) {
        case 0x748f18u: goto label_748f18;
        default: break;
    }

    ctx->pc = 0x748ee8u;

    // 0x748ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748eec: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x748eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x748ef0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x748ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x748ef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748ef8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x748EF8u;
    {
        const bool branch_taken_0x748ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x748EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748EF8u;
        // 0x748efc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748ef8) {
            ctx->pc = 0x748F08u;
            goto label_748f08;
        }
    }
    ctx->pc = 0x748F00u;
    // 0x748f00: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x748f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x748f04: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x748f04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_748f08:
    // 0x748f08: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x748F08u;
    {
        const bool branch_taken_0x748f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x748f08) {
            ctx->pc = 0x748F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x748F08u;
            // 0x748f0c: 0xa380ce01  sb          $zero, -0x31FF($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294954497), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x748F20u;
            goto label_748f20;
        }
    }
    ctx->pc = 0x748F10u;
    // 0x748f10: 0xc1151aa  jal         func_4546A8
    ctx->pc = 0x748F10u;
    SET_GPR_U32(ctx, 31, 0x748F18u);
    ctx->pc = 0x748F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748F10u;
    // 0x748f14: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4546A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4546A8u, 0x748F10u, 0x748F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748F18u;
label_748f18:
    // 0x748f18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748f1c: 0xa382ce01  sb          $v0, -0x31FF($gp)
    ctx->pc = 0x748f1cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954497), (uint8_t)GPR_U32(ctx, 2));
label_748f20:
    // 0x748f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748f24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748f28: 0x3e00008  jr          $ra
    ctx->pc = 0x748F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748F28u;
        // 0x748f2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748F30u;
}
