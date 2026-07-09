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

// Function: FUN_0051a830
// Address: 0x51a830 - 0x51a890
void FUN_0051a830_0x51a830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051a830_0x51a830");
#endif

    switch (ctx->pc) {
        case 0x51a85cu: goto label_51a85c;
        case 0x51a86cu: goto label_51a86c;
        case 0x51a874u: goto label_51a874;
        default: break;
    }

    ctx->pc = 0x51a830u;

    // 0x51a830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x51a830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51a834: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51a834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51a838: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x51a838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51a83c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51a83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a844: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x51a844u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x51a848: 0xa6000150  sh          $zero, 0x150($s0)
    ctx->pc = 0x51a848u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 0));
    // 0x51a84c: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x51a84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x51a850: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x51a850u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x51a854: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x51A854u;
    SET_GPR_U32(ctx, 31, 0x51A85Cu);
    ctx->pc = 0x51A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A854u;
    // 0x51a858: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x51A854u, 0x51A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A85Cu;
label_51a85c:
    // 0x51a85c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51A85Cu;
    {
        const bool branch_taken_0x51a85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A85Cu;
        // 0x51a860: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a85c) {
            ctx->pc = 0x51A87Cu;
            goto label_51a87c;
        }
    }
    ctx->pc = 0x51A864u;
    // 0x51a864: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x51A864u;
    SET_GPR_U32(ctx, 31, 0x51A86Cu);
    ctx->pc = 0x51A868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A864u;
    // 0x51a868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x51A864u, 0x51A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A86Cu;
label_51a86c:
    // 0x51a86c: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x51A86Cu;
    SET_GPR_U32(ctx, 31, 0x51A874u);
    ctx->pc = 0x51A870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A86Cu;
    // 0x51a870: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x51A86Cu, 0x51A874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A874u;
label_51a874:
    // 0x51a874: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x51a874u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x51a878: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51a878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51a87c:
    // 0x51a87c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51a87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51a880: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51a880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51a884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a888: 0x3e00008  jr          $ra
    ctx->pc = 0x51A888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A888u;
        // 0x51a88c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A890u;
}
