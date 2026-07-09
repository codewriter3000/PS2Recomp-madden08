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

// Function: sub_0043D7A0
// Address: 0x43d7a0 - 0x43d7e0
void sub_0043D7A0_0x43d7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043D7A0_0x43d7a0");
#endif

    switch (ctx->pc) {
        case 0x43d7d0u: goto label_43d7d0;
        default: break;
    }

    ctx->pc = 0x43d7a0u;

    // 0x43d7a0: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d7a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43d7a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43d7a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43d7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43d7ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x43d7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43d7b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43d7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d7b4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x43d7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x43d7b8: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x43d7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x43d7bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43d7bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d7c0: 0xe44c0028  swc1        $f12, 0x28($v0)
    ctx->pc = 0x43d7c0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x43d7c4: 0xe44d0030  swc1        $f13, 0x30($v0)
    ctx->pc = 0x43d7c4u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x43d7c8: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x43D7C8u;
    SET_GPR_U32(ctx, 31, 0x43D7D0u);
    ctx->pc = 0x43D7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D7C8u;
    // 0x43d7cc: 0xac400034  sw          $zero, 0x34($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x43D7C8u, 0x43D7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D7D0u;
label_43d7d0:
    // 0x43d7d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43d7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43d7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x43D7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D7D4u;
        // 0x43d7d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D7DCu;
    // 0x43d7dc: 0x0  nop
    ctx->pc = 0x43d7dcu;
    // NOP
}
