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

// Function: FUN_007dd400
// Address: 0x7dd400 - 0x7dd488
void FUN_007dd400_0x7dd400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dd400_0x7dd400");
#endif

    switch (ctx->pc) {
        case 0x7dd448u: goto label_7dd448;
        case 0x7dd450u: goto label_7dd450;
        case 0x7dd468u: goto label_7dd468;
        case 0x7dd470u: goto label_7dd470;
        default: break;
    }

    ctx->pc = 0x7dd400u;

    // 0x7dd400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7dd400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7dd404: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dd408: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7dd408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7dd40c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x7dd40cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x7dd410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dd414: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dd414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dd418: 0x3484ff00  ori         $a0, $a0, 0xFF00
    ctx->pc = 0x7dd418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65280);
    // 0x7dd41c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dd41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dd420: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x7dd420u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dd424: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dd424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dd428: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x7dd428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x7dd42c: 0x54620012  bnel        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7DD42Cu;
    {
        const bool branch_taken_0x7dd42c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7dd42c) {
            ctx->pc = 0x7DD430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DD42Cu;
            // 0x7dd430: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DD478u;
            goto label_7dd478;
        }
    }
    ctx->pc = 0x7DD434u;
    // 0x7dd434: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x7dd434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7dd438: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DD438u;
    {
        const bool branch_taken_0x7dd438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dd438) {
            ctx->pc = 0x7DD43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DD438u;
            // 0x7dd43c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DD458u;
            goto label_7dd458;
        }
    }
    ctx->pc = 0x7DD440u;
    // 0x7dd440: 0xc20e900  jal         func_83A400
    ctx->pc = 0x7DD440u;
    SET_GPR_U32(ctx, 31, 0x7DD448u);
    ctx->pc = 0x83A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A400u, 0x7DD440u, 0x7DD448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD448u;
label_7dd448:
    // 0x7dd448: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DD448u;
    SET_GPR_U32(ctx, 31, 0x7DD450u);
    ctx->pc = 0x7DD44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD448u;
    // 0x7dd44c: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DD448u, 0x7DD450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD450u;
label_7dd450:
    // 0x7dd450: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x7dd450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x7dd454: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x7dd454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_7dd458:
    // 0x7dd458: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DD458u;
    {
        const bool branch_taken_0x7dd458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dd458) {
            ctx->pc = 0x7DD45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DD458u;
            // 0x7dd45c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DD478u;
            goto label_7dd478;
        }
    }
    ctx->pc = 0x7DD460u;
    // 0x7dd460: 0xc1e2690  jal         func_789A40
    ctx->pc = 0x7DD460u;
    SET_GPR_U32(ctx, 31, 0x7DD468u);
    ctx->pc = 0x789A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789A40u, 0x7DD460u, 0x7DD468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD468u;
label_7dd468:
    // 0x7dd468: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DD468u;
    SET_GPR_U32(ctx, 31, 0x7DD470u);
    ctx->pc = 0x7DD46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD468u;
    // 0x7dd46c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DD468u, 0x7DD470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD470u;
label_7dd470:
    // 0x7dd470: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x7dd470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x7dd474: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7dd474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7dd478:
    // 0x7dd478: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7dd478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd47c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd480: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD480u;
        // 0x7dd484: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD488u;
}
