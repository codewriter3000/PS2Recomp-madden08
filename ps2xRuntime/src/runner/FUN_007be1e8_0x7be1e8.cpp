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

// Function: FUN_007be1e8
// Address: 0x7be1e8 - 0x7be228
void FUN_007be1e8_0x7be1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007be1e8_0x7be1e8");
#endif

    switch (ctx->pc) {
        case 0x7be1f8u: goto label_7be1f8;
        default: break;
    }

    ctx->pc = 0x7be1e8u;

    // 0x7be1e8: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x7be1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x7be1ec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7BE1ECu;
    {
        const bool branch_taken_0x7be1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BE1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE1ECu;
        // 0x7be1f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be1ec) {
            ctx->pc = 0x7BE214u;
            goto label_7be214;
        }
    }
    ctx->pc = 0x7BE1F4u;
    // 0x7be1f4: 0x0  nop
    ctx->pc = 0x7be1f4u;
    // NOP
label_7be1f8:
    // 0x7be1f8: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x7be1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x7be1fc: 0x0  nop
    ctx->pc = 0x7be1fcu;
    // NOP
    // 0x7be200: 0x0  nop
    ctx->pc = 0x7be200u;
    // NOP
    // 0x7be204: 0x0  nop
    ctx->pc = 0x7be204u;
    // NOP
    // 0x7be208: 0x0  nop
    ctx->pc = 0x7be208u;
    // NOP
    // 0x7be20c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BE20Cu;
    {
        const bool branch_taken_0x7be20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BE210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE20Cu;
        // 0x7be210: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7be20c) {
            ctx->pc = 0x7BE1F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7be1f8;
        }
    }
    ctx->pc = 0x7BE214u;
label_7be214:
    // 0x7be214: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x7be214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7be218: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x7be218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7be21c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x7be21cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x7be220: 0x3e00008  jr          $ra
    ctx->pc = 0x7BE220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BE224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BE220u;
        // 0x7be224: 0xa3100a  movz        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BE220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BE228u;
}
