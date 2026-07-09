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

// Function: sub_001C87D8
// Address: 0x1c87d8 - 0x1c9220
void sub_001C87D8_0x1c87d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C87D8_0x1c87d8");
#endif

    switch (ctx->pc) {
        case 0x1c8810u: goto label_1c8810;
        case 0x1c881cu: goto label_1c881c;
        case 0x1c883cu: goto label_1c883c;
        case 0x1c8860u: goto label_1c8860;
        case 0x1c8880u: goto label_1c8880;
        case 0x1c88a0u: goto label_1c88a0;
        case 0x1c88f8u: goto label_1c88f8;
        case 0x1c895cu: goto label_1c895c;
        case 0x1c8978u: goto label_1c8978;
        case 0x1c8990u: goto label_1c8990;
        case 0x1c89fcu: goto label_1c89fc;
        case 0x1c8ab0u: goto label_1c8ab0;
        case 0x1c8ae4u: goto label_1c8ae4;
        case 0x1c8b08u: goto label_1c8b08;
        case 0x1c8b18u: goto label_1c8b18;
        case 0x1c8b38u: goto label_1c8b38;
        case 0x1c8b80u: goto label_1c8b80;
        case 0x1c8bb0u: goto label_1c8bb0;
        case 0x1c8be4u: goto label_1c8be4;
        case 0x1c8c0cu: goto label_1c8c0c;
        case 0x1c8c30u: goto label_1c8c30;
        case 0x1c8c64u: goto label_1c8c64;
        case 0x1c8c94u: goto label_1c8c94;
        case 0x1c8cb0u: goto label_1c8cb0;
        case 0x1c8cc0u: goto label_1c8cc0;
        case 0x1c8cfcu: goto label_1c8cfc;
        case 0x1c8d4cu: goto label_1c8d4c;
        case 0x1c8d64u: goto label_1c8d64;
        case 0x1c8dd8u: goto label_1c8dd8;
        case 0x1c8df0u: goto label_1c8df0;
        case 0x1c8e24u: goto label_1c8e24;
        case 0x1c8e40u: goto label_1c8e40;
        case 0x1c8e50u: goto label_1c8e50;
        case 0x1c8e98u: goto label_1c8e98;
        case 0x1c8eacu: goto label_1c8eac;
        case 0x1c8efcu: goto label_1c8efc;
        case 0x1c8f14u: goto label_1c8f14;
        case 0x1c8f30u: goto label_1c8f30;
        case 0x1c8f5cu: goto label_1c8f5c;
        case 0x1c8f90u: goto label_1c8f90;
        case 0x1c8fd0u: goto label_1c8fd0;
        case 0x1c8ff8u: goto label_1c8ff8;
        case 0x1c9028u: goto label_1c9028;
        case 0x1c904cu: goto label_1c904c;
        case 0x1c9098u: goto label_1c9098;
        case 0x1c90ecu: goto label_1c90ec;
        case 0x1c911cu: goto label_1c911c;
        case 0x1c9134u: goto label_1c9134;
        case 0x1c9154u: goto label_1c9154;
        case 0x1c9190u: goto label_1c9190;
        case 0x1c91d0u: goto label_1c91d0;
        case 0x1c91e0u: goto label_1c91e0;
        default: break;
    }

    ctx->pc = 0x1c87d8u;

    // 0x1c87d8: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x1c87d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x1c87dc: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x1c87dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
    // 0x1c87e0: 0xafa40188  sw          $a0, 0x188($sp)
    ctx->pc = 0x1c87e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 4));
    // 0x1c87e4: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x1c87e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
    // 0x1c87e8: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x1c87e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
    // 0x1c87ec: 0x7fb30200  sq          $s3, 0x200($sp)
    ctx->pc = 0x1c87ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 19));
    // 0x1c87f0: 0x7fb401f0  sq          $s4, 0x1F0($sp)
    ctx->pc = 0x1c87f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 20));
    // 0x1c87f4: 0x7fb501e0  sq          $s5, 0x1E0($sp)
    ctx->pc = 0x1c87f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 21));
    // 0x1c87f8: 0x7fb601d0  sq          $s6, 0x1D0($sp)
    ctx->pc = 0x1c87f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 22));
    // 0x1c87fc: 0x7fb701c0  sq          $s7, 0x1C0($sp)
    ctx->pc = 0x1c87fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 23));
    // 0x1c8800: 0x7fbe01b0  sq          $fp, 0x1B0($sp)
    ctx->pc = 0x1c8800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 30));
    // 0x1c8804: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x1c8804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
    // 0x1c8808: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1C8808u;
    SET_GPR_U32(ctx, 31, 0x1C8810u);
    ctx->pc = 0x1C880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8808u;
    // 0x1c880c: 0xe7b40240  swc1        $f20, 0x240($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 576), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1C8808u, 0x1C8810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8810u;
label_1c8810:
    // 0x1c8810: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x1c8810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
    // 0x1c8814: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1C8814u;
    SET_GPR_U32(ctx, 31, 0x1C881Cu);
    ctx->pc = 0x1C8818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8814u;
    // 0x1c8818: 0x27a40128  addiu       $a0, $sp, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1C8814u, 0x1C881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C881Cu;
label_1c881c:
    // 0x1c881c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c881cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8820: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8820u;
    {
        const bool branch_taken_0x1c8820 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8820u;
        // 0x1c8824: 0xafa0012c  sw          $zero, 0x12C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8820) {
            ctx->pc = 0x1C8840u;
            goto label_1c8840;
        }
    }
    ctx->pc = 0x1C8828u;
    // 0x1c8828: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c8828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c882c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c882cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8830: 0x24a52fa8  addiu       $a1, $a1, 0x2FA8
    ctx->pc = 0x1c8830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12200));
    // 0x1c8834: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8834u;
    SET_GPR_U32(ctx, 31, 0x1C883Cu);
    ctx->pc = 0x1C8838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8834u;
    // 0x1c8838: 0x27a6012c  addiu       $a2, $sp, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8834u, 0x1C883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C883Cu;
label_1c883c:
    // 0x1c883c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c883cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8840:
    // 0x1c8840: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c8840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c8844: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8844u;
    {
        const bool branch_taken_0x1c8844 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8844u;
        // 0x1c8848: 0xafa20130  sw          $v0, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8844) {
            ctx->pc = 0x1C8864u;
            goto label_1c8864;
        }
    }
    ctx->pc = 0x1C884Cu;
    // 0x1c884c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c884cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c8850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8854: 0x24a52130  addiu       $a1, $a1, 0x2130
    ctx->pc = 0x1c8854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8496));
    // 0x1c8858: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8858u;
    SET_GPR_U32(ctx, 31, 0x1C8860u);
    ctx->pc = 0x1C885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8858u;
    // 0x1c885c: 0x27a60130  addiu       $a2, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8858u, 0x1C8860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8860u;
label_1c8860:
    // 0x1c8860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8864:
    // 0x1c8864: 0x1600025f  bnez        $s0, . + 4 + (0x25F << 2)
    ctx->pc = 0x1C8864u;
    {
        const bool branch_taken_0x1c8864 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8864u;
        // 0x1c8868: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8864) {
            ctx->pc = 0x1C91E4u;
            goto label_1c91e4;
        }
    }
    ctx->pc = 0x1C886Cu;
    // 0x1c886c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c886cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c8870: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8874: 0x24a52158  addiu       $a1, $a1, 0x2158
    ctx->pc = 0x1c8874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8536));
    // 0x1c8878: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8878u;
    SET_GPR_U32(ctx, 31, 0x1C8880u);
    ctx->pc = 0x1C887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8878u;
    // 0x1c887c: 0x27a60134  addiu       $a2, $sp, 0x134 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8878u, 0x1C8880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8880u;
label_1c8880:
    // 0x1c8880: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8884: 0x16000258  bnez        $s0, . + 4 + (0x258 << 2)
    ctx->pc = 0x1C8884u;
    {
        const bool branch_taken_0x1c8884 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8884u;
        // 0x1c8888: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8884) {
            ctx->pc = 0x1C91E8u;
            goto label_1c91e8;
        }
    }
    ctx->pc = 0x1C888Cu;
    // 0x1c888c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c888cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c8890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8894: 0x24a52fd0  addiu       $a1, $a1, 0x2FD0
    ctx->pc = 0x1c8894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12240));
    // 0x1c8898: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8898u;
    SET_GPR_U32(ctx, 31, 0x1C88A0u);
    ctx->pc = 0x1C889Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8898u;
    // 0x1c889c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8898u, 0x1C88A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C88A0u;
label_1c88a0:
    // 0x1c88a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c88a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c88a4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C88A4u;
    {
        const bool branch_taken_0x1c88a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C88A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C88A4u;
        // 0x1c88a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c88a4) {
            ctx->pc = 0x1C88C8u;
            goto label_1c88c8;
        }
    }
    ctx->pc = 0x1C88ACu;
    // 0x1c88ac: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c88acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c88b0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C88B0u;
    {
        const bool branch_taken_0x1c88b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C88B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C88B0u;
        // 0x1c88b4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c88b0) {
            ctx->pc = 0x1C88C8u;
            goto label_1c88c8;
        }
    }
    ctx->pc = 0x1C88B8u;
    // 0x1c88b8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C88B8u;
    {
        const bool branch_taken_0x1c88b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C88BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C88B8u;
        // 0x1c88bc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c88b8) {
            ctx->pc = 0x1C88C8u;
            goto label_1c88c8;
        }
    }
    ctx->pc = 0x1C88C0u;
    // 0x1c88c0: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C88C0u;
    {
        const bool branch_taken_0x1c88c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c88c0) {
            ctx->pc = 0x1C88C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C88C0u;
            // 0x1c88c4: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C88D0u;
            goto label_1c88d0;
        }
    }
    ctx->pc = 0x1C88C8u;
label_1c88c8:
    // 0x1c88c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c88c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c88cc: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x1c88ccu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1c88d0:
    // 0x1c88d0: 0x16000245  bnez        $s0, . + 4 + (0x245 << 2)
    ctx->pc = 0x1C88D0u;
    {
        const bool branch_taken_0x1c88d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C88D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C88D0u;
        // 0x1c88d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c88d0) {
            ctx->pc = 0x1C91E8u;
            goto label_1c91e8;
        }
    }
    ctx->pc = 0x1C88D8u;
    // 0x1c88d8: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x1c88d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c88dc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C88DCu;
    {
        const bool branch_taken_0x1c88dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C88E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C88DCu;
        // 0x1c88e0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c88dc) {
            ctx->pc = 0x1C8928u;
            goto label_1c8928;
        }
    }
    ctx->pc = 0x1C88E4u;
    // 0x1c88e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c88e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c88e8: 0x24a52ff0  addiu       $a1, $a1, 0x2FF0
    ctx->pc = 0x1c88e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12272));
    // 0x1c88ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c88ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c88f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C88F0u;
    SET_GPR_U32(ctx, 31, 0x1C88F8u);
    ctx->pc = 0x1C88F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C88F0u;
    // 0x1c88f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C88F0u, 0x1C88F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C88F8u;
label_1c88f8:
    // 0x1c88f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c88f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c88fc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C88FCu;
    {
        const bool branch_taken_0x1c88fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C88FCu;
        // 0x1c8900: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c88fc) {
            ctx->pc = 0x1C8920u;
            goto label_1c8920;
        }
    }
    ctx->pc = 0x1C8904u;
    // 0x1c8904: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c8904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c8908: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8908u;
    {
        const bool branch_taken_0x1c8908 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8908u;
        // 0x1c890c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8908) {
            ctx->pc = 0x1C8920u;
            goto label_1c8920;
        }
    }
    ctx->pc = 0x1C8910u;
    // 0x1c8910: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8910u;
    {
        const bool branch_taken_0x1c8910 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C8914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8910u;
        // 0x1c8914: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8910) {
            ctx->pc = 0x1C8920u;
            goto label_1c8920;
        }
    }
    ctx->pc = 0x1C8918u;
    // 0x1c8918: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8918u;
    {
        const bool branch_taken_0x1c8918 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8918) {
            ctx->pc = 0x1C891Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8918u;
            // 0x1c891c: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8928u;
            goto label_1c8928;
        }
    }
    ctx->pc = 0x1C8920u;
label_1c8920:
    // 0x1c8920: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8924: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x1c8924u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1c8928:
    // 0x1c8928: 0x1600022f  bnez        $s0, . + 4 + (0x22F << 2)
    ctx->pc = 0x1C8928u;
    {
        const bool branch_taken_0x1c8928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8928u;
        // 0x1c892c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8928) {
            ctx->pc = 0x1C91E8u;
            goto label_1c91e8;
        }
    }
    ctx->pc = 0x1C8930u;
    // 0x1c8930: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c8930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c8934: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c8934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c8938: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c893c: 0x24a53028  addiu       $a1, $a1, 0x3028
    ctx->pc = 0x1c893cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12328));
    // 0x1c8940: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1c8940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1c8944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8948: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1c8948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1c894c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1c894cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c8950: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x1c8950u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c8954: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8954u;
    SET_GPR_U32(ctx, 31, 0x1C895Cu);
    ctx->pc = 0x1C8958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8954u;
    // 0x1c8958: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8954u, 0x1C895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C895Cu;
label_1c895c:
    // 0x1c895c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c895cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8960: 0x160000e9  bnez        $s0, . + 4 + (0xE9 << 2)
    ctx->pc = 0x1C8960u;
    {
        const bool branch_taken_0x1c8960 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8960u;
        // 0x1c8964: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8960) {
            ctx->pc = 0x1C8D08u;
            goto label_1c8d08;
        }
    }
    ctx->pc = 0x1C8968u;
    // 0x1c8968: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1c8968u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c896c: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1c896cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1c8970: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1c8970u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1c8974: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1c8974u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
label_1c8978:
    // 0x1c8978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c897c: 0x24453058  addiu       $a1, $v0, 0x3058
    ctx->pc = 0x1c897cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
    // 0x1c8980: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1c8980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c8984: 0x27a70138  addiu       $a3, $sp, 0x138
    ctx->pc = 0x1c8984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1c8988: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8988u;
    SET_GPR_U32(ctx, 31, 0x1C8990u);
    ctx->pc = 0x1C898Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8988u;
    // 0x1c898c: 0x27a8013c  addiu       $t0, $sp, 0x13C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8988u, 0x1C8990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8990u;
label_1c8990:
    // 0x1c8990: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8994: 0x160000dc  bnez        $s0, . + 4 + (0xDC << 2)
    ctx->pc = 0x1C8994u;
    {
        const bool branch_taken_0x1c8994 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8994u;
        // 0x1c8998: 0x8fa2013c  lw          $v0, 0x13C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8994) {
            ctx->pc = 0x1C8D08u;
            goto label_1c8d08;
        }
    }
    ctx->pc = 0x1C899Cu;
    // 0x1c899c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c899cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c89a0: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1c89a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1c89a4: 0x145400d6  bne         $v0, $s4, . + 4 + (0xD6 << 2)
    ctx->pc = 0x1C89A4u;
    {
        const bool branch_taken_0x1c89a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C89A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C89A4u;
        // 0x1c89a8: 0x8fa70138  lw          $a3, 0x138($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c89a4) {
            ctx->pc = 0x1C8D00u;
            goto label_1c8d00;
        }
    }
    ctx->pc = 0x1C89ACu;
    // 0x1c89ac: 0x27a3015c  addiu       $v1, $sp, 0x15C
    ctx->pc = 0x1c89acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1c89b0: 0x27a50160  addiu       $a1, $sp, 0x160
    ctx->pc = 0x1c89b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c89b4: 0x27a60164  addiu       $a2, $sp, 0x164
    ctx->pc = 0x1c89b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x1c89b8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1c89b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1c89bc: 0x27a20158  addiu       $v0, $sp, 0x158
    ctx->pc = 0x1c89bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1c89c0: 0x3c030012  lui         $v1, 0x12
    ctx->pc = 0x1c89c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
    // 0x1c89c4: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1c89c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1c89c8: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1c89c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1c89cc: 0x24653088  addiu       $a1, $v1, 0x3088
    ctx->pc = 0x1c89ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 12424));
    // 0x1c89d0: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x1c89d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x1c89d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c89d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c89d8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c89d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1c89dc: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x1c89dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c89e0: 0x27a70144  addiu       $a3, $sp, 0x144
    ctx->pc = 0x1c89e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x1c89e4: 0x27a80148  addiu       $t0, $sp, 0x148
    ctx->pc = 0x1c89e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x1c89e8: 0x27a9014c  addiu       $t1, $sp, 0x14C
    ctx->pc = 0x1c89e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x1c89ec: 0x27aa0150  addiu       $t2, $sp, 0x150
    ctx->pc = 0x1c89ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1c89f0: 0x27ab0154  addiu       $t3, $sp, 0x154
    ctx->pc = 0x1c89f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x1c89f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C89F4u;
    SET_GPR_U32(ctx, 31, 0x1C89FCu);
    ctx->pc = 0x1C89F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C89F4u;
    // 0x1c89f8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C89F4u, 0x1C89FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C89FCu;
label_1c89fc:
    // 0x1c89fc: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x1c89fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1c8a00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8a00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8a04: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1c8a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1c8a08: 0x160000bf  bnez        $s0, . + 4 + (0xBF << 2)
    ctx->pc = 0x1C8A08u;
    {
        const bool branch_taken_0x1c8a08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8A08u;
        // 0x1c8a0c: 0xafa30150  sw          $v1, 0x150($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8a08) {
            ctx->pc = 0x1C8D08u;
            goto label_1c8d08;
        }
    }
    ctx->pc = 0x1C8A10u;
    // 0x1c8a10: 0x1860002b  blez        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1C8A10u;
    {
        const bool branch_taken_0x1c8a10 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x1C8A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8A10u;
        // 0x1c8a14: 0x8fa40160  lw          $a0, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8a10) {
            ctx->pc = 0x1C8AC0u;
            goto label_1c8ac0;
        }
    }
    ctx->pc = 0x1C8A18u;
    // 0x1c8a18: 0x24070085  addiu       $a3, $zero, 0x85
    ctx->pc = 0x1c8a18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x1c8a1c: 0x8fa90158  lw          $t1, 0x158($sp)
    ctx->pc = 0x1c8a1cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1c8a20: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1c8a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c8a24: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C8A24u;
    {
        const bool branch_taken_0x1c8a24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8a24) {
            ctx->pc = 0x1C8A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8A24u;
            // 0x1c8a28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8A2Cu;
            goto label_1c8a2c;
        }
    }
    ctx->pc = 0x1C8A2Cu;
label_1c8a2c:
    // 0x1c8a2c: 0x124001b  divu        $zero, $t1, $a0
    ctx->pc = 0x1c8a2cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x1c8a30: 0x8fa2014c  lw          $v0, 0x14C($sp)
    ctx->pc = 0x1c8a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x1c8a34: 0x8fa80144  lw          $t0, 0x144($sp)
    ctx->pc = 0x1c8a34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x1c8a38: 0x2012  mflo        $a0
    ctx->pc = 0x1c8a38u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1c8a3c: 0x102001b  divu        $zero, $t0, $v0
    ctx->pc = 0x1c8a3cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x1c8a40: 0x1812  mflo        $v1
    ctx->pc = 0x1c8a40u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1c8a44: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x1c8a44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1c8a48: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x1c8a48u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1c8a4c: 0x1812  mflo        $v1
    ctx->pc = 0x1c8a4cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1c8a50: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1c8a50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1c8a54: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C8A54u;
    {
        const bool branch_taken_0x1c8a54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8A54u;
        // 0x1c8a58: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8a54) {
            ctx->pc = 0x1C8AC4u;
            goto label_1c8ac4;
        }
    }
    ctx->pc = 0x1C8A5Cu;
    // 0x1c8a5c: 0x128102b  sltu        $v0, $t1, $t0
    ctx->pc = 0x1c8a5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1c8a60: 0x1440009d  bnez        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x1C8A60u;
    {
        const bool branch_taken_0x1c8a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8A60u;
        // 0x1c8a64: 0x8fa20148  lw          $v0, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8a60) {
            ctx->pc = 0x1C8CD8u;
            goto label_1c8cd8;
        }
    }
    ctx->pc = 0x1C8A68u;
    // 0x1c8a68: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C8A68u;
    {
        const bool branch_taken_0x1c8a68 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1C8A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8A68u;
        // 0x1c8a6c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8a68) {
            ctx->pc = 0x1C8A84u;
            goto label_1c8a84;
        }
    }
    ctx->pc = 0x1C8A70u;
    // 0x1c8a70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c8a70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8a74: 0x0  nop
    ctx->pc = 0x1c8a74u;
    // NOP
    // 0x1c8a78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c8a78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c8a7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8A7Cu;
    {
        const bool branch_taken_0x1c8a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8a7c) {
            ctx->pc = 0x1C8A9Cu;
            goto label_1c8a9c;
        }
    }
    ctx->pc = 0x1C8A84u;
label_1c8a84:
    // 0x1c8a84: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c8a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c8a88: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1c8a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1c8a8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c8a8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8a90: 0x0  nop
    ctx->pc = 0x1c8a90u;
    // NOP
    // 0x1c8a94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c8a94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c8a98: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1c8a98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1c8a9c:
    // 0x1c8a9c: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x1c8a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x1c8aa0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1c8aa0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1c8aa4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1c8aa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c8aa8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1C8AA8u;
    SET_GPR_U32(ctx, 31, 0x1C8AB0u);
    ctx->pc = 0x1C8AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8AA8u;
    // 0x1c8aac: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1C8AA8u, 0x1C8AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8AB0u;
label_1c8ab0:
    // 0x1c8ab0: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x1c8ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x1c8ab4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1c8ab4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c8ab8: 0x14600087  bnez        $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x1C8AB8u;
    {
        const bool branch_taken_0x1c8ab8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8ab8) {
            ctx->pc = 0x1C8CD8u;
            goto label_1c8cd8;
        }
    }
    ctx->pc = 0x1C8AC0u;
label_1c8ac0:
    // 0x1c8ac0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1c8ac0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c8ac4:
    // 0x1c8ac4: 0x8fa70138  lw          $a3, 0x138($sp)
    ctx->pc = 0x1c8ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x1c8ac8: 0xa3b30123  sb          $s3, 0x123($sp)
    ctx->pc = 0x1c8ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 291), (uint8_t)GPR_U32(ctx, 19));
    // 0x1c8acc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8ad0: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x1c8ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    // 0x1c8ad4: 0x26e51ca8  addiu       $a1, $s7, 0x1CA8
    ctx->pc = 0x1c8ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 7336));
    // 0x1c8ad8: 0x27a60168  addiu       $a2, $sp, 0x168
    ctx->pc = 0x1c8ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x1c8adc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8ADCu;
    SET_GPR_U32(ctx, 31, 0x1C8AE4u);
    ctx->pc = 0x1C8AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8ADCu;
    // 0x1c8ae0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8ADCu, 0x1C8AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8AE4u;
label_1c8ae4:
    // 0x1c8ae4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8ae8: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C8AE8u;
    {
        const bool branch_taken_0x1c8ae8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8AE8u;
        // 0x1c8aec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8ae8) {
            ctx->pc = 0x1C8B5Cu;
            goto label_1c8b5c;
        }
    }
    ctx->pc = 0x1C8AF0u;
    // 0x1c8af0: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x1c8af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1c8af4: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x1c8af4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c8af8: 0x8fa5015c  lw          $a1, 0x15C($sp)
    ctx->pc = 0x1c8af8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x1c8afc: 0x8fa60160  lw          $a2, 0x160($sp)
    ctx->pc = 0x1c8afcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1c8b00: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x1C8B00u;
    SET_GPR_U32(ctx, 31, 0x1C8B08u);
    ctx->pc = 0x1C8B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8B00u;
    // 0x1c8b04: 0x8fa70168  lw          $a3, 0x168($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1C8B00u, 0x1C8B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8B08u;
label_1c8b08:
    // 0x1c8b08: 0x8fa4015c  lw          $a0, 0x15C($sp)
    ctx->pc = 0x1c8b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x1c8b0c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1c8b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c8b10: 0xc067ff8  jal         func_19FFE0
    ctx->pc = 0x1C8B10u;
    SET_GPR_U32(ctx, 31, 0x1C8B18u);
    ctx->pc = 0x1C8B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8B10u;
    // 0x1c8b14: 0x8fa50160  lw          $a1, 0x160($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1C8B10u, 0x1C8B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8B18u;
label_1c8b18:
    // 0x1c8b18: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x1c8b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c8b1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8b20: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1c8b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c8b24: 0x27c5c128  addiu       $a1, $fp, -0x3ED8
    ctx->pc = 0x1c8b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294951208));
    // 0x1c8b28: 0x8fa70154  lw          $a3, 0x154($sp)
    ctx->pc = 0x1c8b28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1c8b2c: 0x27a6016c  addiu       $a2, $sp, 0x16C
    ctx->pc = 0x1c8b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    // 0x1c8b30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8B30u;
    SET_GPR_U32(ctx, 31, 0x1C8B38u);
    ctx->pc = 0x1C8B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8B30u;
    // 0x1c8b34: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8B30u, 0x1C8B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8B38u;
label_1c8b38:
    // 0x1c8b38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8b38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8b3c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8B3Cu;
    {
        const bool branch_taken_0x1c8b3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8B3Cu;
        // 0x1c8b40: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8b3c) {
            ctx->pc = 0x1C8B5Cu;
            goto label_1c8b5c;
        }
    }
    ctx->pc = 0x1C8B44u;
    // 0x1c8b44: 0x8fa2012c  lw          $v0, 0x12C($sp)
    ctx->pc = 0x1c8b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1c8b48: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C8B48u;
    {
        const bool branch_taken_0x1c8b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1C8B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8B48u;
        // 0x1c8b4c: 0x8fa2016c  lw          $v0, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8b48) {
            ctx->pc = 0x1C8B5Cu;
            goto label_1c8b5c;
        }
    }
    ctx->pc = 0x1C8B50u;
    // 0x1c8b50: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x1c8b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1c8b54: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1c8b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1c8b58: 0x438823  subu        $s1, $v0, $v1
    ctx->pc = 0x1c8b58u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c8b5c:
    // 0x1c8b5c: 0x1600006a  bnez        $s0, . + 4 + (0x6A << 2)
    ctx->pc = 0x1C8B5Cu;
    {
        const bool branch_taken_0x1c8b5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8B5Cu;
        // 0x1c8b60: 0xafa00170  sw          $zero, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8b5c) {
            ctx->pc = 0x1C8D08u;
            goto label_1c8d08;
        }
    }
    ctx->pc = 0x1C8B64u;
    // 0x1c8b64: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1c8b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1c8b68: 0x8fa70154  lw          $a3, 0x154($sp)
    ctx->pc = 0x1c8b68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1c8b6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8b70: 0x24453160  addiu       $a1, $v0, 0x3160
    ctx->pc = 0x1c8b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12640));
    // 0x1c8b74: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x1c8b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c8b78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8B78u;
    SET_GPR_U32(ctx, 31, 0x1C8B80u);
    ctx->pc = 0x1C8B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8B78u;
    // 0x1c8b7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8B78u, 0x1C8B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8B80u;
label_1c8b80:
    // 0x1c8b80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8b84: 0x16000060  bnez        $s0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1C8B84u;
    {
        const bool branch_taken_0x1c8b84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8B84u;
        // 0x1c8b88: 0x8fa20170  lw          $v0, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8b84) {
            ctx->pc = 0x1C8D08u;
            goto label_1c8d08;
        }
    }
    ctx->pc = 0x1C8B8Cu;
    // 0x1c8b8c: 0x14540024  bne         $v0, $s4, . + 4 + (0x24 << 2)
    ctx->pc = 0x1C8B8Cu;
    {
        const bool branch_taken_0x1c8b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C8B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8B8Cu;
        // 0x1c8b90: 0x8fa70154  lw          $a3, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8b8c) {
            ctx->pc = 0x1C8C20u;
            goto label_1c8c20;
        }
    }
    ctx->pc = 0x1C8B94u;
    // 0x1c8b94: 0x1a20000b  blez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1C8B94u;
    {
        const bool branch_taken_0x1c8b94 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x1C8B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8B94u;
        // 0x1c8b98: 0x8fa40154  lw          $a0, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8b94) {
            ctx->pc = 0x1C8BC4u;
            goto label_1c8bc4;
        }
    }
    ctx->pc = 0x1C8B9Cu;
    // 0x1c8b9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c8b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8ba0: 0x8fa60140  lw          $a2, 0x140($sp)
    ctx->pc = 0x1c8ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1c8ba4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1c8ba4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8ba8: 0xc1916ee  jal         func_645BB8
    ctx->pc = 0x1C8BA8u;
    SET_GPR_U32(ctx, 31, 0x1C8BB0u);
    ctx->pc = 0x1C8BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8BA8u;
    // 0x1c8bac: 0x27a80174  addiu       $t0, $sp, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x645BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x645BB8u, 0x1C8BA8u, 0x1C8BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8BB0u;
label_1c8bb0:
    // 0x1c8bb0: 0x8fa30174  lw          $v1, 0x174($sp)
    ctx->pc = 0x1c8bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x1c8bb4: 0x71182b  sltu        $v1, $v1, $s1
    ctx->pc = 0x1c8bb4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1c8bb8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8BB8u;
    {
        const bool branch_taken_0x1c8bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8BB8u;
        // 0x1c8bbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8bb8) {
            ctx->pc = 0x1C8BC4u;
            goto label_1c8bc4;
        }
    }
    ctx->pc = 0x1C8BC0u;
    // 0x1c8bc0: 0xa3a00123  sb          $zero, 0x123($sp)
    ctx->pc = 0x1c8bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 291), (uint8_t)GPR_U32(ctx, 0));
label_1c8bc4:
    // 0x1c8bc4: 0x16000050  bnez        $s0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1C8BC4u;
    {
        const bool branch_taken_0x1c8bc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8BC4u;
        // 0x1c8bc8: 0x93a20123  lbu         $v0, 0x123($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 291)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8bc4) {
            ctx->pc = 0x1C8D08u;
            goto label_1c8d08;
        }
    }
    ctx->pc = 0x1C8BCCu;
    // 0x1c8bcc: 0x14540021  bne         $v0, $s4, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C8BCCu;
    {
        const bool branch_taken_0x1c8bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C8BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8BCCu;
        // 0x1c8bd0: 0x8fa70154  lw          $a3, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8bcc) {
            ctx->pc = 0x1C8C54u;
            goto label_1c8c54;
        }
    }
    ctx->pc = 0x1C8BD4u;
    // 0x1c8bd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8bd8: 0x26c59ae0  addiu       $a1, $s6, -0x6520
    ctx->pc = 0x1c8bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294941408));
    // 0x1c8bdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8BDCu;
    SET_GPR_U32(ctx, 31, 0x1C8BE4u);
    ctx->pc = 0x1C8BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8BDCu;
    // 0x1c8be0: 0x27a60120  addiu       $a2, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8BDCu, 0x1C8BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8BE4u;
label_1c8be4:
    // 0x1c8be4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8be8: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1C8BE8u;
    {
        const bool branch_taken_0x1c8be8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8BE8u;
        // 0x1c8bec: 0x97a20120  lhu         $v0, 0x120($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8be8) {
            ctx->pc = 0x1C8D08u;
            goto label_1c8d08;
        }
    }
    ctx->pc = 0x1C8BF0u;
    // 0x1c8bf0: 0x2c420037  sltiu       $v0, $v0, 0x37
    ctx->pc = 0x1c8bf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x1c8bf4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C8BF4u;
    {
        const bool branch_taken_0x1c8bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8BF4u;
        // 0x1c8bf8: 0x8fa40154  lw          $a0, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8bf4) {
            ctx->pc = 0x1C8C54u;
            goto label_1c8c54;
        }
    }
    ctx->pc = 0x1C8BFCu;
    // 0x1c8bfc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c8bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8c00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c8c00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8c04: 0xc1915b8  jal         func_6456E0
    ctx->pc = 0x1C8C04u;
    SET_GPR_U32(ctx, 31, 0x1C8C0Cu);
    ctx->pc = 0x1C8C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8C04u;
    // 0x1c8c08: 0x27a70178  addiu       $a3, $sp, 0x178 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6456E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6456E0u, 0x1C8C04u, 0x1C8C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8C0Cu;
label_1c8c0c:
    // 0x1c8c0c: 0x8fa30178  lw          $v1, 0x178($sp)
    ctx->pc = 0x1c8c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1c8c10: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C8C10u;
    {
        const bool branch_taken_0x1c8c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8C10u;
        // 0x1c8c14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8c10) {
            ctx->pc = 0x1C8C54u;
            goto label_1c8c54;
        }
    }
    ctx->pc = 0x1C8C18u;
    // 0x1c8c18: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1C8C18u;
    {
        const bool branch_taken_0x1c8c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8C18u;
        // 0x1c8c1c: 0xa3a00123  sb          $zero, 0x123($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 291), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8c18) {
            ctx->pc = 0x1C8C54u;
            goto label_1c8c54;
        }
    }
    ctx->pc = 0x1C8C20u;
label_1c8c20:
    // 0x1c8c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8c24: 0x26c59ae0  addiu       $a1, $s6, -0x6520
    ctx->pc = 0x1c8c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294941408));
    // 0x1c8c28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8C28u;
    SET_GPR_U32(ctx, 31, 0x1C8C30u);
    ctx->pc = 0x1C8C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8C28u;
    // 0x1c8c2c: 0x27a60120  addiu       $a2, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8C28u, 0x1C8C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8C30u;
label_1c8c30:
    // 0x1c8c30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8c30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8c34: 0x16000034  bnez        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1C8C34u;
    {
        const bool branch_taken_0x1c8c34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8c34) {
            ctx->pc = 0x1C8D08u;
            goto label_1c8d08;
        }
    }
    ctx->pc = 0x1C8C3Cu;
    // 0x1c8c3c: 0x5e200007  bgtzl       $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8C3Cu;
    {
        const bool branch_taken_0x1c8c3c = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x1c8c3c) {
            ctx->pc = 0x1C8C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8C3Cu;
            // 0x1c8c40: 0xa3a00123  sb          $zero, 0x123($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 291), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8C5Cu;
            goto label_1c8c5c;
        }
    }
    ctx->pc = 0x1C8C44u;
    // 0x1c8c44: 0x97a20120  lhu         $v0, 0x120($sp)
    ctx->pc = 0x1c8c44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c8c48: 0x2c420037  sltiu       $v0, $v0, 0x37
    ctx->pc = 0x1c8c48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x1c8c4c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8C4Cu;
    {
        const bool branch_taken_0x1c8c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8c4c) {
            ctx->pc = 0x1C8C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8C4Cu;
            // 0x1c8c50: 0xa3a00123  sb          $zero, 0x123($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 291), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8C5Cu;
            goto label_1c8c5c;
        }
    }
    ctx->pc = 0x1C8C54u;
label_1c8c54:
    // 0x1c8c54: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1C8C54u;
    {
        const bool branch_taken_0x1c8c54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8c54) {
            ctx->pc = 0x1C8D08u;
            goto label_1c8d08;
        }
    }
    ctx->pc = 0x1C8C5Cu;
label_1c8c5c:
    // 0x1c8c5c: 0xc065e1e  jal         func_197878
    ctx->pc = 0x1C8C5Cu;
    SET_GPR_U32(ctx, 31, 0x1C8C64u);
    ctx->pc = 0x1C8C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8C5Cu;
    // 0x1c8c60: 0x27a40122  addiu       $a0, $sp, 0x122 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 290));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x1C8C5Cu, 0x1C8C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8C64u;
label_1c8c64:
    // 0x1c8c64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8c64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8c68: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1C8C68u;
    {
        const bool branch_taken_0x1c8c68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8C68u;
        // 0x1c8c6c: 0x93a20122  lbu         $v0, 0x122($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 290)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8c68) {
            ctx->pc = 0x1C8D08u;
            goto label_1c8d08;
        }
    }
    ctx->pc = 0x1C8C70u;
    // 0x1c8c70: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C8C70u;
    {
        const bool branch_taken_0x1c8c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8C70u;
        // 0x1c8c74: 0x8fa20170  lw          $v0, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8c70) {
            ctx->pc = 0x1C8C98u;
            goto label_1c8c98;
        }
    }
    ctx->pc = 0x1C8C78u;
    // 0x1c8c78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8C78u;
    {
        const bool branch_taken_0x1c8c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8C78u;
        // 0x1c8c7c: 0x93a20123  lbu         $v0, 0x123($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 291)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8c78) {
            ctx->pc = 0x1C8C98u;
            goto label_1c8c98;
        }
    }
    ctx->pc = 0x1C8C80u;
    // 0x1c8c80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8C80u;
    {
        const bool branch_taken_0x1c8c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8C80u;
        // 0x1c8c84: 0x8fa40138  lw          $a0, 0x138($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8c80) {
            ctx->pc = 0x1C8C98u;
            goto label_1c8c98;
        }
    }
    ctx->pc = 0x1C8C88u;
    // 0x1c8c88: 0x27a60123  addiu       $a2, $sp, 0x123
    ctx->pc = 0x1c8c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 291));
    // 0x1c8c8c: 0xc065c1c  jal         func_197070
    ctx->pc = 0x1C8C8Cu;
    SET_GPR_U32(ctx, 31, 0x1C8C94u);
    ctx->pc = 0x1C8C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8C8Cu;
    // 0x1c8c90: 0x8fa50154  lw          $a1, 0x154($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197070u, 0x1C8C8Cu, 0x1C8C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8C94u;
label_1c8c94:
    // 0x1c8c94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8c98:
    // 0x1c8c98: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C8C98u;
    {
        const bool branch_taken_0x1c8c98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8C98u;
        // 0x1c8c9c: 0x93a20123  lbu         $v0, 0x123($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 291)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8c98) {
            ctx->pc = 0x1C8D08u;
            goto label_1c8d08;
        }
    }
    ctx->pc = 0x1C8CA0u;
    // 0x1c8ca0: 0x14540005  bne         $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8CA0u;
    {
        const bool branch_taken_0x1c8ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C8CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8CA0u;
        // 0x1c8ca4: 0x8fa40138  lw          $a0, 0x138($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8ca0) {
            ctx->pc = 0x1C8CB8u;
            goto label_1c8cb8;
        }
    }
    ctx->pc = 0x1C8CA8u;
    // 0x1c8ca8: 0xc071ffc  jal         func_1C7FF0
    ctx->pc = 0x1C8CA8u;
    SET_GPR_U32(ctx, 31, 0x1C8CB0u);
    ctx->pc = 0x1C8CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8CA8u;
    // 0x1c8cac: 0x8fa50154  lw          $a1, 0x154($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C7FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7FF0u, 0x1C8CA8u, 0x1C8CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8CB0u;
label_1c8cb0:
    // 0x1c8cb0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8CB0u;
    {
        const bool branch_taken_0x1c8cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8CB0u;
        // 0x1c8cb4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8cb0) {
            ctx->pc = 0x1C8CC8u;
            goto label_1c8cc8;
        }
    }
    ctx->pc = 0x1C8CB8u;
label_1c8cb8:
    // 0x1c8cb8: 0xc07207a  jal         func_1C81E8
    ctx->pc = 0x1C8CB8u;
    SET_GPR_U32(ctx, 31, 0x1C8CC0u);
    ctx->pc = 0x1C8CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8CB8u;
    // 0x1c8cbc: 0x8fa50154  lw          $a1, 0x154($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C81E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C81E8u, 0x1C8CB8u, 0x1C8CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8CC0u;
label_1c8cc0:
    // 0x1c8cc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8cc4: 0x10a80a  movz        $s5, $zero, $s0
    ctx->pc = 0x1c8cc4u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_1c8cc8:
    // 0x1c8cc8: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C8CC8u;
    {
        const bool branch_taken_0x1c8cc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8CC8u;
        // 0x1c8ccc: 0x97a20034  lhu         $v0, 0x34($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8cc8) {
            ctx->pc = 0x1C8D08u;
            goto label_1c8d08;
        }
    }
    ctx->pc = 0x1C8CD0u;
    // 0x1c8cd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c8cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c8cd4: 0xa7a20034  sh          $v0, 0x34($sp)
    ctx->pc = 0x1c8cd4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 2));
label_1c8cd8:
    // 0x1c8cd8: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C8CD8u;
    {
        const bool branch_taken_0x1c8cd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8cd8) {
            ctx->pc = 0x1C8D08u;
            goto label_1c8d08;
        }
    }
    ctx->pc = 0x1C8CE0u;
    // 0x1c8ce0: 0x16b40007  bne         $s5, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8CE0u;
    {
        const bool branch_taken_0x1c8ce0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 20));
        ctx->pc = 0x1C8CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8CE0u;
        // 0x1c8ce4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8ce0) {
            ctx->pc = 0x1C8D00u;
            goto label_1c8d00;
        }
    }
    ctx->pc = 0x1C8CE8u;
    // 0x1c8ce8: 0x8fa60150  lw          $a2, 0x150($sp)
    ctx->pc = 0x1c8ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1c8cec: 0x8fa70138  lw          $a3, 0x138($sp)
    ctx->pc = 0x1c8cecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x1c8cf0: 0x24a531a8  addiu       $a1, $a1, 0x31A8
    ctx->pc = 0x1c8cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12712));
    // 0x1c8cf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8CF4u;
    SET_GPR_U32(ctx, 31, 0x1C8CFCu);
    ctx->pc = 0x1C8CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8CF4u;
    // 0x1c8cf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8CF4u, 0x1C8CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8CFCu;
label_1c8cfc:
    // 0x1c8cfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8d00:
    // 0x1c8d00: 0x1200ff1d  beqz        $s0, . + 4 + (-0xE3 << 2)
    ctx->pc = 0x1C8D00u;
    {
        const bool branch_taken_0x1c8d00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D00u;
        // 0x1c8d04: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8d00) {
            ctx->pc = 0x1C8978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c8978;
        }
    }
    ctx->pc = 0x1C8D08u;
label_1c8d08:
    // 0x1c8d08: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C8D08u;
    {
        const bool branch_taken_0x1c8d08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D08u;
        // 0x1c8d0c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8d08) {
            ctx->pc = 0x1C8D2Cu;
            goto label_1c8d2c;
        }
    }
    ctx->pc = 0x1C8D10u;
    // 0x1c8d10: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c8d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c8d14: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8D14u;
    {
        const bool branch_taken_0x1c8d14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C8D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D14u;
        // 0x1c8d18: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8d14) {
            ctx->pc = 0x1C8D2Cu;
            goto label_1c8d2c;
        }
    }
    ctx->pc = 0x1C8D1Cu;
    // 0x1c8d1c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8D1Cu;
    {
        const bool branch_taken_0x1c8d1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C8D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D1Cu;
        // 0x1c8d20: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8d1c) {
            ctx->pc = 0x1C8D2Cu;
            goto label_1c8d2c;
        }
    }
    ctx->pc = 0x1C8D24u;
    // 0x1c8d24: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8D24u;
    {
        const bool branch_taken_0x1c8d24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C8D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D24u;
        // 0x1c8d28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8d24) {
            ctx->pc = 0x1C8D34u;
            goto label_1c8d34;
        }
    }
    ctx->pc = 0x1C8D2Cu;
label_1c8d2c:
    // 0x1c8d2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8d30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c8d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c8d34:
    // 0x1c8d34: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8D34u;
    {
        const bool branch_taken_0x1c8d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C8D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D34u;
        // 0x1c8d38: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8d34) {
            ctx->pc = 0x1C8D54u;
            goto label_1c8d54;
        }
    }
    ctx->pc = 0x1C8D3Cu;
    // 0x1c8d3c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C8D3Cu;
    {
        const bool branch_taken_0x1c8d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D3Cu;
        // 0x1c8d40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8d3c) {
            ctx->pc = 0x1C8D64u;
            goto label_1c8d64;
        }
    }
    ctx->pc = 0x1C8D44u;
    // 0x1c8d44: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C8D44u;
    SET_GPR_U32(ctx, 31, 0x1C8D4Cu);
    ctx->pc = 0x1C8D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8D44u;
    // 0x1c8d48: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C8D44u, 0x1C8D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8D4Cu;
label_1c8d4c:
    // 0x1c8d4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8D4Cu;
    {
        const bool branch_taken_0x1c8d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D4Cu;
        // 0x1c8d50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8d4c) {
            ctx->pc = 0x1C8D64u;
            goto label_1c8d64;
        }
    }
    ctx->pc = 0x1C8D54u;
label_1c8d54:
    // 0x1c8d54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8D54u;
    {
        const bool branch_taken_0x1c8d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8d54) {
            ctx->pc = 0x1C8D64u;
            goto label_1c8d64;
        }
    }
    ctx->pc = 0x1C8D5Cu;
    // 0x1c8d5c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C8D5Cu;
    SET_GPR_U32(ctx, 31, 0x1C8D64u);
    ctx->pc = 0x1C8D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8D5Cu;
    // 0x1c8d60: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C8D5Cu, 0x1C8D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8D64u;
label_1c8d64:
    // 0x1c8d64: 0x16000120  bnez        $s0, . + 4 + (0x120 << 2)
    ctx->pc = 0x1C8D64u;
    {
        const bool branch_taken_0x1c8d64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D64u;
        // 0x1c8d68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8d64) {
            ctx->pc = 0x1C91E8u;
            goto label_1c91e8;
        }
    }
    ctx->pc = 0x1C8D6Cu;
    // 0x1c8d6c: 0x8fa40130  lw          $a0, 0x130($sp)
    ctx->pc = 0x1c8d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c8d70: 0x18800117  blez        $a0, . + 4 + (0x117 << 2)
    ctx->pc = 0x1C8D70u;
    {
        const bool branch_taken_0x1c8d70 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x1C8D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D70u;
        // 0x1c8d74: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8d70) {
            ctx->pc = 0x1C91D0u;
            goto label_1c91d0;
        }
    }
    ctx->pc = 0x1C8D78u;
    // 0x1c8d78: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x1c8d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x1c8d7c: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x1c8d7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1c8d80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c8d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c8d84: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C8D84u;
    {
        const bool branch_taken_0x1c8d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8d84) {
            ctx->pc = 0x1C8D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8D84u;
            // 0x1c8d88: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8D8Cu;
            goto label_1c8d8c;
        }
    }
    ctx->pc = 0x1C8D8Cu;
label_1c8d8c:
    // 0x1c8d8c: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1c8d8cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1c8d90: 0x1012  mflo        $v0
    ctx->pc = 0x1c8d90u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1c8d94: 0x2c44004c  sltiu       $a0, $v0, 0x4C
    ctx->pc = 0x1c8d94u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1c8d98: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C8D98u;
    {
        const bool branch_taken_0x1c8d98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D98u;
        // 0x1c8d9c: 0x2c42001a  sltiu       $v0, $v0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8d98) {
            ctx->pc = 0x1C8DACu;
            goto label_1c8dac;
        }
    }
    ctx->pc = 0x1C8DA0u;
    // 0x1c8da0: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x1c8da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1c8da4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C8DA4u;
    {
        const bool branch_taken_0x1c8da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8DA4u;
        // 0x1c8da8: 0xafa2018c  sw          $v0, 0x18C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8da4) {
            ctx->pc = 0x1C8DB8u;
            goto label_1c8db8;
        }
    }
    ctx->pc = 0x1C8DACu;
label_1c8dac:
    // 0x1c8dac: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x1c8dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1c8db0: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x1c8db0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x1c8db4: 0xafa3018c  sw          $v1, 0x18C($sp)
    ctx->pc = 0x1c8db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 3));
label_1c8db8:
    // 0x1c8db8: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x1c8db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1c8dbc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1c8dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1c8dc0: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x1c8dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x1c8dc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c8dc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8dc8: 0x28080  sll         $s0, $v0, 2
    ctx->pc = 0x1c8dc8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c8dcc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c8dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8dd0: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1C8DD0u;
    SET_GPR_U32(ctx, 31, 0x1C8DD8u);
    ctx->pc = 0x1C8DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8DD0u;
    // 0x1c8dd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1C8DD0u, 0x1C8DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8DD8u;
label_1c8dd8:
    // 0x1c8dd8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1c8dd8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8ddc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c8ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8de0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c8de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8de4: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1c8de4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c8de8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1C8DE8u;
    SET_GPR_U32(ctx, 31, 0x1C8DF0u);
    ctx->pc = 0x1C8DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8DE8u;
    // 0x1c8dec: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1C8DE8u, 0x1C8DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8DF0u;
label_1c8df0:
    // 0x1c8df0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c8df0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c8df4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c8df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c8df8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c8df8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c8dfc: 0x24a531e0  addiu       $a1, $a1, 0x31E0
    ctx->pc = 0x1c8dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12768));
    // 0x1c8e00: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x1c8e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x1c8e04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8e08: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1c8e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1c8e0c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1c8e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c8e10: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x1c8e10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c8e14: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c8e14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8e18: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1c8e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1c8e1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8E1Cu;
    SET_GPR_U32(ctx, 31, 0x1C8E24u);
    ctx->pc = 0x1C8E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8E1Cu;
    // 0x1c8e20: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8E1Cu, 0x1C8E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8E24u;
label_1c8e24:
    // 0x1c8e24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8e28: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1C8E28u;
    {
        const bool branch_taken_0x1c8e28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8E28u;
        // 0x1c8e2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8e28) {
            ctx->pc = 0x1C8EB8u;
            goto label_1c8eb8;
        }
    }
    ctx->pc = 0x1C8E30u;
    // 0x1c8e30: 0x3c014204  lui         $at, 0x4204
    ctx->pc = 0x1c8e30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16900 << 16));
    // 0x1c8e34: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1c8e34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1c8e38: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x1c8e38u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x1c8e3c: 0x3c120012  lui         $s2, 0x12
    ctx->pc = 0x1c8e3cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)18 << 16));
label_1c8e40:
    // 0x1c8e40: 0x26657330  addiu       $a1, $s3, 0x7330
    ctx->pc = 0x1c8e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29488));
    // 0x1c8e44: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1c8e44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c8e48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8E48u;
    SET_GPR_U32(ctx, 31, 0x1C8E50u);
    ctx->pc = 0x1C8E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8E48u;
    // 0x1c8e4c: 0x27a70154  addiu       $a3, $sp, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8E48u, 0x1C8E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8E50u;
label_1c8e50:
    // 0x1c8e50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8e54: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C8E54u;
    {
        const bool branch_taken_0x1c8e54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8E54u;
        // 0x1c8e58: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8e54) {
            ctx->pc = 0x1C8EB8u;
            goto label_1c8eb8;
        }
    }
    ctx->pc = 0x1C8E5Cu;
    // 0x1c8e5c: 0xc7a00190  lwc1        $f0, 0x190($sp)
    ctx->pc = 0x1c8e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8e60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c8e60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c8e64: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1c8e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1c8e68: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x1c8e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1c8e6c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1c8e6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1c8e70: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1c8e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1c8e74: 0x0  nop
    ctx->pc = 0x1c8e74u;
    // NOP
    // 0x1c8e78: 0x0  nop
    ctx->pc = 0x1c8e78u;
    // NOP
    // 0x1c8e7c: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x1c8e7cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[0] = ctx->f[20] / ctx->f[0];
    // 0x1c8e80: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1c8e80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1c8e84: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x1c8e84u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c8e88: 0x0  nop
    ctx->pc = 0x1c8e88u;
    // NOP
    // 0x1c8e8c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1c8e8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1c8e90: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1C8E90u;
    SET_GPR_U32(ctx, 31, 0x1C8E98u);
    ctx->pc = 0x1C8E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8E90u;
    // 0x1c8e94: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1C8E90u, 0x1C8E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8E98u;
label_1c8e98:
    // 0x1c8e98: 0x8fa70154  lw          $a3, 0x154($sp)
    ctx->pc = 0x1c8e98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1c8e9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c8e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8ea0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8ea4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8EA4u;
    SET_GPR_U32(ctx, 31, 0x1C8EACu);
    ctx->pc = 0x1C8EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8EA4u;
    // 0x1c8ea8: 0x26453248  addiu       $a1, $s2, 0x3248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 12872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8EA4u, 0x1C8EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8EACu;
label_1c8eac:
    // 0x1c8eac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8eacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8eb0: 0x1200ffe3  beqz        $s0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1C8EB0u;
    {
        const bool branch_taken_0x1c8eb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8EB0u;
        // 0x1c8eb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8eb0) {
            ctx->pc = 0x1C8E40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c8e40;
        }
    }
    ctx->pc = 0x1C8EB8u;
label_1c8eb8:
    // 0x1c8eb8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C8EB8u;
    {
        const bool branch_taken_0x1c8eb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8EB8u;
        // 0x1c8ebc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8eb8) {
            ctx->pc = 0x1C8EDCu;
            goto label_1c8edc;
        }
    }
    ctx->pc = 0x1C8EC0u;
    // 0x1c8ec0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c8ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c8ec4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8EC4u;
    {
        const bool branch_taken_0x1c8ec4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C8EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8EC4u;
        // 0x1c8ec8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8ec4) {
            ctx->pc = 0x1C8EDCu;
            goto label_1c8edc;
        }
    }
    ctx->pc = 0x1C8ECCu;
    // 0x1c8ecc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8ECCu;
    {
        const bool branch_taken_0x1c8ecc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C8ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8ECCu;
        // 0x1c8ed0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8ecc) {
            ctx->pc = 0x1C8EDCu;
            goto label_1c8edc;
        }
    }
    ctx->pc = 0x1C8ED4u;
    // 0x1c8ed4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8ED4u;
    {
        const bool branch_taken_0x1c8ed4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C8ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8ED4u;
        // 0x1c8ed8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8ed4) {
            ctx->pc = 0x1C8EE4u;
            goto label_1c8ee4;
        }
    }
    ctx->pc = 0x1C8EDCu;
label_1c8edc:
    // 0x1c8edc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8ee0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c8ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c8ee4:
    // 0x1c8ee4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8EE4u;
    {
        const bool branch_taken_0x1c8ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C8EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8EE4u;
        // 0x1c8ee8: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8ee4) {
            ctx->pc = 0x1C8F04u;
            goto label_1c8f04;
        }
    }
    ctx->pc = 0x1C8EECu;
    // 0x1c8eec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C8EECu;
    {
        const bool branch_taken_0x1c8eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8EECu;
        // 0x1c8ef0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8eec) {
            ctx->pc = 0x1C8F14u;
            goto label_1c8f14;
        }
    }
    ctx->pc = 0x1C8EF4u;
    // 0x1c8ef4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C8EF4u;
    SET_GPR_U32(ctx, 31, 0x1C8EFCu);
    ctx->pc = 0x1C8EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8EF4u;
    // 0x1c8ef8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C8EF4u, 0x1C8EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8EFCu;
label_1c8efc:
    // 0x1c8efc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8EFCu;
    {
        const bool branch_taken_0x1c8efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8EFCu;
        // 0x1c8f00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8efc) {
            ctx->pc = 0x1C8F14u;
            goto label_1c8f14;
        }
    }
    ctx->pc = 0x1C8F04u;
label_1c8f04:
    // 0x1c8f04: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8F04u;
    {
        const bool branch_taken_0x1c8f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8f04) {
            ctx->pc = 0x1C8F14u;
            goto label_1c8f14;
        }
    }
    ctx->pc = 0x1C8F0Cu;
    // 0x1c8f0c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C8F0Cu;
    SET_GPR_U32(ctx, 31, 0x1C8F14u);
    ctx->pc = 0x1C8F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8F0Cu;
    // 0x1c8f10: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C8F0Cu, 0x1C8F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8F14u;
label_1c8f14:
    // 0x1c8f14: 0x160000b4  bnez        $s0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1C8F14u;
    {
        const bool branch_taken_0x1c8f14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8F14u;
        // 0x1c8f18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8f14) {
            ctx->pc = 0x1C91E8u;
            goto label_1c91e8;
        }
    }
    ctx->pc = 0x1C8F1Cu;
    // 0x1c8f1c: 0x8fa30190  lw          $v1, 0x190($sp)
    ctx->pc = 0x1c8f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1c8f20: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x1c8f20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c8f24: 0x104000a6  beqz        $v0, . + 4 + (0xA6 << 2)
    ctx->pc = 0x1C8F24u;
    {
        const bool branch_taken_0x1c8f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8F24u;
        // 0x1c8f28: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8f24) {
            ctx->pc = 0x1C91C0u;
            goto label_1c91c0;
        }
    }
    ctx->pc = 0x1C8F2Cu;
    // 0x1c8f2c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1c8f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_1c8f30:
    // 0x1c8f30: 0x3c030012  lui         $v1, 0x12
    ctx->pc = 0x1c8f30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
    // 0x1c8f34: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1c8f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1c8f38: 0x24653280  addiu       $a1, $v1, 0x3280
    ctx->pc = 0x1c8f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 12928));
    // 0x1c8f3c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1c8f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c8f40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c8f40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c8f44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8f48: 0x27a60124  addiu       $a2, $sp, 0x124
    ctx->pc = 0x1c8f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1c8f4c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x1c8f4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8f50: 0xafa30154  sw          $v1, 0x154($sp)
    ctx->pc = 0x1c8f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 3));
    // 0x1c8f54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8F54u;
    SET_GPR_U32(ctx, 31, 0x1C8F5Cu);
    ctx->pc = 0x1C8F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8F54u;
    // 0x1c8f58: 0xafb10194  sw          $s1, 0x194($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8F54u, 0x1C8F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8F5Cu;
label_1c8f5c:
    // 0x1c8f5c: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1c8f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1c8f60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8f60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8f64: 0xafa3017c  sw          $v1, 0x17C($sp)
    ctx->pc = 0x1c8f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 3));
    // 0x1c8f68: 0x1600008f  bnez        $s0, . + 4 + (0x8F << 2)
    ctx->pc = 0x1C8F68u;
    {
        const bool branch_taken_0x1c8f68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8F68u;
        // 0x1c8f6c: 0xafa00170  sw          $zero, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8f68) {
            ctx->pc = 0x1C91A8u;
            goto label_1c91a8;
        }
    }
    ctx->pc = 0x1C8F70u;
    // 0x1c8f70: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1c8f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1c8f74: 0x8fa80154  lw          $t0, 0x154($sp)
    ctx->pc = 0x1c8f74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1c8f78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8f7c: 0x244532b8  addiu       $a1, $v0, 0x32B8
    ctx->pc = 0x1c8f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12984));
    // 0x1c8f80: 0x27a6017c  addiu       $a2, $sp, 0x17C
    ctx->pc = 0x1c8f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x1c8f84: 0x27a70170  addiu       $a3, $sp, 0x170
    ctx->pc = 0x1c8f84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c8f88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8F88u;
    SET_GPR_U32(ctx, 31, 0x1C8F90u);
    ctx->pc = 0x1C8F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8F88u;
    // 0x1c8f8c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8F88u, 0x1C8F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8F90u;
label_1c8f90:
    // 0x1c8f90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8f90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8f94: 0x16000085  bnez        $s0, . + 4 + (0x85 << 2)
    ctx->pc = 0x1C8F94u;
    {
        const bool branch_taken_0x1c8f94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8F94u;
        // 0x1c8f98: 0x8fa30194  lw          $v1, 0x194($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8f94) {
            ctx->pc = 0x1C91ACu;
            goto label_1c91ac;
        }
    }
    ctx->pc = 0x1C8F9Cu;
    // 0x1c8f9c: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x1c8f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c8fa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c8fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8fa4: 0x14620081  bne         $v1, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x1C8FA4u;
    {
        const bool branch_taken_0x1c8fa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C8FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8FA4u;
        // 0x1c8fa8: 0x8fa30194  lw          $v1, 0x194($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8fa4) {
            ctx->pc = 0x1C91ACu;
            goto label_1c91ac;
        }
    }
    ctx->pc = 0x1C8FACu;
    // 0x1c8fac: 0x93a20124  lbu         $v0, 0x124($sp)
    ctx->pc = 0x1c8facu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1c8fb0: 0x1440007f  bnez        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x1C8FB0u;
    {
        const bool branch_taken_0x1c8fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8FB0u;
        // 0x1c8fb4: 0x3071ffff  andi        $s1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8fb0) {
            ctx->pc = 0x1C91B0u;
            goto label_1c91b0;
        }
    }
    ctx->pc = 0x1C8FB8u;
    // 0x1c8fb8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1c8fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c8fbc: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x1c8fbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c8fc0: 0x8fa4017c  lw          $a0, 0x17C($sp)
    ctx->pc = 0x1c8fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x1c8fc4: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x1c8fc4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8fc8: 0xc0678a6  jal         func_19E298
    ctx->pc = 0x1C8FC8u;
    SET_GPR_U32(ctx, 31, 0x1C8FD0u);
    ctx->pc = 0x1C8FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8FC8u;
    // 0x1c8fcc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E298u, 0x1C8FC8u, 0x1C8FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8FD0u;
label_1c8fd0:
    // 0x1c8fd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8fd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8fd4: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C8FD4u;
    {
        const bool branch_taken_0x1c8fd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8FD4u;
        // 0x1c8fd8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8fd4) {
            ctx->pc = 0x1C9000u;
            goto label_1c9000;
        }
    }
    ctx->pc = 0x1C8FDCu;
    // 0x1c8fdc: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x1c8fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1c8fe0: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1c8fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1c8fe4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1c8fe4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8fe8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1c8fe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1c8fec: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1c8fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c8ff0: 0xc071190  jal         func_1C4640
    ctx->pc = 0x1C8FF0u;
    SET_GPR_U32(ctx, 31, 0x1C8FF8u);
    ctx->pc = 0x1C8FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8FF0u;
    // 0x1c8ff4: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4640u, 0x1C8FF0u, 0x1C8FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8FF8u;
label_1c8ff8:
    // 0x1c8ff8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8ff8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8ffc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c8ffcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c9000:
    // 0x1c9000: 0x1600005e  bnez        $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1C9000u;
    {
        const bool branch_taken_0x1c9000 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9000u;
        // 0x1c9004: 0x3c170088  lui         $s7, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9000) {
            ctx->pc = 0x1C917Cu;
            goto label_1c917c;
        }
    }
    ctx->pc = 0x1C9008u;
    // 0x1c9008: 0x8f82d7ac  lw          $v0, -0x2854($gp)
    ctx->pc = 0x1c9008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956972)));
    // 0x1c900c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1c900cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c9010: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1C9010u;
    {
        const bool branch_taken_0x1c9010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9010u;
        // 0x1c9014: 0x93a20124  lbu         $v0, 0x124($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9010) {
            ctx->pc = 0x1C917Cu;
            goto label_1c917c;
        }
    }
    ctx->pc = 0x1C9018u;
    // 0x1c9018: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1C9018u;
    {
        const bool branch_taken_0x1c9018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9018u;
        // 0x1c901c: 0x8ee23a90  lw          $v0, 0x3A90($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 14992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9018) {
            ctx->pc = 0x1C9180u;
            goto label_1c9180;
        }
    }
    ctx->pc = 0x1C9020u;
    // 0x1c9020: 0x24157fff  addiu       $s5, $zero, 0x7FFF
    ctx->pc = 0x1c9020u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c9024: 0x0  nop
    ctx->pc = 0x1c9024u;
    // NOP
label_1c9028:
    // 0x1c9028: 0x16000054  bnez        $s0, . + 4 + (0x54 << 2)
    ctx->pc = 0x1C9028u;
    {
        const bool branch_taken_0x1c9028 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9028u;
        // 0x1c902c: 0xafb50138  sw          $s5, 0x138($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9028) {
            ctx->pc = 0x1C917Cu;
            goto label_1c917c;
        }
    }
    ctx->pc = 0x1C9030u;
    // 0x1c9030: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x1c9030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1c9034: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1c9034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9038: 0x8fa5018c  lw          $a1, 0x18C($sp)
    ctx->pc = 0x1c9038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x1c903c: 0x27a70164  addiu       $a3, $sp, 0x164
    ctx->pc = 0x1c903cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x1c9040: 0x27a80138  addiu       $t0, $sp, 0x138
    ctx->pc = 0x1c9040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1c9044: 0xc0713ea  jal         func_1C4FA8
    ctx->pc = 0x1C9044u;
    SET_GPR_U32(ctx, 31, 0x1C904Cu);
    ctx->pc = 0x1C9048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9044u;
    // 0x1c9048: 0x27a90180  addiu       $t1, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FA8u, 0x1C9044u, 0x1C904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C904Cu;
label_1c904c:
    // 0x1c904c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c904cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9050: 0x1600004a  bnez        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1C9050u;
    {
        const bool branch_taken_0x1c9050 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9050u;
        // 0x1c9054: 0x8fa20138  lw          $v0, 0x138($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9050) {
            ctx->pc = 0x1C917Cu;
            goto label_1c917c;
        }
    }
    ctx->pc = 0x1C9058u;
    // 0x1c9058: 0x10550038  beq         $v0, $s5, . + 4 + (0x38 << 2)
    ctx->pc = 0x1C9058u;
    {
        const bool branch_taken_0x1c9058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x1C905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9058u;
        // 0x1c905c: 0x27b10158  addiu       $s1, $sp, 0x158 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9058) {
            ctx->pc = 0x1C913Cu;
            goto label_1c913c;
        }
    }
    ctx->pc = 0x1C9060u;
    // 0x1c9060: 0x27b2015c  addiu       $s2, $sp, 0x15C
    ctx->pc = 0x1c9060u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1c9064: 0x27b30160  addiu       $s3, $sp, 0x160
    ctx->pc = 0x1c9064u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c9068: 0x3c030012  lui         $v1, 0x12
    ctx->pc = 0x1c9068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
    // 0x1c906c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1c906cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1c9070: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c9070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9074: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x1c9074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x1c9078: 0x24653310  addiu       $a1, $v1, 0x3310
    ctx->pc = 0x1c9078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 13072));
    // 0x1c907c: 0x27a60144  addiu       $a2, $sp, 0x144
    ctx->pc = 0x1c907cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x1c9080: 0x27a70148  addiu       $a3, $sp, 0x148
    ctx->pc = 0x1c9080u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x1c9084: 0x27a8014c  addiu       $t0, $sp, 0x14C
    ctx->pc = 0x1c9084u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x1c9088: 0x27a90184  addiu       $t1, $sp, 0x184
    ctx->pc = 0x1c9088u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x1c908c: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1c908cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9090: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C9090u;
    SET_GPR_U32(ctx, 31, 0x1C9098u);
    ctx->pc = 0x1C9094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9090u;
    // 0x1c9094: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C9090u, 0x1C9098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9098u;
label_1c9098:
    // 0x1c9098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c9098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c909c: 0x16000037  bnez        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1C909Cu;
    {
        const bool branch_taken_0x1c909c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C90A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C909Cu;
        // 0x1c90a0: 0x8fa30184  lw          $v1, 0x184($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c909c) {
            ctx->pc = 0x1C917Cu;
            goto label_1c917c;
        }
    }
    ctx->pc = 0x1C90A4u;
    // 0x1c90a4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1c90a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c90a8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C90A8u;
    {
        const bool branch_taken_0x1c90a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C90ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C90A8u;
        // 0x1c90ac: 0x8fa40138  lw          $a0, 0x138($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c90a8) {
            ctx->pc = 0x1C90CCu;
            goto label_1c90cc;
        }
    }
    ctx->pc = 0x1C90B0u;
    // 0x1c90b0: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x1c90b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x1c90b4: 0x8fa30148  lw          $v1, 0x148($sp)
    ctx->pc = 0x1c90b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1c90b8: 0x8fa4014c  lw          $a0, 0x14C($sp)
    ctx->pc = 0x1c90b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x1c90bc: 0xafa20158  sw          $v0, 0x158($sp)
    ctx->pc = 0x1c90bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
    // 0x1c90c0: 0xafa3015c  sw          $v1, 0x15C($sp)
    ctx->pc = 0x1c90c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 3));
    // 0x1c90c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1C90C4u;
    {
        const bool branch_taken_0x1c90c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C90C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C90C4u;
        // 0x1c90c8: 0xafa40160  sw          $a0, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c90c4) {
            ctx->pc = 0x1C90F0u;
            goto label_1c90f0;
        }
    }
    ctx->pc = 0x1C90CCu;
label_1c90cc:
    // 0x1c90cc: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1c90ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c90d0: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x1c90d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c90d4: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x1c90d4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c90d8: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x1c90d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1c90dc: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1c90dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1c90e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c90e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c90e4: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x1C90E4u;
    SET_GPR_U32(ctx, 31, 0x1C90ECu);
    ctx->pc = 0x1C90E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C90E4u;
    // 0x1c90e8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x1C90E4u, 0x1C90ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C90ECu;
label_1c90ec:
    // 0x1c90ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c90ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c90f0:
    // 0x1c90f0: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C90F0u;
    {
        const bool branch_taken_0x1c90f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C90F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C90F0u;
        // 0x1c90f4: 0x8fa40138  lw          $a0, 0x138($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c90f0) {
            ctx->pc = 0x1C912Cu;
            goto label_1c912c;
        }
    }
    ctx->pc = 0x1C90F8u;
    // 0x1c90f8: 0x27ab013c  addiu       $t3, $sp, 0x13C
    ctx->pc = 0x1c90f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x1c90fc: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x1c90fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1c9100: 0x8fa60158  lw          $a2, 0x158($sp)
    ctx->pc = 0x1c9100u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1c9104: 0x8fa7015c  lw          $a3, 0x15C($sp)
    ctx->pc = 0x1c9104u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x1c9108: 0x8fa80160  lw          $t0, 0x160($sp)
    ctx->pc = 0x1c9108u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1c910c: 0x8fa90180  lw          $t1, 0x180($sp)
    ctx->pc = 0x1c910cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1c9110: 0x8faa0164  lw          $t2, 0x164($sp)
    ctx->pc = 0x1c9110u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1c9114: 0xc071e64  jal         func_1C7990
    ctx->pc = 0x1C9114u;
    SET_GPR_U32(ctx, 31, 0x1C911Cu);
    ctx->pc = 0x1C9118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9114u;
    // 0x1c9118: 0xafa0013c  sw          $zero, 0x13C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C7990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7990u, 0x1C9114u, 0x1C911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C911Cu;
label_1c911c:
    // 0x1c911c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c911cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9120: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C9120u;
    {
        const bool branch_taken_0x1c9120 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9120u;
        // 0x1c9124: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9120) {
            ctx->pc = 0x1C912Cu;
            goto label_1c912c;
        }
    }
    ctx->pc = 0x1C9128u;
    // 0x1c9128: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x1c9128u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1c912c:
    // 0x1c912c: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1C912Cu;
    SET_GPR_U32(ctx, 31, 0x1C9134u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1C912Cu, 0x1C9134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9134u;
label_1c9134:
    // 0x1c9134: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1C9134u;
    {
        const bool branch_taken_0x1c9134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9134) {
            ctx->pc = 0x1C9160u;
            goto label_1c9160;
        }
    }
    ctx->pc = 0x1C913Cu;
label_1c913c:
    // 0x1c913c: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1c913cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1c9140: 0x8fa70154  lw          $a3, 0x154($sp)
    ctx->pc = 0x1c9140u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1c9144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c9144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9148: 0x24452b80  addiu       $a1, $v0, 0x2B80
    ctx->pc = 0x1c9148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11136));
    // 0x1c914c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C914Cu;
    SET_GPR_U32(ctx, 31, 0x1C9154u);
    ctx->pc = 0x1C9150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C914Cu;
    // 0x1c9150: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C914Cu, 0x1C9154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9154u;
label_1c9154:
    // 0x1c9154: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c9154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9158: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c9158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c915c: 0xa3a30124  sb          $v1, 0x124($sp)
    ctx->pc = 0x1c915cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 292), (uint8_t)GPR_U32(ctx, 3));
label_1c9160:
    // 0x1c9160: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9160u;
    {
        const bool branch_taken_0x1c9160 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9160u;
        // 0x1c9164: 0x8f82d7ac  lw          $v0, -0x2854($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9160) {
            ctx->pc = 0x1C917Cu;
            goto label_1c917c;
        }
    }
    ctx->pc = 0x1C9168u;
    // 0x1c9168: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x1c9168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c916c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C916Cu;
    {
        const bool branch_taken_0x1c916c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C916Cu;
        // 0x1c9170: 0x93a20124  lbu         $v0, 0x124($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c916c) {
            ctx->pc = 0x1C917Cu;
            goto label_1c917c;
        }
    }
    ctx->pc = 0x1C9174u;
    // 0x1c9174: 0x1040ffac  beqz        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x1C9174u;
    {
        const bool branch_taken_0x1c9174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9174) {
            ctx->pc = 0x1C9028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9028;
        }
    }
    ctx->pc = 0x1C917Cu;
label_1c917c:
    // 0x1c917c: 0x8ee23a90  lw          $v0, 0x3A90($s7)
    ctx->pc = 0x1c917cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 14992)));
label_1c9180:
    // 0x1c9180: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9180u;
    {
        const bool branch_taken_0x1c9180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9180u;
        // 0x1c9184: 0x26f13a90  addiu       $s1, $s7, 0x3A90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 14992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9180) {
            ctx->pc = 0x1C9190u;
            goto label_1c9190;
        }
    }
    ctx->pc = 0x1C9188u;
    // 0x1c9188: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C9188u;
    SET_GPR_U32(ctx, 31, 0x1C9190u);
    ctx->pc = 0x1C918Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9188u;
    // 0x1c918c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C9188u, 0x1C9190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9190u;
label_1c9190:
    // 0x1c9190: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c9190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9194: 0xaee03a90  sw          $zero, 0x3A90($s7)
    ctx->pc = 0x1c9194u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 14992), GPR_U32(ctx, 0));
    // 0x1c9198: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c919c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x1c919cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x1c91a0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1c91a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x1c91a4: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x1c91a4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_1c91a8:
    // 0x1c91a8: 0x8fa30194  lw          $v1, 0x194($sp)
    ctx->pc = 0x1c91a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_1c91ac:
    // 0x1c91ac: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1c91acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c91b0:
    // 0x1c91b0: 0x8fa30190  lw          $v1, 0x190($sp)
    ctx->pc = 0x1c91b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1c91b4: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x1c91b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c91b8: 0x1440ff5d  bnez        $v0, . + 4 + (-0xA3 << 2)
    ctx->pc = 0x1C91B8u;
    {
        const bool branch_taken_0x1c91b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C91BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C91B8u;
        // 0x1c91bc: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c91b8) {
            ctx->pc = 0x1C8F30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c8f30;
        }
    }
    ctx->pc = 0x1C91C0u;
label_1c91c0:
    // 0x1c91c0: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C91C0u;
    {
        const bool branch_taken_0x1c91c0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c91c0) {
            ctx->pc = 0x1C91D0u;
            goto label_1c91d0;
        }
    }
    ctx->pc = 0x1C91C8u;
    // 0x1c91c8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1C91C8u;
    SET_GPR_U32(ctx, 31, 0x1C91D0u);
    ctx->pc = 0x1C91CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C91C8u;
    // 0x1c91cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1C91C8u, 0x1C91D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C91D0u;
label_1c91d0:
    // 0x1c91d0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C91D0u;
    {
        const bool branch_taken_0x1c91d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C91D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C91D0u;
        // 0x1c91d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c91d0) {
            ctx->pc = 0x1C91E8u;
            goto label_1c91e8;
        }
    }
    ctx->pc = 0x1C91D8u;
    // 0x1c91d8: 0xc071558  jal         func_1C5560
    ctx->pc = 0x1C91D8u;
    SET_GPR_U32(ctx, 31, 0x1C91E0u);
    ctx->pc = 0x1C91DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C91D8u;
    // 0x1c91dc: 0x8fa40188  lw          $a0, 0x188($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5560u, 0x1C91D8u, 0x1C91E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C91E0u;
label_1c91e0:
    // 0x1c91e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c91e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c91e4:
    // 0x1c91e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c91e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c91e8:
    // 0x1c91e8: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x1c91e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1c91ec: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x1c91ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1c91f0: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x1c91f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1c91f4: 0x7bb30200  lq          $s3, 0x200($sp)
    ctx->pc = 0x1c91f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1c91f8: 0x7bb401f0  lq          $s4, 0x1F0($sp)
    ctx->pc = 0x1c91f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1c91fc: 0x7bb501e0  lq          $s5, 0x1E0($sp)
    ctx->pc = 0x1c91fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c9200: 0x7bb601d0  lq          $s6, 0x1D0($sp)
    ctx->pc = 0x1c9200u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1c9204: 0x7bb701c0  lq          $s7, 0x1C0($sp)
    ctx->pc = 0x1c9204u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1c9208: 0x7bbe01b0  lq          $fp, 0x1B0($sp)
    ctx->pc = 0x1c9208u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1c920c: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x1c920cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1c9210: 0xc7b40240  lwc1        $f20, 0x240($sp)
    ctx->pc = 0x1c9210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c9214: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9214u;
        // 0x1c9218: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C921Cu;
    // 0x1c921c: 0x0  nop
    ctx->pc = 0x1c921cu;
    // NOP
}
