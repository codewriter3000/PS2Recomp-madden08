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

// Function: sub_00237748
// Address: 0x237748 - 0x2377b8
void sub_00237748_0x237748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00237748_0x237748");
#endif

    switch (ctx->pc) {
        case 0x237768u: goto label_237768;
        case 0x23777cu: goto label_23777c;
        case 0x237784u: goto label_237784;
        default: break;
    }

    ctx->pc = 0x237748u;

    // 0x237748: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23774c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x23774cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x237750: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237754: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237758: 0x48603  sra         $s0, $a0, 24
    ctx->pc = 0x237758u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 24));
    // 0x23775c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23775cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237760: 0xc11be60  jal         func_46F980
    ctx->pc = 0x237760u;
    SET_GPR_U32(ctx, 31, 0x237768u);
    ctx->pc = 0x237764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237760u;
    // 0x237764: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F980u, 0x237760u, 0x237768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237768u;
label_237768:
    // 0x237768: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x237768u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x23776c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23776Cu;
    {
        const bool branch_taken_0x23776c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x237770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23776Cu;
        // 0x237770: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23776c) {
            ctx->pc = 0x2377A0u;
            goto label_2377a0;
        }
    }
    ctx->pc = 0x237774u;
    // 0x237774: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x237774u;
    SET_GPR_U32(ctx, 31, 0x23777Cu);
    ctx->pc = 0x237778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237774u;
    // 0x237778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x237774u, 0x23777Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23777Cu;
label_23777c:
    // 0x23777c: 0xc11bf26  jal         func_46FC98
    ctx->pc = 0x23777Cu;
    SET_GPR_U32(ctx, 31, 0x237784u);
    ctx->pc = 0x237780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23777Cu;
    // 0x237780: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC98u, 0x23777Cu, 0x237784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237784u;
label_237784:
    // 0x237784: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x237784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x237788: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x237788u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x23778c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23778Cu;
    {
        const bool branch_taken_0x23778c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23778c) {
            ctx->pc = 0x237790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23778Cu;
            // 0x237790: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x237794u;
            goto label_237794;
        }
    }
    ctx->pc = 0x237794u;
label_237794:
    // 0x237794: 0x1012  mflo        $v0
    ctx->pc = 0x237794u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x237798: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x237798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23779c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x23779cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2377a0:
    // 0x2377a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2377a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2377a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2377a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2377a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2377a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2377ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2377ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2377B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2377ACu;
        // 0x2377b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2377ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2377B4u;
    // 0x2377b4: 0x0  nop
    ctx->pc = 0x2377b4u;
    // NOP
}
