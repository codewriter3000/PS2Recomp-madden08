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

// Function: FUN_003b19a0
// Address: 0x3b19a0 - 0x3b1a00
void FUN_003b19a0_0x3b19a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b19a0_0x3b19a0");
#endif

    switch (ctx->pc) {
        case 0x3b19c0u: goto label_3b19c0;
        case 0x3b19d4u: goto label_3b19d4;
        case 0x3b19e0u: goto label_3b19e0;
        case 0x3b19f0u: goto label_3b19f0;
        default: break;
    }

    ctx->pc = 0x3b19a0u;

    // 0x3b19a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b19a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b19a4: 0x8f8343a0  lw          $v1, 0x43A0($gp)
    ctx->pc = 0x3b19a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b19a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b19a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b19ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b19acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b19b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b19b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b19b4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b19b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3b19b8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B19B8u;
    SET_GPR_U32(ctx, 31, 0x3B19C0u);
    ctx->pc = 0x3B19BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B19B8u;
    // 0x3b19bc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B19B8u, 0x3B19C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B19C0u;
label_3b19c0:
    // 0x3b19c0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b19c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b19c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b19c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b19c8: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x3b19c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3b19cc: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B19CCu;
    SET_GPR_U32(ctx, 31, 0x3B19D4u);
    ctx->pc = 0x3B19D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B19CCu;
    // 0x3b19d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B19CCu, 0x3B19D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B19D4u;
label_3b19d4:
    // 0x3b19d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b19d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b19d8: 0xc0ecb20  jal         func_3B2C80
    ctx->pc = 0x3B19D8u;
    SET_GPR_U32(ctx, 31, 0x3B19E0u);
    ctx->pc = 0x3B19DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B19D8u;
    // 0x3b19dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B2C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2C80u, 0x3B19D8u, 0x3B19E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B19E0u;
label_3b19e0:
    // 0x3b19e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b19e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b19e4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3b19e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x3b19e8: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3B19E8u;
    SET_GPR_U32(ctx, 31, 0x3B19F0u);
    ctx->pc = 0x3B19ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B19E8u;
    // 0x3b19ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3B19E8u, 0x3B19F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B19F0u;
label_3b19f0:
    // 0x3b19f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b19f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b19f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b19f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b19f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B19F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B19FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B19F8u;
        // 0x3b19fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B19F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1A00u;
}
