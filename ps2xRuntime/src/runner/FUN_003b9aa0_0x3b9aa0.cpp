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

// Function: FUN_003b9aa0
// Address: 0x3b9aa0 - 0x3b9b00
void FUN_003b9aa0_0x3b9aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9aa0_0x3b9aa0");
#endif

    switch (ctx->pc) {
        case 0x3b9abcu: goto label_3b9abc;
        case 0x3b9accu: goto label_3b9acc;
        case 0x3b9ad8u: goto label_3b9ad8;
        case 0x3b9ae0u: goto label_3b9ae0;
        case 0x3b9af0u: goto label_3b9af0;
        default: break;
    }

    ctx->pc = 0x3b9aa0u;

    // 0x3b9aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b9aa4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9aa8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b9aac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3B9AACu;
    {
        const bool branch_taken_0x3b9aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9AACu;
        // 0x3b9ab0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9aac) {
            ctx->pc = 0x3B9AE8u;
            goto label_3b9ae8;
        }
    }
    ctx->pc = 0x3B9AB4u;
    // 0x3b9ab4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9AB4u;
    SET_GPR_U32(ctx, 31, 0x3B9ABCu);
    ctx->pc = 0x3B9AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9AB4u;
    // 0x3b9ab8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9AB4u, 0x3B9ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9ABCu;
label_3b9abc:
    // 0x3b9abc: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    // 0x3b9ac0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9ac4: 0xc0ef062  jal         func_3BC188
    ctx->pc = 0x3B9AC4u;
    SET_GPR_U32(ctx, 31, 0x3B9ACCu);
    ctx->pc = 0x3B9AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9AC4u;
    // 0x3b9ac8: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B9AC4u, 0x3B9ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9ACCu;
label_3b9acc:
    // 0x3b9acc: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b9accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3b9ad0: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3B9AD0u;
    SET_GPR_U32(ctx, 31, 0x3B9AD8u);
    ctx->pc = 0x3B9AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9AD0u;
    // 0x3b9ad4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B9AD0u, 0x3B9AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9AD8u;
label_3b9ad8:
    // 0x3b9ad8: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B9AD8u;
    SET_GPR_U32(ctx, 31, 0x3B9AE0u);
    ctx->pc = 0x3B9ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9AD8u;
    // 0x3b9adc: 0x8c440268  lw          $a0, 0x268($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 616)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B9AD8u, 0x3B9AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9AE0u;
label_3b9ae0:
    // 0x3b9ae0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9AE0u;
    {
        const bool branch_taken_0x3b9ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9AE0u;
        // 0x3b9ae4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9ae0) {
            ctx->pc = 0x3B9AF4u;
            goto label_3b9af4;
        }
    }
    ctx->pc = 0x3B9AE8u;
label_3b9ae8:
    // 0x3b9ae8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9AE8u;
    SET_GPR_U32(ctx, 31, 0x3B9AF0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9AE8u, 0x3B9AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9AF0u;
label_3b9af0:
    // 0x3b9af0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b9af4:
    // 0x3b9af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9af8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9AF8u;
        // 0x3b9afc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9B00u;
}
