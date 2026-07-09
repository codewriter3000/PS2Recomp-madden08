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

// Function: FUN_005b1170
// Address: 0x5b1170 - 0x5b11a0
void FUN_005b1170_0x5b1170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b1170_0x5b1170");
#endif

    switch (ctx->pc) {
        case 0x5b118cu: goto label_5b118c;
        default: break;
    }

    ctx->pc = 0x5b1170u;

    // 0x5b1170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b1170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b1174: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b1174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b1178: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b1178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b117c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b117cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b1180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b1184: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x5B1184u;
    SET_GPR_U32(ctx, 31, 0x5B118Cu);
    ctx->pc = 0x5B1188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B1184u;
    // 0x5b1188: 0xa20200b8  sb          $v0, 0xB8($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x5B1184u, 0x5B118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B118Cu;
label_5b118c:
    // 0x5b118c: 0xae0200bc  sw          $v0, 0xBC($s0)
    ctx->pc = 0x5b118cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 2));
    // 0x5b1190: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b1190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b1194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b1194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b1198: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1198u;
        // 0x5b119c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B11A0u;
}
