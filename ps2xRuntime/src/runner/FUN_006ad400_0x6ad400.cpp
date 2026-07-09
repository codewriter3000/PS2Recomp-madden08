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

// Function: FUN_006ad400
// Address: 0x6ad400 - 0x6ad4c0
void FUN_006ad400_0x6ad400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ad400_0x6ad400");
#endif

    switch (ctx->pc) {
        case 0x6ad464u: goto label_6ad464;
        case 0x6ad46cu: goto label_6ad46c;
        case 0x6ad47cu: goto label_6ad47c;
        case 0x6ad490u: goto label_6ad490;
        case 0x6ad4a0u: goto label_6ad4a0;
        default: break;
    }

    ctx->pc = 0x6ad400u;

    // 0x6ad400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ad400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ad404: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6ad404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6ad408: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6ad408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6ad40c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ad40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ad410: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x6ad410u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad414: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ad414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ad418: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6ad418u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad41c: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6AD41Cu;
    {
        const bool branch_taken_0x6ad41c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD41Cu;
        // 0x6ad420: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad41c) {
            ctx->pc = 0x6AD4A4u;
            goto label_6ad4a4;
        }
    }
    ctx->pc = 0x6AD424u;
    // 0x6ad424: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x6ad424u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6ad428: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6AD428u;
    {
        const bool branch_taken_0x6ad428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD428u;
        // 0x6ad42c: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad428) {
            ctx->pc = 0x6AD4A4u;
            goto label_6ad4a4;
        }
    }
    ctx->pc = 0x6AD430u;
    // 0x6ad430: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x6ad430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad434: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6AD434u;
    {
        const bool branch_taken_0x6ad434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD434u;
        // 0x6ad438: 0x8f82b700  lw          $v0, -0x4900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad434) {
            ctx->pc = 0x6AD4A4u;
            goto label_6ad4a4;
        }
    }
    ctx->pc = 0x6AD43Cu;
    // 0x6ad43c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x6ad43cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad440: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6AD440u;
    {
        const bool branch_taken_0x6ad440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD440u;
        // 0x6ad444: 0x2d02000b  sltiu       $v0, $t0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad440) {
            ctx->pc = 0x6AD4A4u;
            goto label_6ad4a4;
        }
    }
    ctx->pc = 0x6AD448u;
    // 0x6ad448: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6AD448u;
    {
        const bool branch_taken_0x6ad448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD448u;
        // 0x6ad44c: 0x9391b704  lbu         $s1, -0x48FC($gp) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad448) {
            ctx->pc = 0x6AD4A4u;
            goto label_6ad4a4;
        }
    }
    ctx->pc = 0x6AD450u;
    // 0x6ad450: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ad450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ad454: 0x16220014  bne         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6AD454u;
    {
        const bool branch_taken_0x6ad454 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AD458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD454u;
        // 0x6ad458: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad454) {
            ctx->pc = 0x6AD4A8u;
            goto label_6ad4a8;
        }
    }
    ctx->pc = 0x6AD45Cu;
    // 0x6ad45c: 0xc190bba  jal         func_642EE8
    ctx->pc = 0x6AD45Cu;
    SET_GPR_U32(ctx, 31, 0x6AD464u);
    ctx->pc = 0x6AD460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD45Cu;
    // 0x6ad460: 0x310400ff  andi        $a0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x642EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642EE8u, 0x6AD45Cu, 0x6AD464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD464u;
label_6ad464:
    // 0x6ad464: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AD464u;
    SET_GPR_U32(ctx, 31, 0x6AD46Cu);
    ctx->pc = 0x6AD468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD464u;
    // 0x6ad468: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AD464u, 0x6AD46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD46Cu;
label_6ad46c:
    // 0x6ad46c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6AD46Cu;
    {
        const bool branch_taken_0x6ad46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AD470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD46Cu;
        // 0x6ad470: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad46c) {
            ctx->pc = 0x6AD4A8u;
            goto label_6ad4a8;
        }
    }
    ctx->pc = 0x6AD474u;
    // 0x6ad474: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x6AD474u;
    SET_GPR_U32(ctx, 31, 0x6AD47Cu);
    ctx->pc = 0x6AD478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD474u;
    // 0x6ad478: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x6AD474u, 0x6AD47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD47Cu;
label_6ad47c:
    // 0x6ad47c: 0x1451000a  bne         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x6AD47Cu;
    {
        const bool branch_taken_0x6ad47c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x6AD480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD47Cu;
        // 0x6ad480: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad47c) {
            ctx->pc = 0x6AD4A8u;
            goto label_6ad4a8;
        }
    }
    ctx->pc = 0x6AD484u;
    // 0x6ad484: 0x102400  sll         $a0, $s0, 16
    ctx->pc = 0x6ad484u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x6ad488: 0xc18648a  jal         func_619228
    ctx->pc = 0x6AD488u;
    SET_GPR_U32(ctx, 31, 0x6AD490u);
    ctx->pc = 0x6AD48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD488u;
    // 0x6ad48c: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619228u, 0x6AD488u, 0x6AD490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD490u;
label_6ad490:
    // 0x6ad490: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x6ad490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x6ad494: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6ad494u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6ad498: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6AD498u;
    SET_GPR_U32(ctx, 31, 0x6AD4A0u);
    ctx->pc = 0x6AD49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD498u;
    // 0x6ad49c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6AD498u, 0x6AD4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD4A0u;
label_6ad4a0:
    // 0x6ad4a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6ad4a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ad4a4:
    // 0x6ad4a4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6ad4a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ad4a8:
    // 0x6ad4a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ad4a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ad4ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ad4acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ad4b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6ad4b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ad4b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ad4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ad4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6AD4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AD4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD4B8u;
        // 0x6ad4bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AD4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AD4C0u;
}
