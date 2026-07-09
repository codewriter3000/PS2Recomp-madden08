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

// Function: FUN_007e7fe8
// Address: 0x7e7fe8 - 0x7e8038
void FUN_007e7fe8_0x7e7fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e7fe8_0x7e7fe8");
#endif

    switch (ctx->pc) {
        case 0x7e8000u: goto label_7e8000;
        default: break;
    }

    ctx->pc = 0x7e7fe8u;

    // 0x7e7fe8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7e7fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7e7fec: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7E7FECu;
    {
        const bool branch_taken_0x7e7fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7FECu;
        // 0x7e7ff0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7fec) {
            ctx->pc = 0x7E8030u;
            goto label_7e8030;
        }
    }
    ctx->pc = 0x7E7FF4u;
    // 0x7e7ff4: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x7e7ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7e7ff8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7e7ff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e7ffc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7e7ffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e8000:
    // 0x7e8000: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7e8000u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7e8004: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7e8004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x7e8008: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E8008u;
    {
        const bool branch_taken_0x7e8008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8008u;
        // 0x7e800c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8008) {
            ctx->pc = 0x7E8024u;
            goto label_7e8024;
        }
    }
    ctx->pc = 0x7E8010u;
    // 0x7e8010: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x7e8010u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7e8014: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E8014u;
    {
        const bool branch_taken_0x7e8014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7E8018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8014u;
        // 0x7e8018: 0x66102b  sltu        $v0, $v1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8014) {
            ctx->pc = 0x7E8028u;
            goto label_7e8028;
        }
    }
    ctx->pc = 0x7E801Cu;
    // 0x7e801c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E801Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E801Cu;
        // 0x7e8020: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E801Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8024u;
label_7e8024:
    // 0x7e8024: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7e8024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_7e8028:
    // 0x7e8028: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7E8028u;
    {
        const bool branch_taken_0x7e8028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8028u;
        // 0x7e802c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8028) {
            ctx->pc = 0x7E8000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8000;
        }
    }
    ctx->pc = 0x7E8030u;
label_7e8030:
    // 0x7e8030: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8030u;
        // 0x7e8034: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8038u;
}
