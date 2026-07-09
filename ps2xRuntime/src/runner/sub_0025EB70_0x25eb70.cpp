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

// Function: sub_0025EB70
// Address: 0x25eb70 - 0x25ec00
void sub_0025EB70_0x25eb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025EB70_0x25eb70");
#endif

    switch (ctx->pc) {
        case 0x25eba4u: goto label_25eba4;
        case 0x25ebc4u: goto label_25ebc4;
        default: break;
    }

    ctx->pc = 0x25eb70u;

    // 0x25eb70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25eb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25eb74: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x25eb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x25eb78: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x25eb78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb7c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25eb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25eb80: 0x8f87eb40  lw          $a3, -0x14C0($gp)
    ctx->pc = 0x25eb80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961984)));
    // 0x25eb84: 0x24a57f18  addiu       $a1, $a1, 0x7F18
    ctx->pc = 0x25eb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32536));
    // 0x25eb88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25eb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25eb8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25eb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25eb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25eb94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25eb94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb98: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x25eb98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x25eb9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25EB9Cu;
    SET_GPR_U32(ctx, 31, 0x25EBA4u);
    ctx->pc = 0x25EBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EB9Cu;
    // 0x25eba0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25EB9Cu, 0x25EBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EBA4u;
label_25eba4:
    // 0x25eba4: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x25eba4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x25eba8: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x25EBA8u;
    {
        const bool branch_taken_0x25eba8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EBA8u;
        // 0x25ebac: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eba8) {
            ctx->pc = 0x25EBE8u;
            goto label_25ebe8;
        }
    }
    ctx->pc = 0x25EBB0u;
    // 0x25ebb0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x25ebb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ebb4: 0x24a57f60  addiu       $a1, $a1, 0x7F60
    ctx->pc = 0x25ebb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32608));
    // 0x25ebb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ebb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ebbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25EBBCu;
    SET_GPR_U32(ctx, 31, 0x25EBC4u);
    ctx->pc = 0x25EBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EBBCu;
    // 0x25ebc0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25EBBCu, 0x25EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EBC4u;
label_25ebc4:
    // 0x25ebc4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25EBC4u;
    {
        const bool branch_taken_0x25ebc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EBC4u;
        // 0x25ebc8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ebc4) {
            ctx->pc = 0x25EBD4u;
            goto label_25ebd4;
        }
    }
    ctx->pc = 0x25EBCCu;
    // 0x25ebcc: 0x384203ff  xori        $v0, $v0, 0x3FF
    ctx->pc = 0x25ebccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
    // 0x25ebd0: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x25ebd0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_25ebd4:
    // 0x25ebd4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25EBD4u;
    {
        const bool branch_taken_0x25ebd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EBD4u;
        // 0x25ebd8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ebd4) {
            ctx->pc = 0x25EBE8u;
            goto label_25ebe8;
        }
    }
    ctx->pc = 0x25EBDCu;
    // 0x25ebdc: 0x8f83eb3c  lw          $v1, -0x14C4($gp)
    ctx->pc = 0x25ebdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961980)));
    // 0x25ebe0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x25ebe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x25ebe4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x25ebe4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_25ebe8:
    // 0x25ebe8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25ebe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ebec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25ebecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ebf0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25ebf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ebf4: 0x3e00008  jr          $ra
    ctx->pc = 0x25EBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EBF4u;
        // 0x25ebf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EBFCu;
    // 0x25ebfc: 0x0  nop
    ctx->pc = 0x25ebfcu;
    // NOP
}
