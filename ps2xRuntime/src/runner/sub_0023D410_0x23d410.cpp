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

// Function: sub_0023D410
// Address: 0x23d410 - 0x23d460
void sub_0023D410_0x23d410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D410_0x23d410");
#endif

    switch (ctx->pc) {
        case 0x23d430u: goto label_23d430;
        case 0x23d438u: goto label_23d438;
        case 0x23d450u: goto label_23d450;
        default: break;
    }

    ctx->pc = 0x23d410u;

    // 0x23d410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23d410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23d414: 0x8f84df0c  lw          $a0, -0x20F4($gp)
    ctx->pc = 0x23d414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23d41c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x23d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x23d420: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23D420u;
    {
        const bool branch_taken_0x23d420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d420) {
            ctx->pc = 0x23D430u;
            goto label_23d430;
        }
    }
    ctx->pc = 0x23D428u;
    // 0x23d428: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x23D428u;
    SET_GPR_U32(ctx, 31, 0x23D430u);
    ctx->pc = 0x23D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D428u;
    // 0x23d42c: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x23D428u, 0x23D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D430u;
label_23d430:
    // 0x23d430: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x23D430u;
    SET_GPR_U32(ctx, 31, 0x23D438u);
    ctx->pc = 0x23D434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D430u;
    // 0x23d434: 0x8f84df0c  lw          $a0, -0x20F4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x23D430u, 0x23D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D438u;
label_23d438:
    // 0x23d438: 0x9382df10  lbu         $v0, -0x20F0($gp)
    ctx->pc = 0x23d438u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958864)));
    // 0x23d43c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23D43Cu;
    {
        const bool branch_taken_0x23d43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D43Cu;
        // 0x23d440: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d43c) {
            ctx->pc = 0x23D450u;
            goto label_23d450;
        }
    }
    ctx->pc = 0x23D444u;
    // 0x23d444: 0x3c054559  lui         $a1, 0x4559
    ctx->pc = 0x23d444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17753 << 16));
    // 0x23d448: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x23D448u;
    SET_GPR_U32(ctx, 31, 0x23D450u);
    ctx->pc = 0x23D44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D448u;
    // 0x23d44c: 0x34a54350  ori         $a1, $a1, 0x4350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x23D448u, 0x23D450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D450u;
label_23d450:
    // 0x23d450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d454: 0x3e00008  jr          $ra
    ctx->pc = 0x23D454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D454u;
        // 0x23d458: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D45Cu;
    // 0x23d45c: 0x0  nop
    ctx->pc = 0x23d45cu;
    // NOP
}
