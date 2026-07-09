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

// Function: FUN_003ba680
// Address: 0x3ba680 - 0x3ba6e0
void FUN_003ba680_0x3ba680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ba680_0x3ba680");
#endif

    switch (ctx->pc) {
        case 0x3ba6b8u: goto label_3ba6b8;
        case 0x3ba6c8u: goto label_3ba6c8;
        default: break;
    }

    ctx->pc = 0x3ba680u;

    // 0x3ba680: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ba680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ba684: 0x8f8345c8  lw          $v1, 0x45C8($gp)
    ctx->pc = 0x3ba684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3ba688: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ba688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ba68c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3ba68cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba690: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ba690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ba694: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3ba694u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba69c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ba69cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba6a0: 0x2629001c  addiu       $t1, $s1, 0x1C
    ctx->pc = 0x3ba6a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x3ba6a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ba6a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba6a8: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x3ba6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x3ba6ac: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x3ba6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3ba6b0: 0xc0ed702  jal         func_3B5C08
    ctx->pc = 0x3BA6B0u;
    SET_GPR_U32(ctx, 31, 0x3BA6B8u);
    ctx->pc = 0x3BA6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA6B0u;
    // 0x3ba6b4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B5C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B5C08u, 0x3BA6B0u, 0x3BA6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA6B8u;
label_3ba6b8:
    // 0x3ba6b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ba6b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba6bc: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x3ba6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x3ba6c0: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA6C0u;
    SET_GPR_U32(ctx, 31, 0x3BA6C8u);
    ctx->pc = 0x3BA6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA6C0u;
    // 0x3ba6c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA6C0u, 0x3BA6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA6C8u;
label_3ba6c8:
    // 0x3ba6c8: 0xae300034  sw          $s0, 0x34($s1)
    ctx->pc = 0x3ba6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
    // 0x3ba6cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ba6ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ba6d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ba6d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba6d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA6D8u;
        // 0x3ba6dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA6E0u;
}
