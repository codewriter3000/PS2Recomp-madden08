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

// Function: FUN_0065d588
// Address: 0x65d588 - 0x65d614
void FUN_0065d588_0x65d588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065d588_0x65d588");
#endif

    switch (ctx->pc) {
        case 0x65d5bcu: goto label_65d5bc;
        case 0x65d5e0u: goto label_65d5e0;
        case 0x65d5e8u: goto label_65d5e8;
        case 0x65d5fcu: goto label_65d5fc;
        default: break;
    }

    ctx->pc = 0x65d588u;

    // 0x65d588: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x65d588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x65d58c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x65d58cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d590: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x65d590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x65d594: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d598: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65d598u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d59c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x65d59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x65d5a0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x65d5a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65d5a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x65d5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x65d5a8: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x65d5a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x65d5ac: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x65d5acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x65d5b0: 0x24a5c270  addiu       $a1, $a1, -0x3D90
    ctx->pc = 0x65d5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951536));
    // 0x65d5b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D5B4u;
    SET_GPR_U32(ctx, 31, 0x65D5BCu);
    ctx->pc = 0x65D5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D5B4u;
    // 0x65d5b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D5B4u, 0x65D5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D5BCu;
label_65d5bc:
    // 0x65d5bc: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x65d5bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65d5c0: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65d5c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65d5c4: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x65d5c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x65d5c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d5c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d5cc: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x65d5ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x65d5d0: 0x24c6c2c8  addiu       $a2, $a2, -0x3D38
    ctx->pc = 0x65d5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951624));
    // 0x65d5d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65d5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d5d8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D5D8u;
    SET_GPR_U32(ctx, 31, 0x65D5E0u);
    ctx->pc = 0x65D5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D5D8u;
    // 0x65d5dc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D5D8u, 0x65D5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D5E0u;
label_65d5e0:
    // 0x65d5e0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D5E0u;
    SET_GPR_U32(ctx, 31, 0x65D5E8u);
    ctx->pc = 0x65D5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D5E0u;
    // 0x65d5e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D5E0u, 0x65D5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D5E8u;
label_65d5e8:
    // 0x65d5e8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d5ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65d5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d5f0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d5f4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D5F4u;
    SET_GPR_U32(ctx, 31, 0x65D5FCu);
    ctx->pc = 0x65D5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D5F4u;
    // 0x65d5f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D5F4u, 0x65D5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D5FCu;
label_65d5fc:
    // 0x65d5fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65d5fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d600: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x65d600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65d604: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x65d604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65d608: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65d608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65d60c: 0x3e00008  jr          $ra
    ctx->pc = 0x65D60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D60Cu;
        // 0x65d610: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D614u;
}
