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

// Function: sub_006FDD08
// Address: 0x6fdd08 - 0x6fdd50
void sub_006FDD08_0x6fdd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FDD08_0x6fdd08");
#endif

    switch (ctx->pc) {
        case 0x6fdd28u: goto label_6fdd28;
        default: break;
    }

    ctx->pc = 0x6fdd08u;

    // 0x6fdd08: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fdd08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fdd0c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x6fdd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6fdd10: 0x24438328  addiu       $v1, $v0, -0x7CD8
    ctx->pc = 0x6fdd10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935336));
    // 0x6fdd14: 0xac448328  sw          $a0, -0x7CD8($v0)
    ctx->pc = 0x6fdd14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x938328u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938328u, _value); } while (0);
    // 0x6fdd18: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6fdd18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6fdd1c: 0x2464000c  addiu       $a0, $v1, 0xC
    ctx->pc = 0x6fdd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x6fdd20: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x6fdd20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x938330u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938330u, _value); } while (0);
    // 0x6fdd24: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6fdd24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fdd28:
    // 0x6fdd28: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x6fdd28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x6fdd2c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6fdd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6fdd30: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x6fdd30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x6fdd34: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x6fdd34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6fdd38: 0x0  nop
    ctx->pc = 0x6fdd38u;
    // NOP
    // 0x6fdd3c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FDD3Cu;
    {
        const bool branch_taken_0x6fdd3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FDD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDD3Cu;
        // 0x6fdd40: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdd3c) {
            ctx->pc = 0x6FDD28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fdd28;
        }
    }
    ctx->pc = 0x6FDD44u;
    // 0x6fdd44: 0x3e00008  jr          $ra
    ctx->pc = 0x6FDD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FDD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FDD4Cu;
    // 0x6fdd4c: 0x0  nop
    ctx->pc = 0x6fdd4cu;
    // NOP
}
