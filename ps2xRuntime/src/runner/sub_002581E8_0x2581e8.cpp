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

// Function: sub_002581E8
// Address: 0x2581e8 - 0x258220
void sub_002581E8_0x2581e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002581E8_0x2581e8");
#endif

    ctx->pc = 0x2581e8u;

    // 0x2581e8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2581e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2581ec: 0x4810002  bgez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2581ECu;
    {
        const bool branch_taken_0x2581ec = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x2581F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2581ECu;
        // 0x2581f0: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2581ec) {
            ctx->pc = 0x2581F8u;
            goto label_2581f8;
        }
    }
    ctx->pc = 0x2581F4u;
    // 0x2581f4: 0x31823  negu        $v1, $v1
    ctx->pc = 0x2581f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_2581f8:
    // 0x2581f8: 0x286200b5  slti        $v0, $v1, 0xB5
    ctx->pc = 0x2581f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)181) ? 1 : 0);
    // 0x2581fc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2581FCu;
    {
        const bool branch_taken_0x2581fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2581fc) {
            ctx->pc = 0x258214u;
            goto label_258214;
        }
    }
    ctx->pc = 0x258204u;
    // 0x258204: 0x1c800003  bgtz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x258204u;
    {
        const bool branch_taken_0x258204 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x258208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258204u;
        // 0x258208: 0x2484fe98  addiu       $a0, $a0, -0x168 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258204) {
            ctx->pc = 0x258214u;
            goto label_258214;
        }
    }
    ctx->pc = 0x25820Cu;
    // 0x25820c: 0x24020168  addiu       $v0, $zero, 0x168
    ctx->pc = 0x25820cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x258210: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x258210u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_258214:
    // 0x258214: 0x3e00008  jr          $ra
    ctx->pc = 0x258214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258214u;
        // 0x258218: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25821Cu;
    // 0x25821c: 0x0  nop
    ctx->pc = 0x25821cu;
    // NOP
}
