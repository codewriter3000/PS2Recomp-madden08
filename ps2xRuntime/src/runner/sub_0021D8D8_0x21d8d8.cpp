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

// Function: sub_0021D8D8
// Address: 0x21d8d8 - 0x21d910
void sub_0021D8D8_0x21d8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D8D8_0x21d8d8");
#endif

    switch (ctx->pc) {
        case 0x21d8fcu: goto label_21d8fc;
        default: break;
    }

    ctx->pc = 0x21d8d8u;

    // 0x21d8d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21d8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21d8dc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x21d8dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d8e0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21d8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21d8e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d8e8: 0x24a504d8  addiu       $a1, $a1, 0x4D8
    ctx->pc = 0x21d8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1240));
    // 0x21d8ec: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x21d8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x21d8f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21d8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d8f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D8F4u;
    SET_GPR_U32(ctx, 31, 0x21D8FCu);
    ctx->pc = 0x21D8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D8F4u;
    // 0x21d8f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D8F4u, 0x21D8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D8FCu;
label_21d8fc:
    // 0x21d8fc: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x21d8fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d900: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21d900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d904: 0x3e00008  jr          $ra
    ctx->pc = 0x21D904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D904u;
        // 0x21d908: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D90Cu;
    // 0x21d90c: 0x0  nop
    ctx->pc = 0x21d90cu;
    // NOP
}
