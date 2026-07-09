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

// Function: FUN_00363fa0
// Address: 0x363fa0 - 0x364000
void FUN_00363fa0_0x363fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00363fa0_0x363fa0");
#endif

    switch (ctx->pc) {
        case 0x363fb8u: goto label_363fb8;
        case 0x363fc0u: goto label_363fc0;
        case 0x363fd4u: goto label_363fd4;
        case 0x363fe0u: goto label_363fe0;
        case 0x363fecu: goto label_363fec;
        default: break;
    }

    ctx->pc = 0x363fa0u;

    // 0x363fa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x363fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x363fa4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x363fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x363fa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x363fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x363fac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x363fb0: 0xc117a02  jal         func_45E808
    ctx->pc = 0x363FB0u;
    SET_GPR_U32(ctx, 31, 0x363FB8u);
    ctx->pc = 0x363FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363FB0u;
    // 0x363fb4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x363FB0u, 0x363FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363FB8u;
label_363fb8:
    // 0x363fb8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x363FB8u;
    SET_GPR_U32(ctx, 31, 0x363FC0u);
    ctx->pc = 0x363FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363FB8u;
    // 0x363fbc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363FB8u, 0x363FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363FC0u;
label_363fc0:
    // 0x363fc0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x363fc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363fc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x363fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363fc8: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x363fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x363fcc: 0xc115ce6  jal         func_457398
    ctx->pc = 0x363FCCu;
    SET_GPR_U32(ctx, 31, 0x363FD4u);
    ctx->pc = 0x363FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363FCCu;
    // 0x363fd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x363FCCu, 0x363FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363FD4u;
label_363fd4:
    // 0x363fd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x363fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363fd8: 0xc0db4e6  jal         func_36D398
    ctx->pc = 0x363FD8u;
    SET_GPR_U32(ctx, 31, 0x363FE0u);
    ctx->pc = 0x363FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363FD8u;
    // 0x363fdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36D398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36D398u, 0x363FD8u, 0x363FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363FE0u;
label_363fe0:
    // 0x363fe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x363fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363fe4: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x363FE4u;
    SET_GPR_U32(ctx, 31, 0x363FECu);
    ctx->pc = 0x363FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363FE4u;
    // 0x363fe8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x363FE4u, 0x363FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363FECu;
label_363fec:
    // 0x363fec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x363fecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x363ff0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x363ff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x363ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x363ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x363FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363FF8u;
        // 0x363ffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x364000u;
}
