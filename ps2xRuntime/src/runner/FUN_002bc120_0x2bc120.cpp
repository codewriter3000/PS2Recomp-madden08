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

// Function: FUN_002bc120
// Address: 0x2bc120 - 0x2bc438
void FUN_002bc120_0x2bc120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bc120_0x2bc120");
#endif

    switch (ctx->pc) {
        case 0x2bc168u: goto label_2bc168;
        case 0x2bc1a8u: goto label_2bc1a8;
        case 0x2bc1c8u: goto label_2bc1c8;
        case 0x2bc1f0u: goto label_2bc1f0;
        case 0x2bc27cu: goto label_2bc27c;
        case 0x2bc2b4u: goto label_2bc2b4;
        case 0x2bc2e0u: goto label_2bc2e0;
        case 0x2bc30cu: goto label_2bc30c;
        case 0x2bc344u: goto label_2bc344;
        case 0x2bc364u: goto label_2bc364;
        case 0x2bc374u: goto label_2bc374;
        case 0x2bc398u: goto label_2bc398;
        default: break;
    }

    ctx->pc = 0x2bc120u;

    // 0x2bc120: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2bc120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2bc124: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2bc124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2bc128: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2bc128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2bc12c: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x2bc12cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bc130: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2bc130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2bc134: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2bc134u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc138: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2bc138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2bc13c: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x2bc13cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2bc140: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2bc140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2bc144: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x2bc144u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x2bc148: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x2bc148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x2bc14c: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x2bc14cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    // 0x2bc150: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2bc150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2bc154: 0x309e00ff  andi        $fp, $a0, 0xFF
    ctx->pc = 0x2bc154u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2bc158: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2bc158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2bc15c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2bc15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2bc160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bc160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bc164: 0x8f8403e0  lw          $a0, 0x3E0($gp)
    ctx->pc = 0x2bc164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
label_2bc168:
    // 0x2bc168: 0x961821  addu        $v1, $a0, $s6
    ctx->pc = 0x2bc168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2bc16c: 0x90627d2c  lbu         $v0, 0x7D2C($v1)
    ctx->pc = 0x2bc16cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32044)));
    // 0x2bc170: 0x54400054  bnel        $v0, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x2BC170u;
    {
        const bool branch_taken_0x2bc170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc170) {
            ctx->pc = 0x2BC174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC170u;
            // 0x2bc174: 0x90627d2d  lbu         $v0, 0x7D2D($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32045)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC2C4u;
            goto label_2bc2c4;
        }
    }
    ctx->pc = 0x2BC178u;
    // 0x2bc178: 0x251001b  divu        $zero, $s2, $s1
    ctx->pc = 0x2bc178u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x2bc17c: 0x94627bdc  lhu         $v0, 0x7BDC($v1)
    ctx->pc = 0x2bc17cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 31708)));
    // 0x2bc180: 0x2415002c  addiu       $s5, $zero, 0x2C
    ctx->pc = 0x2bc180u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2bc184: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC184u;
    {
        const bool branch_taken_0x2bc184 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc184) {
            ctx->pc = 0x2BC188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC184u;
            // 0x2bc188: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC18Cu;
            goto label_2bc18c;
        }
    }
    ctx->pc = 0x2BC18Cu;
label_2bc18c:
    // 0x2bc18c: 0x8012  mflo        $s0
    ctx->pc = 0x2bc18cu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2bc190: 0x9810  mfhi        $s3
    ctx->pc = 0x2bc190u;
    SET_GPR_U64(ctx, 19, ctx->hi);
    // 0x2bc194: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bc194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc198: 0x551818  mult        $v1, $v0, $s5
    ctx->pc = 0x2bc198u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2bc19c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x2bc19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bc1a0: 0xc19254e  jal         func_649538
    ctx->pc = 0x2BC1A0u;
    SET_GPR_U32(ctx, 31, 0x2BC1A8u);
    ctx->pc = 0x2BC1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC1A0u;
    // 0x2bc1a4: 0x9044166c  lbu         $a0, 0x166C($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5740)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649538u, 0x2BC1A0u, 0x2BC1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC1A8u;
label_2bc1a8:
    // 0x2bc1a8: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2BC1A8u;
    {
        const bool branch_taken_0x2bc1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC1A8u;
        // 0x2bc1ac: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc1a8) {
            ctx->pc = 0x2BC268u;
            goto label_2bc268;
        }
    }
    ctx->pc = 0x2BC1B0u;
    // 0x2bc1b0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC1B0u;
    {
        const bool branch_taken_0x2bc1b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc1b0) {
            ctx->pc = 0x2BC1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC1B0u;
            // 0x2bc1b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC1B8u;
            goto label_2bc1b8;
        }
    }
    ctx->pc = 0x2BC1B8u;
label_2bc1b8:
    // 0x2bc1b8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2bc1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2bc1bc: 0x2a603  sra         $s4, $v0, 24
    ctx->pc = 0x2bc1bcu;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2bc1c0: 0xc191340  jal         func_644D00
    ctx->pc = 0x2BC1C0u;
    SET_GPR_U32(ctx, 31, 0x2BC1C8u);
    ctx->pc = 0x2BC1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC1C0u;
    // 0x2bc1c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D00u, 0x2BC1C0u, 0x2BC1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC1C8u;
label_2bc1c8:
    // 0x2bc1c8: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x2bc1c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2bc1cc: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x2BC1CCu;
    {
        const bool branch_taken_0x2bc1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC1CCu;
        // 0x2bc1d0: 0x8f8503e0  lw          $a1, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc1cc) {
            ctx->pc = 0x2BC370u;
            goto label_2bc370;
        }
    }
    ctx->pc = 0x2BC1D4u;
    // 0x2bc1d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2bc1d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc1d8: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x2bc1d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bc1dc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2bc1dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc1e0: 0xb75821  addu        $t3, $a1, $s7
    ctx->pc = 0x2bc1e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x2bc1e4: 0x240c002c  addiu       $t4, $zero, 0x2C
    ctx->pc = 0x2bc1e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2bc1e8: 0x24a72b54  addiu       $a3, $a1, 0x2B54
    ctx->pc = 0x2bc1e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 11092));
    // 0x2bc1ec: 0x24a62b50  addiu       $a2, $a1, 0x2B50
    ctx->pc = 0x2bc1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 11088));
label_2bc1f0:
    // 0x2bc1f0: 0x248001b  divu        $zero, $s2, $t0
    ctx->pc = 0x2bc1f0u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x2bc1f4: 0x510a0001  beql        $t0, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC1F4u;
    {
        const bool branch_taken_0x2bc1f4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 10));
        if (branch_taken_0x2bc1f4) {
            ctx->pc = 0x2BC1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC1F4u;
            // 0x2bc1f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC1FCu;
            goto label_2bc1fc;
        }
    }
    ctx->pc = 0x2BC1FCu;
label_2bc1fc:
    // 0x2bc1fc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2bc1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2bc200: 0x1812  mflo        $v1
    ctx->pc = 0x2bc200u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2bc204: 0x2010  mfhi        $a0
    ctx->pc = 0x2bc204u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2bc208: 0x54430011  bnel        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2BC208u;
    {
        const bool branch_taken_0x2bc208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2bc208) {
            ctx->pc = 0x2BC20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC208u;
            // 0x2bc20c: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC250u;
            goto label_2bc250;
        }
    }
    ctx->pc = 0x2BC210u;
    // 0x2bc210: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2bc210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2bc214: 0x510a0001  beql        $t0, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC214u;
    {
        const bool branch_taken_0x2bc214 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 10));
        if (branch_taken_0x2bc214) {
            ctx->pc = 0x2BC218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC214u;
            // 0x2bc218: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC21Cu;
            goto label_2bc21c;
        }
    }
    ctx->pc = 0x2BC21Cu;
label_2bc21c:
    // 0x2bc21c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bc21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bc220: 0x1444000b  bne         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2BC220u;
    {
        const bool branch_taken_0x2bc220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2BC224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC220u;
        // 0x2bc224: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc220) {
            ctx->pc = 0x2BC250u;
            goto label_2bc250;
        }
    }
    ctx->pc = 0x2BC228u;
    // 0x2bc228: 0x95637bdc  lhu         $v1, 0x7BDC($t3)
    ctx->pc = 0x2bc228u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 31708)));
    // 0x2bc22c: 0x6c1018  mult        $v0, $v1, $t4
    ctx->pc = 0x2bc22cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2bc230: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x2bc230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2bc234: 0x9062166c  lbu         $v0, 0x166C($v1)
    ctx->pc = 0x2bc234u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5740)));
    // 0x2bc238: 0x9064166d  lbu         $a0, 0x166D($v1)
    ctx->pc = 0x2bc238u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5741)));
    // 0x2bc23c: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x2bc23cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2bc240: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2bc240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2bc244: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bc244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bc248: 0x1452004a  bne         $v0, $s2, . + 4 + (0x4A << 2)
    ctx->pc = 0x2BC248u;
    {
        const bool branch_taken_0x2bc248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x2BC24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC248u;
        // 0x2bc24c: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc248) {
            ctx->pc = 0x2BC374u;
            goto label_2bc374;
        }
    }
    ctx->pc = 0x2BC250u;
label_2bc250:
    // 0x2bc250: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2bc250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x2bc254: 0x2922009c  slti        $v0, $t1, 0x9C
    ctx->pc = 0x2bc254u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)156) ? 1 : 0);
    // 0x2bc258: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2BC258u;
    {
        const bool branch_taken_0x2bc258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC258u;
        // 0x2bc25c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc258) {
            ctx->pc = 0x2BC1F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bc1f0;
        }
    }
    ctx->pc = 0x2BC260u;
    // 0x2bc260: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x2BC260u;
    {
        const bool branch_taken_0x2bc260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc260) {
            ctx->pc = 0x2BC3ECu;
            goto label_2bc3ec;
        }
    }
    ctx->pc = 0x2BC268u;
label_2bc268:
    // 0x2bc268: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC268u;
    {
        const bool branch_taken_0x2bc268 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc268) {
            ctx->pc = 0x2BC26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC268u;
            // 0x2bc26c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC270u;
            goto label_2bc270;
        }
    }
    ctx->pc = 0x2BC270u;
label_2bc270:
    // 0x2bc270: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bc270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc274: 0xc191340  jal         func_644D00
    ctx->pc = 0x2BC274u;
    SET_GPR_U32(ctx, 31, 0x2BC27Cu);
    ctx->pc = 0x644D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D00u, 0x2BC274u, 0x2BC27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC27Cu;
label_2bc27c:
    // 0x2bc27c: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x2bc27cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2bc280: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x2BC280u;
    {
        const bool branch_taken_0x2bc280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc280) {
            ctx->pc = 0x2BC3ECu;
            goto label_2bc3ec;
        }
    }
    ctx->pc = 0x2BC288u;
    // 0x2bc288: 0x8f8403e0  lw          $a0, 0x3E0($gp)
    ctx->pc = 0x2bc288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc28c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC28Cu;
    {
        const bool branch_taken_0x2bc28c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc28c) {
            ctx->pc = 0x2BC290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC28Cu;
            // 0x2bc290: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC294u;
            goto label_2bc294;
        }
    }
    ctx->pc = 0x2BC294u;
label_2bc294:
    // 0x2bc294: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2bc294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc298: 0x961821  addu        $v1, $a0, $s6
    ctx->pc = 0x2bc298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2bc29c: 0x94627bdc  lhu         $v0, 0x7BDC($v1)
    ctx->pc = 0x2bc29cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 31708)));
    // 0x2bc2a0: 0x551818  mult        $v1, $v0, $s5
    ctx->pc = 0x2bc2a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2bc2a4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x2bc2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bc2a8: 0x9045166d  lbu         $a1, 0x166D($v0)
    ctx->pc = 0x2bc2a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5741)));
    // 0x2bc2ac: 0xc0aeecc  jal         func_2BBB30
    ctx->pc = 0x2BC2ACu;
    SET_GPR_U32(ctx, 31, 0x2BC2B4u);
    ctx->pc = 0x2BC2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC2ACu;
    // 0x2bc2b0: 0x9044166c  lbu         $a0, 0x166C($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5740)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBB30u, 0x2BC2ACu, 0x2BC2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC2B4u;
label_2bc2b4:
    // 0x2bc2b4: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x2BC2B4u;
    {
        const bool branch_taken_0x2bc2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC2B4u;
        // 0x2bc2b8: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc2b4) {
            ctx->pc = 0x2BC3ECu;
            goto label_2bc3ec;
        }
    }
    ctx->pc = 0x2BC2BCu;
    // 0x2bc2bc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2BC2BCu;
    {
        const bool branch_taken_0x2bc2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC2BCu;
        // 0x2bc2c0: 0x21600  sll         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc2bc) {
            ctx->pc = 0x2BC378u;
            goto label_2bc378;
        }
    }
    ctx->pc = 0x2BC2C4u;
label_2bc2c4:
    // 0x2bc2c4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2BC2C4u;
    {
        const bool branch_taken_0x2bc2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC2C4u;
        // 0x2bc2c8: 0x251001b  divu        $zero, $s2, $s1 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc2c4) {
            ctx->pc = 0x2BC2F8u;
            goto label_2bc2f8;
        }
    }
    ctx->pc = 0x2BC2CCu;
    // 0x2bc2cc: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC2CCu;
    {
        const bool branch_taken_0x2bc2cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc2cc) {
            ctx->pc = 0x2BC2D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC2CCu;
            // 0x2bc2d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC2D4u;
            goto label_2bc2d4;
        }
    }
    ctx->pc = 0x2BC2D4u;
label_2bc2d4:
    // 0x2bc2d4: 0x2012  mflo        $a0
    ctx->pc = 0x2bc2d4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bc2d8: 0xc0aeea8  jal         func_2BBAA0
    ctx->pc = 0x2BC2D8u;
    SET_GPR_U32(ctx, 31, 0x2BC2E0u);
    ctx->pc = 0x2BBAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAA0u, 0x2BC2D8u, 0x2BC2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC2E0u;
label_2bc2e0:
    // 0x2bc2e0: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x2BC2E0u;
    {
        const bool branch_taken_0x2bc2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC2E0u;
        // 0x2bc2e4: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc2e0) {
            ctx->pc = 0x2BC3F4u;
            goto label_2bc3f4;
        }
    }
    ctx->pc = 0x2BC2E8u;
    // 0x2bc2e8: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x2bc2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2bc2ec: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x2bc2ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x2bc2f0: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BC2F0u;
    {
        const bool branch_taken_0x2bc2f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC2F0u;
        // 0x2bc2f4: 0x251001b  divu        $zero, $s2, $s1 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc2f0) {
            ctx->pc = 0x2BC318u;
            goto label_2bc318;
        }
    }
    ctx->pc = 0x2BC2F8u;
label_2bc2f8:
    // 0x2bc2f8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC2F8u;
    {
        const bool branch_taken_0x2bc2f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc2f8) {
            ctx->pc = 0x2BC2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC2F8u;
            // 0x2bc2fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC300u;
            goto label_2bc300;
        }
    }
    ctx->pc = 0x2BC300u;
label_2bc300:
    // 0x2bc300: 0x2012  mflo        $a0
    ctx->pc = 0x2bc300u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bc304: 0xc0aeeb2  jal         func_2BBAC8
    ctx->pc = 0x2BC304u;
    SET_GPR_U32(ctx, 31, 0x2BC30Cu);
    ctx->pc = 0x2BBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAC8u, 0x2BC304u, 0x2BC30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC30Cu;
label_2bc30c:
    // 0x2bc30c: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x2BC30Cu;
    {
        const bool branch_taken_0x2bc30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc30c) {
            ctx->pc = 0x2BC310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC30Cu;
            // 0x2bc310: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC3F8u;
            goto label_2bc3f8;
        }
    }
    ctx->pc = 0x2BC314u;
    // 0x2bc314: 0x251001b  divu        $zero, $s2, $s1
    ctx->pc = 0x2bc314u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
label_2bc318:
    // 0x2bc318: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bc318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc31c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC31Cu;
    {
        const bool branch_taken_0x2bc31c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc31c) {
            ctx->pc = 0x2BC320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC31Cu;
            // 0x2bc320: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC324u;
            goto label_2bc324;
        }
    }
    ctx->pc = 0x2BC324u;
label_2bc324:
    // 0x2bc324: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x2bc324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2bc328: 0x94447bdc  lhu         $a0, 0x7BDC($v0)
    ctx->pc = 0x2bc328u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 31708)));
    // 0x2bc32c: 0x8012  mflo        $s0
    ctx->pc = 0x2bc32cu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2bc330: 0x9810  mfhi        $s3
    ctx->pc = 0x2bc330u;
    SET_GPR_U64(ctx, 19, ctx->hi);
    // 0x2bc334: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x2bc334u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2bc338: 0x2012  mflo        $a0
    ctx->pc = 0x2bc338u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bc33c: 0xc19254e  jal         func_649538
    ctx->pc = 0x2BC33Cu;
    SET_GPR_U32(ctx, 31, 0x2BC344u);
    ctx->pc = 0x2BC340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC33Cu;
    // 0x2bc340: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649538u, 0x2BC33Cu, 0x2BC344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC344u;
label_2bc344:
    // 0x2bc344: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2BC344u;
    {
        const bool branch_taken_0x2bc344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC344u;
        // 0x2bc348: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc344) {
            ctx->pc = 0x2BC3ECu;
            goto label_2bc3ec;
        }
    }
    ctx->pc = 0x2BC34Cu;
    // 0x2bc34c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC34Cu;
    {
        const bool branch_taken_0x2bc34c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc34c) {
            ctx->pc = 0x2BC350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC34Cu;
            // 0x2bc350: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC354u;
            goto label_2bc354;
        }
    }
    ctx->pc = 0x2BC354u;
label_2bc354:
    // 0x2bc354: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2bc354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2bc358: 0x2a603  sra         $s4, $v0, 24
    ctx->pc = 0x2bc358u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2bc35c: 0xc191340  jal         func_644D00
    ctx->pc = 0x2BC35Cu;
    SET_GPR_U32(ctx, 31, 0x2BC364u);
    ctx->pc = 0x2BC360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BC35Cu;
    // 0x2bc360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D00u, 0x2BC35Cu, 0x2BC364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC364u;
label_2bc364:
    // 0x2bc364: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x2bc364u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2bc368: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BC368u;
    {
        const bool branch_taken_0x2bc368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC368u;
        // 0x2bc36c: 0x8f8503e0  lw          $a1, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc368) {
            ctx->pc = 0x2BC380u;
            goto label_2bc380;
        }
    }
    ctx->pc = 0x2BC370u;
label_2bc370:
    // 0x2bc370: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x2bc370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_2bc374:
    // 0x2bc374: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2bc374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_2bc378:
    // 0x2bc378: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2BC378u;
    {
        const bool branch_taken_0x2bc378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC378u;
        // 0x2bc37c: 0x2a603  sra         $s4, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc378) {
            ctx->pc = 0x2BC3ECu;
            goto label_2bc3ec;
        }
    }
    ctx->pc = 0x2BC380u;
label_2bc380:
    // 0x2bc380: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2bc380u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc384: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x2bc384u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bc388: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2bc388u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc38c: 0xb75021  addu        $t2, $a1, $s7
    ctx->pc = 0x2bc38cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x2bc390: 0x24a62b50  addiu       $a2, $a1, 0x2B50
    ctx->pc = 0x2bc390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 11088));
    // 0x2bc394: 0x24a42b54  addiu       $a0, $a1, 0x2B54
    ctx->pc = 0x2bc394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 11092));
label_2bc398:
    // 0x2bc398: 0x247001b  divu        $zero, $s2, $a3
    ctx->pc = 0x2bc398u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x2bc39c: 0x50e90001  beql        $a3, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC39Cu;
    {
        const bool branch_taken_0x2bc39c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 9));
        if (branch_taken_0x2bc39c) {
            ctx->pc = 0x2BC3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC39Cu;
            // 0x2bc3a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC3A4u;
            goto label_2bc3a4;
        }
    }
    ctx->pc = 0x2BC3A4u;
label_2bc3a4:
    // 0x2bc3a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2bc3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2bc3a8: 0x1812  mflo        $v1
    ctx->pc = 0x2bc3a8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2bc3ac: 0x2810  mfhi        $a1
    ctx->pc = 0x2bc3acu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2bc3b0: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2BC3B0u;
    {
        const bool branch_taken_0x2bc3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2bc3b0) {
            ctx->pc = 0x2BC3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC3B0u;
            // 0x2bc3b4: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC3DCu;
            goto label_2bc3dc;
        }
    }
    ctx->pc = 0x2BC3B8u;
    // 0x2bc3b8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2bc3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2bc3bc: 0x50e90001  beql        $a3, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC3BCu;
    {
        const bool branch_taken_0x2bc3bc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 9));
        if (branch_taken_0x2bc3bc) {
            ctx->pc = 0x2BC3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC3BCu;
            // 0x2bc3c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC3C4u;
            goto label_2bc3c4;
        }
    }
    ctx->pc = 0x2BC3C4u;
label_2bc3c4:
    // 0x2bc3c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bc3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bc3c8: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BC3C8u;
    {
        const bool branch_taken_0x2bc3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2BC3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC3C8u;
        // 0x2bc3cc: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc3c8) {
            ctx->pc = 0x2BC3DCu;
            goto label_2bc3dc;
        }
    }
    ctx->pc = 0x2BC3D0u;
    // 0x2bc3d0: 0x95427bdc  lhu         $v0, 0x7BDC($t2)
    ctx->pc = 0x2bc3d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 31708)));
    // 0x2bc3d4: 0x1452ffe7  bne         $v0, $s2, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2BC3D4u;
    {
        const bool branch_taken_0x2bc3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x2BC3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC3D4u;
        // 0x2bc3d8: 0x2682ffff  addiu       $v0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc3d4) {
            ctx->pc = 0x2BC374u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bc374;
        }
    }
    ctx->pc = 0x2BC3DCu;
label_2bc3dc:
    // 0x2bc3dc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2bc3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x2bc3e0: 0x2d02009c  sltiu       $v0, $t0, 0x9C
    ctx->pc = 0x2bc3e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
    // 0x2bc3e4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2BC3E4u;
    {
        const bool branch_taken_0x2bc3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC3E4u;
        // 0x2bc3e8: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc3e4) {
            ctx->pc = 0x2BC398u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bc398;
        }
    }
    ctx->pc = 0x2BC3ECu;
label_2bc3ec:
    // 0x2bc3ec: 0x129e0006  beq         $s4, $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BC3ECu;
    {
        const bool branch_taken_0x2bc3ec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 30));
        ctx->pc = 0x2BC3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC3ECu;
        // 0x2bc3f0: 0x324200ff  andi        $v0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc3ec) {
            ctx->pc = 0x2BC408u;
            goto label_2bc408;
        }
    }
    ctx->pc = 0x2BC3F4u;
label_2bc3f4:
    // 0x2bc3f4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2bc3f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2bc3f8:
    // 0x2bc3f8: 0x2e42009c  sltiu       $v0, $s2, 0x9C
    ctx->pc = 0x2bc3f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
    // 0x2bc3fc: 0x5440ff5a  bnel        $v0, $zero, . + 4 + (-0xA6 << 2)
    ctx->pc = 0x2BC3FCu;
    {
        const bool branch_taken_0x2bc3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc3fc) {
            ctx->pc = 0x2BC400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC3FCu;
            // 0x2bc400: 0x8f8403e0  lw          $a0, 0x3E0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bc168;
        }
    }
    ctx->pc = 0x2BC404u;
    // 0x2bc404: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x2bc404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_2bc408:
    // 0x2bc408: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2bc408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2bc40c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2bc40cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2bc410: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2bc410u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2bc414: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2bc414u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2bc418: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2bc418u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bc41c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2bc41cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bc420: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2bc420u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bc424: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2bc424u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bc428: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x2bc428u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bc42c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bc42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc430: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC430u;
        // 0x2bc434: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC438u;
}
