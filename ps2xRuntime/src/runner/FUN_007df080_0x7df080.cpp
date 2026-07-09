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

// Function: FUN_007df080
// Address: 0x7df080 - 0x7df0e8
void FUN_007df080_0x7df080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007df080_0x7df080");
#endif

    switch (ctx->pc) {
        case 0x7df09cu: goto label_7df09c;
        case 0x7df0d0u: goto label_7df0d0;
        default: break;
    }

    ctx->pc = 0x7df080u;

    // 0x7df080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7df080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7df084: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7df084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7df088: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x7df088u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7df08c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7df08cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df090: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7df090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7df094: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DF094u;
    SET_GPR_U32(ctx, 31, 0x7DF09Cu);
    ctx->pc = 0x7DF098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF094u;
    // 0x7df098: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DF094u, 0x7DF09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF09Cu;
label_7df09c:
    // 0x7df09c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x7DF09Cu;
    {
        const bool branch_taken_0x7df09c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df09c) {
            ctx->pc = 0x7DF0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF09Cu;
            // 0x7df0a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF0DCu;
            goto label_7df0dc;
        }
    }
    ctx->pc = 0x7DF0A4u;
    // 0x7df0a4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df0a8: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x7DF0A8u;
    {
        const bool branch_taken_0x7df0a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF0A8u;
        // 0x7df0ac: 0xac50003c  sw          $s0, 0x3C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df0a8) {
            ctx->pc = 0x7DF0D8u;
            goto label_7df0d8;
        }
    }
    ctx->pc = 0x7DF0B0u;
    // 0x7df0b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7df0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df0b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7df0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7df0b8: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x7df0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x7df0bc: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DF0BCu;
    {
        const bool branch_taken_0x7df0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7DF0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF0BCu;
        // 0x7df0c0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df0bc) {
            ctx->pc = 0x7DF0DCu;
            goto label_7df0dc;
        }
    }
    ctx->pc = 0x7DF0C4u;
    // 0x7df0c4: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x7df0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x7df0c8: 0xc1edc6a  jal         func_7B71A8
    ctx->pc = 0x7DF0C8u;
    SET_GPR_U32(ctx, 31, 0x7DF0D0u);
    ctx->pc = 0x7DF0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF0C8u;
    // 0x7df0cc: 0x8c840078  lw          $a0, 0x78($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B71A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B71A8u, 0x7DF0C8u, 0x7DF0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF0D0u;
label_7df0d0:
    // 0x7df0d0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7df0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df0d4: 0xac620078  sw          $v0, 0x78($v1)
    ctx->pc = 0x7df0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 2));
label_7df0d8:
    // 0x7df0d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7df0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7df0dc:
    // 0x7df0dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7df0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7df0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7DF0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DF0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF0E0u;
        // 0x7df0e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DF0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DF0E8u;
}
