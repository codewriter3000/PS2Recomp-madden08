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

// Function: FUN_0034e5b8
// Address: 0x34e5b8 - 0x34e60c
void FUN_0034e5b8_0x34e5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034e5b8_0x34e5b8");
#endif

    switch (ctx->pc) {
        case 0x34e5ccu: goto label_34e5cc;
        case 0x34e5d4u: goto label_34e5d4;
        case 0x34e5e8u: goto label_34e5e8;
        case 0x34e5f0u: goto label_34e5f0;
        case 0x34e5fcu: goto label_34e5fc;
        default: break;
    }

    ctx->pc = 0x34e5b8u;

    // 0x34e5b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34e5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x34e5bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34e5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x34e5c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34e5c4: 0xc117a02  jal         func_45E808
    ctx->pc = 0x34E5C4u;
    SET_GPR_U32(ctx, 31, 0x34E5CCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34E5C4u, 0x34E5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5CCu;
label_34e5cc:
    // 0x34e5cc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x34E5CCu;
    SET_GPR_U32(ctx, 31, 0x34E5D4u);
    ctx->pc = 0x34E5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E5CCu;
    // 0x34e5d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34E5CCu, 0x34E5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5D4u;
label_34e5d4:
    // 0x34e5d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34e5d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e5d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34e5d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e5dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34e5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e5e0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x34E5E0u;
    SET_GPR_U32(ctx, 31, 0x34E5E8u);
    ctx->pc = 0x34E5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E5E0u;
    // 0x34e5e4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34E5E0u, 0x34E5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5E8u;
label_34e5e8:
    // 0x34e5e8: 0xc0d39f2  jal         func_34E7C8
    ctx->pc = 0x34E5E8u;
    SET_GPR_U32(ctx, 31, 0x34E5F0u);
    ctx->pc = 0x34E5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E5E8u;
    // 0x34e5ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E7C8u, 0x34E5E8u, 0x34E5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5F0u;
label_34e5f0:
    // 0x34e5f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34e5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34e5f4: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x34E5F4u;
    SET_GPR_U32(ctx, 31, 0x34E5FCu);
    ctx->pc = 0x34E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E5F4u;
    // 0x34e5f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34E5F4u, 0x34E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5FCu;
label_34e5fc:
    // 0x34e5fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34e5fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34e600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34e604: 0x3e00008  jr          $ra
    ctx->pc = 0x34E604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E604u;
        // 0x34e608: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E60Cu;
}
