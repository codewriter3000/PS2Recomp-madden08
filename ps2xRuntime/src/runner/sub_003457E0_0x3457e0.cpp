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

// Function: sub_003457E0
// Address: 0x3457e0 - 0x345968
void sub_003457E0_0x3457e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003457E0_0x3457e0");
#endif

    switch (ctx->pc) {
        case 0x345840u: goto label_345840;
        case 0x3458bcu: goto label_3458bc;
        case 0x345958u: goto label_345958;
        default: break;
    }

    ctx->pc = 0x3457e0u;

    // 0x3457e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3457e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3457e4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x3457e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3457e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3457e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3457ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3457ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3457f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3457f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3457f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3457f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3457f8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3457f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3457fc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3457fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x345800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x345800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x345804: 0x8e0200c0  lw          $v0, 0xC0($s0)
    ctx->pc = 0x345804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x345808: 0x54430043  bnel        $v0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x345808u;
    {
        const bool branch_taken_0x345808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x345808) {
            ctx->pc = 0x34580Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345808u;
            // 0x34580c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345918u;
            goto label_345918;
        }
    }
    ctx->pc = 0x345810u;
    // 0x345810: 0x8e0600a8  lw          $a2, 0xA8($s0)
    ctx->pc = 0x345810u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x345814: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x345814u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
    // 0x345818: 0x8e0500d4  lw          $a1, 0xD4($s0)
    ctx->pc = 0x345818u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 212)));
    // 0x34581c: 0x26080024  addiu       $t0, $s0, 0x24
    ctx->pc = 0x34581cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x345820: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x345820u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x345824: 0x2412000b  addiu       $s2, $zero, 0xB
    ctx->pc = 0x345824u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x345828: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x345828u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34582c: 0x26070064  addiu       $a3, $s0, 0x64
    ctx->pc = 0x34582cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x345830: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x345830u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x345834: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x345834u;
    {
        const bool branch_taken_0x345834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345834u;
        // 0x345838: 0x24140007  addiu       $s4, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345834) {
            ctx->pc = 0x3458E8u;
            goto label_3458e8;
        }
    }
    ctx->pc = 0x34583Cu;
    // 0x34583c: 0x0  nop
    ctx->pc = 0x34583cu;
    // NOP
label_345840:
    // 0x345840: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x345840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x345844: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x345844u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x345848: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x345848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x34584c: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x34584cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x345850: 0x8e0300a4  lw          $v1, 0xA4($s0)
    ctx->pc = 0x345850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x345854: 0x8e0200dc  lw          $v0, 0xDC($s0)
    ctx->pc = 0x345854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x345858: 0x8d24b30c  lw          $a0, -0x4CF4($t1)
    ctx->pc = 0x345858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294947596)));
    // 0x34585c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x34585cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x345860: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x345860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x345864: 0xae0300a4  sw          $v1, 0xA4($s0)
    ctx->pc = 0x345864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 3));
    // 0x345868: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x345868u;
    {
        const bool branch_taken_0x345868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x34586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345868u;
        // 0x34586c: 0xae0200dc  sw          $v0, 0xDC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345868) {
            ctx->pc = 0x345874u;
            goto label_345874;
        }
    }
    ctx->pc = 0x345870u;
    // 0x345870: 0xae0000dc  sw          $zero, 0xDC($s0)
    ctx->pc = 0x345870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
label_345874:
    // 0x345874: 0x8e0400a4  lw          $a0, 0xA4($s0)
    ctx->pc = 0x345874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x345878: 0x8e0200ac  lw          $v0, 0xAC($s0)
    ctx->pc = 0x345878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    // 0x34587c: 0x1482001a  bne         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x34587Cu;
    {
        const bool branch_taken_0x34587c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x345880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34587Cu;
        // 0x345880: 0xae0000e0  sw          $zero, 0xE0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34587c) {
            ctx->pc = 0x3458E8u;
            goto label_3458e8;
        }
    }
    ctx->pc = 0x345884u;
    // 0x345884: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x345884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x345888: 0xae0000a4  sw          $zero, 0xA4($s0)
    ctx->pc = 0x345888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 0));
    // 0x34588c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x34588cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x345890: 0x1031021  addu        $v0, $t0, $v1
    ctx->pc = 0x345890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x345894: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x345894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x345898: 0x10a40005  beq         $a1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x345898u;
    {
        const bool branch_taken_0x345898 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x34589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345898u;
        // 0x34589c: 0xe31021  addu        $v0, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345898) {
            ctx->pc = 0x3458B0u;
            goto label_3458b0;
        }
    }
    ctx->pc = 0x3458A0u;
    // 0x3458a0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3458a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x3458a4: 0xae1200c0  sw          $s2, 0xC0($s0)
    ctx->pc = 0x3458a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 18));
    // 0x3458a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3458A8u;
    {
        const bool branch_taken_0x3458a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3458ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458A8u;
        // 0x3458ac: 0xae0a00c4  sw          $t2, 0xC4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3458a8) {
            ctx->pc = 0x3458D4u;
            goto label_3458d4;
        }
    }
    ctx->pc = 0x3458B0u;
label_3458b0:
    // 0x3458b0: 0x8e0400a8  lw          $a0, 0xA8($s0)
    ctx->pc = 0x3458b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x3458b4: 0xc0d1580  jal         func_345600
    ctx->pc = 0x3458B4u;
    SET_GPR_U32(ctx, 31, 0x3458BCu);
    ctx->pc = 0x3458B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3458B4u;
    // 0x3458b8: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345600u, 0x3458B4u, 0x3458BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3458BCu;
label_3458bc:
    // 0x3458bc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3458BCu;
    {
        const bool branch_taken_0x3458bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3458bc) {
            ctx->pc = 0x3458C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3458BCu;
            // 0x3458c0: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3458CCu;
            goto label_3458cc;
        }
    }
    ctx->pc = 0x3458C4u;
    // 0x3458c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3458C4u;
    {
        const bool branch_taken_0x3458c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3458C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458C4u;
        // 0x3458c8: 0xae1300c0  sw          $s3, 0xC0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3458c4) {
            ctx->pc = 0x3458D4u;
            goto label_3458d4;
        }
    }
    ctx->pc = 0x3458CCu;
label_3458cc:
    // 0x3458cc: 0xae1200c0  sw          $s2, 0xC0($s0)
    ctx->pc = 0x3458ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 18));
    // 0x3458d0: 0xae1400c4  sw          $s4, 0xC4($s0)
    ctx->pc = 0x3458d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 20));
label_3458d4:
    // 0x3458d4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x3458d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3458d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3458d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3458dc: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x3458dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x3458e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3458E0u;
    {
        const bool branch_taken_0x3458e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3458E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3458E0u;
        // 0x3458e4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3458e0) {
            ctx->pc = 0x345914u;
            goto label_345914;
        }
    }
    ctx->pc = 0x3458E8u;
label_3458e8:
    // 0x3458e8: 0x8e0200d8  lw          $v0, 0xD8($s0)
    ctx->pc = 0x3458e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x3458ec: 0x8e0400dc  lw          $a0, 0xDC($s0)
    ctx->pc = 0x3458ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x3458f0: 0x54440005  bnel        $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3458F0u;
    {
        const bool branch_taken_0x3458f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x3458f0) {
            ctx->pc = 0x3458F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3458F0u;
            // 0x3458f4: 0x8e03001c  lw          $v1, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345908u;
            goto label_345908;
        }
    }
    ctx->pc = 0x3458F8u;
    // 0x3458f8: 0x8e0200e0  lw          $v0, 0xE0($s0)
    ctx->pc = 0x3458f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x3458fc: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3458FCu;
    {
        const bool branch_taken_0x3458fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3458fc) {
            ctx->pc = 0x345900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3458FCu;
            // 0x345900: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345918u;
            goto label_345918;
        }
    }
    ctx->pc = 0x345904u;
    // 0x345904: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x345904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_345908:
    // 0x345908: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x345908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x34590c: 0x5462ffcc  bnel        $v1, $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x34590Cu;
    {
        const bool branch_taken_0x34590c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34590c) {
            ctx->pc = 0x345910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34590Cu;
            // 0x345910: 0x8e0200a4  lw          $v0, 0xA4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_345840;
        }
    }
    ctx->pc = 0x345914u;
label_345914:
    // 0x345914: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x345914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_345918:
    // 0x345918: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x345918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34591c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34591cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x345920: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x345920u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x345924: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x345924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x345928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x345928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34592c: 0x3e00008  jr          $ra
    ctx->pc = 0x34592Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34592Cu;
        // 0x345930: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34592Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345934u;
    // 0x345934: 0x0  nop
    ctx->pc = 0x345934u;
    // NOP
    // 0x345938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x345938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x34593c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x34593cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x345940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x345940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x345944: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x345944u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x345948: 0x2442b308  addiu       $v0, $v0, -0x4CF8
    ctx->pc = 0x345948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
    // 0x34594c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x34594cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x345950: 0xc0d165a  jal         func_345968
    ctx->pc = 0x345950u;
    SET_GPR_U32(ctx, 31, 0x345958u);
    ctx->pc = 0x345954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345950u;
    // 0x345954: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345968u, 0x345950u, 0x345958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345958u;
label_345958:
    // 0x345958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x345958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34595c: 0x3e00008  jr          $ra
    ctx->pc = 0x34595Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34595Cu;
        // 0x345960: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34595Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345964u;
    // 0x345964: 0x0  nop
    ctx->pc = 0x345964u;
    // NOP
}
