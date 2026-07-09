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

// Function: FUN_007f3498
// Address: 0x7f3498 - 0x7f34e0
void FUN_007f3498_0x7f3498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f3498_0x7f3498");
#endif

    switch (ctx->pc) {
        case 0x7f34ccu: goto label_7f34cc;
        default: break;
    }

    ctx->pc = 0x7f3498u;

    // 0x7f3498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f3498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f349c: 0x93821ffc  lbu         $v0, 0x1FFC($gp)
    ctx->pc = 0x7f349cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8188)));
    // 0x7f34a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f34a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f34a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f34a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f34a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F34A8u;
    {
        const bool branch_taken_0x7f34a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F34ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F34A8u;
        // 0x7f34ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f34a8) {
            ctx->pc = 0x7F34BCu;
            goto label_7f34bc;
        }
    }
    ctx->pc = 0x7F34B0u;
    // 0x7f34b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f34b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f34b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F34B4u;
    {
        const bool branch_taken_0x7f34b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F34B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F34B4u;
        // 0x7f34b8: 0xa3821ffc  sb          $v0, 0x1FFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 8188), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f34b4) {
            ctx->pc = 0x7F34C4u;
            goto label_7f34c4;
        }
    }
    ctx->pc = 0x7F34BCu;
label_7f34bc:
    // 0x7f34bc: 0x3c100006  lui         $s0, 0x6
    ctx->pc = 0x7f34bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)6 << 16));
    // 0x7f34c0: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x7f34c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_7f34c4:
    // 0x7f34c4: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7F34C4u;
    SET_GPR_U32(ctx, 31, 0x7F34CCu);
    ctx->pc = 0x7F34C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F34C4u;
    // 0x7f34c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7F34C4u, 0x7F34CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F34CCu;
label_7f34cc:
    // 0x7f34cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f34ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f34d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f34d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f34d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f34d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f34d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F34D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F34DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F34D8u;
        // 0x7f34dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F34D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F34E0u;
}
