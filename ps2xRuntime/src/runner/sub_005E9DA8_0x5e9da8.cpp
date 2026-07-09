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

// Function: sub_005E9DA8
// Address: 0x5e9da8 - 0x5e9de8
void sub_005E9DA8_0x5e9da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E9DA8_0x5e9da8");
#endif

    switch (ctx->pc) {
        case 0x5e9dbcu: goto label_5e9dbc;
        default: break;
    }

    ctx->pc = 0x5e9da8u;

    // 0x5e9da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e9da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e9dac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e9dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e9db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e9db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e9db4: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5E9DB4u;
    SET_GPR_U32(ctx, 31, 0x5E9DBCu);
    ctx->pc = 0x5E9DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9DB4u;
    // 0x5e9db8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5E9DB4u, 0x5E9DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9DBCu;
label_5e9dbc:
    // 0x5e9dbc: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5e9dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5e9dc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5e9dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5e9dc4: 0x2463f650  addiu       $v1, $v1, -0x9B0
    ctx->pc = 0x5e9dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964816));
    // 0x5e9dc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e9dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e9dcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5e9dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5e9dd0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5e9dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e9dd4: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x5e9dd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x5e9dd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e9dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e9ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x5E9DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E9DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9DDCu;
        // 0x5e9de0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E9DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E9DE4u;
    // 0x5e9de4: 0x0  nop
    ctx->pc = 0x5e9de4u;
    // NOP
}
