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

// Function: sub_003BEFB0
// Address: 0x3befb0 - 0x3bf010
void sub_003BEFB0_0x3befb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BEFB0_0x3befb0");
#endif

    switch (ctx->pc) {
        case 0x3befe4u: goto label_3befe4;
        default: break;
    }

    ctx->pc = 0x3befb0u;

    // 0x3befb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3befb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3befb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3befb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3befb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3befb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3befbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3befbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3befc0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3befc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3befc4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3befc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3befc8: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x3befc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x3befcc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3befccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3befd0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3BEFD0u;
    {
        const bool branch_taken_0x3befd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BEFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEFD0u;
        // 0x3befd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3befd0) {
            ctx->pc = 0x3BEFFCu;
            goto label_3beffc;
        }
    }
    ctx->pc = 0x3BEFD8u;
    // 0x3befd8: 0x27854968  addiu       $a1, $gp, 0x4968
    ctx->pc = 0x3befd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 18792));
    // 0x3befdc: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x3BEFDCu;
    SET_GPR_U32(ctx, 31, 0x3BEFE4u);
    ctx->pc = 0x3BEFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEFDCu;
    // 0x3befe0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x3BEFDCu, 0x3BEFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEFE4u;
label_3befe4:
    // 0x3befe4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3BEFE4u;
    {
        const bool branch_taken_0x3befe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BEFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEFE4u;
        // 0x3befe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3befe4) {
            ctx->pc = 0x3BEFFCu;
            goto label_3beffc;
        }
    }
    ctx->pc = 0x3BEFECu;
    // 0x3befec: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x3befecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3beff0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3beff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3beff4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x3beff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x3beff8: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x3beff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
label_3beffc:
    // 0x3beffc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3beffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bf000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bf004: 0x3e00008  jr          $ra
    ctx->pc = 0x3BF004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF004u;
        // 0x3bf008: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF00Cu;
    // 0x3bf00c: 0x0  nop
    ctx->pc = 0x3bf00cu;
    // NOP
}
