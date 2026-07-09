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

// Function: sub_007F8850
// Address: 0x7f8850 - 0x7f89a0
void sub_007F8850_0x7f8850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F8850_0x7f8850");
#endif

    switch (ctx->pc) {
        case 0x7f8870u: goto label_7f8870;
        case 0x7f88a8u: goto label_7f88a8;
        case 0x7f88acu: goto label_7f88ac;
        case 0x7f88c8u: goto label_7f88c8;
        case 0x7f88e0u: goto label_7f88e0;
        case 0x7f88f4u: goto label_7f88f4;
        case 0x7f8930u: goto label_7f8930;
        case 0x7f8964u: goto label_7f8964;
        case 0x7f896cu: goto label_7f896c;
        default: break;
    }

    ctx->pc = 0x7f8850u;

    // 0x7f8850: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f8850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f8854: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f8854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f8858: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f8858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f885c: 0x8f912058  lw          $s1, 0x2058($gp)
    ctx->pc = 0x7f885cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f8860: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7f8860u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8864: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f8864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f8868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f8868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f886c: 0x0  nop
    ctx->pc = 0x7f886cu;
    // NOP
label_7f8870:
    // 0x7f8870: 0x52200040  beql        $s1, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x7F8870u;
    {
        const bool branch_taken_0x7f8870 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f8870) {
            ctx->pc = 0x7F8874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8870u;
            // 0x7f8874: 0x8f842060  lw          $a0, 0x2060($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8974u;
            goto label_7f8974;
        }
    }
    ctx->pc = 0x7F8878u;
    // 0x7f8878: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7f8878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7f887c: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F887Cu;
    {
        const bool branch_taken_0x7f887c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f887c) {
            ctx->pc = 0x7F8880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F887Cu;
            // 0x7f8880: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8870;
        }
    }
    ctx->pc = 0x7F8884u;
    // 0x7f8884: 0x1220003b  beqz        $s1, . + 4 + (0x3B << 2)
    ctx->pc = 0x7F8884u;
    {
        const bool branch_taken_0x7f8884 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8884u;
        // 0x7f8888: 0x8f842060  lw          $a0, 0x2060($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8884) {
            ctx->pc = 0x7F8974u;
            goto label_7f8974;
        }
    }
    ctx->pc = 0x7F888Cu;
    // 0x7f888c: 0x92220010  lbu         $v0, 0x10($s1)
    ctx->pc = 0x7f888cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7f8890: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x7f8890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x7f8894: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x7f8894u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x7f8898: 0x12200036  beqz        $s1, . + 4 + (0x36 << 2)
    ctx->pc = 0x7F8898u;
    {
        const bool branch_taken_0x7f8898 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f8898) {
            ctx->pc = 0x7F8974u;
            goto label_7f8974;
        }
    }
    ctx->pc = 0x7F88A0u;
    // 0x7f88a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F88A0u;
    {
        const bool branch_taken_0x7f88a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f88a0) {
            ctx->pc = 0x7F88ACu;
            goto label_7f88ac;
        }
    }
    ctx->pc = 0x7F88A8u;
label_7f88a8:
    // 0x7f88a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f88a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f88ac:
    // 0x7f88ac: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7F88ACu;
    {
        const bool branch_taken_0x7f88ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f88ac) {
            ctx->pc = 0x7F88B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F88ACu;
            // 0x7f88b0: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F88E4u;
            goto label_7f88e4;
        }
    }
    ctx->pc = 0x7F88B4u;
    // 0x7f88b4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7f88b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f88b8: 0x1622fffb  bne         $s1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7F88B8u;
    {
        const bool branch_taken_0x7f88b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F88BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F88B8u;
        // 0x7f88bc: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f88b8) {
            ctx->pc = 0x7F88A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f88a8;
        }
    }
    ctx->pc = 0x7F88C0u;
    // 0x7f88c0: 0xc202794  jal         func_809E50
    ctx->pc = 0x7F88C0u;
    SET_GPR_U32(ctx, 31, 0x7F88C8u);
    ctx->pc = 0x809E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809E50u, 0x7F88C0u, 0x7F88C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F88C8u;
label_7f88c8:
    // 0x7f88c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7f88c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f88cc: 0x1240fff7  beqz        $s2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7F88CCu;
    {
        const bool branch_taken_0x7f88cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F88D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F88CCu;
        // 0x7f88d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f88cc) {
            ctx->pc = 0x7F88ACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f88ac;
        }
    }
    ctx->pc = 0x7F88D4u;
    // 0x7f88d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F88D4u;
    {
        const bool branch_taken_0x7f88d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F88D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F88D4u;
        // 0x7f88d8: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f88d4) {
            ctx->pc = 0x7F88E4u;
            goto label_7f88e4;
        }
    }
    ctx->pc = 0x7F88DCu;
    // 0x7f88dc: 0x0  nop
    ctx->pc = 0x7f88dcu;
    // NOP
label_7f88e0:
    // 0x7f88e0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7f88e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7f88e4:
    // 0x7f88e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F88E4u;
    {
        const bool branch_taken_0x7f88e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F88E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F88E4u;
        // 0x7f88e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f88e4) {
            ctx->pc = 0x7F8900u;
            goto label_7f8900;
        }
    }
    ctx->pc = 0x7F88ECu;
    // 0x7f88ec: 0xc20363e  jal         func_80D8F8
    ctx->pc = 0x7F88ECu;
    SET_GPR_U32(ctx, 31, 0x7F88F4u);
    ctx->pc = 0x7F88F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F88ECu;
    // 0x7f88f0: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D8F8u, 0x7F88ECu, 0x7F88F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F88F4u;
label_7f88f4:
    // 0x7f88f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7f88f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f88f8: 0x5240fff9  beql        $s2, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7F88F8u;
    {
        const bool branch_taken_0x7f88f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f88f8) {
            ctx->pc = 0x7F88FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F88F8u;
            // 0x7f88fc: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F88E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f88e0;
        }
    }
    ctx->pc = 0x7F8900u;
label_7f8900:
    // 0x7f8900: 0x1640001e  bnez        $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x7F8900u;
    {
        const bool branch_taken_0x7f8900 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8900u;
        // 0x7f8904: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8900) {
            ctx->pc = 0x7F897Cu;
            goto label_7f897c;
        }
    }
    ctx->pc = 0x7F8908u;
    // 0x7f8908: 0x8f822058  lw          $v0, 0x2058($gp)
    ctx->pc = 0x7f8908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f890c: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F890Cu;
    {
        const bool branch_taken_0x7f890c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F8910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F890Cu;
        // 0x7f8910: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f890c) {
            ctx->pc = 0x7F8920u;
            goto label_7f8920;
        }
    }
    ctx->pc = 0x7F8914u;
    // 0x7f8914: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7f8914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f8918: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7F8918u;
    {
        const bool branch_taken_0x7f8918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8918u;
        // 0x7f891c: 0xaf822058  sw          $v0, 0x2058($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8918) {
            ctx->pc = 0x7F8950u;
            goto label_7f8950;
        }
    }
    ctx->pc = 0x7F8920u;
label_7f8920:
    // 0x7f8920: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7f8920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f8924: 0x10510009  beq         $v0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F8924u;
    {
        const bool branch_taken_0x7f8924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x7F8928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8924u;
        // 0x7f8928: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8924) {
            ctx->pc = 0x7F894Cu;
            goto label_7f894c;
        }
    }
    ctx->pc = 0x7F892Cu;
    // 0x7f892c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x7f892cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7f8930:
    // 0x7f8930: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7f8930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f8934: 0x0  nop
    ctx->pc = 0x7f8934u;
    // NOP
    // 0x7f8938: 0x0  nop
    ctx->pc = 0x7f8938u;
    // NOP
    // 0x7f893c: 0x0  nop
    ctx->pc = 0x7f893cu;
    // NOP
    // 0x7f8940: 0x0  nop
    ctx->pc = 0x7f8940u;
    // NOP
    // 0x7f8944: 0x5451fffa  bnel        $v0, $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7F8944u;
    {
        const bool branch_taken_0x7f8944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x7f8944) {
            ctx->pc = 0x7F8948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8944u;
            // 0x7f8948: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8930;
        }
    }
    ctx->pc = 0x7F894Cu;
label_7f894c:
    // 0x7f894c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7f894cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_7f8950:
    // 0x7f8950: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x7f8950u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7f8954: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f8954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8958: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x7f8958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7f895c: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7F895Cu;
    SET_GPR_U32(ctx, 31, 0x7F8964u);
    ctx->pc = 0x7F8960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F895Cu;
    // 0x7f8960: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7F895Cu, 0x7F8964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8964u;
label_7f8964:
    // 0x7f8964: 0xc1fdd64  jal         func_7F7590
    ctx->pc = 0x7F8964u;
    SET_GPR_U32(ctx, 31, 0x7F896Cu);
    ctx->pc = 0x7F8968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8964u;
    // 0x7f8968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7590u, 0x7F8964u, 0x7F896Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F896Cu;
label_7f896c:
    // 0x7f896c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F896Cu;
    {
        const bool branch_taken_0x7f896c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F896Cu;
        // 0x7f8970: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f896c) {
            ctx->pc = 0x7F897Cu;
            goto label_7f897c;
        }
    }
    ctx->pc = 0x7F8974u;
label_7f8974:
    // 0x7f8974: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x7f8974u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7f8978: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7f8978u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7f897c:
    // 0x7f897c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f897cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f8980: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f8980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f8984: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f8984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f8988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f8988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f898c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F898Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F898Cu;
        // 0x7f8990: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F898Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8994u;
    // 0x7f8994: 0x0  nop
    ctx->pc = 0x7f8994u;
    // NOP
    // 0x7f8998: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x7f8998u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f899c: 0x0  nop
    ctx->pc = 0x7f899cu;
    // NOP
}
