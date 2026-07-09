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

// Function: sub_0070FE38
// Address: 0x70fe38 - 0x70fe80
void sub_0070FE38_0x70fe38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070FE38_0x70fe38");
#endif

    switch (ctx->pc) {
        case 0x70fe6cu: goto label_70fe6c;
        default: break;
    }

    ctx->pc = 0x70fe38u;

    // 0x70fe38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70fe38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70fe3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70fe3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70fe40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70fe40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70fe44: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x70fe44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fe48: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x70fe48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x70fe4c: 0xa383cbb0  sb          $v1, -0x3450($gp)
    ctx->pc = 0x70fe4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953904), (uint8_t)GPR_U32(ctx, 3));
    // 0x70fe50: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x70fe50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x70fe54: 0xaf86cba8  sw          $a2, -0x3458($gp)
    ctx->pc = 0x70fe54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953896), GPR_U32(ctx, 6));
    // 0x70fe58: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x70fe58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x70fe5c: 0xe22821  addu        $a1, $a3, $v0
    ctx->pc = 0x70fe5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x70fe60: 0xaf88cbac  sw          $t0, -0x3454($gp)
    ctx->pc = 0x70fe60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953900), GPR_U32(ctx, 8));
    // 0x70fe64: 0xc1c3ed8  jal         func_70FB60
    ctx->pc = 0x70FE64u;
    SET_GPR_U32(ctx, 31, 0x70FE6Cu);
    ctx->pc = 0x70FE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70FE64u;
    // 0x70fe68: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FB60u, 0x70FE64u, 0x70FE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FE6Cu;
label_70fe6c:
    // 0x70fe6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70fe6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70fe70: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x70fe70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x70fe74: 0x3e00008  jr          $ra
    ctx->pc = 0x70FE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FE74u;
        // 0x70fe78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70FE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70FE7Cu;
    // 0x70fe7c: 0x0  nop
    ctx->pc = 0x70fe7cu;
    // NOP
}
