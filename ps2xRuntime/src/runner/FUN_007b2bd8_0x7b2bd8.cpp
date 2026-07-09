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

// Function: FUN_007b2bd8
// Address: 0x7b2bd8 - 0x7b2c30
void FUN_007b2bd8_0x7b2bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b2bd8_0x7b2bd8");
#endif

    switch (ctx->pc) {
        case 0x7b2bf8u: goto label_7b2bf8;
        case 0x7b2c00u: goto label_7b2c00;
        case 0x7b2c1cu: goto label_7b2c1c;
        default: break;
    }

    ctx->pc = 0x7b2bd8u;

    // 0x7b2bd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b2bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b2bdc: 0x93821ab4  lbu         $v0, 0x1AB4($gp)
    ctx->pc = 0x7b2bdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6836)));
    // 0x7b2be0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b2be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b2be4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b2be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b2be8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7B2BE8u;
    {
        const bool branch_taken_0x7b2be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B2BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2BE8u;
        // 0x7b2bec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2be8) {
            ctx->pc = 0x7B2C0Cu;
            goto label_7b2c0c;
        }
    }
    ctx->pc = 0x7B2BF0u;
    // 0x7b2bf0: 0xc1ecae8  jal         func_7B2BA0
    ctx->pc = 0x7B2BF0u;
    SET_GPR_U32(ctx, 31, 0x7B2BF8u);
    ctx->pc = 0x7B2BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2BF0u;
    // 0x7b2bf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2BA0u, 0x7B2BF0u, 0x7B2BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2BF8u;
label_7b2bf8:
    // 0x7b2bf8: 0xc1ecb20  jal         func_7B2C80
    ctx->pc = 0x7B2BF8u;
    SET_GPR_U32(ctx, 31, 0x7B2C00u);
    ctx->pc = 0x7B2C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2C80u, 0x7B2BF8u, 0x7B2C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2C00u;
label_7b2c00:
    // 0x7b2c00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b2c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b2c04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B2C04u;
    {
        const bool branch_taken_0x7b2c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2C04u;
        // 0x7b2c08: 0xa3821ab4  sb          $v0, 0x1AB4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6836), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2c04) {
            ctx->pc = 0x7B2C14u;
            goto label_7b2c14;
        }
    }
    ctx->pc = 0x7B2C0Cu;
label_7b2c0c:
    // 0x7b2c0c: 0x3c100006  lui         $s0, 0x6
    ctx->pc = 0x7b2c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)6 << 16));
    // 0x7b2c10: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x7b2c10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_7b2c14:
    // 0x7b2c14: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B2C14u;
    SET_GPR_U32(ctx, 31, 0x7B2C1Cu);
    ctx->pc = 0x7B2C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2C14u;
    // 0x7b2c18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B2C14u, 0x7B2C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2C1Cu;
label_7b2c1c:
    // 0x7b2c1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b2c1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b2c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b2c24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b2c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b2c28: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2C28u;
        // 0x7b2c2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2C30u;
}
