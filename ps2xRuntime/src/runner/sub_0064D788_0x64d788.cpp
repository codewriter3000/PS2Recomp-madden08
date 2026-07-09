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

// Function: sub_0064D788
// Address: 0x64d788 - 0x64d7f0
void sub_0064D788_0x64d788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064D788_0x64d788");
#endif

    switch (ctx->pc) {
        case 0x64d7a0u: goto label_64d7a0;
        case 0x64d7a8u: goto label_64d7a8;
        case 0x64d7b8u: goto label_64d7b8;
        case 0x64d7c8u: goto label_64d7c8;
        case 0x64d7d8u: goto label_64d7d8;
        default: break;
    }

    ctx->pc = 0x64d788u;

    // 0x64d788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x64d788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x64d78c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x64d78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x64d790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64d790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64d794: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x64d794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d798: 0xc19359a  jal         func_64D668
    ctx->pc = 0x64D798u;
    SET_GPR_U32(ctx, 31, 0x64D7A0u);
    ctx->pc = 0x64D79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D798u;
    // 0x64d79c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D668u, 0x64D798u, 0x64D7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D7A0u;
label_64d7a0:
    // 0x64d7a0: 0xc1935a4  jal         func_64D690
    ctx->pc = 0x64D7A0u;
    SET_GPR_U32(ctx, 31, 0x64D7A8u);
    ctx->pc = 0x64D7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D7A0u;
    // 0x64d7a4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D690u, 0x64D7A0u, 0x64D7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D7A8u;
label_64d7a8:
    // 0x64d7a8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x64d7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x64d7ac: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x64d7acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
    // 0x64d7b0: 0xc1935c4  jal         func_64D710
    ctx->pc = 0x64D7B0u;
    SET_GPR_U32(ctx, 31, 0x64D7B8u);
    ctx->pc = 0x64D7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D7B0u;
    // 0x64d7b4: 0x34845747  ori         $a0, $a0, 0x5747 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22343);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D710u, 0x64D7B0u, 0x64D7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D7B8u;
label_64d7b8:
    // 0x64d7b8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x64d7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x64d7bc: 0x3c044750  lui         $a0, 0x4750
    ctx->pc = 0x64d7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18256 << 16));
    // 0x64d7c0: 0xc1935c4  jal         func_64D710
    ctx->pc = 0x64D7C0u;
    SET_GPR_U32(ctx, 31, 0x64D7C8u);
    ctx->pc = 0x64D7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D7C0u;
    // 0x64d7c4: 0x34845747  ori         $a0, $a0, 0x5747 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22343);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D710u, 0x64D7C0u, 0x64D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D7C8u;
label_64d7c8:
    // 0x64d7c8: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x64d7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x64d7cc: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x64d7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
    // 0x64d7d0: 0xc1935c4  jal         func_64D710
    ctx->pc = 0x64D7D0u;
    SET_GPR_U32(ctx, 31, 0x64D7D8u);
    ctx->pc = 0x64D7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D7D0u;
    // 0x64d7d4: 0x34845747  ori         $a0, $a0, 0x5747 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22343);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D710u, 0x64D7D0u, 0x64D7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D7D8u;
label_64d7d8:
    // 0x64d7d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x64d7d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64d7dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x64d7dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d7e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64d7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64d7e4: 0x3e00008  jr          $ra
    ctx->pc = 0x64D7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D7E4u;
        // 0x64d7e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D7ECu;
    // 0x64d7ec: 0x0  nop
    ctx->pc = 0x64d7ecu;
    // NOP
}
