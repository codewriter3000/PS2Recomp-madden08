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

// Function: FUN_007172c8
// Address: 0x7172c8 - 0x717320
void FUN_007172c8_0x7172c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007172c8_0x7172c8");
#endif

    switch (ctx->pc) {
        case 0x7172f0u: goto label_7172f0;
        case 0x717314u: goto label_717314;
        default: break;
    }

    ctx->pc = 0x7172c8u;

    // 0x7172c8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7172c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7172cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7172ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7172d0: 0x244286a8  addiu       $v0, $v0, -0x7958
    ctx->pc = 0x7172d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936232));
    // 0x7172d4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7172d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7172d8: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x7172d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x7172dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7172dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7172e0: 0xaf82cbf4  sw          $v0, -0x340C($gp)
    ctx->pc = 0x7172e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953972), GPR_U32(ctx, 2));
    // 0x7172e4: 0x24638a70  addiu       $v1, $v1, -0x7590
    ctx->pc = 0x7172e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937200));
    // 0x7172e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7172e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7172ec: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7172ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_7172f0:
    // 0x7172f0: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x7172f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x7172f4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7172f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7172f8: 0x2c820030  sltiu       $v0, $a0, 0x30
    ctx->pc = 0x7172f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x7172fc: 0x0  nop
    ctx->pc = 0x7172fcu;
    // NOP
    // 0x717300: 0x0  nop
    ctx->pc = 0x717300u;
    // NOP
    // 0x717304: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x717304u;
    {
        const bool branch_taken_0x717304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717304u;
        // 0x717308: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717304) {
            ctx->pc = 0x7172F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7172f0;
        }
    }
    ctx->pc = 0x71730Cu;
    // 0x71730c: 0xc1c5ca4  jal         func_717290
    ctx->pc = 0x71730Cu;
    SET_GPR_U32(ctx, 31, 0x717314u);
    ctx->pc = 0x717310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71730Cu;
    // 0x717310: 0x8f84cbf4  lw          $a0, -0x340C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953972)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717290u, 0x71730Cu, 0x717314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717314u;
label_717314:
    // 0x717314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x717314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x717318: 0x3e00008  jr          $ra
    ctx->pc = 0x717318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717318u;
        // 0x71731c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x717318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717320u;
}
