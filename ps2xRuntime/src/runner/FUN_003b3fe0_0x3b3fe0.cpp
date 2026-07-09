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

// Function: FUN_003b3fe0
// Address: 0x3b3fe0 - 0x3b4024
void FUN_003b3fe0_0x3b3fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b3fe0_0x3b3fe0");
#endif

    switch (ctx->pc) {
        case 0x3b3ffcu: goto label_3b3ffc;
        case 0x3b400cu: goto label_3b400c;
        case 0x3b4014u: goto label_3b4014;
        default: break;
    }

    ctx->pc = 0x3b3fe0u;

    // 0x3b3fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b3fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b3fe4: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b3fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b3fe8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b3fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b3fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b3ff0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b3ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b3ff4: 0xc0ec210  jal         func_3B0840
    ctx->pc = 0x3B3FF4u;
    SET_GPR_U32(ctx, 31, 0x3B3FFCu);
    ctx->pc = 0x3B3FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3FF4u;
    // 0x3b3ff8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B3FF4u, 0x3B3FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3FFCu;
label_3b3ffc:
    // 0x3b3ffc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B3FFCu;
    {
        const bool branch_taken_0x3b3ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3ffc) {
            ctx->pc = 0x3B400Cu;
            goto label_3b400c;
        }
    }
    ctx->pc = 0x3B4004u;
    // 0x3b4004: 0xc0fdd78  jal         func_3F75E0
    ctx->pc = 0x3B4004u;
    SET_GPR_U32(ctx, 31, 0x3B400Cu);
    ctx->pc = 0x3B4008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4004u;
    // 0x3b4008: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3B4004u, 0x3B400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B400Cu;
label_3b400c:
    // 0x3b400c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3B400Cu;
    SET_GPR_U32(ctx, 31, 0x3B4014u);
    ctx->pc = 0x3B4010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B400Cu;
    // 0x3b4010: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B400Cu, 0x3B4014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4014u;
label_3b4014:
    // 0x3b4014: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b4014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b4018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b4018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b401c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B401Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B401Cu;
        // 0x3b4020: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B401Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B4024u;
}
