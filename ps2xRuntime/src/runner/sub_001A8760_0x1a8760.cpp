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

// Function: sub_001A8760
// Address: 0x1a8760 - 0x1a8918
void sub_001A8760_0x1a8760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8760_0x1a8760");
#endif

    switch (ctx->pc) {
        case 0x1a879cu: goto label_1a879c;
        case 0x1a87d0u: goto label_1a87d0;
        case 0x1a8804u: goto label_1a8804;
        default: break;
    }

    ctx->pc = 0x1a8760u;

    // 0x1a8760: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a8760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a8764: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1a8764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1a8768: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1a8768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1a876c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a876cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8770: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1a8770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1a8774: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1a8774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8778: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a8778u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a877c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a877cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a8780: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a8780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a8784: 0x24a5b770  addiu       $a1, $a1, -0x4890
    ctx->pc = 0x1a8784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948720));
    // 0x1a8788: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1a8788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1a878c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a878cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8790: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a8790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a8794: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8794u;
    SET_GPR_U32(ctx, 31, 0x1A879Cu);
    ctx->pc = 0x1A8798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8794u;
    // 0x1a8798: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8794u, 0x1A879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A879Cu;
label_1a879c:
    // 0x1a879c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1a879cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a87a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a87a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a87a4: 0x14a0004c  bnez        $a1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1A87A4u;
    {
        const bool branch_taken_0x1a87a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A87A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A87A4u;
        // 0x1a87a8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a87a4) {
            ctx->pc = 0x1A88D8u;
            goto label_1a88d8;
        }
    }
    ctx->pc = 0x1A87ACu;
    // 0x1a87ac: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1a87acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a87b0: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1A87B0u;
    {
        const bool branch_taken_0x1a87b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A87B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A87B0u;
        // 0x1a87b4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a87b0) {
            ctx->pc = 0x1A88B8u;
            goto label_1a88b8;
        }
    }
    ctx->pc = 0x1A87B8u;
    // 0x1a87b8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a87b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a87bc: 0x24a5b798  addiu       $a1, $a1, -0x4868
    ctx->pc = 0x1a87bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948760));
    // 0x1a87c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a87c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a87c4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1a87c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1a87c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A87C8u;
    SET_GPR_U32(ctx, 31, 0x1A87D0u);
    ctx->pc = 0x1A87CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A87C8u;
    // 0x1a87cc: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A87C8u, 0x1A87D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A87D0u;
label_1a87d0:
    // 0x1a87d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a87d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a87d4: 0x14a00040  bnez        $a1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1A87D4u;
    {
        const bool branch_taken_0x1a87d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A87D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A87D4u;
        // 0x1a87d8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a87d4) {
            ctx->pc = 0x1A88D8u;
            goto label_1a88d8;
        }
    }
    ctx->pc = 0x1A87DCu;
    // 0x1a87dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A87DCu;
    {
        const bool branch_taken_0x1a87dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A87E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A87DCu;
        // 0x1a87e0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a87dc) {
            ctx->pc = 0x1A87ECu;
            goto label_1a87ec;
        }
    }
    ctx->pc = 0x1A87E4u;
    // 0x1a87e4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A87E4u;
    {
        const bool branch_taken_0x1a87e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a87e4) {
            ctx->pc = 0x1A87FCu;
            goto label_1a87fc;
        }
    }
    ctx->pc = 0x1A87ECu;
label_1a87ec:
    // 0x1a87ec: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1A87ECu;
    {
        const bool branch_taken_0x1a87ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a87ec) {
            ctx->pc = 0x1A88B8u;
            goto label_1a88b8;
        }
    }
    ctx->pc = 0x1A87F4u;
    // 0x1a87f4: 0x12200030  beqz        $s1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1A87F4u;
    {
        const bool branch_taken_0x1a87f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a87f4) {
            ctx->pc = 0x1A88B8u;
            goto label_1a88b8;
        }
    }
    ctx->pc = 0x1A87FCu;
label_1a87fc:
    // 0x1a87fc: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1A87FCu;
    SET_GPR_U32(ctx, 31, 0x1A8804u);
    ctx->pc = 0x1A8800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A87FCu;
    // 0x1a8800: 0x37a4000c  ori         $a0, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1A87FCu, 0x1A8804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8804u;
label_1a8804:
    // 0x1a8804: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a8804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8808: 0x14a00033  bnez        $a1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1A8808u;
    {
        const bool branch_taken_0x1a8808 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8808) {
            ctx->pc = 0x1A88D8u;
            goto label_1a88d8;
        }
    }
    ctx->pc = 0x1A8810u;
    // 0x1a8810: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A8810u;
    {
        const bool branch_taken_0x1a8810 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8810u;
        // 0x1a8814: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8810) {
            ctx->pc = 0x1A8868u;
            goto label_1a8868;
        }
    }
    ctx->pc = 0x1A8818u;
    // 0x1a8818: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1a8818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a881c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1a881cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1a8820: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1a8820u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1a8824: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A8824u;
    {
        const bool branch_taken_0x1a8824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8824) {
            ctx->pc = 0x1A8828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A8824u;
            // 0x1a8828: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A882Cu;
            goto label_1a882c;
        }
    }
    ctx->pc = 0x1A882Cu;
label_1a882c:
    // 0x1a882c: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1a882cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1a8830: 0x1812  mflo        $v1
    ctx->pc = 0x1a8830u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1a8834: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x1a8834u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a8838: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A8838u;
    {
        const bool branch_taken_0x1a8838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8838u;
        // 0x1a883c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8838) {
            ctx->pc = 0x1A8860u;
            goto label_1a8860;
        }
    }
    ctx->pc = 0x1A8840u;
    // 0x1a8840: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x1a8840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x1a8844: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A8844u;
    {
        const bool branch_taken_0x1a8844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8844u;
        // 0x1a8848: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8844) {
            ctx->pc = 0x1A8860u;
            goto label_1a8860;
        }
    }
    ctx->pc = 0x1A884Cu;
    // 0x1a884c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1a884cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a8850: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x1a8850u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a8854: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1a8854u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1a8858: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a8858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a885c: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x1a885cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_1a8860:
    // 0x1a8860: 0x14a0001d  bnez        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A8860u;
    {
        const bool branch_taken_0x1a8860 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8860) {
            ctx->pc = 0x1A88D8u;
            goto label_1a88d8;
        }
    }
    ctx->pc = 0x1A8868u;
label_1a8868:
    // 0x1a8868: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A8868u;
    {
        const bool branch_taken_0x1a8868 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8868u;
        // 0x1a886c: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8868) {
            ctx->pc = 0x1A88B8u;
            goto label_1a88b8;
        }
    }
    ctx->pc = 0x1A8870u;
    // 0x1a8870: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1a8870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a8874: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1a8874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1a8878: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1a8878u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1a887c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A887Cu;
    {
        const bool branch_taken_0x1a887c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a887c) {
            ctx->pc = 0x1A8880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A887Cu;
            // 0x1a8880: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A8884u;
            goto label_1a8884;
        }
    }
    ctx->pc = 0x1A8884u;
label_1a8884:
    // 0x1a8884: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1a8884u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1a8888: 0x1812  mflo        $v1
    ctx->pc = 0x1a8888u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1a888c: 0x2c640006  sltiu       $a0, $v1, 0x6
    ctx->pc = 0x1a888cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a8890: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A8890u;
    {
        const bool branch_taken_0x1a8890 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8890u;
        // 0x1a8894: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8890) {
            ctx->pc = 0x1A88B8u;
            goto label_1a88b8;
        }
    }
    ctx->pc = 0x1A8898u;
    // 0x1a8898: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x1a8898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x1a889c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A889Cu;
    {
        const bool branch_taken_0x1a889c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A88A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A889Cu;
        // 0x1a88a0: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a889c) {
            ctx->pc = 0x1A88B8u;
            goto label_1a88b8;
        }
    }
    ctx->pc = 0x1A88A4u;
    // 0x1a88a4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1a88a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a88a8: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x1a88a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a88ac: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1a88acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1a88b0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a88b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a88b4: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x1a88b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_1a88b8:
    // 0x1a88b8: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A88B8u;
    {
        const bool branch_taken_0x1a88b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a88b8) {
            ctx->pc = 0x1A88D8u;
            goto label_1a88d8;
        }
    }
    ctx->pc = 0x1A88C0u;
    // 0x1a88c0: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A88C0u;
    {
        const bool branch_taken_0x1a88c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a88c0) {
            ctx->pc = 0x1A88C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A88C0u;
            // 0x1a88c4: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A88C8u;
            goto label_1a88c8;
        }
    }
    ctx->pc = 0x1A88C8u;
label_1a88c8:
    // 0x1a88c8: 0x56200009  bnel        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A88C8u;
    {
        const bool branch_taken_0x1a88c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a88c8) {
            ctx->pc = 0x1A88CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A88C8u;
            // 0x1a88cc: 0xae340000  sw          $s4, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A88F0u;
            goto label_1a88f0;
        }
    }
    ctx->pc = 0x1A88D0u;
    // 0x1a88d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A88D0u;
    {
        const bool branch_taken_0x1a88d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A88D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A88D0u;
        // 0x1a88d4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a88d0) {
            ctx->pc = 0x1A88F4u;
            goto label_1a88f4;
        }
    }
    ctx->pc = 0x1A88D8u;
label_1a88d8:
    // 0x1a88d8: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A88D8u;
    {
        const bool branch_taken_0x1a88d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A88DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A88D8u;
        // 0x1a88dc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a88d8) {
            ctx->pc = 0x1A88E4u;
            goto label_1a88e4;
        }
    }
    ctx->pc = 0x1A88E0u;
    // 0x1a88e0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a88e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1a88e4:
    // 0x1a88e4: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A88E4u;
    {
        const bool branch_taken_0x1a88e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A88E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A88E4u;
        // 0x1a88e8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a88e4) {
            ctx->pc = 0x1A88F0u;
            goto label_1a88f0;
        }
    }
    ctx->pc = 0x1A88ECu;
    // 0x1a88ec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1a88ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1a88f0:
    // 0x1a88f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1a88f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1a88f4:
    // 0x1a88f4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1a88f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a88f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1a88f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a88fc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1a88fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a8900: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a8900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8904: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1a8904u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8908: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a8908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a890c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A890Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A890Cu;
        // 0x1a8910: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A890Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8914u;
    // 0x1a8914: 0x0  nop
    ctx->pc = 0x1a8914u;
    // NOP
}
