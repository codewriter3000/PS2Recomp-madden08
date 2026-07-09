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

// Function: FUN_006ce738
// Address: 0x6ce738 - 0x6ce7b0
void FUN_006ce738_0x6ce738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ce738_0x6ce738");
#endif

    switch (ctx->pc) {
        case 0x6ce760u: goto label_6ce760;
        case 0x6ce770u: goto label_6ce770;
        case 0x6ce788u: goto label_6ce788;
        case 0x6ce798u: goto label_6ce798;
        default: break;
    }

    ctx->pc = 0x6ce738u;

    // 0x6ce738: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6ce738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6ce73c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6ce73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6ce740: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6ce740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6ce744: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ce744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce748: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6ce748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6ce74c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6ce74cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce750: 0x6000011  bltz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6CE750u;
    {
        const bool branch_taken_0x6ce750 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6CE754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE750u;
        // 0x6ce754: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce750) {
            ctx->pc = 0x6CE798u;
            goto label_6ce798;
        }
    }
    ctx->pc = 0x6CE758u;
    // 0x6ce758: 0xc1c6432  jal         func_7190C8
    ctx->pc = 0x6CE758u;
    SET_GPR_U32(ctx, 31, 0x6CE760u);
    ctx->pc = 0x6CE75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE758u;
    // 0x6ce75c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7190C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7190C8u, 0x6CE758u, 0x6CE760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE760u;
label_6ce760:
    // 0x6ce760: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6ce760u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce764: 0x93a50000  lbu         $a1, 0x0($sp)
    ctx->pc = 0x6ce764u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce768: 0xc1c62fc  jal         func_718BF0
    ctx->pc = 0x6CE768u;
    SET_GPR_U32(ctx, 31, 0x6CE770u);
    ctx->pc = 0x6CE76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE768u;
    // 0x6ce76c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718BF0u, 0x6CE768u, 0x6CE770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE770u;
label_6ce770:
    // 0x6ce770: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6ce770u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ce774: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CE774u;
    {
        const bool branch_taken_0x6ce774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE774u;
        // 0x6ce778: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce774) {
            ctx->pc = 0x6CE798u;
            goto label_6ce798;
        }
    }
    ctx->pc = 0x6CE77Cu;
    // 0x6ce77c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ce77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce780: 0xc1c644a  jal         func_719128
    ctx->pc = 0x6CE780u;
    SET_GPR_U32(ctx, 31, 0x6CE788u);
    ctx->pc = 0x6CE784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE780u;
    // 0x6ce784: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719128u, 0x6CE780u, 0x6CE788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE788u;
label_6ce788:
    // 0x6ce788: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x6ce788u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce78c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ce78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce790: 0xc1c6406  jal         func_719018
    ctx->pc = 0x6CE790u;
    SET_GPR_U32(ctx, 31, 0x6CE798u);
    ctx->pc = 0x6CE794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE790u;
    // 0x6ce794: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719018u, 0x6CE790u, 0x6CE798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE798u;
label_6ce798:
    // 0x6ce798: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6ce798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ce79c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6ce79cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ce7a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6ce7a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ce7a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ce7a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ce7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6CE7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CE7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE7A8u;
        // 0x6ce7ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CE7B0u;
}
