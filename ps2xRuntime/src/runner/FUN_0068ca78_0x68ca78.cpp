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

// Function: FUN_0068ca78
// Address: 0x68ca78 - 0x68caa8
void FUN_0068ca78_0x68ca78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068ca78_0x68ca78");
#endif

    switch (ctx->pc) {
        case 0x68ca98u: goto label_68ca98;
        default: break;
    }

    ctx->pc = 0x68ca78u;

    // 0x68ca78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68ca78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68ca7c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x68ca7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ca80: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68ca80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68ca84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68ca84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68ca88: 0x24a5ce40  addiu       $a1, $a1, -0x31C0
    ctx->pc = 0x68ca88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954560));
    // 0x68ca8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68ca8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ca90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68CA90u;
    SET_GPR_U32(ctx, 31, 0x68CA98u);
    ctx->pc = 0x68CA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CA90u;
    // 0x68ca94: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68CA90u, 0x68CA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CA98u;
label_68ca98:
    // 0x68ca98: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x68ca98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68ca9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68ca9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68caa0: 0x3e00008  jr          $ra
    ctx->pc = 0x68CAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68CAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CAA0u;
        // 0x68caa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68CAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68CAA8u;
}
