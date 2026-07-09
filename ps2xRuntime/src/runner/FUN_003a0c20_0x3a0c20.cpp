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

// Function: FUN_003a0c20
// Address: 0x3a0c20 - 0x3a0c74
void FUN_003a0c20_0x3a0c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0c20_0x3a0c20");
#endif

    switch (ctx->pc) {
        case 0x3a0c3cu: goto label_3a0c3c;
        case 0x3a0c48u: goto label_3a0c48;
        case 0x3a0c5cu: goto label_3a0c5c;
        case 0x3a0c64u: goto label_3a0c64;
        default: break;
    }

    ctx->pc = 0x3a0c20u;

    // 0x3a0c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a0c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a0c24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0c28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a0c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a0c2c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A0C2Cu;
    {
        const bool branch_taken_0x3a0c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C2Cu;
        // 0x3a0c30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0c2c) {
            ctx->pc = 0x3A0C5Cu;
            goto label_3a0c5c;
        }
    }
    ctx->pc = 0x3A0C34u;
    // 0x3a0c34: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x3A0C34u;
    SET_GPR_U32(ctx, 31, 0x3A0C3Cu);
    ctx->pc = 0x3A0C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0C34u;
    // 0x3a0c38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3A0C34u, 0x3A0C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0C3Cu;
label_3a0c3c:
    // 0x3a0c3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a0c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0c40: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x3A0C40u;
    SET_GPR_U32(ctx, 31, 0x3A0C48u);
    ctx->pc = 0x3A0C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0C40u;
    // 0x3a0c44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3A0C40u, 0x3A0C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0C48u;
label_3a0c48:
    // 0x3a0c48: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a0c48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0c4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a0c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0c50: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    // 0x3a0c54: 0xc0e3a24  jal         func_38E890
    ctx->pc = 0x3A0C54u;
    SET_GPR_U32(ctx, 31, 0x3A0C5Cu);
    ctx->pc = 0x3A0C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0C54u;
    // 0x3a0c58: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E890u, 0x3A0C54u, 0x3A0C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0C5Cu;
label_3a0c5c:
    // 0x3a0c5c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0C5Cu;
    SET_GPR_U32(ctx, 31, 0x3A0C64u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0C5Cu, 0x3A0C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0C64u;
label_3a0c64:
    // 0x3a0c64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a0c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a0c68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C6Cu;
        // 0x3a0c70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0C74u;
}
