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

// Function: sub_006A6D78
// Address: 0x6a6d78 - 0x6a6da8
void sub_006A6D78_0x6a6d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A6D78_0x6a6d78");
#endif

    switch (ctx->pc) {
        case 0x6a6d98u: goto label_6a6d98;
        default: break;
    }

    ctx->pc = 0x6a6d78u;

    // 0x6a6d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a6d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a6d7c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6a6d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6a6d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a6d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a6d84: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x6a6d84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6a6d88: 0x2442bc60  addiu       $v0, $v0, -0x43A0
    ctx->pc = 0x6a6d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949984));
    // 0x6a6d8c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a6d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a6d90: 0xc12998a  jal         func_4A6628
    ctx->pc = 0x6A6D90u;
    SET_GPR_U32(ctx, 31, 0x6A6D98u);
    ctx->pc = 0x6A6D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6D90u;
    // 0x6a6d94: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6628u, 0x6A6D90u, 0x6A6D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6D98u;
label_6a6d98:
    // 0x6a6d98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a6d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a6d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6D9Cu;
        // 0x6a6da0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6DA4u;
    // 0x6a6da4: 0x0  nop
    ctx->pc = 0x6a6da4u;
    // NOP
}
