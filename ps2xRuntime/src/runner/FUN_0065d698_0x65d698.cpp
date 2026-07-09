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

// Function: FUN_0065d698
// Address: 0x65d698 - 0x65d718
void FUN_0065d698_0x65d698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065d698_0x65d698");
#endif

    switch (ctx->pc) {
        case 0x65d6c8u: goto label_65d6c8;
        case 0x65d6e8u: goto label_65d6e8;
        case 0x65d6f0u: goto label_65d6f0;
        case 0x65d704u: goto label_65d704;
        default: break;
    }

    ctx->pc = 0x65d698u;

    // 0x65d698: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x65d698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x65d69c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x65d69cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d6a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x65d6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65d6a4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d6a8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x65d6a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d6ac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x65d6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x65d6b0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x65d6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65d6b4: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x65d6b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x65d6b8: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x65d6b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x65d6bc: 0x24a5c330  addiu       $a1, $a1, -0x3CD0
    ctx->pc = 0x65d6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951728));
    // 0x65d6c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D6C0u;
    SET_GPR_U32(ctx, 31, 0x65D6C8u);
    ctx->pc = 0x65D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D6C0u;
    // 0x65d6c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D6C0u, 0x65D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D6C8u;
label_65d6c8:
    // 0x65d6c8: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x65d6c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65d6cc: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65d6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65d6d0: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x65d6d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x65d6d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d6d8: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x65d6d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x65d6dc: 0x24c6c2c8  addiu       $a2, $a2, -0x3D38
    ctx->pc = 0x65d6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951624));
    // 0x65d6e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D6E0u;
    SET_GPR_U32(ctx, 31, 0x65D6E8u);
    ctx->pc = 0x65D6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D6E0u;
    // 0x65d6e4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D6E0u, 0x65D6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D6E8u;
label_65d6e8:
    // 0x65d6e8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D6E8u;
    SET_GPR_U32(ctx, 31, 0x65D6F0u);
    ctx->pc = 0x65D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D6E8u;
    // 0x65d6ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D6E8u, 0x65D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D6F0u;
label_65d6f0:
    // 0x65d6f0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d6f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d6f8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d6fc: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D6FCu;
    SET_GPR_U32(ctx, 31, 0x65D704u);
    ctx->pc = 0x65D700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D6FCu;
    // 0x65d700: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D6FCu, 0x65D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D704u;
label_65d704:
    // 0x65d704: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x65d704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65d708: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65d708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d70c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65d70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65d710: 0x3e00008  jr          $ra
    ctx->pc = 0x65D710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D710u;
        // 0x65d714: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D718u;
}
