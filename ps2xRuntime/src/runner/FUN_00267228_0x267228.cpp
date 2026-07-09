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

// Function: FUN_00267228
// Address: 0x267228 - 0x267260
void FUN_00267228_0x267228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00267228_0x267228");
#endif

    switch (ctx->pc) {
        case 0x267254u: goto label_267254;
        default: break;
    }

    ctx->pc = 0x267228u;

    // 0x267228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x267228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26722c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26722Cu;
    {
        const bool branch_taken_0x26722c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x267230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26722Cu;
        // 0x267230: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26722c) {
            ctx->pc = 0x26723Cu;
            goto label_26723c;
        }
    }
    ctx->pc = 0x267234u;
    // 0x267234: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x267234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x267238: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x267238u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_26723c:
    // 0x26723c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x26723cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x267240: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x267240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x267244: 0x244254a0  addiu       $v0, $v0, 0x54A0
    ctx->pc = 0x267244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21664));
    // 0x267248: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x267248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26724c: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x26724Cu;
    SET_GPR_U32(ctx, 31, 0x267254u);
    ctx->pc = 0x267250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26724Cu;
    // 0x267250: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x26724Cu, 0x267254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267254u;
label_267254:
    // 0x267254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267258: 0x3e00008  jr          $ra
    ctx->pc = 0x267258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26725Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267258u;
        // 0x26725c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267260u;
}
