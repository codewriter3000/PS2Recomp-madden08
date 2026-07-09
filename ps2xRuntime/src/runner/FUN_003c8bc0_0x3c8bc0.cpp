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

// Function: FUN_003c8bc0
// Address: 0x3c8bc0 - 0x3c8c3c
void FUN_003c8bc0_0x3c8bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c8bc0_0x3c8bc0");
#endif

    switch (ctx->pc) {
        case 0x3c8be4u: goto label_3c8be4;
        case 0x3c8c08u: goto label_3c8c08;
        case 0x3c8c28u: goto label_3c8c28;
        default: break;
    }

    ctx->pc = 0x3c8bc0u;

    // 0x3c8bc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c8bc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8bc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c8bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c8bcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c8bd0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3c8bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c8bd8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c8bd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8bdc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C8BDCu;
    SET_GPR_U32(ctx, 31, 0x3C8BE4u);
    ctx->pc = 0x3C8BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8BDCu;
    // 0x3c8be0: 0x8e240070  lw          $a0, 0x70($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8BDCu, 0x3C8BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8BE4u;
label_3c8be4:
    // 0x3c8be4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3c8be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3c8be8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3C8BE8u;
    {
        const bool branch_taken_0x3c8be8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C8BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8BE8u;
        // 0x3c8bec: 0xae200070  sw          $zero, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8be8) {
            ctx->pc = 0x3C8C10u;
            goto label_3c8c10;
        }
    }
    ctx->pc = 0x3C8BF0u;
    // 0x3c8bf0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8bf4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8bf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8bfc: 0x24a5ad70  addiu       $a1, $a1, -0x5290
    ctx->pc = 0x3c8bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946160));
    // 0x3c8c00: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8C00u;
    SET_GPR_U32(ctx, 31, 0x3C8C08u);
    ctx->pc = 0x3C8C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8C00u;
    // 0x3c8c04: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8C00u, 0x3C8C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8C08u;
label_3c8c08:
    // 0x3c8c08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3C8C08u;
    {
        const bool branch_taken_0x3c8c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8C08u;
        // 0x3c8c0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8c08) {
            ctx->pc = 0x3C8C2Cu;
            goto label_3c8c2c;
        }
    }
    ctx->pc = 0x3C8C10u;
label_3c8c10:
    // 0x3c8c10: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8c14: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8c14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8c18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8c1c: 0x24a5ad80  addiu       $a1, $a1, -0x5280
    ctx->pc = 0x3c8c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946176));
    // 0x3c8c20: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8C20u;
    SET_GPR_U32(ctx, 31, 0x3C8C28u);
    ctx->pc = 0x3C8C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8C20u;
    // 0x3c8c24: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8C20u, 0x3C8C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8C28u;
label_3c8c28:
    // 0x3c8c28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c8c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8c2c:
    // 0x3c8c2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c8c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c8c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8c34: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8C34u;
        // 0x3c8c38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8C3Cu;
}
