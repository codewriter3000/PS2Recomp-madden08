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

// Function: FUN_006fef80
// Address: 0x6fef80 - 0x6fefcc
void FUN_006fef80_0x6fef80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fef80_0x6fef80");
#endif

    switch (ctx->pc) {
        case 0x6fef94u: goto label_6fef94;
        case 0x6fefb8u: goto label_6fefb8;
        default: break;
    }

    ctx->pc = 0x6fef80u;

    // 0x6fef80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fef80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fef84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6fef84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6fef88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fef88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fef8c: 0xc17843a  jal         func_5E10E8
    ctx->pc = 0x6FEF8Cu;
    SET_GPR_U32(ctx, 31, 0x6FEF94u);
    ctx->pc = 0x6FEF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEF8Cu;
    // 0x6fef90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10E8u, 0x6FEF8Cu, 0x6FEF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEF94u;
label_6fef94:
    // 0x6fef94: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FEF94u;
    {
        const bool branch_taken_0x6fef94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fef94) {
            ctx->pc = 0x6FEF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FEF94u;
            // 0x6fef98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FEFBCu;
            goto label_6fefbc;
        }
    }
    ctx->pc = 0x6FEF9Cu;
    // 0x6fef9c: 0x8f83c85c  lw          $v1, -0x37A4($gp)
    ctx->pc = 0x6fef9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953052)));
    // 0x6fefa0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x6fefa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6fefa4: 0x8f82c854  lw          $v0, -0x37AC($gp)
    ctx->pc = 0x6fefa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953044)));
    // 0x6fefa8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6fefa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fefac: 0xaf83c858  sw          $v1, -0x37A8($gp)
    ctx->pc = 0x6fefacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953048), GPR_U32(ctx, 3));
    // 0x6fefb0: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FEFB0u;
    SET_GPR_U32(ctx, 31, 0x6FEFB8u);
    ctx->pc = 0x6FEFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEFB0u;
    // 0x6fefb4: 0xaf82c850  sw          $v0, -0x37B0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953040), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FEFB0u, 0x6FEFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEFB8u;
label_6fefb8:
    // 0x6fefb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6fefb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6fefbc:
    // 0x6fefbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fefbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fefc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fefc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fefc4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FEFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEFC4u;
        // 0x6fefc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEFCCu;
}
