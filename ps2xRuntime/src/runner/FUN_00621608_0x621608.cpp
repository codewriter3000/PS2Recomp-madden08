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

// Function: FUN_00621608
// Address: 0x621608 - 0x6216d0
void FUN_00621608_0x621608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00621608_0x621608");
#endif

    switch (ctx->pc) {
        case 0x621648u: goto label_621648;
        case 0x62165cu: goto label_62165c;
        case 0x621678u: goto label_621678;
        case 0x621684u: goto label_621684;
        default: break;
    }

    ctx->pc = 0x621608u;

    // 0x621608: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x621608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x62160c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x62160cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x621610: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x621610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x621614: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x621614u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x621618: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x621618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x62161c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x62161cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621620: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x621620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x621624: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x621624u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621628: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x621628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x62162c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x62162cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621630: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x621630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x621634: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x621634u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621638: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x621638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x62163c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x62163cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x621640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x621644: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x621644u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_621648:
    // 0x621648: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x621648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62164c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x62164cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621650: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x621650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621654: 0xc188558  jal         func_621560
    ctx->pc = 0x621654u;
    SET_GPR_U32(ctx, 31, 0x62165Cu);
    ctx->pc = 0x621658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621654u;
    // 0x621658: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x621560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x621560u, 0x621654u, 0x62165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62165Cu;
label_62165c:
    // 0x62165c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x62165cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x621660: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x621660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x621664: 0x2e040010  sltiu       $a0, $s0, 0x10
    ctx->pc = 0x621664u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x621668: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x621668u;
    {
        const bool branch_taken_0x621668 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x62166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621668u;
        // 0x62166c: 0x62900b  movn        $s2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621668) {
            ctx->pc = 0x621648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_621648;
        }
    }
    ctx->pc = 0x621670u;
    // 0x621670: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x621670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621674: 0x0  nop
    ctx->pc = 0x621674u;
    // NOP
label_621678:
    // 0x621678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x621678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62167c: 0xc1882f0  jal         func_620BC0
    ctx->pc = 0x62167Cu;
    SET_GPR_U32(ctx, 31, 0x621684u);
    ctx->pc = 0x621680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62167Cu;
    // 0x621680: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620BC0u, 0x62167Cu, 0x621684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621684u;
label_621684:
    // 0x621684: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x621684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x621688: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x621688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x62168c: 0x2e040005  sltiu       $a0, $s0, 0x5
    ctx->pc = 0x62168cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x621690: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x621690u;
    {
        const bool branch_taken_0x621690 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x621694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621690u;
        // 0x621694: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621690) {
            ctx->pc = 0x621678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_621678;
        }
    }
    ctx->pc = 0x621698u;
    // 0x621698: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x621698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x62169c: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x62169Cu;
    {
        const bool branch_taken_0x62169c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x6216A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62169Cu;
        // 0x6216a0: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62169c) {
            ctx->pc = 0x6216A8u;
            goto label_6216a8;
        }
    }
    ctx->pc = 0x6216A4u;
    // 0x6216a4: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x6216a4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
label_6216a8:
    // 0x6216a8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6216a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6216ac: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6216acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6216b0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6216b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6216b4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6216b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6216b8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6216b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6216bc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6216bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6216c0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x6216c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6216c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6216c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6216c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6216C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6216CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6216C8u;
        // 0x6216cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6216C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6216D0u;
}
