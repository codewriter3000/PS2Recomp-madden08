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

// Function: FUN_00256c58
// Address: 0x256c58 - 0x256cb0
void FUN_00256c58_0x256c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00256c58_0x256c58");
#endif

    switch (ctx->pc) {
        case 0x256c78u: goto label_256c78;
        case 0x256c84u: goto label_256c84;
        case 0x256c9cu: goto label_256c9c;
        default: break;
    }

    ctx->pc = 0x256c58u;

    // 0x256c58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x256c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x256c5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x256c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x256c60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x256c60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256c64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x256c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x256c68: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x256c68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x256c6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256c70: 0xc063156  jal         func_18C558
    ctx->pc = 0x256C70u;
    SET_GPR_U32(ctx, 31, 0x256C78u);
    ctx->pc = 0x256C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256C70u;
    // 0x256c74: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x256C70u, 0x256C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256C78u;
label_256c78:
    // 0x256c78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x256c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256c7c: 0xc095a70  jal         func_2569C0
    ctx->pc = 0x256C7Cu;
    SET_GPR_U32(ctx, 31, 0x256C84u);
    ctx->pc = 0x256C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256C7Cu;
    // 0x256c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2569C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2569C0u, 0x256C7Cu, 0x256C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256C84u;
label_256c84:
    // 0x256c84: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x256c84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x256c88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x256c88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256c8c: 0x24a54900  addiu       $a1, $a1, 0x4900
    ctx->pc = 0x256c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18688));
    // 0x256c90: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x256c90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256c94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256C94u;
    SET_GPR_U32(ctx, 31, 0x256C9Cu);
    ctx->pc = 0x256C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256C94u;
    // 0x256c98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256C94u, 0x256C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256C9Cu;
label_256c9c:
    // 0x256c9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x256c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x256ca0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x256ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x256CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256CA8u;
        // 0x256cac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256CB0u;
}
