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

// Function: FUN_001c5c38
// Address: 0x1c5c38 - 0x1c5c80
void FUN_001c5c38_0x1c5c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c5c38_0x1c5c38");
#endif

    switch (ctx->pc) {
        case 0x1c5c48u: goto label_1c5c48;
        case 0x1c5c6cu: goto label_1c5c6c;
        default: break;
    }

    ctx->pc = 0x1c5c38u;

    // 0x1c5c38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c5c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c5c3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c5c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c5c40: 0xc071990  jal         func_1C6640
    ctx->pc = 0x1C5C40u;
    SET_GPR_U32(ctx, 31, 0x1C5C48u);
    ctx->pc = 0x1C5C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5C40u;
    // 0x1c5c44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6640u, 0x1C5C40u, 0x1C5C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5C48u;
label_1c5c48:
    // 0x1c5c48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c5c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5c4c: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C5C4Cu;
    {
        const bool branch_taken_0x1c5c4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5C4Cu;
        // 0x1c5c50: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5c4c) {
            ctx->pc = 0x1C5C74u;
            goto label_1c5c74;
        }
    }
    ctx->pc = 0x1C5C54u;
    // 0x1c5c54: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1c5c54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5c58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c5c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5c5c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C5C5Cu;
    {
        const bool branch_taken_0x1c5c5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5C5Cu;
        // 0x1c5c60: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5c5c) {
            ctx->pc = 0x1C5C78u;
            goto label_1c5c78;
        }
    }
    ctx->pc = 0x1C5C64u;
    // 0x1c5c64: 0xc071280  jal         func_1C4A00
    ctx->pc = 0x1C5C64u;
    SET_GPR_U32(ctx, 31, 0x1C5C6Cu);
    ctx->pc = 0x1C4A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4A00u, 0x1C5C64u, 0x1C5C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5C6Cu;
label_1c5c6c:
    // 0x1c5c6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c5c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5c70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c5c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c5c74:
    // 0x1c5c74: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c5c74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c5c78:
    // 0x1c5c78: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5C78u;
        // 0x1c5c7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5C80u;
}
