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

// Function: sub_003F09F8
// Address: 0x3f09f8 - 0x3f0a30
void sub_003F09F8_0x3f09f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F09F8_0x3f09f8");
#endif

    switch (ctx->pc) {
        case 0x3f0a10u: goto label_3f0a10;
        case 0x3f0a1cu: goto label_3f0a1c;
        default: break;
    }

    ctx->pc = 0x3f09f8u;

    // 0x3f09f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f09f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f09fc: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x3f09fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x3f0a00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f0a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f0a04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f0a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f0a08: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F0A08u;
    SET_GPR_U32(ctx, 31, 0x3F0A10u);
    ctx->pc = 0x3F0A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0A08u;
    // 0x3f0a0c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F0A08u, 0x3F0A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0A10u;
label_3f0a10:
    // 0x3f0a10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f0a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0a14: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F0A14u;
    SET_GPR_U32(ctx, 31, 0x3F0A1Cu);
    ctx->pc = 0x3F0A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0A14u;
    // 0x3f0a18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F0A14u, 0x3F0A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0A1Cu;
label_3f0a1c:
    // 0x3f0a1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f0a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f0a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f0a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f0a24: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0A24u;
        // 0x3f0a28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0A2Cu;
    // 0x3f0a2c: 0x0  nop
    ctx->pc = 0x3f0a2cu;
    // NOP
}
