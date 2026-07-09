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

// Function: FUN_0022a830
// Address: 0x22a830 - 0x22a888
void FUN_0022a830_0x22a830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022a830_0x22a830");
#endif

    switch (ctx->pc) {
        case 0x22a844u: goto label_22a844;
        case 0x22a850u: goto label_22a850;
        case 0x22a868u: goto label_22a868;
        case 0x22a870u: goto label_22a870;
        case 0x22a87cu: goto label_22a87c;
        default: break;
    }

    ctx->pc = 0x22a830u;

    // 0x22a830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22a830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22a834: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22a834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22a838: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22a838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a83c: 0xc08a9d0  jal         func_22A740
    ctx->pc = 0x22A83Cu;
    SET_GPR_U32(ctx, 31, 0x22A844u);
    ctx->pc = 0x22A840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A83Cu;
    // 0x22a840: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A740u, 0x22A83Cu, 0x22A844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A844u;
label_22a844:
    // 0x22a844: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x22a844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22a848: 0xc08a97e  jal         func_22A5F8
    ctx->pc = 0x22A848u;
    SET_GPR_U32(ctx, 31, 0x22A850u);
    ctx->pc = 0x22A84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A848u;
    // 0x22a84c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A5F8u, 0x22A848u, 0x22A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A850u;
label_22a850:
    // 0x22a850: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22a850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a854: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22A854u;
    {
        const bool branch_taken_0x22a854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x22A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A854u;
        // 0x22a858: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a854) {
            ctx->pc = 0x22A874u;
            goto label_22a874;
        }
    }
    ctx->pc = 0x22A85Cu;
    // 0x22a85c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a860: 0xc074298  jal         func_1D0A60
    ctx->pc = 0x22A860u;
    SET_GPR_U32(ctx, 31, 0x22A868u);
    ctx->pc = 0x22A864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A860u;
    // 0x22a864: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A60u, 0x22A860u, 0x22A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A868u;
label_22a868:
    // 0x22a868: 0xc08ac54  jal         func_22B150
    ctx->pc = 0x22A868u;
    SET_GPR_U32(ctx, 31, 0x22A870u);
    ctx->pc = 0x22A86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A868u;
    // 0x22a86c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B150u, 0x22A868u, 0x22A870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A870u;
label_22a870:
    // 0x22a870: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x22a870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_22a874:
    // 0x22a874: 0xc08a98c  jal         func_22A630
    ctx->pc = 0x22A874u;
    SET_GPR_U32(ctx, 31, 0x22A87Cu);
    ctx->pc = 0x22A878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A874u;
    // 0x22a878: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A630u, 0x22A874u, 0x22A87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A87Cu;
label_22a87c:
    // 0x22a87c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22a87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a880: 0x3e00008  jr          $ra
    ctx->pc = 0x22A880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A880u;
        // 0x22a884: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A888u;
}
