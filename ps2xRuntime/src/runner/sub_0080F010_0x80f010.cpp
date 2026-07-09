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

// Function: sub_0080F010
// Address: 0x80f010 - 0x80f078
void sub_0080F010_0x80f010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080F010_0x80f010");
#endif

    switch (ctx->pc) {
        case 0x80f028u: goto label_80f028;
        default: break;
    }

    ctx->pc = 0x80f010u;

    // 0x80f010: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x80f010u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x80f014: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x80f014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f018: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x80f018u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f01c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x80f01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f020: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x80f020u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x80f024: 0x0  nop
    ctx->pc = 0x80f024u;
    // NOP
label_80f028:
    // 0x80f028: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x80f028u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x80f02c: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x80f02cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x80f030: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x80f030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x80f034: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x80f034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x80f038: 0x9c430004  lwu         $v1, 0x4($v0)
    ctx->pc = 0x80f038u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x80f03c: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x80f03cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x80f040: 0x9c470008  lwu         $a3, 0x8($v0)
    ctx->pc = 0x80f040u;
    SET_GPR_U32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x80f044: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x80f044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x80f048: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x80f048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x80f04c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x80f04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x80f050: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x80f050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x80f054: 0xfcc30000  sd          $v1, 0x0($a2)
    ctx->pc = 0x80f054u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 3));
    // 0x80f058: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x80f058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x80f05c: 0x1449fff2  bne         $v0, $t1, . + 4 + (-0xE << 2)
    ctx->pc = 0x80F05Cu;
    {
        const bool branch_taken_0x80f05c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x80F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F05Cu;
        // 0x80f060: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f05c) {
            ctx->pc = 0x80F028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f028;
        }
    }
    ctx->pc = 0x80F064u;
    // 0x80f064: 0x3e00008  jr          $ra
    ctx->pc = 0x80F064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80F06Cu;
    // 0x80f06c: 0x0  nop
    ctx->pc = 0x80f06cu;
    // NOP
    // 0x80f070: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x80f070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x80f074: 0x0  nop
    ctx->pc = 0x80f074u;
    // NOP
}
