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

// Function: FUN_005cb7b8
// Address: 0x5cb7b8 - 0x5cbad0
void FUN_005cb7b8_0x5cb7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cb7b8_0x5cb7b8");
#endif

    switch (ctx->pc) {
        case 0x5cb7f4u: goto label_5cb7f4;
        case 0x5cb8acu: goto label_5cb8ac;
        case 0x5cb8c4u: goto label_5cb8c4;
        case 0x5cb8ccu: goto label_5cb8cc;
        case 0x5cb8d4u: goto label_5cb8d4;
        case 0x5cb8dcu: goto label_5cb8dc;
        case 0x5cb8e4u: goto label_5cb8e4;
        case 0x5cb8f4u: goto label_5cb8f4;
        case 0x5cb904u: goto label_5cb904;
        case 0x5cb924u: goto label_5cb924;
        case 0x5cb934u: goto label_5cb934;
        case 0x5cb948u: goto label_5cb948;
        case 0x5cb950u: goto label_5cb950;
        case 0x5cb980u: goto label_5cb980;
        case 0x5cb984u: goto label_5cb984;
        case 0x5cb9acu: goto label_5cb9ac;
        case 0x5cb9b8u: goto label_5cb9b8;
        case 0x5cb9c8u: goto label_5cb9c8;
        case 0x5cb9d0u: goto label_5cb9d0;
        case 0x5cba18u: goto label_5cba18;
        case 0x5cba2cu: goto label_5cba2c;
        case 0x5cba4cu: goto label_5cba4c;
        default: break;
    }

    ctx->pc = 0x5cb7b8u;

    // 0x5cb7b8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5cb7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5cb7bc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5cb7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5cb7c0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5cb7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5cb7c4: 0x309600ff  andi        $s6, $a0, 0xFF
    ctx->pc = 0x5cb7c4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5cb7c8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5cb7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5cb7cc: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x5cb7ccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5cb7d0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5cb7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5cb7d4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5cb7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5cb7d8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5cb7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5cb7dc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5cb7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5cb7e0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x5cb7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x5cb7e4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x5cb7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x5cb7e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5cb7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5cb7ec: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5CB7ECu;
    SET_GPR_U32(ctx, 31, 0x5CB7F4u);
    ctx->pc = 0x5CB7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB7ECu;
    // 0x5cb7f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5CB7ECu, 0x5CB7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB7F4u;
label_5cb7f4:
    // 0x5cb7f4: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CB7F4u;
    {
        const bool branch_taken_0x5cb7f4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CB7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB7F4u;
        // 0x5cb7f8: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb7f4) {
            ctx->pc = 0x5CB80Cu;
            goto label_5cb80c;
        }
    }
    ctx->pc = 0x5CB7FCu;
    // 0x5cb7fc: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cb7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb800: 0x906202e7  lbu         $v0, 0x2E7($v1)
    ctx->pc = 0x5cb800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 743)));
    // 0x5cb804: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5CB804u;
    {
        const bool branch_taken_0x5cb804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cb804) {
            ctx->pc = 0x5CB808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CB804u;
            // 0x5cb808: 0xa06002e7  sb          $zero, 0x2E7($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 743), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CB80Cu;
            goto label_5cb80c;
        }
    }
    ctx->pc = 0x5CB80Cu;
label_5cb80c:
    // 0x5cb80c: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cb80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb810: 0x906202e7  lbu         $v0, 0x2E7($v1)
    ctx->pc = 0x5cb810u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 743)));
    // 0x5cb814: 0x55102b  sltu        $v0, $v0, $s5
    ctx->pc = 0x5cb814u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x5cb818: 0x104000a0  beqz        $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x5CB818u;
    {
        const bool branch_taken_0x5cb818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB818u;
        // 0x5cb81c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb818) {
            ctx->pc = 0x5CBA9Cu;
            goto label_5cba9c;
        }
    }
    ctx->pc = 0x5CB820u;
    // 0x5cb820: 0x12a2000f  beq         $s5, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5CB820u;
    {
        const bool branch_taken_0x5cb820 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CB824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB820u;
        // 0x5cb824: 0xa07502e7  sb          $s5, 0x2E7($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 743), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb820) {
            ctx->pc = 0x5CB860u;
            goto label_5cb860;
        }
    }
    ctx->pc = 0x5CB828u;
    // 0x5cb828: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x5cb828u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5cb82c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CB82Cu;
    {
        const bool branch_taken_0x5cb82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB82Cu;
        // 0x5cb830: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb82c) {
            ctx->pc = 0x5CB844u;
            goto label_5cb844;
        }
    }
    ctx->pc = 0x5CB834u;
    // 0x5cb834: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CB834u;
    {
        const bool branch_taken_0x5cb834 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cb834) {
            ctx->pc = 0x5CB854u;
            goto label_5cb854;
        }
    }
    ctx->pc = 0x5CB83Cu;
    // 0x5cb83c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5CB83Cu;
    {
        const bool branch_taken_0x5cb83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cb83c) {
            ctx->pc = 0x5CB878u;
            goto label_5cb878;
        }
    }
    ctx->pc = 0x5CB844u;
label_5cb844:
    // 0x5cb844: 0x12a20008  beq         $s5, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CB844u;
    {
        const bool branch_taken_0x5cb844 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CB848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB844u;
        // 0x5cb848: 0xc7819914  lwc1        $f1, -0x66EC($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb844) {
            ctx->pc = 0x5CB868u;
            goto label_5cb868;
        }
    }
    ctx->pc = 0x5CB84Cu;
    // 0x5cb84c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5CB84Cu;
    {
        const bool branch_taken_0x5cb84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cb84c) {
            ctx->pc = 0x5CB878u;
            goto label_5cb878;
        }
    }
    ctx->pc = 0x5CB854u;
label_5cb854:
    // 0x5cb854: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5cb854u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cb858: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5CB858u;
    {
        const bool branch_taken_0x5cb858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB858u;
        // 0x5cb85c: 0x8f82996c  lw          $v0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb858) {
            ctx->pc = 0x5CB884u;
            goto label_5cb884;
        }
    }
    ctx->pc = 0x5CB860u;
label_5cb860:
    // 0x5cb860: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5CB860u;
    {
        const bool branch_taken_0x5cb860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB860u;
        // 0x5cb864: 0xc7819914  lwc1        $f1, -0x66EC($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb860) {
            ctx->pc = 0x5CB880u;
            goto label_5cb880;
        }
    }
    ctx->pc = 0x5CB868u;
label_5cb868:
    // 0x5cb868: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5cb868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5cb86c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cb86cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cb870: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5CB870u;
    {
        const bool branch_taken_0x5cb870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB870u;
        // 0x5cb874: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb870) {
            ctx->pc = 0x5CB880u;
            goto label_5cb880;
        }
    }
    ctx->pc = 0x5CB878u;
label_5cb878:
    // 0x5cb878: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5cb878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5cb87c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5cb87cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5cb880:
    // 0x5cb880: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cb880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
label_5cb884:
    // 0x5cb884: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5cb884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cb888: 0x904302e6  lbu         $v1, 0x2E6($v0)
    ctx->pc = 0x5cb888u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 742)));
    // 0x5cb88c: 0x10640084  beq         $v1, $a0, . + 4 + (0x84 << 2)
    ctx->pc = 0x5CB88Cu;
    {
        const bool branch_taken_0x5cb88c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5CB890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB88Cu;
        // 0x5cb890: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb88c) {
            ctx->pc = 0x5CBAA0u;
            goto label_5cbaa0;
        }
    }
    ctx->pc = 0x5CB894u;
    // 0x5cb894: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5cb894u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cb898: 0x0  nop
    ctx->pc = 0x5cb898u;
    // NOP
    // 0x5cb89c: 0x45000081  bc1f        . + 4 + (0x81 << 2)
    ctx->pc = 0x5CB89Cu;
    {
        const bool branch_taken_0x5cb89c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CB8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB89Cu;
        // 0x5cb8a0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb89c) {
            ctx->pc = 0x5CBAA4u;
            goto label_5cbaa4;
        }
    }
    ctx->pc = 0x5CB8A4u;
    // 0x5cb8a4: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5CB8A4u;
    SET_GPR_U32(ctx, 31, 0x5CB8ACu);
    ctx->pc = 0x5CB8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB8A4u;
    // 0x5cb8a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5CB8A4u, 0x5CB8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB8ACu;
label_5cb8ac:
    // 0x5cb8ac: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x5cb8acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5cb8b0: 0x1440007b  bnez        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x5CB8B0u;
    {
        const bool branch_taken_0x5cb8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CB8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB8B0u;
        // 0x5cb8b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb8b0) {
            ctx->pc = 0x5CBAA0u;
            goto label_5cbaa0;
        }
    }
    ctx->pc = 0x5CB8B8u;
    // 0x5cb8b8: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cb8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb8bc: 0xc172942  jal         func_5CA508
    ctx->pc = 0x5CB8BCu;
    SET_GPR_U32(ctx, 31, 0x5CB8C4u);
    ctx->pc = 0x5CB8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB8BCu;
    // 0x5cb8c0: 0xa04002e7  sb          $zero, 0x2E7($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 743), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA508u, 0x5CB8BCu, 0x5CB8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB8C4u;
label_5cb8c4:
    // 0x5cb8c4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CB8C4u;
    SET_GPR_U32(ctx, 31, 0x5CB8CCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CB8C4u, 0x5CB8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB8CCu;
label_5cb8cc:
    // 0x5cb8cc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CB8CCu;
    SET_GPR_U32(ctx, 31, 0x5CB8D4u);
    ctx->pc = 0x5CB8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB8CCu;
    // 0x5cb8d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CB8CCu, 0x5CB8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB8D4u;
label_5cb8d4:
    // 0x5cb8d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CB8D4u;
    SET_GPR_U32(ctx, 31, 0x5CB8DCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CB8D4u, 0x5CB8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB8DCu;
label_5cb8dc:
    // 0x5cb8dc: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5CB8DCu;
    SET_GPR_U32(ctx, 31, 0x5CB8E4u);
    ctx->pc = 0x5CB8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB8DCu;
    // 0x5cb8e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5CB8DCu, 0x5CB8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB8E4u;
label_5cb8e4:
    // 0x5cb8e4: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
    ctx->pc = 0x5CB8E4u;
    {
        const bool branch_taken_0x5cb8e4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB8E4u;
        // 0x5cb8e8: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb8e4) {
            ctx->pc = 0x5CB918u;
            goto label_5cb918;
        }
    }
    ctx->pc = 0x5CB8ECu;
    // 0x5cb8ec: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5CB8ECu;
    SET_GPR_U32(ctx, 31, 0x5CB8F4u);
    ctx->pc = 0x5CB8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB8ECu;
    // 0x5cb8f0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5CB8ECu, 0x5CB8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB8F4u;
label_5cb8f4:
    // 0x5cb8f4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5CB8F4u;
    {
        const bool branch_taken_0x5cb8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB8F4u;
        // 0x5cb8f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb8f4) {
            ctx->pc = 0x5CB974u;
            goto label_5cb974;
        }
    }
    ctx->pc = 0x5CB8FCu;
    // 0x5cb8fc: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x5CB8FCu;
    SET_GPR_U32(ctx, 31, 0x5CB904u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x5CB8FCu, 0x5CB904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB904u;
label_5cb904:
    // 0x5cb904: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5cb904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5cb908: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5CB908u;
    {
        const bool branch_taken_0x5cb908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB908u;
        // 0x5cb90c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb908) {
            ctx->pc = 0x5CB974u;
            goto label_5cb974;
        }
    }
    ctx->pc = 0x5CB910u;
    // 0x5cb910: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x5CB910u;
    {
        const bool branch_taken_0x5cb910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB910u;
        // 0x5cb914: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb910) {
            ctx->pc = 0x5CBAA4u;
            goto label_5cbaa4;
        }
    }
    ctx->pc = 0x5CB918u;
label_5cb918:
    // 0x5cb918: 0x241e0005  addiu       $fp, $zero, 0x5
    ctx->pc = 0x5cb918u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5cb91c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5CB91Cu;
    SET_GPR_U32(ctx, 31, 0x5CB924u);
    ctx->pc = 0x5CB920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB91Cu;
    // 0x5cb920: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5CB91Cu, 0x5CB924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB924u;
label_5cb924:
    // 0x5cb924: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5CB924u;
    {
        const bool branch_taken_0x5cb924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB924u;
        // 0x5cb928: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb924) {
            ctx->pc = 0x5CB974u;
            goto label_5cb974;
        }
    }
    ctx->pc = 0x5CB92Cu;
    // 0x5cb92c: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x5CB92Cu;
    SET_GPR_U32(ctx, 31, 0x5CB934u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x5CB92Cu, 0x5CB934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB934u;
label_5cb934:
    // 0x5cb934: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5cb934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5cb938: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5CB938u;
    {
        const bool branch_taken_0x5cb938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CB93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB938u;
        // 0x5cb93c: 0x24170002  addiu       $s7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb938) {
            ctx->pc = 0x5CB978u;
            goto label_5cb978;
        }
    }
    ctx->pc = 0x5CB940u;
    // 0x5cb940: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x5CB940u;
    {
        const bool branch_taken_0x5cb940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB940u;
        // 0x5cb944: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb940) {
            ctx->pc = 0x5CBAA0u;
            goto label_5cbaa0;
        }
    }
    ctx->pc = 0x5CB948u;
label_5cb948:
    // 0x5cb948: 0xc172af6  jal         func_5CABD8
    ctx->pc = 0x5CB948u;
    SET_GPR_U32(ctx, 31, 0x5CB950u);
    ctx->pc = 0x5CB94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB948u;
    // 0x5cb94c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CABD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CABD8u, 0x5CB948u, 0x5CB950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB950u;
label_5cb950:
    // 0x5cb950: 0x8f85996c  lw          $a1, -0x6694($gp)
    ctx->pc = 0x5cb950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb954: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5cb954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5cb958: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5cb958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cb95c: 0xa0a402e6  sb          $a0, 0x2E6($a1)
    ctx->pc = 0x5cb95cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 742), (uint8_t)GPR_U32(ctx, 4));
    // 0x5cb960: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cb960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb964: 0xa07502e7  sb          $s5, 0x2E7($v1)
    ctx->pc = 0x5cb964u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 743), (uint8_t)GPR_U32(ctx, 21));
    // 0x5cb968: 0x8f84996c  lw          $a0, -0x6694($gp)
    ctx->pc = 0x5cb968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb96c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x5CB96Cu;
    {
        const bool branch_taken_0x5cb96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB96Cu;
        // 0x5cb970: 0xa09102e8  sb          $s1, 0x2E8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 744), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb96c) {
            ctx->pc = 0x5CBAA0u;
            goto label_5cbaa0;
        }
    }
    ctx->pc = 0x5CB974u;
label_5cb974:
    // 0x5cb974: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x5cb974u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5cb978:
    // 0x5cb978: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5cb978u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb97c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5cb97cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5cb980:
    // 0x5cb980: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cb980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
label_5cb984:
    // 0x5cb984: 0x906202e6  lbu         $v0, 0x2E6($v1)
    ctx->pc = 0x5cb984u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 742)));
    // 0x5cb988: 0x14570006  bne         $v0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CB988u;
    {
        const bool branch_taken_0x5cb988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x5cb988) {
            ctx->pc = 0x5CB9A4u;
            goto label_5cb9a4;
        }
    }
    ctx->pc = 0x5CB990u;
    // 0x5cb990: 0x906302e8  lbu         $v1, 0x2E8($v1)
    ctx->pc = 0x5cb990u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 744)));
    // 0x5cb994: 0x10710003  beq         $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CB994u;
    {
        const bool branch_taken_0x5cb994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x5CB998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB994u;
        // 0x5cb998: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb994) {
            ctx->pc = 0x5CB9A4u;
            goto label_5cb9a4;
        }
    }
    ctx->pc = 0x5CB99Cu;
    // 0x5cb99c: 0x14620031  bne         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5CB99Cu;
    {
        const bool branch_taken_0x5cb99c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CB9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB99Cu;
        // 0x5cb9a0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb99c) {
            ctx->pc = 0x5CBA64u;
            goto label_5cba64;
        }
    }
    ctx->pc = 0x5CB9A4u;
label_5cb9a4:
    // 0x5cb9a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CB9A4u;
    SET_GPR_U32(ctx, 31, 0x5CB9ACu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CB9A4u, 0x5CB9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB9ACu;
label_5cb9ac:
    // 0x5cb9ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cb9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb9b0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CB9B0u;
    SET_GPR_U32(ctx, 31, 0x5CB9B8u);
    ctx->pc = 0x5CB9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB9B0u;
    // 0x5cb9b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CB9B0u, 0x5CB9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB9B8u;
label_5cb9b8:
    // 0x5cb9b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cb9b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb9bc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x5cb9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5cb9c0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CB9C0u;
    SET_GPR_U32(ctx, 31, 0x5CB9C8u);
    ctx->pc = 0x5CB9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB9C0u;
    // 0x5cb9c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CB9C0u, 0x5CB9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB9C8u;
label_5cb9c8:
    // 0x5cb9c8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5CB9C8u;
    SET_GPR_U32(ctx, 31, 0x5CB9D0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5CB9C8u, 0x5CB9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB9D0u;
label_5cb9d0:
    // 0x5cb9d0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5cb9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5cb9d4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5cb9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5cb9d8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5cb9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5cb9dc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5cb9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5cb9e0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5cb9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5cb9e4: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x5cb9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cb9e8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5cb9e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cb9ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5cb9ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cb9f0: 0x0  nop
    ctx->pc = 0x5cb9f0u;
    // NOP
    // 0x5cb9f4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5CB9F4u;
    {
        const bool branch_taken_0x5cb9f4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CB9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB9F4u;
        // 0x5cb9f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb9f4) {
            ctx->pc = 0x5CBA00u;
            goto label_5cba00;
        }
    }
    ctx->pc = 0x5CB9FCu;
    // 0x5cb9fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5cba00:
    // 0x5cba00: 0x14960018  bne         $a0, $s6, . + 4 + (0x18 << 2)
    ctx->pc = 0x5CBA00u;
    {
        const bool branch_taken_0x5cba00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 22));
        ctx->pc = 0x5CBA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBA00u;
        // 0x5cba04: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cba00) {
            ctx->pc = 0x5CBA64u;
            goto label_5cba64;
        }
    }
    ctx->pc = 0x5CBA08u;
    // 0x5cba08: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x5cba08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cba0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5cba0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cba10: 0xc172912  jal         func_5CA448
    ctx->pc = 0x5CBA10u;
    SET_GPR_U32(ctx, 31, 0x5CBA18u);
    ctx->pc = 0x5CBA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBA10u;
    // 0x5cba14: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA448u, 0x5CBA10u, 0x5CBA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBA18u;
label_5cba18:
    // 0x5cba18: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5CBA18u;
    {
        const bool branch_taken_0x5cba18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBA18u;
        // 0x5cba1c: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cba18) {
            ctx->pc = 0x5CBA60u;
            goto label_5cba60;
        }
    }
    ctx->pc = 0x5CBA20u;
    // 0x5cba20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5cba20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cba24: 0xc1728ea  jal         func_5CA3A8
    ctx->pc = 0x5CBA24u;
    SET_GPR_U32(ctx, 31, 0x5CBA2Cu);
    ctx->pc = 0x5CBA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBA24u;
    // 0x5cba28: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA3A8u, 0x5CBA24u, 0x5CBA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBA2Cu;
label_5cba2c:
    // 0x5cba2c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5CBA2Cu;
    {
        const bool branch_taken_0x5cba2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBA2Cu;
        // 0x5cba30: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cba2c) {
            ctx->pc = 0x5CBA60u;
            goto label_5cba60;
        }
    }
    ctx->pc = 0x5CBA34u;
    // 0x5cba34: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x5cba34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5cba38: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5CBA38u;
    {
        const bool branch_taken_0x5cba38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CBA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBA38u;
        // 0x5cba3c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cba38) {
            ctx->pc = 0x5CBA64u;
            goto label_5cba64;
        }
    }
    ctx->pc = 0x5CBA40u;
    // 0x5cba40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5cba40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cba44: 0xc172cd0  jal         func_5CB340
    ctx->pc = 0x5CBA44u;
    SET_GPR_U32(ctx, 31, 0x5CBA4Cu);
    ctx->pc = 0x5CBA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBA44u;
    // 0x5cba48: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB340u, 0x5CBA44u, 0x5CBA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBA4Cu;
label_5cba4c:
    // 0x5cba4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CBA4Cu;
    {
        const bool branch_taken_0x5cba4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBA4Cu;
        // 0x5cba50: 0x8f82996c  lw          $v0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cba4c) {
            ctx->pc = 0x5CBA60u;
            goto label_5cba60;
        }
    }
    ctx->pc = 0x5CBA54u;
    // 0x5cba54: 0x8c4302e0  lw          $v1, 0x2E0($v0)
    ctx->pc = 0x5cba54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 736)));
    // 0x5cba58: 0x5472ffbb  bnel        $v1, $s2, . + 4 + (-0x45 << 2)
    ctx->pc = 0x5CBA58u;
    {
        const bool branch_taken_0x5cba58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x5cba58) {
            ctx->pc = 0x5CBA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CBA58u;
            // 0x5cba5c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CB948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cb948;
        }
    }
    ctx->pc = 0x5CBA60u;
label_5cba60:
    // 0x5cba60: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5cba60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5cba64:
    // 0x5cba64: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5cba64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5cba68: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5cba68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5cba6c: 0x1460ffc5  bnez        $v1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x5CBA6Cu;
    {
        const bool branch_taken_0x5cba6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CBA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBA6Cu;
        // 0x5cba70: 0x8f83996c  lw          $v1, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cba6c) {
            ctx->pc = 0x5CB984u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cb984;
        }
    }
    ctx->pc = 0x5CBA74u;
    // 0x5cba74: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x5cba74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5cba78: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x5cba78u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5cba7c: 0x2e830005  sltiu       $v1, $s4, 0x5
    ctx->pc = 0x5cba7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5cba80: 0x1460ffbf  bnez        $v1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x5CBA80u;
    {
        const bool branch_taken_0x5cba80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CBA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBA80u;
        // 0x5cba84: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cba80) {
            ctx->pc = 0x5CB980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cb980;
        }
    }
    ctx->pc = 0x5CBA88u;
    // 0x5cba88: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5cba88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5cba8c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5cba8cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5cba90: 0x2e630005  sltiu       $v1, $s3, 0x5
    ctx->pc = 0x5cba90u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5cba94: 0x1460ffba  bnez        $v1, . + 4 + (-0x46 << 2)
    ctx->pc = 0x5CBA94u;
    {
        const bool branch_taken_0x5cba94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CBA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBA94u;
        // 0x5cba98: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cba94) {
            ctx->pc = 0x5CB980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cb980;
        }
    }
    ctx->pc = 0x5CBA9Cu;
label_5cba9c:
    // 0x5cba9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5cba9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5cbaa0:
    // 0x5cbaa0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5cbaa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_5cbaa4:
    // 0x5cbaa4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5cbaa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5cbaa8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5cbaa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5cbaac: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5cbaacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5cbab0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5cbab0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5cbab4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5cbab4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5cbab8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5cbab8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5cbabc: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x5cbabcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cbac0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x5cbac0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cbac4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5cbac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cbac8: 0x3e00008  jr          $ra
    ctx->pc = 0x5CBAC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CBACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBAC8u;
        // 0x5cbacc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CBAC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CBAD0u;
}
