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

// Function: sub_00441F58
// Address: 0x441f58 - 0x441fa0
void sub_00441F58_0x441f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00441F58_0x441f58");
#endif

    switch (ctx->pc) {
        case 0x441f84u: goto label_441f84;
        default: break;
    }

    ctx->pc = 0x441f58u;

    // 0x441f58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x441f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x441f5c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x441f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x441f60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x441f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x441f64: 0x24420bf0  addiu       $v0, $v0, 0xBF0
    ctx->pc = 0x441f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3056));
    // 0x441f68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x441f68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441f6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x441f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x441f70: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x441f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x441f74: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x441f74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x441f78: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x441f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x441f7c: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x441F7Cu;
    SET_GPR_U32(ctx, 31, 0x441F84u);
    ctx->pc = 0x441F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441F7Cu;
    // 0x441f80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x441F7Cu, 0x441F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441F84u;
label_441f84:
    // 0x441f84: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x441f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x441f88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x441f88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x441f90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x441f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x441f94: 0x3e00008  jr          $ra
    ctx->pc = 0x441F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441F94u;
        // 0x441f98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441F9Cu;
    // 0x441f9c: 0x0  nop
    ctx->pc = 0x441f9cu;
    // NOP
}
