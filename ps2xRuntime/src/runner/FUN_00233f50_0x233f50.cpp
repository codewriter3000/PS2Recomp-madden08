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

// Function: FUN_00233f50
// Address: 0x233f50 - 0x233ff0
void FUN_00233f50_0x233f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00233f50_0x233f50");
#endif

    switch (ctx->pc) {
        case 0x233f98u: goto label_233f98;
        case 0x233facu: goto label_233fac;
        case 0x233fbcu: goto label_233fbc;
        case 0x233fccu: goto label_233fcc;
        default: break;
    }

    ctx->pc = 0x233f50u;

    // 0x233f50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x233f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x233f54: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x233f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233f58: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x233f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x233f5c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x233f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x233f60: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x233f60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x233f64: 0x24b10002  addiu       $s1, $a1, 0x2
    ctx->pc = 0x233f64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x233f68: 0x2610b460  addiu       $s0, $s0, -0x4BA0
    ctx->pc = 0x233f68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947936));
    // 0x233f6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x233f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x233f70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x233f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233f74: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x233f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x233f78: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x233f78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233f7c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x233f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x233f80: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x233f80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233f84: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x233f84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233f88: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x233f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x233f8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x233f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x233f90: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x233F90u;
    SET_GPR_U32(ctx, 31, 0x233F98u);
    ctx->pc = 0x233F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233F90u;
    // 0x233f94: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x233F90u, 0x233F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233F98u;
label_233f98:
    // 0x233f98: 0x119040  sll         $s2, $s1, 1
    ctx->pc = 0x233f98u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x233f9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x233f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233fa0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x233fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233fa4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x233FA4u;
    SET_GPR_U32(ctx, 31, 0x233FACu);
    ctx->pc = 0x233FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233FA4u;
    // 0x233fa8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x233FA4u, 0x233FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233FACu;
label_233fac:
    // 0x233fac: 0x2513021  addu        $a2, $s2, $s1
    ctx->pc = 0x233facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x233fb0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x233fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233fb4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x233FB4u;
    SET_GPR_U32(ctx, 31, 0x233FBCu);
    ctx->pc = 0x233FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233FB4u;
    // 0x233fb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x233FB4u, 0x233FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233FBCu;
label_233fbc:
    // 0x233fbc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x233fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233fc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x233fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233fc4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x233FC4u;
    SET_GPR_U32(ctx, 31, 0x233FCCu);
    ctx->pc = 0x233FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233FC4u;
    // 0x233fc8: 0x113080  sll         $a2, $s1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x233FC4u, 0x233FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233FCCu;
label_233fcc:
    // 0x233fcc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x233fccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x233fd0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x233fd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233fd4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x233fd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x233fd8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x233fd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233fdc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x233fdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233fe0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x233fe0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x233fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x233FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233FE8u;
        // 0x233fec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233FF0u;
}
