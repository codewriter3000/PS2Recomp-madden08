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

// Function: FUN_001badd8
// Address: 0x1badd8 - 0x1bae18
void FUN_001badd8_0x1badd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001badd8_0x1badd8");
#endif

    switch (ctx->pc) {
        case 0x1badfcu: goto label_1badfc;
        default: break;
    }

    ctx->pc = 0x1badd8u;

    // 0x1badd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1badd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1baddc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1baddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bade0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bade0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1bade4: 0x24a5ebd8  addiu       $a1, $a1, -0x1428
    ctx->pc = 0x1bade4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962136));
    // 0x1bade8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bade8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1badec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1badecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1badf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1badf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1badf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BADF4u;
    SET_GPR_U32(ctx, 31, 0x1BADFCu);
    ctx->pc = 0x1BADF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BADF4u;
    // 0x1badf8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BADF4u, 0x1BADFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BADFCu;
label_1badfc:
    // 0x1badfc: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x1badfcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bae00: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1bae00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1bae04: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x1bae04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bae08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bae08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bae0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bae0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bae10: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAE10u;
        // 0x1bae14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAE18u;
}
