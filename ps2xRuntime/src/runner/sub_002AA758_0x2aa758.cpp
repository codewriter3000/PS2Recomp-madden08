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

// Function: sub_002AA758
// Address: 0x2aa758 - 0x2aa7b0
void sub_002AA758_0x2aa758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AA758_0x2aa758");
#endif

    switch (ctx->pc) {
        case 0x2aa788u: goto label_2aa788;
        case 0x2aa7a0u: goto label_2aa7a0;
        default: break;
    }

    ctx->pc = 0x2aa758u;

    // 0x2aa758: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2aa758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2aa75c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AA75Cu;
    {
        const bool branch_taken_0x2aa75c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA75Cu;
        // 0x2aa760: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa75c) {
            ctx->pc = 0x2AA778u;
            goto label_2aa778;
        }
    }
    ctx->pc = 0x2AA764u;
    // 0x2aa764: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2aa764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aa768: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2AA768u;
    {
        const bool branch_taken_0x2aa768 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AA76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA768u;
        // 0x2aa76c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa768) {
            ctx->pc = 0x2AA790u;
            goto label_2aa790;
        }
    }
    ctx->pc = 0x2AA770u;
    // 0x2aa770: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2AA770u;
    {
        const bool branch_taken_0x2aa770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa770) {
            ctx->pc = 0x2AA7A4u;
            goto label_2aa7a4;
        }
    }
    ctx->pc = 0x2AA778u;
label_2aa778:
    // 0x2aa778: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2aa778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa77c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2aa77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa780: 0xc0aa92a  jal         func_2AA4A8
    ctx->pc = 0x2AA780u;
    SET_GPR_U32(ctx, 31, 0x2AA788u);
    ctx->pc = 0x2AA784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA780u;
    // 0x2aa784: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA4A8u, 0x2AA780u, 0x2AA788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA788u;
label_2aa788:
    // 0x2aa788: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2AA788u;
    {
        const bool branch_taken_0x2aa788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA788u;
        // 0x2aa78c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa788) {
            ctx->pc = 0x2AA7A4u;
            goto label_2aa7a4;
        }
    }
    ctx->pc = 0x2AA790u;
label_2aa790:
    // 0x2aa790: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2aa790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa794: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2aa794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa798: 0xc1b7cc4  jal         func_6DF310
    ctx->pc = 0x2AA798u;
    SET_GPR_U32(ctx, 31, 0x2AA7A0u);
    ctx->pc = 0x2AA79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA798u;
    // 0x2aa79c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF310u, 0x2AA798u, 0x2AA7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA7A0u;
label_2aa7a0:
    // 0x2aa7a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2aa7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2aa7a4:
    // 0x2aa7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA7A4u;
        // 0x2aa7a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA7ACu;
    // 0x2aa7ac: 0x0  nop
    ctx->pc = 0x2aa7acu;
    // NOP
}
