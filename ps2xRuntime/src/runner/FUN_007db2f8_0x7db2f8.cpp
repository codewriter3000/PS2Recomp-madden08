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

// Function: FUN_007db2f8
// Address: 0x7db2f8 - 0x7db3b4
void FUN_007db2f8_0x7db2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007db2f8_0x7db2f8");
#endif

    switch (ctx->pc) {
        case 0x7db358u: goto label_7db358;
        case 0x7db37cu: goto label_7db37c;
        case 0x7db38cu: goto label_7db38c;
        default: break;
    }

    ctx->pc = 0x7db2f8u;

    // 0x7db2f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7db2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7db2fc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7db2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7db300: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7db300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7db304: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7db304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db308: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7db308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7db30c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7db30cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db310: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7db310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7db314: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7db314u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db318: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7db318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7db31c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7db31cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db320: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7db320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7db324: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7db324u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db328: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7db328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7db32c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7db32cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7db330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7db334: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x7DB334u;
    {
        const bool branch_taken_0x7db334 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DB338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB334u;
        // 0x7db338: 0x140b02d  daddu       $s6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db334) {
            ctx->pc = 0x7DB35Cu;
            goto label_7db35c;
        }
    }
    ctx->pc = 0x7DB33Cu;
    // 0x7db33c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7db33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7db340: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DB340u;
    {
        const bool branch_taken_0x7db340 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7DB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB340u;
        // 0x7db344: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db340) {
            ctx->pc = 0x7DB35Cu;
            goto label_7db35c;
        }
    }
    ctx->pc = 0x7DB348u;
    // 0x7db348: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7db348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db34c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7db34cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db350: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DB350u;
    SET_GPR_U32(ctx, 31, 0x7DB358u);
    ctx->pc = 0x7DB354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB350u;
    // 0x7db354: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DB350u, 0x7DB358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB358u;
label_7db358:
    // 0x7db358: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7db358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7db35c:
    // 0x7db35c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7db35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db360: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7db360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db364: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7db364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db368: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x7db368u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db36c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x7db36cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db370: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x7db370u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db374: 0xc1f6c46  jal         func_7DB118
    ctx->pc = 0x7DB374u;
    SET_GPR_U32(ctx, 31, 0x7DB37Cu);
    ctx->pc = 0x7DB378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB374u;
    // 0x7db378: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DB118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DB118u, 0x7DB374u, 0x7DB37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB37Cu;
label_7db37c:
    // 0x7db37c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DB37Cu;
    {
        const bool branch_taken_0x7db37c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB37Cu;
        // 0x7db380: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db37c) {
            ctx->pc = 0x7DB390u;
            goto label_7db390;
        }
    }
    ctx->pc = 0x7DB384u;
    // 0x7db384: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DB384u;
    SET_GPR_U32(ctx, 31, 0x7DB38Cu);
    ctx->pc = 0x7DB388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB384u;
    // 0x7db388: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DB384u, 0x7DB38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB38Cu;
label_7db38c:
    // 0x7db38c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7db38cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7db390:
    // 0x7db390: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7db390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7db394: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7db394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7db398: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7db398u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7db39c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7db39cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7db3a0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7db3a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7db3a4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7db3a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7db3a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7db3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7db3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7DB3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB3ACu;
        // 0x7db3b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB3B4u;
}
