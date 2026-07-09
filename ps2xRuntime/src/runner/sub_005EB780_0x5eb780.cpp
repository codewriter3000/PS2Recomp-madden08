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

// Function: sub_005EB780
// Address: 0x5eb780 - 0x5eb7d8
void sub_005EB780_0x5eb780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005EB780_0x5eb780");
#endif

    switch (ctx->pc) {
        case 0x5eb7a4u: goto label_5eb7a4;
        case 0x5eb7c0u: goto label_5eb7c0;
        default: break;
    }

    ctx->pc = 0x5eb780u;

    // 0x5eb780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5eb780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5eb784: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eb784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eb788: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5eb788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5eb78c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x5eb78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5eb790: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x5eb790u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x5eb794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eb794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eb798: 0x261002c8  addiu       $s0, $s0, 0x2C8
    ctx->pc = 0x5eb798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 712));
    // 0x5eb79c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EB79Cu;
    SET_GPR_U32(ctx, 31, 0x5EB7A4u);
    ctx->pc = 0x5EB7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB79Cu;
    // 0x5eb7a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EB79Cu, 0x5EB7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB7A4u;
label_5eb7a4:
    // 0x5eb7a4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x5eb7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5eb7a8: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x5eb7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5eb7ac: 0xaf839a94  sw          $v1, -0x656C($gp)
    ctx->pc = 0x5eb7acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941332), GPR_U32(ctx, 3));
    // 0x5eb7b0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5eb7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5eb7b4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x5eb7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5eb7b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5EB7B8u;
    SET_GPR_U32(ctx, 31, 0x5EB7C0u);
    ctx->pc = 0x5EB7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB7B8u;
    // 0x5eb7bc: 0xa3809a91  sb          $zero, -0x656F($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941329), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5EB7B8u, 0x5EB7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB7C0u;
label_5eb7c0:
    // 0x5eb7c0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x5eb7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x5eb7c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5eb7c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5eb7c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eb7c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eb7cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB7CCu;
        // 0x5eb7d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB7CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB7D4u;
    // 0x5eb7d4: 0x0  nop
    ctx->pc = 0x5eb7d4u;
    // NOP
}
