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

// Function: sub_001CA740
// Address: 0x1ca740 - 0x1ca858
void sub_001CA740_0x1ca740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA740_0x1ca740");
#endif

    switch (ctx->pc) {
        case 0x1ca770u: goto label_1ca770;
        case 0x1ca788u: goto label_1ca788;
        case 0x1ca790u: goto label_1ca790;
        case 0x1ca7b4u: goto label_1ca7b4;
        case 0x1ca7dcu: goto label_1ca7dc;
        case 0x1ca7f8u: goto label_1ca7f8;
        case 0x1ca80cu: goto label_1ca80c;
        default: break;
    }

    ctx->pc = 0x1ca740u;

    // 0x1ca740: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1ca740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1ca744: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1ca744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1ca748: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1ca748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1ca74c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ca74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca750: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1ca750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1ca754: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1ca754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1ca758: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ca758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ca75c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1ca75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1ca760: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1ca760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x1ca764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ca764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ca768: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1CA768u;
    SET_GPR_U32(ctx, 31, 0x1CA770u);
    ctx->pc = 0x1CA76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA768u;
    // 0x1ca76c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1CA768u, 0x1CA770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA770u;
label_1ca770:
    // 0x1ca770: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ca770u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca774: 0x1260002c  beqz        $s3, . + 4 + (0x2C << 2)
    ctx->pc = 0x1CA774u;
    {
        const bool branch_taken_0x1ca774 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA774u;
        // 0x1ca778: 0x3c160012  lui         $s6, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca774) {
            ctx->pc = 0x1CA828u;
            goto label_1ca828;
        }
    }
    ctx->pc = 0x1CA77Cu;
    // 0x1ca77c: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1ca77cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1ca780: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1ca780u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca784: 0x0  nop
    ctx->pc = 0x1ca784u;
    // NOP
label_1ca788:
    // 0x1ca788: 0xc194700  jal         func_651C00
    ctx->pc = 0x1CA788u;
    SET_GPR_U32(ctx, 31, 0x1CA790u);
    ctx->pc = 0x1CA78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA788u;
    // 0x1ca78c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1CA788u, 0x1CA790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA790u;
label_1ca790:
    // 0x1ca790: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ca790u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca794: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca798: 0x26c53a38  addiu       $a1, $s6, 0x3A38
    ctx->pc = 0x1ca798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 14904));
    // 0x1ca79c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ca79cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca7a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ca7a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca7a4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1ca7a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ca7a8: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1ca7a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ca7ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CA7ACu;
    SET_GPR_U32(ctx, 31, 0x1CA7B4u);
    ctx->pc = 0x1CA7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA7ACu;
    // 0x1ca7b0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CA7ACu, 0x1CA7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA7B4u;
label_1ca7b4:
    // 0x1ca7b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca7b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca7b8: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CA7B8u;
    {
        const bool branch_taken_0x1ca7b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA7B8u;
        // 0x1ca7bc: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca7b8) {
            ctx->pc = 0x1CA828u;
            goto label_1ca828;
        }
    }
    ctx->pc = 0x1CA7C0u;
    // 0x1ca7c0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CA7C0u;
    {
        const bool branch_taken_0x1ca7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA7C0u;
        // 0x1ca7c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca7c0) {
            ctx->pc = 0x1CA810u;
            goto label_1ca810;
        }
    }
    ctx->pc = 0x1CA7C8u;
    // 0x1ca7c8: 0x26a53aa8  addiu       $a1, $s5, 0x3AA8
    ctx->pc = 0x1ca7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 15016));
    // 0x1ca7cc: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1ca7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1ca7d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ca7d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca7d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CA7D4u;
    SET_GPR_U32(ctx, 31, 0x1CA7DCu);
    ctx->pc = 0x1CA7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA7D4u;
    // 0x1ca7d8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CA7D4u, 0x1CA7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA7DCu;
label_1ca7dc:
    // 0x1ca7dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca7e0: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CA7E0u;
    {
        const bool branch_taken_0x1ca7e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA7E0u;
        // 0x1ca7e4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca7e0) {
            ctx->pc = 0x1CA828u;
            goto label_1ca828;
        }
    }
    ctx->pc = 0x1CA7E8u;
    // 0x1ca7e8: 0x14540004  bne         $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CA7E8u;
    {
        const bool branch_taken_0x1ca7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x1ca7e8) {
            ctx->pc = 0x1CA7FCu;
            goto label_1ca7fc;
        }
    }
    ctx->pc = 0x1CA7F0u;
    // 0x1ca7f0: 0xc0728be  jal         func_1CA2F8
    ctx->pc = 0x1CA7F0u;
    SET_GPR_U32(ctx, 31, 0x1CA7F8u);
    ctx->pc = 0x1CA7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA7F0u;
    // 0x1ca7f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA2F8u, 0x1CA7F0u, 0x1CA7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA7F8u;
label_1ca7f8:
    // 0x1ca7f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca7f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ca7fc:
    // 0x1ca7fc: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CA7FCu;
    {
        const bool branch_taken_0x1ca7fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA7FCu;
        // 0x1ca800: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca7fc) {
            ctx->pc = 0x1CA82Cu;
            goto label_1ca82c;
        }
    }
    ctx->pc = 0x1CA804u;
    // 0x1ca804: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1CA804u;
    SET_GPR_U32(ctx, 31, 0x1CA80Cu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1CA804u, 0x1CA80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA80Cu;
label_1ca80c:
    // 0x1ca80c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ca80cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ca810:
    // 0x1ca810: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CA810u;
    {
        const bool branch_taken_0x1ca810 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA810u;
        // 0x1ca814: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca810) {
            ctx->pc = 0x1CA828u;
            goto label_1ca828;
        }
    }
    ctx->pc = 0x1CA818u;
    // 0x1ca818: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1ca818u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ca81c: 0x253182b  sltu        $v1, $s2, $s3
    ctx->pc = 0x1ca81cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1ca820: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1CA820u;
    {
        const bool branch_taken_0x1ca820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca820) {
            ctx->pc = 0x1CA788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ca788;
        }
    }
    ctx->pc = 0x1CA828u;
label_1ca828:
    // 0x1ca828: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ca828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ca82c:
    // 0x1ca82c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1ca82cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ca830: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1ca830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ca834: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1ca834u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ca838: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1ca838u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ca83c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ca83cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ca840: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1ca840u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca844: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x1ca844u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca848: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ca848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca84c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA84Cu;
        // 0x1ca850: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA854u;
    // 0x1ca854: 0x0  nop
    ctx->pc = 0x1ca854u;
    // NOP
}
