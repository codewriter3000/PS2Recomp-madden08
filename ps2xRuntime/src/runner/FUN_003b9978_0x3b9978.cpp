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

// Function: FUN_003b9978
// Address: 0x3b9978 - 0x3b99d8
void FUN_003b9978_0x3b9978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9978_0x3b9978");
#endif

    switch (ctx->pc) {
        case 0x3b9994u: goto label_3b9994;
        case 0x3b99a4u: goto label_3b99a4;
        case 0x3b99b0u: goto label_3b99b0;
        case 0x3b99b8u: goto label_3b99b8;
        case 0x3b99c8u: goto label_3b99c8;
        default: break;
    }

    ctx->pc = 0x3b9978u;

    // 0x3b9978: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b997c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b997cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9980: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b9984: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3B9984u;
    {
        const bool branch_taken_0x3b9984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9984u;
        // 0x3b9988: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9984) {
            ctx->pc = 0x3B99C0u;
            goto label_3b99c0;
        }
    }
    ctx->pc = 0x3B998Cu;
    // 0x3b998c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B998Cu;
    SET_GPR_U32(ctx, 31, 0x3B9994u);
    ctx->pc = 0x3B9990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B998Cu;
    // 0x3b9990: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B998Cu, 0x3B9994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9994u;
label_3b9994:
    // 0x3b9994: 0x8f834878  lw          $v1, 0x4878($gp)
    ctx->pc = 0x3b9994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18552)));
    // 0x3b9998: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b9998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b999c: 0xc0ef062  jal         func_3BC188
    ctx->pc = 0x3B999Cu;
    SET_GPR_U32(ctx, 31, 0x3B99A4u);
    ctx->pc = 0x3B99A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B999Cu;
    // 0x3b99a0: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC188u, 0x3B999Cu, 0x3B99A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B99A4u;
label_3b99a4:
    // 0x3b99a4: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3b99a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3b99a8: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3B99A8u;
    SET_GPR_U32(ctx, 31, 0x3B99B0u);
    ctx->pc = 0x3B99ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B99A8u;
    // 0x3b99ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B99A8u, 0x3B99B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B99B0u;
label_3b99b0:
    // 0x3b99b0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B99B0u;
    SET_GPR_U32(ctx, 31, 0x3B99B8u);
    ctx->pc = 0x3B99B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B99B0u;
    // 0x3b99b4: 0x8c440078  lw          $a0, 0x78($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B99B0u, 0x3B99B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B99B8u;
label_3b99b8:
    // 0x3b99b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B99B8u;
    {
        const bool branch_taken_0x3b99b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B99BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B99B8u;
        // 0x3b99bc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b99b8) {
            ctx->pc = 0x3B99CCu;
            goto label_3b99cc;
        }
    }
    ctx->pc = 0x3B99C0u;
label_3b99c0:
    // 0x3b99c0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B99C0u;
    SET_GPR_U32(ctx, 31, 0x3B99C8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B99C0u, 0x3B99C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B99C8u;
label_3b99c8:
    // 0x3b99c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b99c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b99cc:
    // 0x3b99cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b99ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b99d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B99D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B99D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B99D0u;
        // 0x3b99d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B99D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B99D8u;
}
