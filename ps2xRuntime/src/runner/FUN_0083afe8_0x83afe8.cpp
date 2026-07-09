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

// Function: FUN_0083afe8
// Address: 0x83afe8 - 0x83b028
void FUN_0083afe8_0x83afe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083afe8_0x83afe8");
#endif

    switch (ctx->pc) {
        case 0x83affcu: goto label_83affc;
        case 0x83b014u: goto label_83b014;
        default: break;
    }

    ctx->pc = 0x83afe8u;

    // 0x83afe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83afe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83afec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83afecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83aff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83aff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83aff4: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x83AFF4u;
    SET_GPR_U32(ctx, 31, 0x83AFFCu);
    ctx->pc = 0x83AFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83AFF4u;
    // 0x83aff8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x83AFF4u, 0x83AFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AFFCu;
label_83affc:
    // 0x83affc: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x83AFFCu;
    {
        const bool branch_taken_0x83affc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83affc) {
            ctx->pc = 0x83B000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83AFFCu;
            // 0x83b000: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83B018u;
            goto label_83b018;
        }
    }
    ctx->pc = 0x83B004u;
    // 0x83b004: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x83b004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x83b008: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83b008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b00c: 0xc20e7e2  jal         func_839F88
    ctx->pc = 0x83B00Cu;
    SET_GPR_U32(ctx, 31, 0x83B014u);
    ctx->pc = 0x83B010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B00Cu;
    // 0x83b010: 0xa05000f0  sb          $s0, 0xF0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 240), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839F88u, 0x83B00Cu, 0x83B014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B014u;
label_83b014:
    // 0x83b014: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83b014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83b018:
    // 0x83b018: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83b018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83b01c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83b01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83b020: 0x3e00008  jr          $ra
    ctx->pc = 0x83B020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B020u;
        // 0x83b024: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B028u;
}
