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

// Function: sub_007D3228
// Address: 0x7d3228 - 0x7d3260
void sub_007D3228_0x7d3228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D3228_0x7d3228");
#endif

    switch (ctx->pc) {
        case 0x7d3240u: goto label_7d3240;
        case 0x7d324cu: goto label_7d324c;
        default: break;
    }

    ctx->pc = 0x7d3228u;

    // 0x7d3228: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7d3228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7d322c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7d322cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7d3230: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d3230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3234: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7d3234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7d3238: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7D3238u;
    SET_GPR_U32(ctx, 31, 0x7D3240u);
    ctx->pc = 0x7D323Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3238u;
    // 0x7d323c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7D3238u, 0x7D3240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3240u;
label_7d3240:
    // 0x7d3240: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d3240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3244: 0xc1f4c16  jal         func_7D3058
    ctx->pc = 0x7D3244u;
    SET_GPR_U32(ctx, 31, 0x7D324Cu);
    ctx->pc = 0x7D3248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3244u;
    // 0x7d3248: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3058u, 0x7D3244u, 0x7D324Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D324Cu;
label_7d324c:
    // 0x7d324c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7d324cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d3250: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7d3250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d3254: 0x3e00008  jr          $ra
    ctx->pc = 0x7D3254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3254u;
        // 0x7d3258: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D3254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D325Cu;
    // 0x7d325c: 0x0  nop
    ctx->pc = 0x7d325cu;
    // NOP
}
