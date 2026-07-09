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

// Function: sub_00453F60
// Address: 0x453f60 - 0x453f90
void sub_00453F60_0x453f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00453F60_0x453f60");
#endif

    switch (ctx->pc) {
        case 0x453f74u: goto label_453f74;
        case 0x453f7cu: goto label_453f7c;
        default: break;
    }

    ctx->pc = 0x453f60u;

    // 0x453f60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x453f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x453f64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x453f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x453f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x453f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x453f6c: 0xc1935e2  jal         func_64D788
    ctx->pc = 0x453F6Cu;
    SET_GPR_U32(ctx, 31, 0x453F74u);
    ctx->pc = 0x453F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453F6Cu;
    // 0x453f70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D788u, 0x453F6Cu, 0x453F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453F74u;
label_453f74:
    // 0x453f74: 0xc184d4e  jal         func_613538
    ctx->pc = 0x453F74u;
    SET_GPR_U32(ctx, 31, 0x453F7Cu);
    ctx->pc = 0x453F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453F74u;
    // 0x453f78: 0x92040014  lbu         $a0, 0x14($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613538u, 0x453F74u, 0x453F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453F7Cu;
label_453f7c:
    // 0x453f7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x453f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x453f80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x453f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x453f84: 0x3e00008  jr          $ra
    ctx->pc = 0x453F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453F84u;
        // 0x453f88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453F8Cu;
    // 0x453f8c: 0x0  nop
    ctx->pc = 0x453f8cu;
    // NOP
}
