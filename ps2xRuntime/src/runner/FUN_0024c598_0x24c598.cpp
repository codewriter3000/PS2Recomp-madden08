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

// Function: FUN_0024c598
// Address: 0x24c598 - 0x24c728
void FUN_0024c598_0x24c598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024c598_0x24c598");
#endif

    switch (ctx->pc) {
        case 0x24c61cu: goto label_24c61c;
        case 0x24c64cu: goto label_24c64c;
        case 0x24c668u: goto label_24c668;
        case 0x24c684u: goto label_24c684;
        case 0x24c69cu: goto label_24c69c;
        case 0x24c700u: goto label_24c700;
        default: break;
    }

    ctx->pc = 0x24c598u;

    // 0x24c598: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x24c598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x24c59c: 0x8f82e50c  lw          $v0, -0x1AF4($gp)
    ctx->pc = 0x24c59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960396)));
    // 0x24c5a0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x24c5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x24c5a4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x24c5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24c5a8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x24c5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x24c5ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24c5acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c5b0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x24c5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x24c5b4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x24c5b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c5b8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x24c5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x24c5bc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x24c5bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c5c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x24c5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24c5c4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x24c5c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c5c8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x24c5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x24c5cc: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x24c5ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c5d0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x24c5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x24c5d4: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x24c5d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c5d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24c5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24c5dc: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x24c5dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c5e0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x24c5e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24c5e4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x24C5E4u;
    {
        const bool branch_taken_0x24c5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C5E4u;
        // 0x24c5e8: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c5e4) {
            ctx->pc = 0x24C6A4u;
            goto label_24c6a4;
        }
    }
    ctx->pc = 0x24C5ECu;
    // 0x24c5ec: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x24c5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x24c5f0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24c5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24c5f4: 0x24424e90  addiu       $v0, $v0, 0x4E90
    ctx->pc = 0x24c5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20112));
    // 0x24c5f8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x24c5f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c5fc: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x24c5fcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884E94u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884E94u, _value); } while (0);
    // 0x24c600: 0x24a51908  addiu       $a1, $a1, 0x1908
    ctx->pc = 0x24c600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6408));
    // 0x24c604: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x24c604u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x24c608: 0x37a90008  ori         $t1, $sp, 0x8
    ctx->pc = 0x24c608u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x24c60c: 0x37aa000c  ori         $t2, $sp, 0xC
    ctx->pc = 0x24c60cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x24c610: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24c610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c614: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24C614u;
    SET_GPR_U32(ctx, 31, 0x24C61Cu);
    ctx->pc = 0x24C618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C614u;
    // 0x24c618: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24C614u, 0x24C61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C61Cu;
label_24c61c:
    // 0x24c61c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x24c61cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c620: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x24c620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24c624: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x24c624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24c628: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24C628u;
    {
        const bool branch_taken_0x24c628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c628) {
            ctx->pc = 0x24C62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24C628u;
            // 0x24c62c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24C630u;
            goto label_24c630;
        }
    }
    ctx->pc = 0x24C630u;
label_24c630:
    // 0x24c630: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x24c630u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x24c634: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24c634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x24c638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24c638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c63c: 0x3012  mflo        $a2
    ctx->pc = 0x24c63cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x24c640: 0x3810  mfhi        $a3
    ctx->pc = 0x24c640u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x24c644: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24C644u;
    SET_GPR_U32(ctx, 31, 0x24C64Cu);
    ctx->pc = 0x24C648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C644u;
    // 0x24c648: 0x24a5bc90  addiu       $a1, $a1, -0x4370 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24C644u, 0x24C64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C64Cu;
label_24c64c:
    // 0x24c64c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x24c64cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x24c650: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x24c650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x24c654: 0x2451bc48  addiu       $s1, $v0, -0x43B8
    ctx->pc = 0x24c654u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949960));
    // 0x24c658: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24c658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c65c: 0x24c600a0  addiu       $a2, $a2, 0xA0
    ctx->pc = 0x24c65cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
    // 0x24c660: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24C660u;
    SET_GPR_U32(ctx, 31, 0x24C668u);
    ctx->pc = 0x24C664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C660u;
    // 0x24c664: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24C660u, 0x24C668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C668u;
label_24c668:
    // 0x24c668: 0x8f83e508  lw          $v1, -0x1AF8($gp)
    ctx->pc = 0x24c668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960392)));
    // 0x24c66c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x24C66Cu;
    {
        const bool branch_taken_0x24c66c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C66Cu;
        // 0x24c670: 0x8fa6000c  lw          $a2, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c66c) {
            ctx->pc = 0x24C68Cu;
            goto label_24c68c;
        }
    }
    ctx->pc = 0x24C674u;
    // 0x24c674: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c678: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24c678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c67c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24C67Cu;
    SET_GPR_U32(ctx, 31, 0x24C684u);
    ctx->pc = 0x24C680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C67Cu;
    // 0x24c680: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24C67Cu, 0x24C684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C684u;
label_24c684:
    // 0x24c684: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x24C684u;
    {
        const bool branch_taken_0x24c684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C684u;
        // 0x24c688: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c684) {
            ctx->pc = 0x24C6E8u;
            goto label_24c6e8;
        }
    }
    ctx->pc = 0x24C68Cu;
label_24c68c:
    // 0x24c68c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24c68cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x24c690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c694: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24C694u;
    SET_GPR_U32(ctx, 31, 0x24C69Cu);
    ctx->pc = 0x24C698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C694u;
    // 0x24c698: 0x24a5bc98  addiu       $a1, $a1, -0x4368 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24C694u, 0x24C69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C69Cu;
label_24c69c:
    // 0x24c69c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x24C69Cu;
    {
        const bool branch_taken_0x24c69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C69Cu;
        // 0x24c6a0: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c69c) {
            ctx->pc = 0x24C6E8u;
            goto label_24c6e8;
        }
    }
    ctx->pc = 0x24C6A4u;
label_24c6a4:
    // 0x24c6a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x24c6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x24c6a8: 0x2446bc40  addiu       $a2, $v0, -0x43C0
    ctx->pc = 0x24c6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949952));
    // 0x24c6ac: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x24c6acu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90BC40u));
    // 0x24c6b0: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x24c6b0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90BC41u));
    // 0x24c6b4: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x24c6b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24c6b8: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x24c6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x24c6bc: 0x2446bc40  addiu       $a2, $v0, -0x43C0
    ctx->pc = 0x24c6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949952));
    // 0x24c6c0: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x24c6c0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90BC40u));
    // 0x24c6c4: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x24c6c4u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90BC41u));
    // 0x24c6c8: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x24c6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24c6cc: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x24c6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x24c6d0: 0x2446bc40  addiu       $a2, $v0, -0x43C0
    ctx->pc = 0x24c6d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949952));
    // 0x24c6d4: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x24c6d4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90BC40u));
    // 0x24c6d8: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x24c6d8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90BC41u));
    // 0x24c6dc: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x24c6dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24c6e0: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x24c6e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x24c6e4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x24c6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_24c6e8:
    // 0x24c6e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24c6e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6ec: 0x8fa90090  lw          $t1, 0x90($sp)
    ctx->pc = 0x24c6ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24c6f0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24c6f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6f4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x24c6f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6f8: 0xc0931ca  jal         func_24C728
    ctx->pc = 0x24C6F8u;
    SET_GPR_U32(ctx, 31, 0x24C700u);
    ctx->pc = 0x24C6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C6F8u;
    // 0x24c6fc: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C728u, 0x24C6F8u, 0x24C700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C700u;
label_24c700:
    // 0x24c700: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x24c700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24c704: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x24c704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24c708: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x24c708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24c70c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x24c70cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24c710: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24c710u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24c714: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x24c714u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24c718: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x24c718u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24c71c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24c71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c720: 0x3e00008  jr          $ra
    ctx->pc = 0x24C720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C720u;
        // 0x24c724: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C728u;
}
