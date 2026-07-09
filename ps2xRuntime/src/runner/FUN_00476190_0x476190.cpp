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

// Function: FUN_00476190
// Address: 0x476190 - 0x4761e8
void FUN_00476190_0x476190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00476190_0x476190");
#endif

    switch (ctx->pc) {
        case 0x4761a4u: goto label_4761a4;
        case 0x4761b4u: goto label_4761b4;
        case 0x4761ccu: goto label_4761cc;
        case 0x4761d8u: goto label_4761d8;
        default: break;
    }

    ctx->pc = 0x476190u;

    // 0x476190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x476190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x476194: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x476194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x476198: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x476198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47619c: 0xc11c116  jal         func_470458
    ctx->pc = 0x47619Cu;
    SET_GPR_U32(ctx, 31, 0x4761A4u);
    ctx->pc = 0x4761A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47619Cu;
    // 0x4761a0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470458u, 0x47619Cu, 0x4761A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4761A4u;
label_4761a4:
    // 0x4761a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4761a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4761a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4761a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4761ac: 0xc06a0cc  jal         func_1A8330
    ctx->pc = 0x4761ACu;
    SET_GPR_U32(ctx, 31, 0x4761B4u);
    ctx->pc = 0x4761B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4761ACu;
    // 0x4761b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8330u, 0x4761ACu, 0x4761B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4761B4u;
label_4761b4:
    // 0x4761b4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4761b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4761b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4761b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4761bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4761bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4761c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4761c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4761c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4761C4u;
    SET_GPR_U32(ctx, 31, 0x4761CCu);
    ctx->pc = 0x4761C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4761C4u;
    // 0x4761c8: 0x24a575b0  addiu       $a1, $a1, 0x75B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4761C4u, 0x4761CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4761CCu;
label_4761cc:
    // 0x4761cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4761ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4761d0: 0xc193dae  jal         func_64F6B8
    ctx->pc = 0x4761D0u;
    SET_GPR_U32(ctx, 31, 0x4761D8u);
    ctx->pc = 0x4761D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4761D0u;
    // 0x4761d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F6B8u, 0x4761D0u, 0x4761D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4761D8u;
label_4761d8:
    // 0x4761d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4761d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4761dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4761dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4761e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4761E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4761E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4761E0u;
        // 0x4761e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4761E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4761E8u;
}
