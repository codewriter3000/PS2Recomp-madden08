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

// Function: FUN_002046a0
// Address: 0x2046a0 - 0x204738
void FUN_002046a0_0x2046a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002046a0_0x2046a0");
#endif

    switch (ctx->pc) {
        case 0x2046e4u: goto label_2046e4;
        case 0x204724u: goto label_204724;
        default: break;
    }

    ctx->pc = 0x2046a0u;

    // 0x2046a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2046a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2046a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2046a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2046a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2046a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2046ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2046acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2046b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2046b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2046b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2046b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2046b8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2046b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2046bc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2046bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2046c0: 0x24a56400  addiu       $a1, $a1, 0x6400
    ctx->pc = 0x2046c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25600));
    // 0x2046c4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2046c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2046c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2046c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2046cc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2046ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2046d0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2046d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2046d4: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x2046d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2046d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2046d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2046dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2046DCu;
    SET_GPR_U32(ctx, 31, 0x2046E4u);
    ctx->pc = 0x2046E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2046DCu;
    // 0x2046e0: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2046DCu, 0x2046E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2046E4u;
label_2046e4:
    // 0x2046e4: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x2046E4u;
    {
        const bool branch_taken_0x2046e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2046e4) {
            ctx->pc = 0x2046E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2046E4u;
            // 0x2046e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204728u;
            goto label_204728;
        }
    }
    ctx->pc = 0x2046ECu;
    // 0x2046ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2046ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2046f0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2046f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2046f4: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x2046f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2046f8: 0x24a56458  addiu       $a1, $a1, 0x6458
    ctx->pc = 0x2046f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25688));
    // 0x2046fc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2046fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x204700: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x204700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204704: 0x473823  subu        $a3, $v0, $a3
    ctx->pc = 0x204704u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x204708: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x204708u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20470c: 0xe33823  subu        $a3, $a3, $v1
    ctx->pc = 0x20470cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x204710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204714: 0xf13823  subu        $a3, $a3, $s1
    ctx->pc = 0x204714u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x204718: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x204718u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x20471c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20471Cu;
    SET_GPR_U32(ctx, 31, 0x204724u);
    ctx->pc = 0x204720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20471Cu;
    // 0x204720: 0x2380b  movn        $a3, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20471Cu, 0x204724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204724u;
label_204724:
    // 0x204724: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x204724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_204728:
    // 0x204728: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x204728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20472c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20472cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204730: 0x3e00008  jr          $ra
    ctx->pc = 0x204730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204730u;
        // 0x204734: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204738u;
}
