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

// Function: FUN_003bfd38
// Address: 0x3bfd38 - 0x3bfd8c
void FUN_003bfd38_0x3bfd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bfd38_0x3bfd38");
#endif

    switch (ctx->pc) {
        case 0x3bfd54u: goto label_3bfd54;
        case 0x3bfd60u: goto label_3bfd60;
        case 0x3bfd74u: goto label_3bfd74;
        case 0x3bfd7cu: goto label_3bfd7c;
        default: break;
    }

    ctx->pc = 0x3bfd38u;

    // 0x3bfd38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bfd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3bfd3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3bfd40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bfd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3bfd44: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3BFD44u;
    {
        const bool branch_taken_0x3bfd44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD44u;
        // 0x3bfd48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfd44) {
            ctx->pc = 0x3BFD74u;
            goto label_3bfd74;
        }
    }
    ctx->pc = 0x3BFD4Cu;
    // 0x3bfd4c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3BFD4Cu;
    SET_GPR_U32(ctx, 31, 0x3BFD54u);
    ctx->pc = 0x3BFD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFD4Cu;
    // 0x3bfd50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFD4Cu, 0x3BFD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD54u;
label_3bfd54:
    // 0x3bfd54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bfd54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bfd58: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x3BFD58u;
    SET_GPR_U32(ctx, 31, 0x3BFD60u);
    ctx->pc = 0x3BFD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFD58u;
    // 0x3bfd5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3BFD58u, 0x3BFD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD60u;
label_3bfd60:
    // 0x3bfd60: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3bfd60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3bfd64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bfd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bfd68: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
    // 0x3bfd6c: 0xc0f021c  jal         func_3C0870
    ctx->pc = 0x3BFD6Cu;
    SET_GPR_U32(ctx, 31, 0x3BFD74u);
    ctx->pc = 0x3BFD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFD6Cu;
    // 0x3bfd70: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0870u, 0x3BFD6Cu, 0x3BFD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD74u;
label_3bfd74:
    // 0x3bfd74: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3BFD74u;
    SET_GPR_U32(ctx, 31, 0x3BFD7Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFD74u, 0x3BFD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD7Cu;
label_3bfd7c:
    // 0x3bfd7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bfd7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bfd80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bfd84: 0x3e00008  jr          $ra
    ctx->pc = 0x3BFD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD84u;
        // 0x3bfd88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFD8Cu;
}
