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

// Function: sub_0073AD40
// Address: 0x73ad40 - 0x73ad70
void sub_0073AD40_0x73ad40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073AD40_0x73ad40");
#endif

    switch (ctx->pc) {
        case 0x73ad60u: goto label_73ad60;
        default: break;
    }

    ctx->pc = 0x73ad40u;

    // 0x73ad40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x73ad40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x73ad44: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x73ad44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x73ad48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73ad48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x73ad4c: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x73ad4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x73ad50: 0x24849d38  addiu       $a0, $a0, -0x62C8
    ctx->pc = 0x73ad50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942008));
    // 0x73ad54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x73ad54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73ad58: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x73AD58u;
    SET_GPR_U32(ctx, 31, 0x73AD60u);
    ctx->pc = 0x73AD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AD58u;
    // 0x73ad5c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x73AD58u, 0x73AD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AD60u;
label_73ad60:
    // 0x73ad60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73ad60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73ad64: 0x3e00008  jr          $ra
    ctx->pc = 0x73AD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AD64u;
        // 0x73ad68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73AD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73AD6Cu;
    // 0x73ad6c: 0x0  nop
    ctx->pc = 0x73ad6cu;
    // NOP
}
