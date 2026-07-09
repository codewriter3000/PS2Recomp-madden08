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

// Function: FUN_00719760
// Address: 0x719760 - 0x7198f0
void FUN_00719760_0x719760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00719760_0x719760");
#endif

    switch (ctx->pc) {
        case 0x719784u: goto label_719784;
        case 0x71978cu: goto label_71978c;
        case 0x719794u: goto label_719794;
        case 0x71979cu: goto label_71979c;
        case 0x71981cu: goto label_71981c;
        default: break;
    }

    ctx->pc = 0x719760u;

    // 0x719760: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x719760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x719764: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x719764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x719768: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x719768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x71976c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x71976cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719770: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x719770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x719774: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x719774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x719778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x719778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71977c: 0xc1562fe  jal         func_558BF8
    ctx->pc = 0x71977Cu;
    SET_GPR_U32(ctx, 31, 0x719784u);
    ctx->pc = 0x719780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71977Cu;
    // 0x719780: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BF8u, 0x71977Cu, 0x719784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719784u;
label_719784:
    // 0x719784: 0xc155f8a  jal         func_557E28
    ctx->pc = 0x719784u;
    SET_GPR_U32(ctx, 31, 0x71978Cu);
    ctx->pc = 0x719788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719784u;
    // 0x719788: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557E28u, 0x719784u, 0x71978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71978Cu;
label_71978c:
    // 0x71978c: 0xc155f84  jal         func_557E10
    ctx->pc = 0x71978Cu;
    SET_GPR_U32(ctx, 31, 0x719794u);
    ctx->pc = 0x719790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71978Cu;
    // 0x719790: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557E10u, 0x71978Cu, 0x719794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719794u;
label_719794:
    // 0x719794: 0xc155f90  jal         func_557E40
    ctx->pc = 0x719794u;
    SET_GPR_U32(ctx, 31, 0x71979Cu);
    ctx->pc = 0x719798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719794u;
    // 0x719798: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557E40u, 0x719794u, 0x71979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71979Cu;
label_71979c:
    // 0x71979c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x71979cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7197a0: 0x2e22003a  sltiu       $v0, $s1, 0x3A
    ctx->pc = 0x7197a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x7197a4: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x7197A4u;
    {
        const bool branch_taken_0x7197a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7197A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7197A4u;
        // 0x7197a8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7197a4) {
            ctx->pc = 0x7198D4u;
            goto label_7198d4;
        }
    }
    ctx->pc = 0x7197ACu;
    // 0x7197ac: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7197acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7197b0: 0x244265c0  addiu       $v0, $v0, 0x65C0
    ctx->pc = 0x7197b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26048));
    // 0x7197b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7197b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7197b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7197b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7197bc: 0x800008  jr          $a0
    ctx->pc = 0x7197BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7197C4u: goto label_7197c4;
            case 0x7197D0u: goto label_7197d0;
            case 0x7197DCu: goto label_7197dc;
            case 0x7197F4u: goto label_7197f4;
            case 0x719800u: goto label_719800;
            case 0x719848u: goto label_719848;
            case 0x719870u: goto label_719870;
            case 0x719888u: goto label_719888;
            case 0x719894u: goto label_719894;
            case 0x7198ACu: goto label_7198ac;
            case 0x7198B8u: goto label_7198b8;
            case 0x7198C4u: goto label_7198c4;
            case 0x7198D4u: goto label_7198d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7197BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7197C4u;
label_7197c4:
    // 0x7197c4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7197c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7197c8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x7197C8u;
    {
        const bool branch_taken_0x7197c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7197CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7197C8u;
        // 0x7197cc: 0x34424000  ori         $v0, $v0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7197c8) {
            ctx->pc = 0x7198D0u;
            goto label_7198d0;
        }
    }
    ctx->pc = 0x7197D0u;
label_7197d0:
    // 0x7197d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7197d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7197d4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x7197D4u;
    {
        const bool branch_taken_0x7197d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7197D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7197D4u;
        // 0x7197d8: 0x34420800  ori         $v0, $v0, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7197d4) {
            ctx->pc = 0x7198D0u;
            goto label_7198d0;
        }
    }
    ctx->pc = 0x7197DCu;
label_7197dc:
    // 0x7197dc: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7197DCu;
    {
        const bool branch_taken_0x7197dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7197E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7197DCu;
        // 0x7197e0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7197dc) {
            ctx->pc = 0x7197ECu;
            goto label_7197ec;
        }
    }
    ctx->pc = 0x7197E4u;
    // 0x7197e4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x7197E4u;
    {
        const bool branch_taken_0x7197e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7197E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7197E4u;
        // 0x7197e8: 0x34422000  ori         $v0, $v0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7197e4) {
            ctx->pc = 0x7198D0u;
            goto label_7198d0;
        }
    }
    ctx->pc = 0x7197ECu;
label_7197ec:
    // 0x7197ec: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x7197ECu;
    {
        const bool branch_taken_0x7197ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7197F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7197ECu;
        // 0x7197f0: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7197ec) {
            ctx->pc = 0x7198CCu;
            goto label_7198cc;
        }
    }
    ctx->pc = 0x7197F4u;
label_7197f4:
    // 0x7197f4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7197f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7197f8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x7197F8u;
    {
        const bool branch_taken_0x7197f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7197FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7197F8u;
        // 0x7197fc: 0x3c030008  lui         $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7197f8) {
            ctx->pc = 0x7198CCu;
            goto label_7198cc;
        }
    }
    ctx->pc = 0x719800u;
label_719800:
    // 0x719800: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x719800u;
    {
        const bool branch_taken_0x719800 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x719800) {
            ctx->pc = 0x719814u;
            goto label_719814;
        }
    }
    ctx->pc = 0x719808u;
    // 0x719808: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x719808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x71980c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x71980Cu;
    {
        const bool branch_taken_0x71980c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71980Cu;
        // 0x719810: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71980c) {
            ctx->pc = 0x7198D0u;
            goto label_7198d0;
        }
    }
    ctx->pc = 0x719814u;
label_719814:
    // 0x719814: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x719814u;
    SET_GPR_U32(ctx, 31, 0x71981Cu);
    ctx->pc = 0x719818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719814u;
    // 0x719818: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x719814u, 0x71981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71981Cu;
label_71981c:
    // 0x71981c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x71981cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x719820: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x719820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x719824: 0x0  nop
    ctx->pc = 0x719824u;
    // NOP
    // 0x719828: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x719828u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x71982c: 0x0  nop
    ctx->pc = 0x71982cu;
    // NOP
    // 0x719830: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x719830u;
    {
        const bool branch_taken_0x719830 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x719834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719830u;
        // 0x719834: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719830) {
            ctx->pc = 0x719840u;
            goto label_719840;
        }
    }
    ctx->pc = 0x719838u;
    // 0x719838: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x719838u;
    {
        const bool branch_taken_0x719838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719838u;
        // 0x71983c: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x719838) {
            ctx->pc = 0x7198D0u;
            goto label_7198d0;
        }
    }
    ctx->pc = 0x719840u;
label_719840:
    // 0x719840: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x719840u;
    {
        const bool branch_taken_0x719840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719840u;
        // 0x719844: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719840) {
            ctx->pc = 0x7198CCu;
            goto label_7198cc;
        }
    }
    ctx->pc = 0x719848u;
label_719848:
    // 0x719848: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x719848u;
    {
        const bool branch_taken_0x719848 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x71984Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719848u;
        // 0x71984c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719848) {
            ctx->pc = 0x719868u;
            goto label_719868;
        }
    }
    ctx->pc = 0x719850u;
    // 0x719850: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x719850u;
    {
        const bool branch_taken_0x719850 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x719850) {
            ctx->pc = 0x719860u;
            goto label_719860;
        }
    }
    ctx->pc = 0x719858u;
    // 0x719858: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x719858u;
    {
        const bool branch_taken_0x719858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719858u;
        // 0x71985c: 0x34420200  ori         $v0, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x719858) {
            ctx->pc = 0x7198D0u;
            goto label_7198d0;
        }
    }
    ctx->pc = 0x719860u;
label_719860:
    // 0x719860: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x719860u;
    {
        const bool branch_taken_0x719860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719860u;
        // 0x719864: 0x34420080  ori         $v0, $v0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x719860) {
            ctx->pc = 0x7198D0u;
            goto label_7198d0;
        }
    }
    ctx->pc = 0x719868u;
label_719868:
    // 0x719868: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x719868u;
    {
        const bool branch_taken_0x719868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719868u;
        // 0x71986c: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x719868) {
            ctx->pc = 0x7198D0u;
            goto label_7198d0;
        }
    }
    ctx->pc = 0x719870u;
label_719870:
    // 0x719870: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x719870u;
    {
        const bool branch_taken_0x719870 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x719874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719870u;
        // 0x719874: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719870) {
            ctx->pc = 0x719880u;
            goto label_719880;
        }
    }
    ctx->pc = 0x719878u;
    // 0x719878: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x719878u;
    {
        const bool branch_taken_0x719878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719878u;
        // 0x71987c: 0x34420100  ori         $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x719878) {
            ctx->pc = 0x7198D0u;
            goto label_7198d0;
        }
    }
    ctx->pc = 0x719880u;
label_719880:
    // 0x719880: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x719880u;
    {
        const bool branch_taken_0x719880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719880u;
        // 0x719884: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x719880) {
            ctx->pc = 0x7198D0u;
            goto label_7198d0;
        }
    }
    ctx->pc = 0x719888u;
label_719888:
    // 0x719888: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x719888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x71988c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x71988Cu;
    {
        const bool branch_taken_0x71988c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71988Cu;
        // 0x719890: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71988c) {
            ctx->pc = 0x7198CCu;
            goto label_7198cc;
        }
    }
    ctx->pc = 0x719894u;
label_719894:
    // 0x719894: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x719894u;
    {
        const bool branch_taken_0x719894 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x719898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719894u;
        // 0x719898: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719894) {
            ctx->pc = 0x7198A4u;
            goto label_7198a4;
        }
    }
    ctx->pc = 0x71989Cu;
    // 0x71989c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x71989Cu;
    {
        const bool branch_taken_0x71989c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7198A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71989Cu;
        // 0x7198a0: 0x34420400  ori         $v0, $v0, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71989c) {
            ctx->pc = 0x7198D0u;
            goto label_7198d0;
        }
    }
    ctx->pc = 0x7198A4u;
label_7198a4:
    // 0x7198a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7198A4u;
    {
        const bool branch_taken_0x7198a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7198A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7198A4u;
        // 0x7198a8: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7198a4) {
            ctx->pc = 0x7198D0u;
            goto label_7198d0;
        }
    }
    ctx->pc = 0x7198ACu;
label_7198ac:
    // 0x7198ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7198acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7198b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7198B0u;
    {
        const bool branch_taken_0x7198b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7198B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7198B0u;
        // 0x7198b4: 0x3c030020  lui         $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7198b0) {
            ctx->pc = 0x7198CCu;
            goto label_7198cc;
        }
    }
    ctx->pc = 0x7198B8u;
label_7198b8:
    // 0x7198b8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7198b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7198bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7198BCu;
    {
        const bool branch_taken_0x7198bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7198C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7198BCu;
        // 0x7198c0: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7198bc) {
            ctx->pc = 0x7198CCu;
            goto label_7198cc;
        }
    }
    ctx->pc = 0x7198C4u;
label_7198c4:
    // 0x7198c4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7198c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7198c8: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x7198c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_7198cc:
    // 0x7198cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7198ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7198d0:
    // 0x7198d0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7198d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_7198d4:
    // 0x7198d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7198d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7198d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7198d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7198dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7198dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7198e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7198e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7198e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7198e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7198e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7198E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7198ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7198E8u;
        // 0x7198ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7198E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7198F0u;
}
