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

// Function: FUN_001bb6c8
// Address: 0x1bb6c8 - 0x1bb740
void FUN_001bb6c8_0x1bb6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bb6c8_0x1bb6c8");
#endif

    switch (ctx->pc) {
        case 0x1bb6f0u: goto label_1bb6f0;
        case 0x1bb708u: goto label_1bb708;
        case 0x1bb718u: goto label_1bb718;
        case 0x1bb730u: goto label_1bb730;
        default: break;
    }

    ctx->pc = 0x1bb6c8u;

    // 0x1bb6c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bb6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bb6cc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bb6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bb6d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bb6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1bb6d4: 0x24a5e538  addiu       $a1, $a1, -0x1AC8
    ctx->pc = 0x1bb6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960440));
    // 0x1bb6d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bb6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb6dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bb6dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb6e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb6e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bb6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bb6e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB6E8u;
    SET_GPR_U32(ctx, 31, 0x1BB6F0u);
    ctx->pc = 0x1BB6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB6E8u;
    // 0x1bb6ec: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB6E8u, 0x1BB6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB6F0u;
label_1bb6f0:
    // 0x1bb6f0: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BB6F0u;
    {
        const bool branch_taken_0x1bb6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb6f0) {
            ctx->pc = 0x1BB6F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB6F0u;
            // 0x1bb6f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB734u;
            goto label_1bb734;
        }
    }
    ctx->pc = 0x1BB6F8u;
    // 0x1bb6f8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BB6F8u;
    {
        const bool branch_taken_0x1bb6f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB6F8u;
        // 0x1bb6fc: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb6f8) {
            ctx->pc = 0x1BB710u;
            goto label_1bb710;
        }
    }
    ctx->pc = 0x1BB700u;
    // 0x1bb700: 0xc074018  jal         func_1D0060
    ctx->pc = 0x1BB700u;
    SET_GPR_U32(ctx, 31, 0x1BB708u);
    ctx->pc = 0x1BB704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB700u;
    // 0x1bb704: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0060u, 0x1BB700u, 0x1BB708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB708u;
label_1bb708:
    // 0x1bb708: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB708u;
    {
        const bool branch_taken_0x1bb708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb708) {
            ctx->pc = 0x1BB718u;
            goto label_1bb718;
        }
    }
    ctx->pc = 0x1BB710u;
label_1bb710:
    // 0x1bb710: 0xc06eb5c  jal         func_1BAD70
    ctx->pc = 0x1BB710u;
    SET_GPR_U32(ctx, 31, 0x1BB718u);
    ctx->pc = 0x1BAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAD70u, 0x1BB710u, 0x1BB718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB718u;
label_1bb718:
    // 0x1bb718: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BB718u;
    {
        const bool branch_taken_0x1bb718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb718) {
            ctx->pc = 0x1BB71Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB718u;
            // 0x1bb71c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB734u;
            goto label_1bb734;
        }
    }
    ctx->pc = 0x1BB720u;
    // 0x1bb720: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1bb720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bb724: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bb724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb728: 0xc069702  jal         func_1A5C08
    ctx->pc = 0x1BB728u;
    SET_GPR_U32(ctx, 31, 0x1BB730u);
    ctx->pc = 0x1BB72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB728u;
    // 0x1bb72c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5C08u, 0x1BB728u, 0x1BB730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB730u;
label_1bb730:
    // 0x1bb730: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bb730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1bb734:
    // 0x1bb734: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bb734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb738: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB738u;
        // 0x1bb73c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB740u;
}
