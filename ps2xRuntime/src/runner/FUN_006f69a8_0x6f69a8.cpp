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

// Function: FUN_006f69a8
// Address: 0x6f69a8 - 0x6f69f8
void FUN_006f69a8_0x6f69a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f69a8_0x6f69a8");
#endif

    switch (ctx->pc) {
        case 0x6f69bcu: goto label_6f69bc;
        case 0x6f69ccu: goto label_6f69cc;
        case 0x6f69e0u: goto label_6f69e0;
        default: break;
    }

    ctx->pc = 0x6f69a8u;

    // 0x6f69a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f69a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f69ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6f69acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6f69b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f69b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f69b4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x6F69B4u;
    SET_GPR_U32(ctx, 31, 0x6F69BCu);
    ctx->pc = 0x6F69B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F69B4u;
    // 0x6f69b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x6F69B4u, 0x6F69BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F69BCu;
label_6f69bc:
    // 0x6f69bc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F69BCu;
    {
        const bool branch_taken_0x6f69bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F69C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F69BCu;
        // 0x6f69c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f69bc) {
            ctx->pc = 0x6F69E8u;
            goto label_6f69e8;
        }
    }
    ctx->pc = 0x6F69C4u;
    // 0x6f69c4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F69C4u;
    SET_GPR_U32(ctx, 31, 0x6F69CCu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F69C4u, 0x6F69CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F69CCu;
label_6f69cc:
    // 0x6f69cc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f69ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f69d0: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F69D0u;
    {
        const bool branch_taken_0x6f69d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F69D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F69D0u;
        // 0x6f69d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f69d0) {
            ctx->pc = 0x6F69E8u;
            goto label_6f69e8;
        }
    }
    ctx->pc = 0x6F69D8u;
    // 0x6f69d8: 0xc1bd4bc  jal         func_6F52F0
    ctx->pc = 0x6F69D8u;
    SET_GPR_U32(ctx, 31, 0x6F69E0u);
    ctx->pc = 0x6F69DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F69D8u;
    // 0x6f69dc: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F52F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F52F0u, 0x6F69D8u, 0x6F69E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F69E0u;
label_6f69e0:
    // 0x6f69e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f69e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f69e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6f69e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f69e8:
    // 0x6f69e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f69e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f69ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6f69ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f69f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F69F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F69F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F69F0u;
        // 0x6f69f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F69F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F69F8u;
}
