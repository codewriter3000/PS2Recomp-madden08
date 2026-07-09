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

// Function: sub_0055D4B0
// Address: 0x55d4b0 - 0x55d510
void sub_0055D4B0_0x55d4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055D4B0_0x55d4b0");
#endif

    switch (ctx->pc) {
        case 0x55d4c4u: goto label_55d4c4;
        case 0x55d4ccu: goto label_55d4cc;
        case 0x55d4dcu: goto label_55d4dc;
        case 0x55d4e8u: goto label_55d4e8;
        case 0x55d4f0u: goto label_55d4f0;
        default: break;
    }

    ctx->pc = 0x55d4b0u;

    // 0x55d4b0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x55d4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x55d4b4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x55d4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x55d4b8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x55d4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x55d4bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55D4BCu;
    SET_GPR_U32(ctx, 31, 0x55D4C4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55D4BCu, 0x55D4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D4C4u;
label_55d4c4:
    // 0x55d4c4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55D4C4u;
    SET_GPR_U32(ctx, 31, 0x55D4CCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55D4C4u, 0x55D4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D4CCu;
label_55d4cc:
    // 0x55d4cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x55d4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d4d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55d4d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d4d4: 0xc16bcc8  jal         func_5AF320
    ctx->pc = 0x55D4D4u;
    SET_GPR_U32(ctx, 31, 0x55D4DCu);
    ctx->pc = 0x55D4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D4D4u;
    // 0x55d4d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF320u, 0x55D4D4u, 0x55D4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D4DCu;
label_55d4dc:
    // 0x55d4dc: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x55d4dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x55d4e0: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x55D4E0u;
    SET_GPR_U32(ctx, 31, 0x55D4E8u);
    ctx->pc = 0x55D4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D4E0u;
    // 0x55d4e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x55D4E0u, 0x55D4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D4E8u;
label_55d4e8:
    // 0x55d4e8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x55D4E8u;
    SET_GPR_U32(ctx, 31, 0x55D4F0u);
    ctx->pc = 0x55D4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D4E8u;
    // 0x55d4ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x55D4E8u, 0x55D4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D4F0u;
label_55d4f0:
    // 0x55d4f0: 0x8c4301e8  lw          $v1, 0x1E8($v0)
    ctx->pc = 0x55d4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 488)));
    // 0x55d4f4: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55d4f8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x55d4f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x55d4fc: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x55d4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x55d500: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x55d500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x55d504: 0x3e00008  jr          $ra
    ctx->pc = 0x55D504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D504u;
        // 0x55d508: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55D504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55D50Cu;
    // 0x55d50c: 0x0  nop
    ctx->pc = 0x55d50cu;
    // NOP
}
