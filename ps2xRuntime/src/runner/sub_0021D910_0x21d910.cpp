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

// Function: sub_0021D910
// Address: 0x21d910 - 0x21d950
void sub_0021D910_0x21d910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D910_0x21d910");
#endif

    switch (ctx->pc) {
        case 0x21d938u: goto label_21d938;
        default: break;
    }

    ctx->pc = 0x21d910u;

    // 0x21d910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21d910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21d914: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x21d914u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d918: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21d918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21d91c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d920: 0x24a50510  addiu       $a1, $a1, 0x510
    ctx->pc = 0x21d920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1296));
    // 0x21d924: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21d924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21d928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21d928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d92c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21d92cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d930: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D930u;
    SET_GPR_U32(ctx, 31, 0x21D938u);
    ctx->pc = 0x21D934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D930u;
    // 0x21d934: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D930u, 0x21D938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D938u;
label_21d938:
    // 0x21d938: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21d938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d93c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21d93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d940: 0x3e00008  jr          $ra
    ctx->pc = 0x21D940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D940u;
        // 0x21d944: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D948u;
    // 0x21d948: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x21d948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x21d94c: 0x0  nop
    ctx->pc = 0x21d94cu;
    // NOP
}
