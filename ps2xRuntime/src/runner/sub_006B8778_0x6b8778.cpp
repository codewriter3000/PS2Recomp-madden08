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

// Function: sub_006B8778
// Address: 0x6b8778 - 0x6b8878
void sub_006B8778_0x6b8778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B8778_0x6b8778");
#endif

    switch (ctx->pc) {
        case 0x6b87d4u: goto label_6b87d4;
        case 0x6b87e0u: goto label_6b87e0;
        case 0x6b87ecu: goto label_6b87ec;
        case 0x6b8808u: goto label_6b8808;
        case 0x6b884cu: goto label_6b884c;
        default: break;
    }

    ctx->pc = 0x6b8778u;

    // 0x6b8778: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6b8778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6b877c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b877cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b8780: 0x90434f00  lbu         $v1, 0x4F00($v0)
    ctx->pc = 0x6b8780u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E4F00u));
    // 0x6b8784: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b8784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8788: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6b8788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6b878c: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x6b878cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6b8790: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6b8790u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8794: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6b8794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6b8798: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6b8798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6b879c: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6b879cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6b87a0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6b87a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6b87a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6b87a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b87a8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6b87a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6b87ac: 0x24120015  addiu       $s2, $zero, 0x15
    ctx->pc = 0x6b87acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6b87b0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6b87b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6b87b4: 0x24130017  addiu       $s3, $zero, 0x17
    ctx->pc = 0x6b87b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6b87b8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6b87b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6b87bc: 0x3c14008e  lui         $s4, 0x8E
    ctx->pc = 0x6b87bcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)142 << 16));
    // 0x6b87c0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6b87c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6b87c4: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x6b87c4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
    // 0x6b87c8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x6b87c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b87cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B87CCu;
    SET_GPR_U32(ctx, 31, 0x6B87D4u);
    ctx->pc = 0x6B87D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B87CCu;
    // 0x6b87d0: 0x24110014  addiu       $s1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B87CCu, 0x6B87D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B87D4u;
label_6b87d4:
    // 0x6b87d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b87d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b87d8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6b87d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6b87dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6b87dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6b87e0:
    // 0x6b87e0: 0x26c590f8  addiu       $a1, $s6, -0x6F08
    ctx->pc = 0x6b87e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294938872));
    // 0x6b87e4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6B87E4u;
    SET_GPR_U32(ctx, 31, 0x6B87ECu);
    ctx->pc = 0x6B87E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B87E4u;
    // 0x6b87e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6B87E4u, 0x6B87ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B87ECu;
label_6b87ec:
    // 0x6b87ec: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b87ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b87f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b87f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b87f4: 0x26855050  addiu       $a1, $s4, 0x5050
    ctx->pc = 0x6b87f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 20560));
    // 0x6b87f8: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6b87f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6b87fc: 0x8c660018  lw          $a2, 0x18($v1)
    ctx->pc = 0x6b87fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6b8800: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B8800u;
    SET_GPR_U32(ctx, 31, 0x6B8808u);
    ctx->pc = 0x6B8804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8800u;
    // 0x6b8804: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B8800u, 0x6B8808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8808u;
label_6b8808:
    // 0x6b8808: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B8808u;
    {
        const bool branch_taken_0x6b8808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b8808) {
            ctx->pc = 0x6B880Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B8808u;
            // 0x6b880c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B882Cu;
            goto label_6b882c;
        }
    }
    ctx->pc = 0x6B8810u;
    // 0x6b8810: 0x50530006  beql        $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B8810u;
    {
        const bool branch_taken_0x6b8810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x6b8810) {
            ctx->pc = 0x6B8814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B8810u;
            // 0x6b8814: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B882Cu;
            goto label_6b882c;
        }
    }
    ctx->pc = 0x6B8818u;
    // 0x6b8818: 0x50520004  beql        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B8818u;
    {
        const bool branch_taken_0x6b8818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x6b8818) {
            ctx->pc = 0x6B881Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B8818u;
            // 0x6b881c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B882Cu;
            goto label_6b882c;
        }
    }
    ctx->pc = 0x6B8820u;
    // 0x6b8820: 0x14510008  bne         $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B8820u;
    {
        const bool branch_taken_0x6b8820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x6B8824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8820u;
        // 0x6b8824: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8820) {
            ctx->pc = 0x6B8844u;
            goto label_6b8844;
        }
    }
    ctx->pc = 0x6B8828u;
    // 0x6b8828: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6b8828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6b882c:
    // 0x6b882c: 0x2e020064  sltiu       $v0, $s0, 0x64
    ctx->pc = 0x6b882cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x6b8830: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B8830u;
    {
        const bool branch_taken_0x6b8830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8830u;
        // 0x6b8834: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8830) {
            ctx->pc = 0x6B8840u;
            goto label_6b8840;
        }
    }
    ctx->pc = 0x6B8838u;
    // 0x6b8838: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x6B8838u;
    {
        const bool branch_taken_0x6b8838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8838u;
        // 0x6b883c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8838) {
            ctx->pc = 0x6B87E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b87e0;
        }
    }
    ctx->pc = 0x6B8840u;
label_6b8840:
    // 0x6b8840: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6b8840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6b8844:
    // 0x6b8844: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B8844u;
    SET_GPR_U32(ctx, 31, 0x6B884Cu);
    ctx->pc = 0x6B8848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8844u;
    // 0x6b8848: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B8844u, 0x6B884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B884Cu;
label_6b884c:
    // 0x6b884c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6b884cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6b8850: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6b8850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b8854: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6b8854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b8858: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6b8858u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b885c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6b885cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b8860: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6b8860u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b8864: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6b8864u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b8868: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6b8868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b886c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B886Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B8870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B886Cu;
        // 0x6b8870: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B886Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B8874u;
    // 0x6b8874: 0x0  nop
    ctx->pc = 0x6b8874u;
    // NOP
}
