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

// Function: sub_00291730
// Address: 0x291730 - 0x2917b8
void sub_00291730_0x291730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00291730_0x291730");
#endif

    switch (ctx->pc) {
        case 0x29175cu: goto label_29175c;
        case 0x291788u: goto label_291788;
        case 0x2917a0u: goto label_2917a0;
        default: break;
    }

    ctx->pc = 0x291730u;

    // 0x291730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x291730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x291734: 0x2c820015  sltiu       $v0, $a0, 0x15
    ctx->pc = 0x291734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x291738: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x291738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x29173c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29173cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x291740: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x291740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x291744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x291748: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x291748u;
    {
        const bool branch_taken_0x291748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291748u;
        // 0x29174c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291748) {
            ctx->pc = 0x291768u;
            goto label_291768;
        }
    }
    ctx->pc = 0x291750u;
    // 0x291750: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x291750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291754: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x291754u;
    SET_GPR_U32(ctx, 31, 0x29175Cu);
    ctx->pc = 0x291758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291754u;
    // 0x291758: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x291754u, 0x29175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29175Cu;
label_29175c:
    // 0x29175c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29175cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291760: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x291760u;
    {
        const bool branch_taken_0x291760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291760u;
        // 0x291764: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291760) {
            ctx->pc = 0x291780u;
            goto label_291780;
        }
    }
    ctx->pc = 0x291768u;
label_291768:
    // 0x291768: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x291768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x29176c: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x29176Cu;
    {
        const bool branch_taken_0x29176c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x291770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29176Cu;
        // 0x291770: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29176c) {
            ctx->pc = 0x291790u;
            goto label_291790;
        }
    }
    ctx->pc = 0x291774u;
    // 0x291774: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x291774u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x291778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x291778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29177c: 0x24a5cfd0  addiu       $a1, $a1, -0x3030
    ctx->pc = 0x29177cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954960));
label_291780:
    // 0x291780: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x291780u;
    SET_GPR_U32(ctx, 31, 0x291788u);
    ctx->pc = 0x291784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291780u;
    // 0x291784: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x291780u, 0x291788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291788u;
label_291788:
    // 0x291788: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x291788u;
    {
        const bool branch_taken_0x291788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291788u;
        // 0x29178c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291788) {
            ctx->pc = 0x2917A4u;
            goto label_2917a4;
        }
    }
    ctx->pc = 0x291790u;
label_291790:
    // 0x291790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x291790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291794: 0x24a55e18  addiu       $a1, $a1, 0x5E18
    ctx->pc = 0x291794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24088));
    // 0x291798: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x291798u;
    SET_GPR_U32(ctx, 31, 0x2917A0u);
    ctx->pc = 0x29179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291798u;
    // 0x29179c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x291798u, 0x2917A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2917A0u;
label_2917a0:
    // 0x2917a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2917a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2917a4:
    // 0x2917a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2917a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2917a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2917a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2917ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2917ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2917B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2917ACu;
        // 0x2917b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2917ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2917B4u;
    // 0x2917b4: 0x0  nop
    ctx->pc = 0x2917b4u;
    // NOP
}
