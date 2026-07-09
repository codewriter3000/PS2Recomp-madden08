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

// Function: FUN_004e7378
// Address: 0x4e7378 - 0x4e73e4
void FUN_004e7378_0x4e7378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e7378_0x4e7378");
#endif

    switch (ctx->pc) {
        case 0x4e73a0u: goto label_4e73a0;
        case 0x4e73a8u: goto label_4e73a8;
        default: break;
    }

    ctx->pc = 0x4e7378u;

    // 0x4e7378: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e7378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e737c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4e737cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4e7380: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e7380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e7384: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e7384u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e7388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e738c: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4e738cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4e7390: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x4e7390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x4e7394: 0xa2000034  sb          $zero, 0x34($s0)
    ctx->pc = 0x4e7394u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e7398: 0xc139c44  jal         func_4E7110
    ctx->pc = 0x4E7398u;
    SET_GPR_U32(ctx, 31, 0x4E73A0u);
    ctx->pc = 0x4E739Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7398u;
    // 0x4e739c: 0xa2000035  sb          $zero, 0x35($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E7110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E7110u, 0x4E7398u, 0x4E73A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E73A0u;
label_4e73a0:
    // 0x4e73a0: 0xc139bce  jal         func_4E6F38
    ctx->pc = 0x4E73A0u;
    SET_GPR_U32(ctx, 31, 0x4E73A8u);
    ctx->pc = 0x4E73A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E73A0u;
    // 0x4e73a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6F38u, 0x4E73A0u, 0x4E73A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E73A8u;
label_4e73a8:
    // 0x4e73a8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E73A8u;
    {
        const bool branch_taken_0x4e73a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E73ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E73A8u;
        // 0x4e73ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e73a8) {
            ctx->pc = 0x4E73B4u;
            goto label_4e73b4;
        }
    }
    ctx->pc = 0x4E73B0u;
    // 0x4e73b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e73b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4e73b4:
    // 0x4e73b4: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x4e73b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x4e73b8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4e73b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e73bc: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x4e73bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x4e73c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e73c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e73c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e73c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e73c8: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x4e73c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4e73cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e73ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e73d0: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x4e73d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x4e73d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e73d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e73d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4e73d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e73dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E73DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E73E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E73DCu;
        // 0x4e73e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E73DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E73E4u;
}
