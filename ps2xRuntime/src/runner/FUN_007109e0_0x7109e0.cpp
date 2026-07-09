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

// Function: FUN_007109e0
// Address: 0x7109e0 - 0x710a30
void FUN_007109e0_0x7109e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007109e0_0x7109e0");
#endif

    switch (ctx->pc) {
        case 0x710a04u: goto label_710a04;
        default: break;
    }

    ctx->pc = 0x7109e0u;

    // 0x7109e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7109e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7109e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7109e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7109e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7109e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7109ec: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x7109ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x7109f0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7109f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7109f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7109f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7109f8: 0xae118738  sw          $s1, -0x78C8($s0)
    ctx->pc = 0x7109f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x938738u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938738u, _value); } while (0);
    // 0x7109fc: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x7109FCu;
    SET_GPR_U32(ctx, 31, 0x710A04u);
    ctx->pc = 0x710A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7109FCu;
    // 0x710a00: 0x26108738  addiu       $s0, $s0, -0x78C8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x7109FCu, 0x710A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x710A04u;
label_710a04:
    // 0x710a04: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x710a04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x710a08: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x710a08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x710a0c: 0xa391cbd4  sb          $s1, -0x342C($gp)
    ctx->pc = 0x710a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953940), (uint8_t)GPR_U32(ctx, 17));
    // 0x710a10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x710a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x710a14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x710a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x710a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x710a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x710a1c: 0xaf80cbd0  sw          $zero, -0x3430($gp)
    ctx->pc = 0x710a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953936), GPR_U32(ctx, 0));
    // 0x710a20: 0xa380cbcc  sb          $zero, -0x3434($gp)
    ctx->pc = 0x710a20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953932), (uint8_t)GPR_U32(ctx, 0));
    // 0x710a24: 0xa380cbd6  sb          $zero, -0x342A($gp)
    ctx->pc = 0x710a24u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953942), (uint8_t)GPR_U32(ctx, 0));
    // 0x710a28: 0x3e00008  jr          $ra
    ctx->pc = 0x710A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x710A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710A28u;
        // 0x710a2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x710A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x710A30u;
}
