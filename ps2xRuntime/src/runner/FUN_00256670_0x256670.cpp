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

// Function: FUN_00256670
// Address: 0x256670 - 0x2566c8
void FUN_00256670_0x256670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00256670_0x256670");
#endif

    switch (ctx->pc) {
        case 0x256690u: goto label_256690;
        case 0x25669cu: goto label_25669c;
        case 0x2566b4u: goto label_2566b4;
        default: break;
    }

    ctx->pc = 0x256670u;

    // 0x256670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x256670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x256674: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x256674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x256678: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x256678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25667c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25667cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x256680: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x256680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x256684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256688: 0xc063156  jal         func_18C558
    ctx->pc = 0x256688u;
    SET_GPR_U32(ctx, 31, 0x256690u);
    ctx->pc = 0x25668Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256688u;
    // 0x25668c: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x256688u, 0x256690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256690u;
label_256690:
    // 0x256690: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x256690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256694: 0xc0958ae  jal         func_2562B8
    ctx->pc = 0x256694u;
    SET_GPR_U32(ctx, 31, 0x25669Cu);
    ctx->pc = 0x256698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256694u;
    // 0x256698: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2562B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2562B8u, 0x256694u, 0x25669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25669Cu;
label_25669c:
    // 0x25669c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25669cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2566a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2566a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2566a4: 0x24a54778  addiu       $a1, $a1, 0x4778
    ctx->pc = 0x2566a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18296));
    // 0x2566a8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2566a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2566ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2566ACu;
    SET_GPR_U32(ctx, 31, 0x2566B4u);
    ctx->pc = 0x2566B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2566ACu;
    // 0x2566b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2566ACu, 0x2566B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2566B4u;
label_2566b4:
    // 0x2566b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2566b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2566b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2566b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2566bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2566bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2566c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2566C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2566C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566C0u;
        // 0x2566c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2566C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2566C8u;
}
