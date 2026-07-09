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

// Function: FUN_0058bbe8
// Address: 0x58bbe8 - 0x58bc40
void FUN_0058bbe8_0x58bbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058bbe8_0x58bbe8");
#endif

    switch (ctx->pc) {
        case 0x58bc08u: goto label_58bc08;
        case 0x58bc28u: goto label_58bc28;
        default: break;
    }

    ctx->pc = 0x58bbe8u;

    // 0x58bbe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58bbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58bbec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58bbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58bbf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58bbf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58bbf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58bbf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58bbf8: 0x26110014  addiu       $s1, $s0, 0x14
    ctx->pc = 0x58bbf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x58bbfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58bbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58bc00: 0xc162e5c  jal         func_58B970
    ctx->pc = 0x58BC00u;
    SET_GPR_U32(ctx, 31, 0x58BC08u);
    ctx->pc = 0x58BC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BC00u;
    // 0x58bc04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B970u, 0x58BC00u, 0x58BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BC08u;
label_58bc08:
    // 0x58bc08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58bc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58bc0c: 0x26050050  addiu       $a1, $s0, 0x50
    ctx->pc = 0x58bc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x58bc10: 0x2606005c  addiu       $a2, $s0, 0x5C
    ctx->pc = 0x58bc10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x58bc14: 0x2607003c  addiu       $a3, $s0, 0x3C
    ctx->pc = 0x58bc14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x58bc18: 0x2608004c  addiu       $t0, $s0, 0x4C
    ctx->pc = 0x58bc18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x58bc1c: 0x26090068  addiu       $t1, $s0, 0x68
    ctx->pc = 0x58bc1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x58bc20: 0xc162e6a  jal         func_58B9A8
    ctx->pc = 0x58BC20u;
    SET_GPR_U32(ctx, 31, 0x58BC28u);
    ctx->pc = 0x58BC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58BC20u;
    // 0x58bc24: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9A8u, 0x58BC20u, 0x58BC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58BC28u;
label_58bc28:
    // 0x58bc28: 0xa2000069  sb          $zero, 0x69($s0)
    ctx->pc = 0x58bc28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 105), (uint8_t)GPR_U32(ctx, 0));
    // 0x58bc2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58bc2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58bc30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58bc30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58bc34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58bc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58bc38: 0x3e00008  jr          $ra
    ctx->pc = 0x58BC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58BC38u;
        // 0x58bc3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58BC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58BC40u;
}
