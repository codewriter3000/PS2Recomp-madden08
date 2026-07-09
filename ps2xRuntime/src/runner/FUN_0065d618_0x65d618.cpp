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

// Function: FUN_0065d618
// Address: 0x65d618 - 0x65d698
void FUN_0065d618_0x65d618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065d618_0x65d618");
#endif

    switch (ctx->pc) {
        case 0x65d648u: goto label_65d648;
        case 0x65d668u: goto label_65d668;
        case 0x65d670u: goto label_65d670;
        case 0x65d684u: goto label_65d684;
        default: break;
    }

    ctx->pc = 0x65d618u;

    // 0x65d618: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x65d618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x65d61c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x65d61cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d620: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x65d620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65d624: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d628: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x65d628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d62c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x65d62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x65d630: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x65d630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65d634: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x65d634u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x65d638: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x65d638u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x65d63c: 0x24a5c2d8  addiu       $a1, $a1, -0x3D28
    ctx->pc = 0x65d63cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951640));
    // 0x65d640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D640u;
    SET_GPR_U32(ctx, 31, 0x65D648u);
    ctx->pc = 0x65D644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D640u;
    // 0x65d644: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D640u, 0x65D648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D648u;
label_65d648:
    // 0x65d648: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x65d648u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65d64c: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65d64cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65d650: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x65d650u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x65d654: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d658: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x65d658u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x65d65c: 0x24c6c2c8  addiu       $a2, $a2, -0x3D38
    ctx->pc = 0x65d65cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951624));
    // 0x65d660: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D660u;
    SET_GPR_U32(ctx, 31, 0x65D668u);
    ctx->pc = 0x65D664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D660u;
    // 0x65d664: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D660u, 0x65D668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D668u;
label_65d668:
    // 0x65d668: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D668u;
    SET_GPR_U32(ctx, 31, 0x65D670u);
    ctx->pc = 0x65D66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D668u;
    // 0x65d66c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D668u, 0x65D670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D670u;
label_65d670:
    // 0x65d670: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d674: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d678: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d678u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d67c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D67Cu;
    SET_GPR_U32(ctx, 31, 0x65D684u);
    ctx->pc = 0x65D680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D67Cu;
    // 0x65d680: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D67Cu, 0x65D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D684u;
label_65d684:
    // 0x65d684: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x65d684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65d688: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65d688u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d68c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65d68cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65d690: 0x3e00008  jr          $ra
    ctx->pc = 0x65D690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D690u;
        // 0x65d694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D698u;
}
