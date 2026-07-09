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

// Function: sub_00254718
// Address: 0x254718 - 0x2547b0
void sub_00254718_0x254718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254718_0x254718");
#endif

    switch (ctx->pc) {
        case 0x254748u: goto label_254748;
        case 0x254754u: goto label_254754;
        default: break;
    }

    ctx->pc = 0x254718u;

    // 0x254718: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x254718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25471c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25471cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x254720: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x254720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x254724: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x254724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x254728: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x254728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25472c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25472cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x254730: 0x245171c8  addiu       $s1, $v0, 0x71C8
    ctx->pc = 0x254730u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29128));
    // 0x254734: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x254734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x254738: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x254738u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25473c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25473cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x254740: 0x24130090  addiu       $s3, $zero, 0x90
    ctx->pc = 0x254740u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x254744: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x254744u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x1571C8u));
label_254748:
    // 0x254748: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25474c: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x25474Cu;
    SET_GPR_U32(ctx, 31, 0x254754u);
    ctx->pc = 0x254750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25474Cu;
    // 0x254750: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x25474Cu, 0x254754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254754u;
label_254754:
    // 0x254754: 0x14530005  bne         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x254754u;
    {
        const bool branch_taken_0x254754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x254754) {
            ctx->pc = 0x25476Cu;
            goto label_25476c;
        }
    }
    ctx->pc = 0x25475Cu;
    // 0x25475c: 0x8f82e6dc  lw          $v0, -0x1924($gp)
    ctx->pc = 0x25475cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x254760: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x254760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x254764: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x254764u;
    {
        const bool branch_taken_0x254764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254764u;
        // 0x254768: 0xa0400034  sb          $zero, 0x34($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 52), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254764) {
            ctx->pc = 0x254780u;
            goto label_254780;
        }
    }
    ctx->pc = 0x25476Cu;
label_25476c:
    // 0x25476c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x25476Cu;
    {
        const bool branch_taken_0x25476c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25476c) {
            ctx->pc = 0x254770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25476Cu;
            // 0x254770: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254784u;
            goto label_254784;
        }
    }
    ctx->pc = 0x254774u;
    // 0x254774: 0x8f82e6dc  lw          $v0, -0x1924($gp)
    ctx->pc = 0x254774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x254778: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x254778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x25477c: 0xa0520034  sb          $s2, 0x34($v0)
    ctx->pc = 0x25477cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 52), (uint8_t)GPR_U32(ctx, 18));
label_254780:
    // 0x254780: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x254780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_254784:
    // 0x254784: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x254784u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x254788: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x254788u;
    {
        const bool branch_taken_0x254788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x254788) {
            ctx->pc = 0x25478Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254788u;
            // 0x25478c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x254748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_254748;
        }
    }
    ctx->pc = 0x254790u;
    // 0x254790: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x254790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x254794: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x254794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x254798: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x254798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25479c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x25479cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2547a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2547a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2547a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2547A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2547A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2547A4u;
        // 0x2547a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2547A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2547ACu;
    // 0x2547ac: 0x0  nop
    ctx->pc = 0x2547acu;
    // NOP
}
