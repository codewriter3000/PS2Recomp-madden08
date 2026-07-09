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

// Function: FUN_0039e6b8
// Address: 0x39e6b8 - 0x39e720
void FUN_0039e6b8_0x39e6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e6b8_0x39e6b8");
#endif

    switch (ctx->pc) {
        case 0x39e6d4u: goto label_39e6d4;
        case 0x39e6e8u: goto label_39e6e8;
        case 0x39e6f0u: goto label_39e6f0;
        case 0x39e700u: goto label_39e700;
        case 0x39e708u: goto label_39e708;
        case 0x39e710u: goto label_39e710;
        default: break;
    }

    ctx->pc = 0x39e6b8u;

    // 0x39e6b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39e6bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e6c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39e6c4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x39E6C4u;
    {
        const bool branch_taken_0x39e6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E6C4u;
        // 0x39e6c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e6c4) {
            ctx->pc = 0x39E708u;
            goto label_39e708;
        }
    }
    ctx->pc = 0x39E6CCu;
    // 0x39e6cc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39E6CCu;
    SET_GPR_U32(ctx, 31, 0x39E6D4u);
    ctx->pc = 0x39E6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E6CCu;
    // 0x39e6d0: 0x8f903bc0  lw          $s0, 0x3BC0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39E6CCu, 0x39E6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E6D4u;
label_39e6d4:
    // 0x39e6d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39e6d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e6d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39e6d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e6dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39e6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e6e0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39E6E0u;
    SET_GPR_U32(ctx, 31, 0x39E6E8u);
    ctx->pc = 0x39E6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E6E0u;
    // 0x39e6e4: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39E6E0u, 0x39E6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E6E8u;
label_39e6e8:
    // 0x39e6e8: 0xc0e242e  jal         func_3890B8
    ctx->pc = 0x39E6E8u;
    SET_GPR_U32(ctx, 31, 0x39E6F0u);
    ctx->pc = 0x39E6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E6E8u;
    // 0x39e6ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3890B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3890B8u, 0x39E6E8u, 0x39E6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E6F0u;
label_39e6f0:
    // 0x39e6f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39e6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e6f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e6f8: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39E6F8u;
    SET_GPR_U32(ctx, 31, 0x39E700u);
    ctx->pc = 0x39E6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E6F8u;
    // 0x39e6fc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39E6F8u, 0x39E700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E700u;
label_39e700:
    // 0x39e700: 0xc0e251c  jal         func_389470
    ctx->pc = 0x39E700u;
    SET_GPR_U32(ctx, 31, 0x39E708u);
    ctx->pc = 0x39E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E700u;
    // 0x39e704: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389470u, 0x39E700u, 0x39E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E708u;
label_39e708:
    // 0x39e708: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E708u;
    SET_GPR_U32(ctx, 31, 0x39E710u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E708u, 0x39E710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E710u;
label_39e710:
    // 0x39e710: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39e714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39e718: 0x3e00008  jr          $ra
    ctx->pc = 0x39E718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E718u;
        // 0x39e71c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E720u;
}
