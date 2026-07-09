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

// Function: FUN_0082c780
// Address: 0x82c780 - 0x82ccd8
void FUN_0082c780_0x82c780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082c780_0x82c780");
#endif

    switch (ctx->pc) {
        case 0x82c7f8u: goto label_82c7f8;
        case 0x82c81cu: goto label_82c81c;
        case 0x82c894u: goto label_82c894;
        case 0x82c8dcu: goto label_82c8dc;
        case 0x82c998u: goto label_82c998;
        case 0x82c9c4u: goto label_82c9c4;
        case 0x82ca34u: goto label_82ca34;
        case 0x82ca60u: goto label_82ca60;
        case 0x82cac0u: goto label_82cac0;
        case 0x82caecu: goto label_82caec;
        case 0x82cb1cu: goto label_82cb1c;
        case 0x82cb44u: goto label_82cb44;
        case 0x82cb4cu: goto label_82cb4c;
        default: break;
    }

    ctx->pc = 0x82c780u;

    // 0x82c780: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x82c780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x82c784: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x82c784u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
    // 0x82c788: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x82c788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x82c78c: 0x356b2010  ori         $t3, $t3, 0x2010
    ctx->pc = 0x82c78cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)8208);
    // 0x82c790: 0xffb50080  sd          $s5, 0x80($sp)
    ctx->pc = 0x82c790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 21));
    // 0x82c794: 0x3c02f8ff  lui         $v0, 0xF8FF
    ctx->pc = 0x82c794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63743 << 16));
    // 0x82c798: 0xffb30060  sd          $s3, 0x60($sp)
    ctx->pc = 0x82c798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 19));
    // 0x82c79c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x82c79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x82c7a0: 0xffb10040  sd          $s1, 0x40($sp)
    ctx->pc = 0x82c7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 17));
    // 0x82c7a4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x82c7a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c7a8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x82c7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x82c7ac: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x82c7acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c7b0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x82c7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x82c7b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82c7b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c7b8: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x82c7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
    // 0x82c7bc: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x82c7bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c7c0: 0xffb700a0  sd          $s7, 0xA0($sp)
    ctx->pc = 0x82c7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 23));
    // 0x82c7c4: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x82c7c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c7c8: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x82c7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x82c7cc: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x82c7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x82c7d0: 0x8e040160  lw          $a0, 0x160($s0)
    ctx->pc = 0x82c7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
    // 0x82c7d4: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x82c7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x82c7d8: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x82c7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x82c7dc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x82c7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x82c7e0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x82c7e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x82c7e4: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x82c7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x82c7e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82c7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c7ec: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x82c7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x82c7f0: 0xc20b4d2  jal         func_82D348
    ctx->pc = 0x82C7F0u;
    SET_GPR_U32(ctx, 31, 0x82C7F8u);
    ctx->pc = 0x82C7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C7F0u;
    // 0x82c7f4: 0xafa90024  sw          $t1, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D348u, 0x82C7F0u, 0x82C7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C7F8u;
label_82c7f8:
    // 0x82c7f8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82c7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82c7fc: 0x3c033400  lui         $v1, 0x3400
    ctx->pc = 0x82c7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13312 << 16));
    // 0x82c800: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82c800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82c804: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x82c804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x82c808: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82c808u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82c80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82c80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c810: 0xae000828  sw          $zero, 0x828($s0)
    ctx->pc = 0x82c810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
    // 0x82c814: 0xc20b3ee  jal         func_82CFB8
    ctx->pc = 0x82C814u;
    SET_GPR_U32(ctx, 31, 0x82C81Cu);
    ctx->pc = 0x82C818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C814u;
    // 0x82c818: 0xae05082c  sw          $a1, 0x82C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82CFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82CFB8u, 0x82C814u, 0x82C81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C81Cu;
label_82c81c:
    // 0x82c81c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x82c81cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c820: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82c820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82c824: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82c824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82c828: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x82c828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x82c82c: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x82c82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x82c830: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x82c830u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82c834: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x82c834u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x82c838: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x82c838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x82c83c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82c83cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82c840: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82C840u;
    {
        const bool branch_taken_0x82c840 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x82C844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C840u;
        // 0x82c844: 0xae020848  sw          $v0, 0x848($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c840) {
            ctx->pc = 0x82C858u;
            goto label_82c858;
        }
    }
    ctx->pc = 0x82C848u;
    // 0x82c848: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x82c848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x82c84c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x82c84cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x82c850: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82C850u;
    {
        const bool branch_taken_0x82c850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C850u;
        // 0x82c854: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c850) {
            ctx->pc = 0x82C85Cu;
            goto label_82c85c;
        }
    }
    ctx->pc = 0x82C858u;
label_82c858:
    // 0x82c858: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x82c858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_82c85c:
    // 0x82c85c: 0xae02084c  sw          $v0, 0x84C($s0)
    ctx->pc = 0x82c85cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2124), GPR_U32(ctx, 2));
    // 0x82c860: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x82c860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x82c864: 0x6183c  dsll32      $v1, $a2, 0
    ctx->pc = 0x82c864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 0));
    // 0x82c868: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x82c868u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x82c86c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x82c86cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x82c870: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x82c870u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x82c874: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x82c874u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x82c878: 0xae03012c  sw          $v1, 0x12C($s0)
    ctx->pc = 0x82c878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 3));
    // 0x82c87c: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x82C87Cu;
    {
        const bool branch_taken_0x82c87c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x82C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C87Cu;
        // 0x82c880: 0xae640000  sw          $a0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c87c) {
            ctx->pc = 0x82C8A4u;
            goto label_82c8a4;
        }
    }
    ctx->pc = 0x82C884u;
    // 0x82c884: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82c884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82c888: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82c888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c88c: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82C88Cu;
    SET_GPR_U32(ctx, 31, 0x82C894u);
    ctx->pc = 0x82C890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C88Cu;
    // 0x82c890: 0x24a52ed0  addiu       $a1, $a1, 0x2ED0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82C88Cu, 0x82C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C894u;
label_82c894:
    // 0x82c894: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x82c894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82c898: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x82c898u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c89c: 0x10000102  b           . + 4 + (0x102 << 2)
    ctx->pc = 0x82C89Cu;
    {
        const bool branch_taken_0x82c89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C89Cu;
        // 0x82c8a0: 0xae03012c  sw          $v1, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c89c) {
            ctx->pc = 0x82CCA8u;
            goto label_82cca8;
        }
    }
    ctx->pc = 0x82C8A4u;
label_82c8a4:
    // 0x82c8a4: 0x3082000c  andi        $v0, $a0, 0xC
    ctx->pc = 0x82c8a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)12);
    // 0x82c8a8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x82C8A8u;
    {
        const bool branch_taken_0x82c8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C8A8u;
        // 0x82c8ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c8a8) {
            ctx->pc = 0x82C8E4u;
            goto label_82c8e4;
        }
    }
    ctx->pc = 0x82C8B0u;
    // 0x82c8b0: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x82c8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x82c8b4: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x82C8B4u;
    {
        const bool branch_taken_0x82c8b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x82c8b4) {
            ctx->pc = 0x82C8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82C8B4u;
            // 0x82c8b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82C8D4u;
            goto label_82c8d4;
        }
    }
    ctx->pc = 0x82C8BCu;
    // 0x82c8bc: 0x8e02018c  lw          $v0, 0x18C($s0)
    ctx->pc = 0x82c8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
    // 0x82c8c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82C8C0u;
    {
        const bool branch_taken_0x82c8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C8C0u;
        // 0x82c8c4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c8c0) {
            ctx->pc = 0x82C8D0u;
            goto label_82c8d0;
        }
    }
    ctx->pc = 0x82C8C8u;
    // 0x82c8c8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x82C8C8u;
    {
        const bool branch_taken_0x82c8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C8C8u;
        // 0x82c8cc: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c8c8) {
            ctx->pc = 0x82C910u;
            goto label_82c910;
        }
    }
    ctx->pc = 0x82C8D0u;
label_82c8d0:
    // 0x82c8d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82c8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82c8d4:
    // 0x82c8d4: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82C8D4u;
    SET_GPR_U32(ctx, 31, 0x82C8DCu);
    ctx->pc = 0x82C8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C8D4u;
    // 0x82c8d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82C8D4u, 0x82C8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C8DCu;
label_82c8dc:
    // 0x82c8dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x82C8DCu;
    {
        const bool branch_taken_0x82c8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C8DCu;
        // 0x82c8e0: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c8dc) {
            ctx->pc = 0x82C910u;
            goto label_82c910;
        }
    }
    ctx->pc = 0x82C8E4u;
label_82c8e4:
    // 0x82c8e4: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x82c8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x82c8e8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x82C8E8u;
    {
        const bool branch_taken_0x82c8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82c8e8) {
            ctx->pc = 0x82C8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82C8E8u;
            // 0x82c8ec: 0x8e060184  lw          $a2, 0x184($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82C914u;
            goto label_82c914;
        }
    }
    ctx->pc = 0x82C8F0u;
    // 0x82c8f0: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x82c8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x82c8f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82C8F4u;
    {
        const bool branch_taken_0x82c8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C8F4u;
        // 0x82c8f8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c8f4) {
            ctx->pc = 0x82C910u;
            goto label_82c910;
        }
    }
    ctx->pc = 0x82C8FCu;
    // 0x82c8fc: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x82c8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x82c900: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x82c900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82c904: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x82c904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x82c908: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x82c908u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x82c90c: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x82c90cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_82c910:
    // 0x82c910: 0x8e060184  lw          $a2, 0x184($s0)
    ctx->pc = 0x82c910u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_82c914:
    // 0x82c914: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82c914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82c918: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x82C918u;
    {
        const bool branch_taken_0x82c918 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x82C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C918u;
        // 0x82c91c: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c918) {
            ctx->pc = 0x82C93Cu;
            goto label_82c93c;
        }
    }
    ctx->pc = 0x82C920u;
    // 0x82c920: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x82c920u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82c924: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x82c924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82c928: 0x38a30001  xori        $v1, $a1, 0x1
    ctx->pc = 0x82c928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x82c92c: 0x38a40002  xori        $a0, $a1, 0x2
    ctx->pc = 0x82c92cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
    // 0x82c930: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x82c930u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x82c934: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x82C934u;
    {
        const bool branch_taken_0x82c934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C934u;
        // 0x82c938: 0x2c940001  sltiu       $s4, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c934) {
            ctx->pc = 0x82C950u;
            goto label_82c950;
        }
    }
    ctx->pc = 0x82C93Cu;
label_82c93c:
    // 0x82c93c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x82c93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82c940: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x82c940u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82c944: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x82c944u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c948: 0x38a20002  xori        $v0, $a1, 0x2
    ctx->pc = 0x82c948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)2);
    // 0x82c94c: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x82c94cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_82c950:
    // 0x82c950: 0x38a20003  xori        $v0, $a1, 0x3
    ctx->pc = 0x82c950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)3);
    // 0x82c954: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x82c954u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c958: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x82C958u;
    {
        const bool branch_taken_0x82c958 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x82C95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C958u;
        // 0x82c95c: 0x2c5e0001  sltiu       $fp, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c958) {
            ctx->pc = 0x82C968u;
            goto label_82c968;
        }
    }
    ctx->pc = 0x82C960u;
    // 0x82c960: 0x38c20003  xori        $v0, $a2, 0x3
    ctx->pc = 0x82c960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)3);
    // 0x82c964: 0x2c570001  sltiu       $s7, $v0, 0x1
    ctx->pc = 0x82c964u;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_82c968:
    // 0x82c968: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82c968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82c96c: 0x14c2000d  bne         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x82C96Cu;
    {
        const bool branch_taken_0x82c96c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x82C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C96Cu;
        // 0x82c970: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c96c) {
            ctx->pc = 0x82C9A4u;
            goto label_82c9a4;
        }
    }
    ctx->pc = 0x82C974u;
    // 0x82c974: 0x8e02018c  lw          $v0, 0x18C($s0)
    ctx->pc = 0x82c974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
    // 0x82c978: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x82C978u;
    {
        const bool branch_taken_0x82c978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82C97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C978u;
        // 0x82c97c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c978) {
            ctx->pc = 0x82C9A4u;
            goto label_82c9a4;
        }
    }
    ctx->pc = 0x82C980u;
    // 0x82c980: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x82c980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82c984: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x82c984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x82c988: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82C988u;
    {
        const bool branch_taken_0x82c988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C988u;
        // 0x82c98c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c988) {
            ctx->pc = 0x82C9A0u;
            goto label_82c9a0;
        }
    }
    ctx->pc = 0x82C990u;
    // 0x82c990: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82C990u;
    SET_GPR_U32(ctx, 31, 0x82C998u);
    ctx->pc = 0x82C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C990u;
    // 0x82c994: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82C990u, 0x82C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C998u;
label_82c998:
    // 0x82c998: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x82C998u;
    {
        const bool branch_taken_0x82c998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C998u;
        // 0x82c99c: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c998) {
            ctx->pc = 0x82C9A8u;
            goto label_82c9a8;
        }
    }
    ctx->pc = 0x82C9A0u;
label_82c9a0:
    // 0x82c9a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x82c9a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_82c9a4:
    // 0x82c9a4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x82c9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_82c9a8:
    // 0x82c9a8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x82c9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x82c9ac: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x82c9acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82c9b0: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x82c9b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x82c9b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82C9B4u;
    {
        const bool branch_taken_0x82c9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C9B4u;
        // 0x82c9b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c9b4) {
            ctx->pc = 0x82C9CCu;
            goto label_82c9cc;
        }
    }
    ctx->pc = 0x82C9BCu;
    // 0x82c9bc: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82C9BCu;
    SET_GPR_U32(ctx, 31, 0x82C9C4u);
    ctx->pc = 0x82C9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C9BCu;
    // 0x82c9c0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82C9BCu, 0x82C9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C9C4u;
label_82c9c4:
    // 0x82c9c4: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x82c9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x82c9c8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x82c9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_82c9cc:
    // 0x82c9cc: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x82c9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x82c9d0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x82C9D0u;
    {
        const bool branch_taken_0x82c9d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82c9d0) {
            ctx->pc = 0x82C9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82C9D0u;
            // 0x82c9d4: 0x8e020858  lw          $v0, 0x858($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82C9F4u;
            goto label_82c9f4;
        }
    }
    ctx->pc = 0x82C9D8u;
    // 0x82c9d8: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x82c9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x82c9dc: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x82C9DCu;
    {
        const bool branch_taken_0x82c9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82c9dc) {
            ctx->pc = 0x82C9E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82C9DCu;
            // 0x82c9e0: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82CA64u;
            goto label_82ca64;
        }
    }
    ctx->pc = 0x82C9E4u;
    // 0x82c9e4: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x82c9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x82c9e8: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x82C9E8u;
    {
        const bool branch_taken_0x82c9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82c9e8) {
            ctx->pc = 0x82C9ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82C9E8u;
            // 0x82c9ec: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82CA64u;
            goto label_82ca64;
        }
    }
    ctx->pc = 0x82C9F0u;
    // 0x82c9f0: 0x8e020858  lw          $v0, 0x858($s0)
    ctx->pc = 0x82c9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2136)));
label_82c9f4:
    // 0x82c9f4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x82C9F4u;
    {
        const bool branch_taken_0x82c9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C9F4u;
        // 0x82c9f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c9f4) {
            ctx->pc = 0x82CA3Cu;
            goto label_82ca3c;
        }
    }
    ctx->pc = 0x82C9FCu;
    // 0x82c9fc: 0x8e020178  lw          $v0, 0x178($s0)
    ctx->pc = 0x82c9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x82ca00: 0x8e0b0174  lw          $t3, 0x174($s0)
    ctx->pc = 0x82ca00u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
    // 0x82ca04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x82ca04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ca08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x82ca08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x82ca0c: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x82ca0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x82ca10: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x82ca10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
    // 0x82ca14: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x82ca14u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x82ca18: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x82ca18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x82ca1c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x82ca1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ca20: 0xafb70010  sw          $s7, 0x10($sp)
    ctx->pc = 0x82ca20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 23));
    // 0x82ca24: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x82ca24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ca28: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x82ca28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ca2c: 0xc20b178  jal         func_82C5E0
    ctx->pc = 0x82CA2Cu;
    SET_GPR_U32(ctx, 31, 0x82CA34u);
    ctx->pc = 0x82CA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CA2Cu;
    // 0x82ca30: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82C5E0u, 0x82CA2Cu, 0x82CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CA34u;
label_82ca34:
    // 0x82ca34: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x82CA34u;
    {
        const bool branch_taken_0x82ca34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CA34u;
        // 0x82ca38: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ca34) {
            ctx->pc = 0x82CA64u;
            goto label_82ca64;
        }
    }
    ctx->pc = 0x82CA3Cu;
label_82ca3c:
    // 0x82ca3c: 0x8e070168  lw          $a3, 0x168($s0)
    ctx->pc = 0x82ca3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 360)));
    // 0x82ca40: 0x8e0b0164  lw          $t3, 0x164($s0)
    ctx->pc = 0x82ca40u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 356)));
    // 0x82ca44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x82ca44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ca48: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x82ca48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x82ca4c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x82ca4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ca50: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x82ca50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ca54: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x82ca54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ca58: 0xc20b06e  jal         func_82C1B8
    ctx->pc = 0x82CA58u;
    SET_GPR_U32(ctx, 31, 0x82CA60u);
    ctx->pc = 0x82CA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CA58u;
    // 0x82ca5c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82C1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82C1B8u, 0x82CA58u, 0x82CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CA60u;
label_82ca60:
    // 0x82ca60: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x82ca60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_82ca64:
    // 0x82ca64: 0x14600090  bnez        $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x82CA64u;
    {
        const bool branch_taken_0x82ca64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82CA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CA64u;
        // 0x82ca68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ca64) {
            ctx->pc = 0x82CCA8u;
            goto label_82cca8;
        }
    }
    ctx->pc = 0x82CA6Cu;
    // 0x82ca6c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x82ca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82ca70: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x82ca70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x82ca74: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x82CA74u;
    {
        const bool branch_taken_0x82ca74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82ca74) {
            ctx->pc = 0x82CAF0u;
            goto label_82caf0;
        }
    }
    ctx->pc = 0x82CA7Cu;
    // 0x82ca7c: 0x8e020858  lw          $v0, 0x858($s0)
    ctx->pc = 0x82ca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2136)));
    // 0x82ca80: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x82CA80u;
    {
        const bool branch_taken_0x82ca80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CA80u;
        // 0x82ca84: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ca80) {
            ctx->pc = 0x82CAC8u;
            goto label_82cac8;
        }
    }
    ctx->pc = 0x82CA88u;
    // 0x82ca88: 0x8e020180  lw          $v0, 0x180($s0)
    ctx->pc = 0x82ca88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
    // 0x82ca8c: 0x8e0b017c  lw          $t3, 0x17C($s0)
    ctx->pc = 0x82ca8cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x82ca90: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x82ca90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ca94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x82ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x82ca98: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x82ca98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x82ca9c: 0xafb70010  sw          $s7, 0x10($sp)
    ctx->pc = 0x82ca9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 23));
    // 0x82caa0: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x82caa0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82caa4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x82caa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x82caa8: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x82caa8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x82caac: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x82caacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x82cab0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82cab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82cab4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x82cab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82cab8: 0xc20b178  jal         func_82C5E0
    ctx->pc = 0x82CAB8u;
    SET_GPR_U32(ctx, 31, 0x82CAC0u);
    ctx->pc = 0x82CABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CAB8u;
    // 0x82cabc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82C5E0u, 0x82CAB8u, 0x82CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CAC0u;
label_82cac0:
    // 0x82cac0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x82CAC0u;
    {
        const bool branch_taken_0x82cac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CAC0u;
        // 0x82cac4: 0x8e03012c  lw          $v1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cac0) {
            ctx->pc = 0x82CAF0u;
            goto label_82caf0;
        }
    }
    ctx->pc = 0x82CAC8u;
label_82cac8:
    // 0x82cac8: 0x8e070170  lw          $a3, 0x170($s0)
    ctx->pc = 0x82cac8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x82cacc: 0x8e0b016c  lw          $t3, 0x16C($s0)
    ctx->pc = 0x82caccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 364)));
    // 0x82cad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82cad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82cad4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x82cad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x82cad8: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x82cad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x82cadc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x82cadcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82cae0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x82cae0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82cae4: 0xc20b06e  jal         func_82C1B8
    ctx->pc = 0x82CAE4u;
    SET_GPR_U32(ctx, 31, 0x82CAECu);
    ctx->pc = 0x82CAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CAE4u;
    // 0x82cae8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82C1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82C1B8u, 0x82CAE4u, 0x82CAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CAECu;
label_82caec:
    // 0x82caec: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x82caecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
label_82caf0:
    // 0x82caf0: 0x1460006d  bnez        $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x82CAF0u;
    {
        const bool branch_taken_0x82caf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82CAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CAF0u;
        // 0x82caf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82caf0) {
            ctx->pc = 0x82CCA8u;
            goto label_82cca8;
        }
    }
    ctx->pc = 0x82CAF8u;
    // 0x82caf8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x82caf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82cafc: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x82cafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x82cb00: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x82CB00u;
    {
        const bool branch_taken_0x82cb00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CB00u;
        // 0x82cb04: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cb00) {
            ctx->pc = 0x82CB24u;
            goto label_82cb24;
        }
    }
    ctx->pc = 0x82CB08u;
    // 0x82cb08: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x82cb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x82cb0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82CB0Cu;
    {
        const bool branch_taken_0x82cb0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CB0Cu;
        // 0x82cb10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cb0c) {
            ctx->pc = 0x82CB20u;
            goto label_82cb20;
        }
    }
    ctx->pc = 0x82CB14u;
    // 0x82cb14: 0xc20b4e0  jal         func_82D380
    ctx->pc = 0x82CB14u;
    SET_GPR_U32(ctx, 31, 0x82CB1Cu);
    ctx->pc = 0x82CB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CB14u;
    // 0x82cb18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D380u, 0x82CB14u, 0x82CB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CB1Cu;
label_82cb1c:
    // 0x82cb1c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x82cb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_82cb20:
    // 0x82cb20: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x82cb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_82cb24:
    // 0x82cb24: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x82CB24u;
    {
        const bool branch_taken_0x82cb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CB24u;
        // 0x82cb28: 0x24030140  addiu       $v1, $zero, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cb24) {
            ctx->pc = 0x82CBC8u;
            goto label_82cbc8;
        }
    }
    ctx->pc = 0x82CB2Cu;
    // 0x82cb2c: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x82cb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x82cb30: 0x24050300  addiu       $a1, $zero, 0x300
    ctx->pc = 0x82cb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x82cb34: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x82cb34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x82cb38: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x82cb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x82cb3c: 0xc20b91a  jal         func_82E468
    ctx->pc = 0x82CB3Cu;
    SET_GPR_U32(ctx, 31, 0x82CB44u);
    ctx->pc = 0x82CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CB3Cu;
    // 0x82cb40: 0x8c4405a4  lw          $a0, 0x5A4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82E468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82E468u, 0x82CB3Cu, 0x82CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CB44u;
label_82cb44:
    // 0x82cb44: 0xc20b4d2  jal         func_82D348
    ctx->pc = 0x82CB44u;
    SET_GPR_U32(ctx, 31, 0x82CB4Cu);
    ctx->pc = 0x82CB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82CB44u;
    // 0x82cb48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D348u, 0x82CB44u, 0x82CB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82CB4Cu;
label_82cb4c:
    // 0x82cb4c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x82cb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82cb50: 0x3c072000  lui         $a3, 0x2000
    ctx->pc = 0x82cb50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)8192 << 16));
    // 0x82cb54: 0x8e0401c0  lw          $a0, 0x1C0($s0)
    ctx->pc = 0x82cb54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
    // 0x82cb58: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x82cb58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x82cb5c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x82cb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x82cb60: 0x34c62000  ori         $a2, $a2, 0x2000
    ctx->pc = 0x82cb60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8192);
    // 0x82cb64: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x82cb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82cb68: 0x42680  sll         $a0, $a0, 26
    ctx->pc = 0x82cb68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 26));
    // 0x82cb6c: 0x8e0301c4  lw          $v1, 0x1C4($s0)
    ctx->pc = 0x82cb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x82cb70: 0x52e40  sll         $a1, $a1, 25
    ctx->pc = 0x82cb70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 25));
    // 0x82cb74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x82cb74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x82cb78: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x82cb78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x82cb7c: 0x216c0  sll         $v0, $v0, 27
    ctx->pc = 0x82cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 27));
    // 0x82cb80: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x82cb80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x82cb84: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x82cb84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x82cb88: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x82cb88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x82cb8c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x82cb8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x82cb90: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x82cb90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x82cb94: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x82cb94u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x82cb98: 0x432824  and         $a1, $v0, $v1
    ctx->pc = 0x82cb98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x82cb9c: 0x10a70006  beq         $a1, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x82CB9Cu;
    {
        const bool branch_taken_0x82cb9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x82CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CB9Cu;
        // 0x82cba0: 0xae05082c  sw          $a1, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cb9c) {
            ctx->pc = 0x82CBB8u;
            goto label_82cbb8;
        }
    }
    ctx->pc = 0x82CBA4u;
    // 0x82cba4: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x82cba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x82cba8: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82CBA8u;
    {
        const bool branch_taken_0x82cba8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x82CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CBA8u;
        // 0x82cbac: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cba8) {
            ctx->pc = 0x82CBB8u;
            goto label_82cbb8;
        }
    }
    ctx->pc = 0x82CBB0u;
    // 0x82cbb0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82CBB0u;
    {
        const bool branch_taken_0x82cbb0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x82CBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CBB0u;
        // 0x82cbb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cbb0) {
            ctx->pc = 0x82CBC0u;
            goto label_82cbc0;
        }
    }
    ctx->pc = 0x82CBB8u;
label_82cbb8:
    // 0x82cbb8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x82CBB8u;
    {
        const bool branch_taken_0x82cbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CBB8u;
        // 0x82cbbc: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cbb8) {
            ctx->pc = 0x82CBDCu;
            goto label_82cbdc;
        }
    }
    ctx->pc = 0x82CBC0u;
label_82cbc0:
    // 0x82cbc0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x82CBC0u;
    {
        const bool branch_taken_0x82cbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CBC0u;
        // 0x82cbc4: 0xae020828  sw          $v0, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cbc0) {
            ctx->pc = 0x82CBDCu;
            goto label_82cbdc;
        }
    }
    ctx->pc = 0x82CBC8u;
label_82cbc8:
    // 0x82cbc8: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x82cbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x82cbcc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x82cbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82cbd0: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x82cbd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x82cbd4: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x82cbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x82cbd8: 0xac4406dc  sw          $a0, 0x6DC($v0)
    ctx->pc = 0x82cbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1756), GPR_U32(ctx, 4));
label_82cbdc:
    // 0x82cbdc: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x82cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x82cbe0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82CBE0u;
    {
        const bool branch_taken_0x82cbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CBE0u;
        // 0x82cbe4: 0xae0001c0  sw          $zero, 0x1C0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cbe0) {
            ctx->pc = 0x82CBF0u;
            goto label_82cbf0;
        }
    }
    ctx->pc = 0x82CBE8u;
    // 0x82cbe8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x82CBE8u;
    {
        const bool branch_taken_0x82cbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CBE8u;
        // 0x82cbec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cbe8) {
            ctx->pc = 0x82CCA8u;
            goto label_82cca8;
        }
    }
    ctx->pc = 0x82CBF0u;
label_82cbf0:
    // 0x82cbf0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x82cbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82cbf4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x82cbf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x82cbf8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x82CBF8u;
    {
        const bool branch_taken_0x82cbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82cbf8) {
            ctx->pc = 0x82CBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82CBF8u;
            // 0x82cbfc: 0x8e020190  lw          $v0, 0x190($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82CC1Cu;
            goto label_82cc1c;
        }
    }
    ctx->pc = 0x82CC00u;
    // 0x82cc00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x82cc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82cc04: 0xae0301c0  sw          $v1, 0x1C0($s0)
    ctx->pc = 0x82cc04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 3));
    // 0x82cc08: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x82cc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82cc0c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x82cc0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x82cc10: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x82CC10u;
    {
        const bool branch_taken_0x82cc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82cc10) {
            ctx->pc = 0x82CC14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82CC10u;
            // 0x82cc14: 0x8e040160  lw          $a0, 0x160($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82CC48u;
            goto label_82cc48;
        }
    }
    ctx->pc = 0x82CC18u;
    // 0x82cc18: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x82cc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
label_82cc1c:
    // 0x82cc1c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x82CC1Cu;
    {
        const bool branch_taken_0x82cc1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82cc1c) {
            ctx->pc = 0x82CC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82CC1Cu;
            // 0x82cc20: 0x8e040160  lw          $a0, 0x160($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82CC48u;
            goto label_82cc48;
        }
    }
    ctx->pc = 0x82CC24u;
    // 0x82cc24: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x82cc24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x82cc28: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x82cc28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x82cc2c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x82cc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x82cc30: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x82cc30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x82cc34: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x82cc34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x82cc38: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x82cc38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x82cc3c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x82cc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x82cc40: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x82cc40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x82cc44: 0x8e040160  lw          $a0, 0x160($s0)
    ctx->pc = 0x82cc44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
label_82cc48:
    // 0x82cc48: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x82cc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82cc4c: 0x14820016  bne         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x82CC4Cu;
    {
        const bool branch_taken_0x82cc4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x82CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CC4Cu;
        // 0x82cc50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cc4c) {
            ctx->pc = 0x82CCA8u;
            goto label_82cca8;
        }
    }
    ctx->pc = 0x82CC54u;
    // 0x82cc54: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x82cc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82cc58: 0x30420009  andi        $v0, $v0, 0x9
    ctx->pc = 0x82cc58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)9);
    // 0x82cc5c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x82CC5Cu;
    {
        const bool branch_taken_0x82cc5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82CC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CC5Cu;
        // 0x82cc60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cc5c) {
            ctx->pc = 0x82CCA8u;
            goto label_82cca8;
        }
    }
    ctx->pc = 0x82CC64u;
    // 0x82cc64: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x82cc64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x82cc68: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x82cc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82cc6c: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x82cc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x82cc70: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x82cc70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x82cc74: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x82cc74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x82cc78: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x82cc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x82cc7c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x82CC7Cu;
    {
        const bool branch_taken_0x82cc7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x82CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CC7Cu;
        // 0x82cc80: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cc7c) {
            ctx->pc = 0x82CC8Cu;
            goto label_82cc8c;
        }
    }
    ctx->pc = 0x82CC84u;
    // 0x82cc84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x82CC84u;
    {
        const bool branch_taken_0x82cc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82CC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CC84u;
        // 0x82cc88: 0xaea40000  sw          $a0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82cc84) {
            ctx->pc = 0x82CCA4u;
            goto label_82cca4;
        }
    }
    ctx->pc = 0x82CC8Cu;
label_82cc8c:
    // 0x82cc8c: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x82cc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x82cc90: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x82cc90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x82cc94: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x82cc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x82cc98: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x82cc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x82cc9c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x82cc9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x82cca0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x82cca0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_82cca4:
    // 0x82cca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82cca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_82cca8:
    // 0x82cca8: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x82cca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x82ccac: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x82ccacu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x82ccb0: 0xdfb700a0  ld          $s7, 0xA0($sp)
    ctx->pc = 0x82ccb0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x82ccb4: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x82ccb4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x82ccb8: 0xdfb50080  ld          $s5, 0x80($sp)
    ctx->pc = 0x82ccb8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82ccbc: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x82ccbcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82ccc0: 0xdfb30060  ld          $s3, 0x60($sp)
    ctx->pc = 0x82ccc0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82ccc4: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x82ccc4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82ccc8: 0xdfb10040  ld          $s1, 0x40($sp)
    ctx->pc = 0x82ccc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82cccc: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x82ccccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82ccd0: 0x3e00008  jr          $ra
    ctx->pc = 0x82CCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82CCD0u;
        // 0x82ccd4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82CCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82CCD8u;
}
