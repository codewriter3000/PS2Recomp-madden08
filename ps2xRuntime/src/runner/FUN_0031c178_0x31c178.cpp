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

// Function: FUN_0031c178
// Address: 0x31c178 - 0x31c1c0
void FUN_0031c178_0x31c178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031c178_0x31c178");
#endif

    switch (ctx->pc) {
        case 0x31c194u: goto label_31c194;
        default: break;
    }

    ctx->pc = 0x31c178u;

    // 0x31c178: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31c178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x31c17c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31c17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x31c180: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31c180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31c184: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31c184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31c18c: 0xc0c6fba  jal         func_31BEE8
    ctx->pc = 0x31C18Cu;
    SET_GPR_U32(ctx, 31, 0x31C194u);
    ctx->pc = 0x31C190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C18Cu;
    // 0x31c190: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31BEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31BEE8u, 0x31C18Cu, 0x31C194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C194u;
label_31c194:
    // 0x31c194: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31c194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x31c198: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31c198u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c19c: 0x24637a40  addiu       $v1, $v1, 0x7A40
    ctx->pc = 0x31c19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31296));
    // 0x31c1a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31c1a4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31c1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x31c1a8: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x31c1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x31c1ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31c1acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31c1b0: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x31c1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
    // 0x31c1b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31c1b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31c1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x31C1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C1B8u;
        // 0x31c1bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C1C0u;
}
