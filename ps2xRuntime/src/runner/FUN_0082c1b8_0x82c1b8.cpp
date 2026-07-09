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

// Function: FUN_0082c1b8
// Address: 0x82c1b8 - 0x82c5e0
void FUN_0082c1b8_0x82c1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082c1b8_0x82c1b8");
#endif

    switch (ctx->pc) {
        case 0x82c208u: goto label_82c208;
        case 0x82c22cu: goto label_82c22c;
        case 0x82c2a4u: goto label_82c2a4;
        case 0x82c33cu: goto label_82c33c;
        case 0x82c360u: goto label_82c360;
        case 0x82c3ccu: goto label_82c3cc;
        case 0x82c3f0u: goto label_82c3f0;
        case 0x82c464u: goto label_82c464;
        case 0x82c528u: goto label_82c528;
        case 0x82c54cu: goto label_82c54c;
        default: break;
    }

    ctx->pc = 0x82c1b8u;

    // 0x82c1b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x82c1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x82c1bc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82c1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82c1c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x82c1c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c1c4: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x82c1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x82c1c8: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x82c1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x82c1cc: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x82c1ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c1d0: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x82c1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x82c1d4: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x82c1d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c1d8: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x82c1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x82c1dc: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x82c1dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c1e0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x82c1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x82c1e4: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x82c1e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c1e8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x82c1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x82c1ec: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x82c1ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c1f0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82c1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82c1f4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x82c1f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c1f8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x82c1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x82c1fc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x82c1fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c200: 0xc20b4d2  jal         func_82D348
    ctx->pc = 0x82C200u;
    SET_GPR_U32(ctx, 31, 0x82C208u);
    ctx->pc = 0x82C204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C200u;
    // 0x82c204: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D348u, 0x82C200u, 0x82C208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C208u;
label_82c208:
    // 0x82c208: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82c208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82c20c: 0x3c033800  lui         $v1, 0x3800
    ctx->pc = 0x82c20cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14336 << 16));
    // 0x82c210: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82c210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82c214: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x82c214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x82c218: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82c218u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82c21c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82c21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c220: 0xae200828  sw          $zero, 0x828($s1)
    ctx->pc = 0x82c220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    // 0x82c224: 0xc20b3ee  jal         func_82CFB8
    ctx->pc = 0x82C224u;
    SET_GPR_U32(ctx, 31, 0x82C22Cu);
    ctx->pc = 0x82C228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C224u;
    // 0x82c228: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82CFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82CFB8u, 0x82C224u, 0x82C22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C22Cu;
label_82c22c:
    // 0x82c22c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x82c22cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c230: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82c230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82c234: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82c234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82c238: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x82c238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x82c23c: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x82c23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x82c240: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x82c240u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82c244: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x82c244u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x82c248: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x82c248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x82c24c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82c24cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82c250: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82C250u;
    {
        const bool branch_taken_0x82c250 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x82C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C250u;
        // 0x82c254: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c250) {
            ctx->pc = 0x82C268u;
            goto label_82c268;
        }
    }
    ctx->pc = 0x82C258u;
    // 0x82c258: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x82c258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x82c25c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x82c25cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x82c260: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82C260u;
    {
        const bool branch_taken_0x82c260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C260u;
        // 0x82c264: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c260) {
            ctx->pc = 0x82C26Cu;
            goto label_82c26c;
        }
    }
    ctx->pc = 0x82C268u;
label_82c268:
    // 0x82c268: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x82c268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_82c26c:
    // 0x82c26c: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x82c26cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x82c270: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x82c270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x82c274: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x82c274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x82c278: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82c278u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82c27c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x82c27cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x82c280: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x82c280u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x82c284: 0xae22012c  sw          $v0, 0x12C($s1)
    ctx->pc = 0x82c284u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
    // 0x82c288: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x82C288u;
    {
        const bool branch_taken_0x82c288 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C288u;
        // 0x82c28c: 0x38403  sra         $s0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c288) {
            ctx->pc = 0x82C2ACu;
            goto label_82c2ac;
        }
    }
    ctx->pc = 0x82C290u;
    // 0x82c290: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x82C290u;
    {
        const bool branch_taken_0x82c290 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C290u;
        // 0x82c294: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c290) {
            ctx->pc = 0x82C2B0u;
            goto label_82c2b0;
        }
    }
    ctx->pc = 0x82C298u;
    // 0x82c298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82c298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c29c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82C29Cu;
    SET_GPR_U32(ctx, 31, 0x82C2A4u);
    ctx->pc = 0x82C2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C29Cu;
    // 0x82c2a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82C29Cu, 0x82C2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C2A4u;
label_82c2a4:
    // 0x82c2a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82C2A4u;
    {
        const bool branch_taken_0x82c2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C2A4u;
        // 0x82c2a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c2a4) {
            ctx->pc = 0x82C2B0u;
            goto label_82c2b0;
        }
    }
    ctx->pc = 0x82C2ACu;
label_82c2ac:
    // 0x82c2ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x82c2acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_82c2b0:
    // 0x82c2b0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x82c2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82c2b4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x82c2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x82c2b8: 0x2423004  sllv        $a2, $v0, $s2
    ctx->pc = 0x82c2b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x82c2bc: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x82c2bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x82c2c0: 0x1a00000c  blez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x82C2C0u;
    {
        const bool branch_taken_0x82c2c0 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x82C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C2C0u;
        // 0x82c2c4: 0x75200b  movn        $a0, $v1, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c2c0) {
            ctx->pc = 0x82C2F4u;
            goto label_82c2f4;
        }
    }
    ctx->pc = 0x82C2C8u;
    // 0x82c2c8: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x82c2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x82c2cc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x82c2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x82c2d0: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x82c2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x82c2d4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x82c2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x82c2d8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x82c2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x82c2dc: 0x86182a  slt         $v1, $a0, $a2
    ctx->pc = 0x82c2dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x82c2e0: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x82C2E0u;
    {
        const bool branch_taken_0x82c2e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C2E0u;
        // 0x82c2e4: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c2e0) {
            ctx->pc = 0x82C328u;
            goto label_82c328;
        }
    }
    ctx->pc = 0x82C2E8u;
    // 0x82c2e8: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x82c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x82c2ec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x82C2ECu;
    {
        const bool branch_taken_0x82c2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C2ECu;
        // 0x82c2f0: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c2ec) {
            ctx->pc = 0x82C324u;
            goto label_82c324;
        }
    }
    ctx->pc = 0x82C2F4u;
label_82c2f4:
    // 0x82c2f4: 0x601000c  bgez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x82C2F4u;
    {
        const bool branch_taken_0x82c2f4 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x82C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C2F4u;
        // 0x82c2f8: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c2f4) {
            ctx->pc = 0x82C328u;
            goto label_82c328;
        }
    }
    ctx->pc = 0x82C2FCu;
    // 0x82c2fc: 0x101027  nor         $v0, $zero, $s0
    ctx->pc = 0x82c2fcu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x82c300: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x82c300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x82c304: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x82c304u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x82c308: 0x61823  negu        $v1, $a2
    ctx->pc = 0x82c308u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x82c30c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x82c30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x82c310: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x82c310u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x82c314: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x82c314u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x82c318: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x82C318u;
    {
        const bool branch_taken_0x82c318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C318u;
        // 0x82c31c: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c318) {
            ctx->pc = 0x82C324u;
            goto label_82c324;
        }
    }
    ctx->pc = 0x82C320u;
    // 0x82c320: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x82c320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_82c324:
    // 0x82c324: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x82c324u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_82c328:
    // 0x82c328: 0x95100a  movz        $v0, $a0, $s5
    ctx->pc = 0x82c328u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x82c32c: 0x12e00025  beqz        $s7, . + 4 + (0x25 << 2)
    ctx->pc = 0x82C32Cu;
    {
        const bool branch_taken_0x82c32c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C32Cu;
        // 0x82c330: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c32c) {
            ctx->pc = 0x82C3C4u;
            goto label_82c3c4;
        }
    }
    ctx->pc = 0x82C334u;
    // 0x82c334: 0xc20b4d2  jal         func_82D348
    ctx->pc = 0x82C334u;
    SET_GPR_U32(ctx, 31, 0x82C33Cu);
    ctx->pc = 0x82C338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C334u;
    // 0x82c338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D348u, 0x82C334u, 0x82C33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C33Cu;
label_82c33c:
    // 0x82c33c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82c33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82c340: 0x3c033c00  lui         $v1, 0x3C00
    ctx->pc = 0x82c340u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15360 << 16));
    // 0x82c344: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82c344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82c348: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x82c348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x82c34c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82c34cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82c350: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82c350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c354: 0xae200828  sw          $zero, 0x828($s1)
    ctx->pc = 0x82c354u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    // 0x82c358: 0xc20b3ee  jal         func_82CFB8
    ctx->pc = 0x82C358u;
    SET_GPR_U32(ctx, 31, 0x82C360u);
    ctx->pc = 0x82C35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C358u;
    // 0x82c35c: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82CFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82CFB8u, 0x82C358u, 0x82C360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C360u;
label_82c360:
    // 0x82c360: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x82c360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c364: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82c364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82c368: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82c368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82c36c: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x82c36cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x82c370: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x82c370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x82c374: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x82c374u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82c378: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x82c378u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x82c37c: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x82c37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x82c380: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82c380u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82c384: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82C384u;
    {
        const bool branch_taken_0x82c384 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x82C388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C384u;
        // 0x82c388: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c384) {
            ctx->pc = 0x82C39Cu;
            goto label_82c39c;
        }
    }
    ctx->pc = 0x82C38Cu;
    // 0x82c38c: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x82c38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x82c390: 0x21023  negu        $v0, $v0
    ctx->pc = 0x82c390u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x82c394: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82C394u;
    {
        const bool branch_taken_0x82c394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C394u;
        // 0x82c398: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c394) {
            ctx->pc = 0x82C3A0u;
            goto label_82c3a0;
        }
    }
    ctx->pc = 0x82C39Cu;
label_82c39c:
    // 0x82c39c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x82c39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_82c3a0:
    // 0x82c3a0: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x82c3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x82c3a4: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x82c3a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x82c3a8: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x82c3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x82c3ac: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82c3acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82c3b0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x82c3b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x82c3b4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x82c3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x82c3b8: 0xae22012c  sw          $v0, 0x12C($s1)
    ctx->pc = 0x82c3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
    // 0x82c3bc: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x82c3bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x82c3c0: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x82c3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
label_82c3c4:
    // 0x82c3c4: 0xc20b4d2  jal         func_82D348
    ctx->pc = 0x82C3C4u;
    SET_GPR_U32(ctx, 31, 0x82C3CCu);
    ctx->pc = 0x82C3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C3C4u;
    // 0x82c3c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D348u, 0x82C3C4u, 0x82C3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C3CCu;
label_82c3cc:
    // 0x82c3cc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82c3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82c3d0: 0x3c033800  lui         $v1, 0x3800
    ctx->pc = 0x82c3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14336 << 16));
    // 0x82c3d4: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82c3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82c3d8: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x82c3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x82c3dc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82c3dcu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82c3e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82c3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c3e4: 0xae200828  sw          $zero, 0x828($s1)
    ctx->pc = 0x82c3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    // 0x82c3e8: 0xc20b3ee  jal         func_82CFB8
    ctx->pc = 0x82C3E8u;
    SET_GPR_U32(ctx, 31, 0x82C3F0u);
    ctx->pc = 0x82C3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C3E8u;
    // 0x82c3ec: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82CFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82CFB8u, 0x82C3E8u, 0x82C3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C3F0u;
label_82c3f0:
    // 0x82c3f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x82c3f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c3f4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82c3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82c3f8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82c3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82c3fc: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x82c3fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x82c400: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x82c400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x82c404: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x82c404u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82c408: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x82c408u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x82c40c: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x82c40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x82c410: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82c410u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82c414: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82C414u;
    {
        const bool branch_taken_0x82c414 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x82C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C414u;
        // 0x82c418: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c414) {
            ctx->pc = 0x82C42Cu;
            goto label_82c42c;
        }
    }
    ctx->pc = 0x82C41Cu;
    // 0x82c41c: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x82c41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x82c420: 0x21023  negu        $v0, $v0
    ctx->pc = 0x82c420u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x82c424: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82C424u;
    {
        const bool branch_taken_0x82c424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C424u;
        // 0x82c428: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c424) {
            ctx->pc = 0x82C430u;
            goto label_82c430;
        }
    }
    ctx->pc = 0x82C42Cu;
label_82c42c:
    // 0x82c42c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x82c42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_82c430:
    // 0x82c430: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x82c430u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x82c434: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x82c434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x82c438: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x82c438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x82c43c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82c43cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82c440: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x82c440u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x82c444: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x82c444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x82c448: 0xae22012c  sw          $v0, 0x12C($s1)
    ctx->pc = 0x82c448u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
    // 0x82c44c: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x82C44Cu;
    {
        const bool branch_taken_0x82c44c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C44Cu;
        // 0x82c450: 0x38403  sra         $s0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c44c) {
            ctx->pc = 0x82C46Cu;
            goto label_82c46c;
        }
    }
    ctx->pc = 0x82C454u;
    // 0x82c454: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82C454u;
    {
        const bool branch_taken_0x82c454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C454u;
        // 0x82c458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c454) {
            ctx->pc = 0x82C46Cu;
            goto label_82c46c;
        }
    }
    ctx->pc = 0x82C45Cu;
    // 0x82c45c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82C45Cu;
    SET_GPR_U32(ctx, 31, 0x82C464u);
    ctx->pc = 0x82C460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C45Cu;
    // 0x82c460: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82C45Cu, 0x82C464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C464u;
label_82c464:
    // 0x82c464: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82C464u;
    {
        const bool branch_taken_0x82c464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C464u;
        // 0x82c468: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c464) {
            ctx->pc = 0x82C470u;
            goto label_82c470;
        }
    }
    ctx->pc = 0x82C46Cu;
label_82c46c:
    // 0x82c46c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x82c46cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_82c470:
    // 0x82c470: 0x52c00005  beql        $s6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x82C470u;
    {
        const bool branch_taken_0x82c470 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x82c470) {
            ctx->pc = 0x82C474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82C470u;
            // 0x82c474: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82C488u;
            goto label_82c488;
        }
    }
    ctx->pc = 0x82C478u;
    // 0x82c478: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x82c478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x82c47c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x82c47cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x82c480: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x82c480u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x82c484: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x82c484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_82c488:
    // 0x82c488: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x82c488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x82c48c: 0x2823004  sllv        $a2, $v0, $s4
    ctx->pc = 0x82c48cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 20) & 0x1F));
    // 0x82c490: 0x26670004  addiu       $a3, $s3, 0x4
    ctx->pc = 0x82c490u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x82c494: 0x41043  sra         $v0, $a0, 1
    ctx->pc = 0x82c494u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 1));
    // 0x82c498: 0x1a00000c  blez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x82C498u;
    {
        const bool branch_taken_0x82c498 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x82C49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C498u;
        // 0x82c49c: 0x55200b  movn        $a0, $v0, $s5 (Delay Slot)
        if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c498) {
            ctx->pc = 0x82C4CCu;
            goto label_82c4cc;
        }
    }
    ctx->pc = 0x82C4A0u;
    // 0x82c4a0: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x82c4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x82c4a4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x82c4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x82c4a8: 0x2821004  sllv        $v0, $v0, $s4
    ctx->pc = 0x82c4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 20) & 0x1F));
    // 0x82c4ac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x82c4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x82c4b0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x82c4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x82c4b4: 0x86182a  slt         $v1, $a0, $a2
    ctx->pc = 0x82c4b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x82c4b8: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x82C4B8u;
    {
        const bool branch_taken_0x82c4b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82C4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C4B8u;
        // 0x82c4bc: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c4b8) {
            ctx->pc = 0x82C500u;
            goto label_82c500;
        }
    }
    ctx->pc = 0x82C4C0u;
    // 0x82c4c0: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x82c4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x82c4c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x82C4C4u;
    {
        const bool branch_taken_0x82c4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C4C4u;
        // 0x82c4c8: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c4c4) {
            ctx->pc = 0x82C4FCu;
            goto label_82c4fc;
        }
    }
    ctx->pc = 0x82C4CCu;
label_82c4cc:
    // 0x82c4cc: 0x601000c  bgez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x82C4CCu;
    {
        const bool branch_taken_0x82c4cc = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x82C4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C4CCu;
        // 0x82c4d0: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c4cc) {
            ctx->pc = 0x82C500u;
            goto label_82c500;
        }
    }
    ctx->pc = 0x82C4D4u;
    // 0x82c4d4: 0x101027  nor         $v0, $zero, $s0
    ctx->pc = 0x82c4d4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x82c4d8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x82c4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x82c4dc: 0x2821004  sllv        $v0, $v0, $s4
    ctx->pc = 0x82c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 20) & 0x1F));
    // 0x82c4e0: 0x61823  negu        $v1, $a2
    ctx->pc = 0x82c4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x82c4e4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x82c4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x82c4e8: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x82c4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x82c4ec: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x82c4ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x82c4f0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x82C4F0u;
    {
        const bool branch_taken_0x82c4f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C4F0u;
        // 0x82c4f4: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c4f0) {
            ctx->pc = 0x82C4FCu;
            goto label_82c4fc;
        }
    }
    ctx->pc = 0x82C4F8u;
    // 0x82c4f8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x82c4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_82c4fc:
    // 0x82c4fc: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x82c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_82c500:
    // 0x82c500: 0x95100a  movz        $v0, $a0, $s5
    ctx->pc = 0x82c500u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x82c504: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x82C504u;
    {
        const bool branch_taken_0x82c504 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C504u;
        // 0x82c508: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c504) {
            ctx->pc = 0x82C518u;
            goto label_82c518;
        }
    }
    ctx->pc = 0x82C50Cu;
    // 0x82c50c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x82c50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x82c510: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x82c510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x82c514: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x82c514u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_82c518:
    // 0x82c518: 0x12e00026  beqz        $s7, . + 4 + (0x26 << 2)
    ctx->pc = 0x82C518u;
    {
        const bool branch_taken_0x82c518 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C518u;
        // 0x82c51c: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c518) {
            ctx->pc = 0x82C5B4u;
            goto label_82c5b4;
        }
    }
    ctx->pc = 0x82C520u;
    // 0x82c520: 0xc20b4d2  jal         func_82D348
    ctx->pc = 0x82C520u;
    SET_GPR_U32(ctx, 31, 0x82C528u);
    ctx->pc = 0x82C524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C520u;
    // 0x82c524: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D348u, 0x82C520u, 0x82C528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C528u;
label_82c528:
    // 0x82c528: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82c528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82c52c: 0x3c033c00  lui         $v1, 0x3C00
    ctx->pc = 0x82c52cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15360 << 16));
    // 0x82c530: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82c530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82c534: 0x3c053000  lui         $a1, 0x3000
    ctx->pc = 0x82c534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12288 << 16));
    // 0x82c538: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82c538u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82c53c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82c53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c540: 0xae200828  sw          $zero, 0x828($s1)
    ctx->pc = 0x82c540u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
    // 0x82c544: 0xc20b3ee  jal         func_82CFB8
    ctx->pc = 0x82C544u;
    SET_GPR_U32(ctx, 31, 0x82C54Cu);
    ctx->pc = 0x82C548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82C544u;
    // 0x82c548: 0xae25082c  sw          $a1, 0x82C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82CFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82CFB8u, 0x82C544u, 0x82C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82C54Cu;
label_82c54c:
    // 0x82c54c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x82c54cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82c550: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82c550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82c554: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82c554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82c558: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x82c558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x82c55c: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x82c55cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x82c560: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x82c560u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82c564: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x82c564u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x82c568: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x82c568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x82c56c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82c56cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82c570: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82C570u;
    {
        const bool branch_taken_0x82c570 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x82C574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C570u;
        // 0x82c574: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c570) {
            ctx->pc = 0x82C588u;
            goto label_82c588;
        }
    }
    ctx->pc = 0x82C578u;
    // 0x82c578: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x82c578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x82c57c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x82c57cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x82c580: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82C580u;
    {
        const bool branch_taken_0x82c580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C580u;
        // 0x82c584: 0x3042001f  andi        $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82c580) {
            ctx->pc = 0x82C58Cu;
            goto label_82c58c;
        }
    }
    ctx->pc = 0x82C588u;
label_82c588:
    // 0x82c588: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x82c588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_82c58c:
    // 0x82c58c: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x82c58cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x82c590: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x82c590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x82c594: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x82c594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x82c598: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82c598u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82c59c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x82c59cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x82c5a0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x82c5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x82c5a4: 0xae22012c  sw          $v0, 0x12C($s1)
    ctx->pc = 0x82c5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
    // 0x82c5a8: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x82c5a8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x82c5ac: 0xafc30004  sw          $v1, 0x4($fp)
    ctx->pc = 0x82c5acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 3));
    // 0x82c5b0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x82c5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_82c5b4:
    // 0x82c5b4: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x82c5b4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82c5b8: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x82c5b8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82c5bc: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x82c5bcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82c5c0: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x82c5c0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82c5c4: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x82c5c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82c5c8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x82c5c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82c5cc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82c5ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82c5d0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82c5d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82c5d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82c5d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82c5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x82C5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82C5D8u;
        // 0x82c5dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82C5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82C5E0u;
}
