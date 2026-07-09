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

// Function: sub_003FC030
// Address: 0x3fc030 - 0x3fc0b0
void sub_003FC030_0x3fc030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FC030_0x3fc030");
#endif

    switch (ctx->pc) {
        case 0x3fc058u: goto label_3fc058;
        default: break;
    }

    ctx->pc = 0x3fc030u;

    // 0x3fc030: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x3fc030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x3fc034: 0x14a20011  bne         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3FC034u;
    {
        const bool branch_taken_0x3fc034 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FC038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC034u;
        // 0x3fc038: 0x3c078000  lui         $a3, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc034) {
            ctx->pc = 0x3FC07Cu;
            goto label_3fc07c;
        }
    }
    ctx->pc = 0x3FC03Cu;
    // 0x3fc03c: 0x8c860030  lw          $a2, 0x30($a0)
    ctx->pc = 0x3fc03cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x3fc040: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fc040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc044: 0x18c00016  blez        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x3FC044u;
    {
        const bool branch_taken_0x3fc044 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x3FC048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC044u;
        // 0x3fc048: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc044) {
            ctx->pc = 0x3FC0A0u;
            goto label_3fc0a0;
        }
    }
    ctx->pc = 0x3FC04Cu;
    // 0x3fc04c: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x3fc04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x3fc050: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x3fc050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3fc054: 0x0  nop
    ctx->pc = 0x3fc054u;
    // NOP
label_3fc058:
    // 0x3fc058: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x3fc058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x3fc05c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3fc05cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3fc060: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3fc060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3fc064: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x3fc064u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3fc068: 0x0  nop
    ctx->pc = 0x3fc068u;
    // NOP
    // 0x3fc06c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FC06Cu;
    {
        const bool branch_taken_0x3fc06c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FC070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC06Cu;
        // 0x3fc070: 0xe33825  or          $a3, $a3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc06c) {
            ctx->pc = 0x3FC058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fc058;
        }
    }
    ctx->pc = 0x3FC074u;
    // 0x3fc074: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC074u;
        // 0x3fc078: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC07Cu;
label_3fc07c:
    // 0x3fc07c: 0x4a00009  bltz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FC07Cu;
    {
        const bool branch_taken_0x3fc07c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x3FC080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC07Cu;
        // 0x3fc080: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc07c) {
            ctx->pc = 0x3FC0A4u;
            goto label_3fc0a4;
        }
    }
    ctx->pc = 0x3FC084u;
    // 0x3fc084: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x3fc084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x3fc088: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x3fc088u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3fc08c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FC08Cu;
    {
        const bool branch_taken_0x3fc08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC08Cu;
        // 0x3fc090: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fc08c) {
            ctx->pc = 0x3FC0A4u;
            goto label_3fc0a4;
        }
    }
    ctx->pc = 0x3FC094u;
    // 0x3fc094: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x3fc094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x3fc098: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x3fc098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3fc09c: 0x90470001  lbu         $a3, 0x1($v0)
    ctx->pc = 0x3fc09cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_3fc0a0:
    // 0x3fc0a0: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x3fc0a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3fc0a4:
    // 0x3fc0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC0ACu;
    // 0x3fc0ac: 0x0  nop
    ctx->pc = 0x3fc0acu;
    // NOP
}
