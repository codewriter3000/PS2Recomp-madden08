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

// Function: FUN_0083aea8
// Address: 0x83aea8 - 0x83aee8
void FUN_0083aea8_0x83aea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083aea8_0x83aea8");
#endif

    switch (ctx->pc) {
        case 0x83aebcu: goto label_83aebc;
        case 0x83aed4u: goto label_83aed4;
        default: break;
    }

    ctx->pc = 0x83aea8u;

    // 0x83aea8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83aea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83aeac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83aeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83aeb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83aeb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83aeb4: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x83AEB4u;
    SET_GPR_U32(ctx, 31, 0x83AEBCu);
    ctx->pc = 0x83AEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83AEB4u;
    // 0x83aeb8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x83AEB4u, 0x83AEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AEBCu;
label_83aebc:
    // 0x83aebc: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x83AEBCu;
    {
        const bool branch_taken_0x83aebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83aebc) {
            ctx->pc = 0x83AEC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83AEBCu;
            // 0x83aec0: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83AED8u;
            goto label_83aed8;
        }
    }
    ctx->pc = 0x83AEC4u;
    // 0x83aec4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x83aec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x83aec8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83aec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83aecc: 0xc20ed9a  jal         func_83B668
    ctx->pc = 0x83AECCu;
    SET_GPR_U32(ctx, 31, 0x83AED4u);
    ctx->pc = 0x83AED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83AECCu;
    // 0x83aed0: 0xa4500102  sh          $s0, 0x102($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 258), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83B668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B668u, 0x83AECCu, 0x83AED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AED4u;
label_83aed4:
    // 0x83aed4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83aed4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83aed8:
    // 0x83aed8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83aed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83aedc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83aedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83aee0: 0x3e00008  jr          $ra
    ctx->pc = 0x83AEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AEE0u;
        // 0x83aee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83AEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83AEE8u;
}
