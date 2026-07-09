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

// Function: sub_00263540
// Address: 0x263540 - 0x263578
void sub_00263540_0x263540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263540_0x263540");
#endif

    ctx->pc = 0x263540u;

    // 0x263540: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x263540u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x263544: 0x4810002  bgez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x263544u;
    {
        const bool branch_taken_0x263544 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x263548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263544u;
        // 0x263548: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263544) {
            ctx->pc = 0x263550u;
            goto label_263550;
        }
    }
    ctx->pc = 0x26354Cu;
    // 0x26354c: 0x31823  negu        $v1, $v1
    ctx->pc = 0x26354cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_263550:
    // 0x263550: 0x286200b5  slti        $v0, $v1, 0xB5
    ctx->pc = 0x263550u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)181) ? 1 : 0);
    // 0x263554: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x263554u;
    {
        const bool branch_taken_0x263554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x263554) {
            ctx->pc = 0x26356Cu;
            goto label_26356c;
        }
    }
    ctx->pc = 0x26355Cu;
    // 0x26355c: 0x1c800003  bgtz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26355Cu;
    {
        const bool branch_taken_0x26355c = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x263560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26355Cu;
        // 0x263560: 0x2484fe98  addiu       $a0, $a0, -0x168 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26355c) {
            ctx->pc = 0x26356Cu;
            goto label_26356c;
        }
    }
    ctx->pc = 0x263564u;
    // 0x263564: 0x24020168  addiu       $v0, $zero, 0x168
    ctx->pc = 0x263564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x263568: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x263568u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_26356c:
    // 0x26356c: 0x3e00008  jr          $ra
    ctx->pc = 0x26356Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26356Cu;
        // 0x263570: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26356Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263574u;
    // 0x263574: 0x0  nop
    ctx->pc = 0x263574u;
    // NOP
}
