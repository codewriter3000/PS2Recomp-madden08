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

// Function: FUN_0058ef98
// Address: 0x58ef98 - 0x58efd8
void FUN_0058ef98_0x58ef98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058ef98_0x58ef98");
#endif

    switch (ctx->pc) {
        case 0x58efb0u: goto label_58efb0;
        default: break;
    }

    ctx->pc = 0x58ef98u;

    // 0x58ef98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58ef98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58ef9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58ef9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58efa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58efa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58efa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58efa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58efa8: 0xc162e68  jal         func_58B9A0
    ctx->pc = 0x58EFA8u;
    SET_GPR_U32(ctx, 31, 0x58EFB0u);
    ctx->pc = 0x58EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EFA8u;
    // 0x58efac: 0x26040238  addiu       $a0, $s0, 0x238 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9A0u, 0x58EFA8u, 0x58EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EFB0u;
label_58efb0:
    // 0x58efb0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x58efb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x58efb4: 0xae00026c  sw          $zero, 0x26C($s0)
    ctx->pc = 0x58efb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 620), GPR_U32(ctx, 0));
    // 0x58efb8: 0xae020268  sw          $v0, 0x268($s0)
    ctx->pc = 0x58efb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 616), GPR_U32(ctx, 2));
    // 0x58efbc: 0xae000264  sw          $zero, 0x264($s0)
    ctx->pc = 0x58efbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 612), GPR_U32(ctx, 0));
    // 0x58efc0: 0xa200027c  sb          $zero, 0x27C($s0)
    ctx->pc = 0x58efc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 636), (uint8_t)GPR_U32(ctx, 0));
    // 0x58efc4: 0xa200027d  sb          $zero, 0x27D($s0)
    ctx->pc = 0x58efc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 637), (uint8_t)GPR_U32(ctx, 0));
    // 0x58efc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58efc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58efcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58efccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58efd0: 0x3e00008  jr          $ra
    ctx->pc = 0x58EFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EFD0u;
        // 0x58efd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58EFD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58EFD8u;
}
