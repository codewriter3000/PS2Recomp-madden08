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

// Function: sub_007DC3C0
// Address: 0x7dc3c0 - 0x7dc450
void sub_007DC3C0_0x7dc3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC3C0_0x7dc3c0");
#endif

    switch (ctx->pc) {
        case 0x7dc414u: goto label_7dc414;
        case 0x7dc420u: goto label_7dc420;
        case 0x7dc434u: goto label_7dc434;
        default: break;
    }

    ctx->pc = 0x7dc3c0u;

    // 0x7dc3c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dc3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dc3c4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc3c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dc3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7dc3cc: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x7dc3ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x7dc3d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dc3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7dc3d4: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dc3d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dc3d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7dc3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7dc3dc: 0x34c6ff00  ori         $a2, $a2, 0xFF00
    ctx->pc = 0x7dc3dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65280);
    // 0x7dc3e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dc3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dc3e4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dc3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dc3e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7dc3e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc3ec: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x7dc3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dc3f0: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dc3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dc3f4: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x7dc3f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x7dc3f8: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7DC3F8u;
    {
        const bool branch_taken_0x7dc3f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DC3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC3F8u;
        // 0x7dc3fc: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc3f8) {
            ctx->pc = 0x7DC434u;
            goto label_7dc434;
        }
    }
    ctx->pc = 0x7DC400u;
    // 0x7dc400: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dc400u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc404: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC404u;
    {
        const bool branch_taken_0x7dc404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DC408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC404u;
        // 0x7dc408: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc404) {
            ctx->pc = 0x7DC418u;
            goto label_7dc418;
        }
    }
    ctx->pc = 0x7DC40Cu;
    // 0x7dc40c: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DC40Cu;
    SET_GPR_U32(ctx, 31, 0x7DC414u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DC40Cu, 0x7DC414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC414u;
label_7dc414:
    // 0x7dc414: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7dc414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7dc418:
    // 0x7dc418: 0xc1e37c2  jal         func_78DF08
    ctx->pc = 0x7DC418u;
    SET_GPR_U32(ctx, 31, 0x7DC420u);
    ctx->pc = 0x7DC41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC418u;
    // 0x7dc41c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78DF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DF08u, 0x7DC418u, 0x7DC420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC420u;
label_7dc420:
    // 0x7dc420: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dc420u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dc424: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC424u;
    {
        const bool branch_taken_0x7dc424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DC428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC424u;
        // 0x7dc428: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc424) {
            ctx->pc = 0x7DC438u;
            goto label_7dc438;
        }
    }
    ctx->pc = 0x7DC42Cu;
    // 0x7dc42c: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DC42Cu;
    SET_GPR_U32(ctx, 31, 0x7DC434u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DC42Cu, 0x7DC434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC434u;
label_7dc434:
    // 0x7dc434: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7dc434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7dc438:
    // 0x7dc438: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7dc438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dc43c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7dc43cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dc440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc444: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC444u;
        // 0x7dc448: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC44Cu;
    // 0x7dc44c: 0x0  nop
    ctx->pc = 0x7dc44cu;
    // NOP
}
