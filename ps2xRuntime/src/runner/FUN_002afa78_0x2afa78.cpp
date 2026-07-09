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

// Function: FUN_002afa78
// Address: 0x2afa78 - 0x2afab0
void FUN_002afa78_0x2afa78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002afa78_0x2afa78");
#endif

    switch (ctx->pc) {
        case 0x2afaa0u: goto label_2afaa0;
        default: break;
    }

    ctx->pc = 0x2afa78u;

    // 0x2afa78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2afa78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2afa7c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2afa7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2afa80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2afa80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2afa84: 0x24c66228  addiu       $a2, $a2, 0x6228
    ctx->pc = 0x2afa84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25128));
    // 0x2afa88: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2afa88u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88622Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88622Cu, _value); } while (0);
    // 0x2afa8c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2afa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2afa90: 0x24a50d18  addiu       $a1, $a1, 0xD18
    ctx->pc = 0x2afa90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3352));
    // 0x2afa94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2afa94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afa98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AFA98u;
    SET_GPR_U32(ctx, 31, 0x2AFAA0u);
    ctx->pc = 0x2AFA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFA98u;
    // 0x2afa9c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AFA98u, 0x2AFAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFAA0u;
label_2afaa0:
    // 0x2afaa0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2afaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2afaa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2afaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2afaa8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFAA8u;
        // 0x2afaac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFAB0u;
}
