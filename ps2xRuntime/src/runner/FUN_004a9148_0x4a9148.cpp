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

// Function: FUN_004a9148
// Address: 0x4a9148 - 0x4a91a0
void FUN_004a9148_0x4a9148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a9148_0x4a9148");
#endif

    switch (ctx->pc) {
        case 0x4a9168u: goto label_4a9168;
        default: break;
    }

    ctx->pc = 0x4a9148u;

    // 0x4a9148: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4a9148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4a914c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4a914cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a9150: 0x244584c0  addiu       $a1, $v0, -0x7B40
    ctx->pc = 0x4a9150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935744));
    // 0x4a9154: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x4a9154u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4a9158: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x4a9158u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a915c: 0x246600c0  addiu       $a2, $v1, 0xC0
    ctx->pc = 0x4a915cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 192));
    // 0x4a9160: 0x90620018  lbu         $v0, 0x18($v1)
    ctx->pc = 0x4a9160u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9184D8u));
    // 0x4a9164: 0x0  nop
    ctx->pc = 0x4a9164u;
    // NOP
label_4a9168:
    // 0x4a9168: 0x54440008  bnel        $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A9168u;
    {
        const bool branch_taken_0x4a9168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x4a9168) {
            ctx->pc = 0x4A916Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A9168u;
            // 0x4a916c: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A918Cu;
            goto label_4a918c;
        }
    }
    ctx->pc = 0x4A9170u;
    // 0x4a9170: 0xa0670018  sb          $a3, 0x18($v1)
    ctx->pc = 0x4a9170u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 7));
    // 0x4a9174: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x4a9174u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x4a9178: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x4a9178u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x4a917c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x4a917cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4a9180: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4a9180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4a9184: 0x3e00008  jr          $ra
    ctx->pc = 0x4A9184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A9188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9184u;
        // 0x4a9188: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A9184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A918Cu;
label_4a918c:
    // 0x4a918c: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x4a918cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x4a9190: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x4A9190u;
    {
        const bool branch_taken_0x4a9190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a9190) {
            ctx->pc = 0x4A9194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A9190u;
            // 0x4a9194: 0x90620018  lbu         $v0, 0x18($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A9168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a9168;
        }
    }
    ctx->pc = 0x4A9198u;
    // 0x4a9198: 0x3e00008  jr          $ra
    ctx->pc = 0x4A9198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A9198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A91A0u;
}
