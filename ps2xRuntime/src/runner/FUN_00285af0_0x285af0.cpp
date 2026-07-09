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

// Function: FUN_00285af0
// Address: 0x285af0 - 0x285bb0
void FUN_00285af0_0x285af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00285af0_0x285af0");
#endif

    switch (ctx->pc) {
        case 0x285b34u: goto label_285b34;
        case 0x285b58u: goto label_285b58;
        case 0x285b78u: goto label_285b78;
        case 0x285b98u: goto label_285b98;
        default: break;
    }

    ctx->pc = 0x285af0u;

    // 0x285af0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x285af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x285af4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x285af4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x285af8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x285af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x285afc: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x285afcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x285b00: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x285b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x285b04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x285b04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x285b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x285b0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x285b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b10: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x285b10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b14: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x285b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x285b18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x285b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x285b1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x285b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b20: 0x24a54820  addiu       $a1, $a1, 0x4820
    ctx->pc = 0x285b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18464));
    // 0x285b24: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x285b24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b28: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x285b28u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x285B2Cu;
    SET_GPR_U32(ctx, 31, 0x285B34u);
    ctx->pc = 0x285B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285B2Cu;
    // 0x285b30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x285B2Cu, 0x285B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285B34u;
label_285b34:
    // 0x285b34: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x285b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x285b38: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x285b38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x285b3c: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x285b3cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b40: 0x24a54888  addiu       $a1, $a1, 0x4888
    ctx->pc = 0x285b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18568));
    // 0x285b44: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x285b44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x285b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b4c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x285b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x285b50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x285B50u;
    SET_GPR_U32(ctx, 31, 0x285B58u);
    ctx->pc = 0x285B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285B50u;
    // 0x285b54: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x285B50u, 0x285B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285B58u;
label_285b58:
    // 0x285b58: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x285b58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b5c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x285b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x285b60: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x285b60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x285b64: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x285b64u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b68: 0x24a548f0  addiu       $a1, $a1, 0x48F0
    ctx->pc = 0x285b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18672));
    // 0x285b6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x285b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x285B70u;
    SET_GPR_U32(ctx, 31, 0x285B78u);
    ctx->pc = 0x285B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285B70u;
    // 0x285b74: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x285B70u, 0x285B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285B78u;
label_285b78:
    // 0x285b78: 0x97a80002  lhu         $t0, 0x2($sp)
    ctx->pc = 0x285b78u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x285b7c: 0x3c060016  lui         $a2, 0x16
    ctx->pc = 0x285b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22 << 16));
    // 0x285b80: 0x97a90004  lhu         $t1, 0x4($sp)
    ctx->pc = 0x285b80u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x285b84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x285b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b88: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x285b88u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x285b8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x285b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285b90: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x285B90u;
    SET_GPR_U32(ctx, 31, 0x285B98u);
    ctx->pc = 0x285B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285B90u;
    // 0x285b94: 0x24c64948  addiu       $a2, $a2, 0x4948 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x285B90u, 0x285B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285B98u;
label_285b98:
    // 0x285b98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x285b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x285b9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x285b9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x285ba0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x285ba0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x285ba4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x285ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x285ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x285BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285BA8u;
        // 0x285bac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285BB0u;
}
