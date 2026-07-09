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

// Function: FUN_0046a768
// Address: 0x46a768 - 0x46a880
void FUN_0046a768_0x46a768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046a768_0x46a768");
#endif

    switch (ctx->pc) {
        case 0x46a7b0u: goto label_46a7b0;
        case 0x46a7b8u: goto label_46a7b8;
        case 0x46a7e8u: goto label_46a7e8;
        case 0x46a80cu: goto label_46a80c;
        case 0x46a838u: goto label_46a838;
        default: break;
    }

    ctx->pc = 0x46a768u;

    // 0x46a768: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x46a768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x46a76c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x46a76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x46a770: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x46a770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x46a774: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x46a774u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46a778: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x46a778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x46a77c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46a77cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a780: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x46a780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x46a784: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x46a784u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a788: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x46a788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x46a78c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x46a78cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a790: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x46a790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x46a794: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x46a794u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a798: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x46a798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x46a79c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x46a79cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a7a0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x46a7a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x46a7a4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x46A7A4u;
    {
        const bool branch_taken_0x46a7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A7A4u;
        // 0x46a7a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a7a4) {
            ctx->pc = 0x46A7D4u;
            goto label_46a7d4;
        }
    }
    ctx->pc = 0x46A7ACu;
    // 0x46a7ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46a7acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46a7b0:
    // 0x46a7b0: 0xc11aa40  jal         func_46A900
    ctx->pc = 0x46A7B0u;
    SET_GPR_U32(ctx, 31, 0x46A7B8u);
    ctx->pc = 0x46A7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A7B0u;
    // 0x46a7b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A900u, 0x46A7B0u, 0x46A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A7B8u;
label_46a7b8:
    // 0x46a7b8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x46a7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x46a7bc: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x46a7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x46a7c0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x46a7c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x46a7c4: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x46a7c4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x46a7c8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x46a7c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x46a7cc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x46A7CCu;
    {
        const bool branch_taken_0x46a7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A7CCu;
        // 0x46a7d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a7cc) {
            ctx->pc = 0x46A7B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46a7b0;
        }
    }
    ctx->pc = 0x46A7D4u;
label_46a7d4:
    // 0x46a7d4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x46a7d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x46a7d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x46a7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a7dc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x46a7dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a7e0: 0xc11aa5c  jal         func_46A970
    ctx->pc = 0x46A7E0u;
    SET_GPR_U32(ctx, 31, 0x46A7E8u);
    ctx->pc = 0x46A7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A7E0u;
    // 0x46a7e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A970u, 0x46A7E0u, 0x46A7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A7E8u;
label_46a7e8:
    // 0x46a7e8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x46a7e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46a7ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x46a7ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a7f0: 0x14730005  bne         $v1, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x46A7F0u;
    {
        const bool branch_taken_0x46a7f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x46A7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A7F0u;
        // 0x46a7f4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a7f0) {
            ctx->pc = 0x46A808u;
            goto label_46a808;
        }
    }
    ctx->pc = 0x46A7F8u;
    // 0x46a7f8: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x46a7f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x46a7fc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x46A7FCu;
    {
        const bool branch_taken_0x46a7fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A7FCu;
        // 0x46a800: 0x2b01021  addu        $v0, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a7fc) {
            ctx->pc = 0x46A854u;
            goto label_46a854;
        }
    }
    ctx->pc = 0x46A804u;
    // 0x46a804: 0x0  nop
    ctx->pc = 0x46a804u;
    // NOP
label_46a808:
    // 0x46a808: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x46a808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_46a80c:
    // 0x46a80c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x46A80Cu;
    {
        const bool branch_taken_0x46a80c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46A810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A80Cu;
        // 0x46a810: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a80c) {
            ctx->pc = 0x46A828u;
            goto label_46a828;
        }
    }
    ctx->pc = 0x46A814u;
    // 0x46a814: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x46a814u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x46a818: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x46A818u;
    {
        const bool branch_taken_0x46a818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A818u;
        // 0x46a81c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a818) {
            ctx->pc = 0x46A82Cu;
            goto label_46a82c;
        }
    }
    ctx->pc = 0x46A820u;
    // 0x46a820: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x46a820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x46a824: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x46a824u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_46a828:
    // 0x46a828: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x46a828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46a82c:
    // 0x46a82c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x46a82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a830: 0xc11aa5c  jal         func_46A970
    ctx->pc = 0x46A830u;
    SET_GPR_U32(ctx, 31, 0x46A838u);
    ctx->pc = 0x46A834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46A830u;
    // 0x46a834: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A970u, 0x46A830u, 0x46A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46A838u;
label_46a838:
    // 0x46a838: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x46a838u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a83c: 0x1473fff3  bne         $v1, $s3, . + 4 + (-0xD << 2)
    ctx->pc = 0x46A83Cu;
    {
        const bool branch_taken_0x46a83c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x46A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A83Cu;
        // 0x46a840: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a83c) {
            ctx->pc = 0x46A80Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46a80c;
        }
    }
    ctx->pc = 0x46A844u;
    // 0x46a844: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x46a844u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x46a848: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x46A848u;
    {
        const bool branch_taken_0x46a848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46A84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A848u;
        // 0x46a84c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a848) {
            ctx->pc = 0x46A80Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46a80c;
        }
    }
    ctx->pc = 0x46A850u;
    // 0x46a850: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x46a850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
label_46a854:
    // 0x46a854: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x46a854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46a858: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x46a858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x46a85c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x46a85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x46a860: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x46a860u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46a864: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x46a864u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46a868: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x46a868u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46a86c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x46a86cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46a870: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x46a870u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46a874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46a874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46a878: 0x3e00008  jr          $ra
    ctx->pc = 0x46A878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46A87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A878u;
        // 0x46a87c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A880u;
}
