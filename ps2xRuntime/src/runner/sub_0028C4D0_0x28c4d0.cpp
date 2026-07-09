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

// Function: sub_0028C4D0
// Address: 0x28c4d0 - 0x28c520
void sub_0028C4D0_0x28c4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028C4D0_0x28c4d0");
#endif

    switch (ctx->pc) {
        case 0x28c4e8u: goto label_28c4e8;
        case 0x28c4f4u: goto label_28c4f4;
        case 0x28c50cu: goto label_28c50c;
        default: break;
    }

    ctx->pc = 0x28c4d0u;

    // 0x28c4d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x28c4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x28c4d4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28c4d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28c4d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x28c4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x28c4dc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x28c4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x28c4e0: 0xc0a34fe  jal         func_28D3F8
    ctx->pc = 0x28C4E0u;
    SET_GPR_U32(ctx, 31, 0x28C4E8u);
    ctx->pc = 0x28C4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C4E0u;
    // 0x28c4e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D3F8u, 0x28C4E0u, 0x28C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C4E8u;
label_28c4e8:
    // 0x28c4e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x28c4e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c4ec: 0xc0754a6  jal         func_1D5298
    ctx->pc = 0x28C4ECu;
    SET_GPR_U32(ctx, 31, 0x28C4F4u);
    ctx->pc = 0x28C4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C4ECu;
    // 0x28c4f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5298u, 0x28C4ECu, 0x28C4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C4F4u;
label_28c4f4:
    // 0x28c4f4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28c4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28c4f8: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x28c4f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x28c4fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x28c4fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c500: 0x24a561d0  addiu       $a1, $a1, 0x61D0
    ctx->pc = 0x28c500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25040));
    // 0x28c504: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28C504u;
    SET_GPR_U32(ctx, 31, 0x28C50Cu);
    ctx->pc = 0x28C508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C504u;
    // 0x28c508: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28C504u, 0x28C50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C50Cu;
label_28c50c:
    // 0x28c50c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x28c50cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28c510: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x28c510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28c514: 0x3e00008  jr          $ra
    ctx->pc = 0x28C514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C514u;
        // 0x28c518: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C51Cu;
    // 0x28c51c: 0x0  nop
    ctx->pc = 0x28c51cu;
    // NOP
}
