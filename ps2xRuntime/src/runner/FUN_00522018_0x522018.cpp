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

// Function: FUN_00522018
// Address: 0x522018 - 0x522044
void FUN_00522018_0x522018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522018_0x522018");
#endif

    switch (ctx->pc) {
        case 0x52202cu: goto label_52202c;
        default: break;
    }

    ctx->pc = 0x522018u;

    // 0x522018: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x522018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x52201c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52201cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x522020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x522020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x522024: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x522024u;
    SET_GPR_U32(ctx, 31, 0x52202Cu);
    ctx->pc = 0x522028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522024u;
    // 0x522028: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x522024u, 0x52202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52202Cu;
label_52202c:
    // 0x52202c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x52202cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x522030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x522034: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x522034u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x522038: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x522038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52203c: 0x3e00008  jr          $ra
    ctx->pc = 0x52203Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52203Cu;
        // 0x522040: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52203Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522044u;
}
