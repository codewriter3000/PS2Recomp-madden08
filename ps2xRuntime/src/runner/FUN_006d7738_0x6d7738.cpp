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

// Function: FUN_006d7738
// Address: 0x6d7738 - 0x6d77b0
void FUN_006d7738_0x6d7738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d7738_0x6d7738");
#endif

    switch (ctx->pc) {
        case 0x6d7750u: goto label_6d7750;
        case 0x6d775cu: goto label_6d775c;
        case 0x6d7764u: goto label_6d7764;
        case 0x6d7778u: goto label_6d7778;
        default: break;
    }

    ctx->pc = 0x6d7738u;

    // 0x6d7738: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6d7738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6d773c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6d773cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6d7740: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6d7740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6d7744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d7744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d7748: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D7748u;
    SET_GPR_U32(ctx, 31, 0x6D7750u);
    ctx->pc = 0x6D774Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7748u;
    // 0x6d774c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D7748u, 0x6D7750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7750u;
label_6d7750:
    // 0x6d7750: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d7750u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d7754: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D7754u;
    SET_GPR_U32(ctx, 31, 0x6D775Cu);
    ctx->pc = 0x6D7758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7754u;
    // 0x6d7758: 0x2610ab20  addiu       $s0, $s0, -0x54E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D7754u, 0x6D775Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D775Cu;
label_6d775c:
    // 0x6d775c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D775Cu;
    SET_GPR_U32(ctx, 31, 0x6D7764u);
    ctx->pc = 0x6D7760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D775Cu;
    // 0x6d7760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D775Cu, 0x6D7764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7764u;
label_6d7764:
    // 0x6d7764: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d7764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7768: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d7768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d776c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d776cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7770: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D7770u;
    SET_GPR_U32(ctx, 31, 0x6D7778u);
    ctx->pc = 0x6D7774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7770u;
    // 0x6d7774: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D7770u, 0x6D7778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7778u;
label_6d7778:
    // 0x6d7778: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6d7778u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d777c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D777Cu;
    {
        const bool branch_taken_0x6d777c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D7780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D777Cu;
        // 0x6d7780: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d777c) {
            ctx->pc = 0x6D7798u;
            goto label_6d7798;
        }
    }
    ctx->pc = 0x6D7784u;
    // 0x6d7784: 0x24479910  addiu       $a3, $v0, -0x66F0
    ctx->pc = 0x6d7784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940944));
    // 0x6d7788: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x6d7788u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6d778c: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x6d778cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x6d7790: 0xa2240000  sb          $a0, 0x0($s1)
    ctx->pc = 0x6d7790u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6d7794: 0xa2250001  sb          $a1, 0x1($s1)
    ctx->pc = 0x6d7794u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 5));
label_6d7798:
    // 0x6d7798: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d7798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d779c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6d779cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d77a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6d77a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d77a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d77a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d77a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6D77A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D77ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D77A8u;
        // 0x6d77ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D77A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D77B0u;
}
