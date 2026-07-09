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

// Function: FUN_004ad390
// Address: 0x4ad390 - 0x4ad3e8
void FUN_004ad390_0x4ad390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ad390_0x4ad390");
#endif

    switch (ctx->pc) {
        case 0x4ad3b0u: goto label_4ad3b0;
        case 0x4ad3bcu: goto label_4ad3bc;
        case 0x4ad3c8u: goto label_4ad3c8;
        default: break;
    }

    ctx->pc = 0x4ad390u;

    // 0x4ad390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ad390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ad394: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ad394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ad398: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ad398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ad39c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ad39cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad3a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ad3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ad3a4: 0x26110218  addiu       $s1, $s0, 0x218
    ctx->pc = 0x4ad3a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    // 0x4ad3a8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AD3A8u;
    SET_GPR_U32(ctx, 31, 0x4AD3B0u);
    ctx->pc = 0x4AD3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD3A8u;
    // 0x4ad3ac: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AD3A8u, 0x4AD3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD3B0u;
label_4ad3b0:
    // 0x4ad3b0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ad3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ad3b4: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AD3B4u;
    SET_GPR_U32(ctx, 31, 0x4AD3BCu);
    ctx->pc = 0x4AD3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD3B4u;
    // 0x4ad3b8: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AD3B4u, 0x4AD3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD3BCu;
label_4ad3bc:
    // 0x4ad3bc: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x4ad3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4ad3c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AD3C0u;
    SET_GPR_U32(ctx, 31, 0x4AD3C8u);
    ctx->pc = 0x4AD3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD3C0u;
    // 0x4ad3c4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AD3C0u, 0x4AD3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD3C8u;
label_4ad3c8:
    // 0x4ad3c8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x4ad3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x4ad3cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ad3ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ad3d0: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x4ad3d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x4ad3d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ad3d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ad3d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ad3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ad3dc: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x4ad3dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ad3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4AD3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AD3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD3E0u;
        // 0x4ad3e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AD3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AD3E8u;
}
