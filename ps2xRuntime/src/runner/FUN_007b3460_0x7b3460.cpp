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

// Function: FUN_007b3460
// Address: 0x7b3460 - 0x7b34b8
void FUN_007b3460_0x7b3460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b3460_0x7b3460");
#endif

    switch (ctx->pc) {
        case 0x7b3480u: goto label_7b3480;
        case 0x7b3488u: goto label_7b3488;
        case 0x7b34a4u: goto label_7b34a4;
        default: break;
    }

    ctx->pc = 0x7b3460u;

    // 0x7b3460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b3460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b3464: 0x93821ac8  lbu         $v0, 0x1AC8($gp)
    ctx->pc = 0x7b3464u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6856)));
    // 0x7b3468: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b3468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b346c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b346cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b3470: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7B3470u;
    {
        const bool branch_taken_0x7b3470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B3474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3470u;
        // 0x7b3474: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3470) {
            ctx->pc = 0x7B3494u;
            goto label_7b3494;
        }
    }
    ctx->pc = 0x7B3478u;
    // 0x7b3478: 0xc1ecd92  jal         func_7B3648
    ctx->pc = 0x7B3478u;
    SET_GPR_U32(ctx, 31, 0x7B3480u);
    ctx->pc = 0x7B3648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3648u, 0x7B3478u, 0x7B3480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3480u;
label_7b3480:
    // 0x7b3480: 0xc1ecd42  jal         func_7B3508
    ctx->pc = 0x7B3480u;
    SET_GPR_U32(ctx, 31, 0x7B3488u);
    ctx->pc = 0x7B3484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3480u;
    // 0x7b3484: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3508u, 0x7B3480u, 0x7B3488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3488u;
label_7b3488:
    // 0x7b3488: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7b3488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b348c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B348Cu;
    {
        const bool branch_taken_0x7b348c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B348Cu;
        // 0x7b3490: 0xa3831ac8  sb          $v1, 0x1AC8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6856), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b348c) {
            ctx->pc = 0x7B349Cu;
            goto label_7b349c;
        }
    }
    ctx->pc = 0x7B3494u;
label_7b3494:
    // 0x7b3494: 0x3c100003  lui         $s0, 0x3
    ctx->pc = 0x7b3494u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)3 << 16));
    // 0x7b3498: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x7b3498u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_7b349c:
    // 0x7b349c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B349Cu;
    SET_GPR_U32(ctx, 31, 0x7B34A4u);
    ctx->pc = 0x7B34A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B349Cu;
    // 0x7b34a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B349Cu, 0x7B34A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B34A4u;
label_7b34a4:
    // 0x7b34a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b34a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b34a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b34a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b34ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b34acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b34b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B34B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B34B0u;
        // 0x7b34b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B34B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B34B8u;
}
