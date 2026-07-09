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

// Function: sub_004EC810
// Address: 0x4ec810 - 0x4ec8b8
void sub_004EC810_0x4ec810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EC810_0x4ec810");
#endif

    switch (ctx->pc) {
        case 0x4ec864u: goto label_4ec864;
        default: break;
    }

    ctx->pc = 0x4ec810u;

    // 0x4ec810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ec810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ec814: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ec814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ec818: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ec818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ec81c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ec81cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec824: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4ec824u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4ec828: 0x9222001a  lbu         $v0, 0x1A($s1)
    ctx->pc = 0x4ec828u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x4ec82c: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x4EC82Cu;
    {
        const bool branch_taken_0x4ec82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ec82c) {
            ctx->pc = 0x4EC830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC82Cu;
            // 0x4ec830: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC8A4u;
            goto label_4ec8a4;
        }
    }
    ctx->pc = 0x4EC834u;
    // 0x4ec834: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x4ec834u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4ec838: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x4EC838u;
    {
        const bool branch_taken_0x4ec838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ec838) {
            ctx->pc = 0x4EC83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC838u;
            // 0x4ec83c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC8A4u;
            goto label_4ec8a4;
        }
    }
    ctx->pc = 0x4EC840u;
    // 0x4ec840: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x4ec840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x4ec844: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ec844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ec848: 0x0  nop
    ctx->pc = 0x4ec848u;
    // NOP
    // 0x4ec84c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x4ec84cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ec850: 0x0  nop
    ctx->pc = 0x4ec850u;
    // NOP
    // 0x4ec854: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x4EC854u;
    {
        const bool branch_taken_0x4ec854 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ec854) {
            ctx->pc = 0x4EC858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC854u;
            // 0x4ec858: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC8A4u;
            goto label_4ec8a4;
        }
    }
    ctx->pc = 0x4EC85Cu;
    // 0x4ec85c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4EC85Cu;
    SET_GPR_U32(ctx, 31, 0x4EC864u);
    ctx->pc = 0x4EC860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC85Cu;
    // 0x4ec860: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4EC85Cu, 0x4EC864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC864u;
label_4ec864:
    // 0x4ec864: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x4ec864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x4ec868: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ec868u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ec86c: 0x0  nop
    ctx->pc = 0x4ec86cu;
    // NOP
    // 0x4ec870: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ec870u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ec874: 0x0  nop
    ctx->pc = 0x4ec874u;
    // NOP
    // 0x4ec878: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4EC878u;
    {
        const bool branch_taken_0x4ec878 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EC87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC878u;
        // 0x4ec87c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec878) {
            ctx->pc = 0x4EC8A0u;
            goto label_4ec8a0;
        }
    }
    ctx->pc = 0x4EC880u;
    // 0x4ec880: 0x92020215  lbu         $v0, 0x215($s0)
    ctx->pc = 0x4ec880u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 533)));
    // 0x4ec884: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EC884u;
    {
        const bool branch_taken_0x4ec884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4EC888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC884u;
        // 0x4ec888: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec884) {
            ctx->pc = 0x4EC89Cu;
            goto label_4ec89c;
        }
    }
    ctx->pc = 0x4EC88Cu;
    // 0x4ec88c: 0x92020225  lbu         $v0, 0x225($s0)
    ctx->pc = 0x4ec88cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 549)));
    // 0x4ec890: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4EC890u;
    {
        const bool branch_taken_0x4ec890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EC894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC890u;
        // 0x4ec894: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec890) {
            ctx->pc = 0x4EC89Cu;
            goto label_4ec89c;
        }
    }
    ctx->pc = 0x4EC898u;
    // 0x4ec898: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x4ec898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4ec89c:
    // 0x4ec89c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x4ec89cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_4ec8a0:
    // 0x4ec8a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ec8a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4ec8a4:
    // 0x4ec8a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ec8a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ec8a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ec8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC8ACu;
        // 0x4ec8b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC8B4u;
    // 0x4ec8b4: 0x0  nop
    ctx->pc = 0x4ec8b4u;
    // NOP
}
