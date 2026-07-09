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

// Function: FUN_003c6b28
// Address: 0x3c6b28 - 0x3c6b8c
void FUN_003c6b28_0x3c6b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6b28_0x3c6b28");
#endif

    switch (ctx->pc) {
        case 0x3c6b44u: goto label_3c6b44;
        case 0x3c6b50u: goto label_3c6b50;
        case 0x3c6b64u: goto label_3c6b64;
        case 0x3c6b6cu: goto label_3c6b6c;
        case 0x3c6b7cu: goto label_3c6b7c;
        default: break;
    }

    ctx->pc = 0x3c6b28u;

    // 0x3c6b28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c6b2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6b30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c6b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c6b34: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3C6B34u;
    {
        const bool branch_taken_0x3c6b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B34u;
        // 0x3c6b38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6b34) {
            ctx->pc = 0x3C6B74u;
            goto label_3c6b74;
        }
    }
    ctx->pc = 0x3C6B3Cu;
    // 0x3c6b3c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C6B3Cu;
    SET_GPR_U32(ctx, 31, 0x3C6B44u);
    ctx->pc = 0x3C6B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6B3Cu;
    // 0x3c6b40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6B3Cu, 0x3C6B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6B44u;
label_3c6b44:
    // 0x3c6b44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c6b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6b48: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C6B48u;
    SET_GPR_U32(ctx, 31, 0x3C6B50u);
    ctx->pc = 0x3C6B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6B48u;
    // 0x3c6b4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6B48u, 0x3C6B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6B50u;
label_3c6b50:
    // 0x3c6b50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c6b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6b54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6b58: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
    // 0x3c6b5c: 0xc0f2380  jal         func_3C8E00
    ctx->pc = 0x3C6B5Cu;
    SET_GPR_U32(ctx, 31, 0x3C6B64u);
    ctx->pc = 0x3C6B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6B5Cu;
    // 0x3c6b60: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C8E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C8E00u, 0x3C6B5Cu, 0x3C6B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6B64u;
label_3c6b64:
    // 0x3c6b64: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3C6B64u;
    SET_GPR_U32(ctx, 31, 0x3C6B6Cu);
    ctx->pc = 0x3C6B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6B64u;
    // 0x3c6b68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3C6B64u, 0x3C6B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6B6Cu;
label_3c6b6c:
    // 0x3c6b6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C6B6Cu;
    {
        const bool branch_taken_0x3c6b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B6Cu;
        // 0x3c6b70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6b6c) {
            ctx->pc = 0x3C6B80u;
            goto label_3c6b80;
        }
    }
    ctx->pc = 0x3C6B74u;
label_3c6b74:
    // 0x3c6b74: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6B74u;
    SET_GPR_U32(ctx, 31, 0x3C6B7Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6B74u, 0x3C6B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6B7Cu;
label_3c6b7c:
    // 0x3c6b7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6b80:
    // 0x3c6b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c6b84: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6B84u;
        // 0x3c6b88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6B8Cu;
}
