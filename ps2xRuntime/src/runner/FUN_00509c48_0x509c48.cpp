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

// Function: FUN_00509c48
// Address: 0x509c48 - 0x509c88
void FUN_00509c48_0x509c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00509c48_0x509c48");
#endif

    switch (ctx->pc) {
        case 0x509c5cu: goto label_509c5c;
        case 0x509c64u: goto label_509c64;
        case 0x509c74u: goto label_509c74;
        default: break;
    }

    ctx->pc = 0x509c48u;

    // 0x509c48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x509c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x509c4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x509c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x509c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x509c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x509c54: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x509C54u;
    SET_GPR_U32(ctx, 31, 0x509C5Cu);
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x509C54u, 0x509C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509C5Cu;
label_509c5c:
    // 0x509c5c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x509C5Cu;
    SET_GPR_U32(ctx, 31, 0x509C64u);
    ctx->pc = 0x509C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509C5Cu;
    // 0x509c60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x509C5Cu, 0x509C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509C64u;
label_509c64:
    // 0x509c64: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x509C64u;
    {
        const bool branch_taken_0x509c64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x509C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509C64u;
        // 0x509c68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509c64) {
            ctx->pc = 0x509C78u;
            goto label_509c78;
        }
    }
    ctx->pc = 0x509C6Cu;
    // 0x509c6c: 0xc1474b2  jal         func_51D2C8
    ctx->pc = 0x509C6Cu;
    SET_GPR_U32(ctx, 31, 0x509C74u);
    ctx->pc = 0x509C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509C6Cu;
    // 0x509c70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2C8u, 0x509C6Cu, 0x509C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509C74u;
label_509c74:
    // 0x509c74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x509c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_509c78:
    // 0x509c78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x509c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x509c7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x509c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x509c80: 0x3e00008  jr          $ra
    ctx->pc = 0x509C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x509C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509C80u;
        // 0x509c84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x509C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x509C88u;
}
