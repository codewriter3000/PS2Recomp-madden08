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

// Function: FUN_002320a8
// Address: 0x2320a8 - 0x2320f8
void FUN_002320a8_0x2320a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002320a8_0x2320a8");
#endif

    switch (ctx->pc) {
        case 0x2320c4u: goto label_2320c4;
        case 0x2320ccu: goto label_2320cc;
        case 0x2320e8u: goto label_2320e8;
        default: break;
    }

    ctx->pc = 0x2320a8u;

    // 0x2320a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2320a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2320ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2320acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2320b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2320b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2320b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2320b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2320b8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2320b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2320bc: 0xc08c6ee  jal         func_231BB8
    ctx->pc = 0x2320BCu;
    SET_GPR_U32(ctx, 31, 0x2320C4u);
    ctx->pc = 0x2320C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2320BCu;
    // 0x2320c0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231BB8u, 0x2320BCu, 0x2320C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2320C4u;
label_2320c4:
    // 0x2320c4: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x2320C4u;
    SET_GPR_U32(ctx, 31, 0x2320CCu);
    ctx->pc = 0x2320C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2320C4u;
    // 0x2320c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x2320C4u, 0x2320CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2320CCu;
label_2320cc:
    // 0x2320cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2320ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2320d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2320d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2320d4: 0xa383dcda  sb          $v1, -0x2326($gp)
    ctx->pc = 0x2320d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958298), (uint8_t)GPR_U32(ctx, 3));
    // 0x2320d8: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x2320d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2320dc: 0x2786dcbc  addiu       $a2, $gp, -0x2344
    ctx->pc = 0x2320dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958268));
    // 0x2320e0: 0xc0876f2  jal         func_21DBC8
    ctx->pc = 0x2320E0u;
    SET_GPR_U32(ctx, 31, 0x2320E8u);
    ctx->pc = 0x2320E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2320E0u;
    // 0x2320e4: 0xaf90dcb8  sw          $s0, -0x2348($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958264), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DBC8u, 0x2320E0u, 0x2320E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2320E8u;
label_2320e8:
    // 0x2320e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2320e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2320ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2320ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2320f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2320F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2320F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2320F0u;
        // 0x2320f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2320F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2320F8u;
}
