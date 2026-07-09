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

// Function: FUN_006267f0
// Address: 0x6267f0 - 0x6268c8
void FUN_006267f0_0x6267f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006267f0_0x6267f0");
#endif

    switch (ctx->pc) {
        case 0x626828u: goto label_626828;
        case 0x626830u: goto label_626830;
        case 0x626848u: goto label_626848;
        case 0x626854u: goto label_626854;
        case 0x626864u: goto label_626864;
        case 0x626880u: goto label_626880;
        case 0x626890u: goto label_626890;
        default: break;
    }

    ctx->pc = 0x6267f0u;

    // 0x6267f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6267f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6267f4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6267f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6267f8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x6267f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x6267fc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6267fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626800: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x626800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x626804: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x626804u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626808: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x626808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x62680c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62680cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626810: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x626810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x626814: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x626814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x626818: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x626818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x62681c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62681cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x626820: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x626820u;
    SET_GPR_U32(ctx, 31, 0x626828u);
    ctx->pc = 0x626824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626820u;
    // 0x626824: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x626820u, 0x626828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626828u;
label_626828:
    // 0x626828: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x626828u;
    {
        const bool branch_taken_0x626828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626828u;
        // 0x62682c: 0x24540130  addiu       $s4, $v0, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626828) {
            ctx->pc = 0x626834u;
            goto label_626834;
        }
    }
    ctx->pc = 0x626830u;
label_626830:
    // 0x626830: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x626830u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_626834:
    // 0x626834: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x626834u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x626838: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x626838u;
    {
        const bool branch_taken_0x626838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626838u;
        // 0x62683c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626838) {
            ctx->pc = 0x6268A0u;
            goto label_6268a0;
        }
    }
    ctx->pc = 0x626840u;
    // 0x626840: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x626840u;
    SET_GPR_U32(ctx, 31, 0x626848u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x626840u, 0x626848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626848u;
label_626848:
    // 0x626848: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x626848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62684c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62684Cu;
    SET_GPR_U32(ctx, 31, 0x626854u);
    ctx->pc = 0x626850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62684Cu;
    // 0x626850: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62684Cu, 0x626854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626854u;
label_626854:
    // 0x626854: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x626854u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626858: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x626858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62685c: 0xc189a32  jal         func_6268C8
    ctx->pc = 0x62685Cu;
    SET_GPR_U32(ctx, 31, 0x626864u);
    ctx->pc = 0x626860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62685Cu;
    // 0x626860: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6268C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6268C8u, 0x62685Cu, 0x626864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626864u;
label_626864:
    // 0x626864: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x626864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x626868: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x626868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x62686c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x62686cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x626870: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x626870u;
    {
        const bool branch_taken_0x626870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x626874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626870u;
        // 0x626874: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626870) {
            ctx->pc = 0x626830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_626830;
        }
    }
    ctx->pc = 0x626878u;
    // 0x626878: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x626878u;
    SET_GPR_U32(ctx, 31, 0x626880u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x626878u, 0x626880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626880u;
label_626880:
    // 0x626880: 0x2901821  addu        $v1, $s4, $s0
    ctx->pc = 0x626880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x626884: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x626884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626888: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x626888u;
    SET_GPR_U32(ctx, 31, 0x626890u);
    ctx->pc = 0x62688Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626888u;
    // 0x62688c: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x626888u, 0x626890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626890u;
label_626890:
    // 0x626890: 0x1456ffe7  bne         $v0, $s6, . + 4 + (-0x19 << 2)
    ctx->pc = 0x626890u;
    {
        const bool branch_taken_0x626890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x626894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626890u;
        // 0x626894: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626890) {
            ctx->pc = 0x626830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_626830;
        }
    }
    ctx->pc = 0x626898u;
    // 0x626898: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x626898u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62689c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x62689cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6268a0:
    // 0x6268a0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6268a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6268a4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6268a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6268a8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6268a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6268ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6268acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6268b0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6268b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6268b4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6268b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6268b8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x6268b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6268bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6268bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6268c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6268C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6268C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6268C0u;
        // 0x6268c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6268C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6268C8u;
}
