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

// Function: sub_0027B910
// Address: 0x27b910 - 0x27ba18
void sub_0027B910_0x27b910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027B910_0x27b910");
#endif

    switch (ctx->pc) {
        case 0x27b964u: goto label_27b964;
        case 0x27b97cu: goto label_27b97c;
        case 0x27b984u: goto label_27b984;
        case 0x27b99cu: goto label_27b99c;
        case 0x27b9a8u: goto label_27b9a8;
        case 0x27b9c4u: goto label_27b9c4;
        case 0x27b9d4u: goto label_27b9d4;
        default: break;
    }

    ctx->pc = 0x27b910u;

    // 0x27b910: 0x27bdf980  addiu       $sp, $sp, -0x680
    ctx->pc = 0x27b910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965632));
    // 0x27b914: 0x7fb00670  sq          $s0, 0x670($sp)
    ctx->pc = 0x27b914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1648), GPR_VEC(ctx, 16));
    // 0x27b918: 0x7fb10660  sq          $s1, 0x660($sp)
    ctx->pc = 0x27b918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1632), GPR_VEC(ctx, 17));
    // 0x27b91c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27b91cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b920: 0x7fb20650  sq          $s2, 0x650($sp)
    ctx->pc = 0x27b920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1616), GPR_VEC(ctx, 18));
    // 0x27b924: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x27b924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b928: 0x7fb30640  sq          $s3, 0x640($sp)
    ctx->pc = 0x27b928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1600), GPR_VEC(ctx, 19));
    // 0x27b92c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x27b92cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b930: 0x7fb40630  sq          $s4, 0x630($sp)
    ctx->pc = 0x27b930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1584), GPR_VEC(ctx, 20));
    // 0x27b934: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x27b934u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b938: 0x7fb50620  sq          $s5, 0x620($sp)
    ctx->pc = 0x27b938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1568), GPR_VEC(ctx, 21));
    // 0x27b93c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x27b93cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b940: 0x7fb60610  sq          $s6, 0x610($sp)
    ctx->pc = 0x27b940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1552), GPR_VEC(ctx, 22));
    // 0x27b944: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x27b944u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b948: 0xffbf0600  sd          $ra, 0x600($sp)
    ctx->pc = 0x27b948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 31));
    // 0x27b94c: 0x12200027  beqz        $s1, . + 4 + (0x27 << 2)
    ctx->pc = 0x27B94Cu;
    {
        const bool branch_taken_0x27b94c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B94Cu;
        // 0x27b950: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b94c) {
            ctx->pc = 0x27B9ECu;
            goto label_27b9ec;
        }
    }
    ctx->pc = 0x27B954u;
    // 0x27b954: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27b954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b958: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27b958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b95c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27B95Cu;
    SET_GPR_U32(ctx, 31, 0x27B964u);
    ctx->pc = 0x27B960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B95Cu;
    // 0x27b960: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27B95Cu, 0x27B964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B964u;
label_27b964:
    // 0x27b964: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x27b964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27b968: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x27b968u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b96c: 0x24080600  addiu       $t0, $zero, 0x600
    ctx->pc = 0x27b96cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x27b970: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27b970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b974: 0xc09edd8  jal         func_27B760
    ctx->pc = 0x27B974u;
    SET_GPR_U32(ctx, 31, 0x27B97Cu);
    ctx->pc = 0x27B978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B974u;
    // 0x27b978: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27B760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27B760u, 0x27B974u, 0x27B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B97Cu;
label_27b97c:
    // 0x27b97c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x27B97Cu;
    SET_GPR_U32(ctx, 31, 0x27B984u);
    ctx->pc = 0x27B980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B97Cu;
    // 0x27b980: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x27B97Cu, 0x27B984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B984u;
label_27b984:
    // 0x27b984: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x27B984u;
    {
        const bool branch_taken_0x27b984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B984u;
        // 0x27b988: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b984) {
            ctx->pc = 0x27B9ECu;
            goto label_27b9ec;
        }
    }
    ctx->pc = 0x27B98Cu;
    // 0x27b98c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x27b98cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x27b990: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x27b990u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b994: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x27B994u;
    SET_GPR_U32(ctx, 31, 0x27B99Cu);
    ctx->pc = 0x27B998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B994u;
    // 0x27b998: 0x24a5c7a8  addiu       $a1, $a1, -0x3858 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x27B994u, 0x27B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B99Cu;
label_27b99c:
    // 0x27b99c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27b99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b9a0: 0x52000013  beql        $s0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x27B9A0u;
    {
        const bool branch_taken_0x27b9a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b9a0) {
            ctx->pc = 0x27B9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B9A0u;
            // 0x27b9a4: 0x7bb00670  lq          $s0, 0x670($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1648)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B9F0u;
            goto label_27b9f0;
        }
    }
    ctx->pc = 0x27B9A8u;
label_27b9a8:
    // 0x27b9a8: 0x16760008  bne         $s3, $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x27B9A8u;
    {
        const bool branch_taken_0x27b9a8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 22));
        ctx->pc = 0x27B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B9A8u;
        // 0x27b9ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b9a8) {
            ctx->pc = 0x27B9CCu;
            goto label_27b9cc;
        }
    }
    ctx->pc = 0x27B9B0u;
    // 0x27b9b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27b9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b9b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27b9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b9b8: 0x2646ffff  addiu       $a2, $s2, -0x1
    ctx->pc = 0x27b9b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x27b9bc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27B9BCu;
    SET_GPR_U32(ctx, 31, 0x27B9C4u);
    ctx->pc = 0x27B9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B9BCu;
    // 0x27b9c0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27B9BCu, 0x27B9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B9C4u;
label_27b9c4:
    // 0x27b9c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27B9C4u;
    {
        const bool branch_taken_0x27b9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b9c4) {
            ctx->pc = 0x27B9DCu;
            goto label_27b9dc;
        }
    }
    ctx->pc = 0x27B9CCu;
label_27b9cc:
    // 0x27b9cc: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x27B9CCu;
    SET_GPR_U32(ctx, 31, 0x27B9D4u);
    ctx->pc = 0x27B9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B9CCu;
    // 0x27b9d0: 0x26a5c7a8  addiu       $a1, $s5, -0x3858 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x27B9CCu, 0x27B9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B9D4u;
label_27b9d4:
    // 0x27b9d4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x27b9d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x27b9d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27b9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_27b9dc:
    // 0x27b9dc: 0x56800004  bnel        $s4, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x27B9DCu;
    {
        const bool branch_taken_0x27b9dc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b9dc) {
            ctx->pc = 0x27B9E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B9DCu;
            // 0x27b9e0: 0x7bb00670  lq          $s0, 0x670($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1648)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B9F0u;
            goto label_27b9f0;
        }
    }
    ctx->pc = 0x27B9E4u;
    // 0x27b9e4: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x27B9E4u;
    {
        const bool branch_taken_0x27b9e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b9e4) {
            ctx->pc = 0x27B9A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27b9a8;
        }
    }
    ctx->pc = 0x27B9ECu;
label_27b9ec:
    // 0x27b9ec: 0x7bb00670  lq          $s0, 0x670($sp)
    ctx->pc = 0x27b9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1648)));
label_27b9f0:
    // 0x27b9f0: 0x7bb10660  lq          $s1, 0x660($sp)
    ctx->pc = 0x27b9f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1632)));
    // 0x27b9f4: 0x7bb20650  lq          $s2, 0x650($sp)
    ctx->pc = 0x27b9f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1616)));
    // 0x27b9f8: 0x7bb30640  lq          $s3, 0x640($sp)
    ctx->pc = 0x27b9f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1600)));
    // 0x27b9fc: 0x7bb40630  lq          $s4, 0x630($sp)
    ctx->pc = 0x27b9fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1584)));
    // 0x27ba00: 0x7bb50620  lq          $s5, 0x620($sp)
    ctx->pc = 0x27ba00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1568)));
    // 0x27ba04: 0x7bb60610  lq          $s6, 0x610($sp)
    ctx->pc = 0x27ba04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1552)));
    // 0x27ba08: 0xdfbf0600  ld          $ra, 0x600($sp)
    ctx->pc = 0x27ba08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
    // 0x27ba0c: 0x3e00008  jr          $ra
    ctx->pc = 0x27BA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BA0Cu;
        // 0x27ba10: 0x27bd0680  addiu       $sp, $sp, 0x680 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1664));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27BA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27BA14u;
    // 0x27ba14: 0x0  nop
    ctx->pc = 0x27ba14u;
    // NOP
}
