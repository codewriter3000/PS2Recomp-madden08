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

// Function: FUN_003907b8
// Address: 0x3907b8 - 0x390800
void FUN_003907b8_0x3907b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003907b8_0x3907b8");
#endif

    switch (ctx->pc) {
        case 0x3907d4u: goto label_3907d4;
        case 0x3907f0u: goto label_3907f0;
        default: break;
    }

    ctx->pc = 0x3907b8u;

    // 0x3907b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3907b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3907bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3907bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3907c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3907c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3907c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3907c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3907c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3907c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3907cc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3907CCu;
    SET_GPR_U32(ctx, 31, 0x3907D4u);
    ctx->pc = 0x3907D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3907CCu;
    // 0x3907d0: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3907CCu, 0x3907D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3907D4u;
label_3907d4:
    // 0x3907d4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3907d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3907d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3907d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3907dc: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3907dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x3907e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3907e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3907e4: 0x24a51060  addiu       $a1, $a1, 0x1060
    ctx->pc = 0x3907e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4192));
    // 0x3907e8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3907E8u;
    SET_GPR_U32(ctx, 31, 0x3907F0u);
    ctx->pc = 0x3907ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3907E8u;
    // 0x3907ec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3907E8u, 0x3907F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3907F0u;
label_3907f0:
    // 0x3907f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3907f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3907f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3907f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3907f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3907F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3907FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3907F8u;
        // 0x3907fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3907F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390800u;
}
