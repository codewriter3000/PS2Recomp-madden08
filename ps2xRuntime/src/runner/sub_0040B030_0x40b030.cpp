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

// Function: sub_0040B030
// Address: 0x40b030 - 0x40b068
void sub_0040B030_0x40b030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040B030_0x40b030");
#endif

    switch (ctx->pc) {
        case 0x40b040u: goto label_40b040;
        default: break;
    }

    ctx->pc = 0x40b030u;

    // 0x40b030: 0x3c06edb8  lui         $a2, 0xEDB8
    ctx->pc = 0x40b030u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60856 << 16));
    // 0x40b034: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x40b034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x40b038: 0x34c68320  ori         $a2, $a2, 0x8320
    ctx->pc = 0x40b038u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33568);
    // 0x40b03c: 0x0  nop
    ctx->pc = 0x40b03cu;
    // NOP
label_40b040:
    // 0x40b040: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x40b040u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x40b044: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x40b044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x40b048: 0xa61026  xor         $v0, $a1, $a2
    ctx->pc = 0x40b048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 6));
    // 0x40b04c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x40b04cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x40b050: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x40b050u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x40b054: 0x4e1fffa  bgez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x40B054u;
    {
        const bool branch_taken_0x40b054 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x40B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B054u;
        // 0x40b058: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b054) {
            ctx->pc = 0x40B040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40b040;
        }
    }
    ctx->pc = 0x40B05Cu;
    // 0x40b05c: 0x3e00008  jr          $ra
    ctx->pc = 0x40B05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40B060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B05Cu;
        // 0x40b060: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40B064u;
    // 0x40b064: 0x0  nop
    ctx->pc = 0x40b064u;
    // NOP
}
