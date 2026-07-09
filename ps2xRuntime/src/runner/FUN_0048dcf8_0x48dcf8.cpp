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

// Function: FUN_0048dcf8
// Address: 0x48dcf8 - 0x48dd50
void FUN_0048dcf8_0x48dcf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048dcf8_0x48dcf8");
#endif

    switch (ctx->pc) {
        case 0x48dd28u: goto label_48dd28;
        case 0x48dd34u: goto label_48dd34;
        case 0x48dd3cu: goto label_48dd3c;
        default: break;
    }

    ctx->pc = 0x48dcf8u;

    // 0x48dcf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48dcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48dcfc: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x48dcfcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x48dd00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x48dd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x48dd04: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x48dd04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48dd08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x48dd08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dd0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x48dd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x48dd10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48dd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48dd14: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x48dd14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x48dd18: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x48dd18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x48dd1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x48dd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dd20: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x48DD20u;
    SET_GPR_U32(ctx, 31, 0x48DD28u);
    ctx->pc = 0x48DD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DD20u;
    // 0x48dd24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x48DD20u, 0x48DD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DD28u;
label_48dd28:
    // 0x48dd28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x48dd28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48dd2c: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x48DD2Cu;
    SET_GPR_U32(ctx, 31, 0x48DD34u);
    ctx->pc = 0x48DD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DD2Cu;
    // 0x48dd30: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x48DD2Cu, 0x48DD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DD34u;
label_48dd34:
    // 0x48dd34: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x48DD34u;
    SET_GPR_U32(ctx, 31, 0x48DD3Cu);
    ctx->pc = 0x48DD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DD34u;
    // 0x48dd38: 0x2604008c  addiu       $a0, $s0, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x48DD34u, 0x48DD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DD3Cu;
label_48dd3c:
    // 0x48dd3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48dd3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48dd40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x48dd40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48dd44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48dd44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48dd48: 0x3e00008  jr          $ra
    ctx->pc = 0x48DD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DD48u;
        // 0x48dd4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48DD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48DD50u;
}
