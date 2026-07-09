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

// Function: FUN_0049f778
// Address: 0x49f778 - 0x49f918
void FUN_0049f778_0x49f778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049f778_0x49f778");
#endif

    switch (ctx->pc) {
        case 0x49f7b0u: goto label_49f7b0;
        case 0x49f804u: goto label_49f804;
        default: break;
    }

    ctx->pc = 0x49f778u;

    // 0x49f778: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x49f778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x49f77c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49f77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49f780: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x49f780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x49f784: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x49f784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x49f788: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49f788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f78c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x49f78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x49f790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49f790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49f794: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x49f794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x49f798: 0x92130000  lbu         $s3, 0x0($s0)
    ctx->pc = 0x49f798u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49f79c: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x49f79cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f7a0: 0x16220055  bne         $s1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x49F7A0u;
    {
        const bool branch_taken_0x49f7a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x49F7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F7A0u;
        // 0x49f7a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f7a0) {
            ctx->pc = 0x49F8F8u;
            goto label_49f8f8;
        }
    }
    ctx->pc = 0x49F7A8u;
    // 0x49f7a8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x49F7A8u;
    SET_GPR_U32(ctx, 31, 0x49F7B0u);
    ctx->pc = 0x49F7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F7A8u;
    // 0x49f7ac: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x49F7A8u, 0x49F7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F7B0u;
label_49f7b0:
    // 0x49f7b0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x49f7b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x49f7b4: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x49f7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x49f7b8: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x49F7B8u;
    {
        const bool branch_taken_0x49f7b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49F7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F7B8u;
        // 0x49f7bc: 0x28620074  slti        $v0, $v1, 0x74 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)116) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f7b8) {
            ctx->pc = 0x49F880u;
            goto label_49f880;
        }
    }
    ctx->pc = 0x49F7C0u;
    // 0x49f7c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49F7C0u;
    {
        const bool branch_taken_0x49f7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F7C0u;
        // 0x49f7c4: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f7c0) {
            ctx->pc = 0x49F7D8u;
            goto label_49f7d8;
        }
    }
    ctx->pc = 0x49F7C8u;
    // 0x49f7c8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x49F7C8u;
    {
        const bool branch_taken_0x49f7c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49F7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F7C8u;
        // 0x49f7cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f7c8) {
            ctx->pc = 0x49F7ECu;
            goto label_49f7ec;
        }
    }
    ctx->pc = 0x49F7D0u;
    // 0x49f7d0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x49F7D0u;
    {
        const bool branch_taken_0x49f7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F7D0u;
        // 0x49f7d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f7d0) {
            ctx->pc = 0x49F900u;
            goto label_49f900;
        }
    }
    ctx->pc = 0x49F7D8u;
label_49f7d8:
    // 0x49f7d8: 0x240200a6  addiu       $v0, $zero, 0xA6
    ctx->pc = 0x49f7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x49f7dc: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x49F7DCu;
    {
        const bool branch_taken_0x49f7dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F7DCu;
        // 0x49f7e0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f7dc) {
            ctx->pc = 0x49F824u;
            goto label_49f824;
        }
    }
    ctx->pc = 0x49F7E4u;
    // 0x49f7e4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x49F7E4u;
    {
        const bool branch_taken_0x49f7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F7E4u;
        // 0x49f7e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f7e4) {
            ctx->pc = 0x49F900u;
            goto label_49f900;
        }
    }
    ctx->pc = 0x49F7ECu;
label_49f7ec:
    // 0x49f7ec: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x49f7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x49f7f0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x49f7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x49f7f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49F7F4u;
    {
        const bool branch_taken_0x49f7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49F7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F7F4u;
        // 0x49f7f8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f7f4) {
            ctx->pc = 0x49F80Cu;
            goto label_49f80c;
        }
    }
    ctx->pc = 0x49F7FCu;
    // 0x49f7fc: 0xc12b4e4  jal         func_4AD390
    ctx->pc = 0x49F7FCu;
    SET_GPR_U32(ctx, 31, 0x49F804u);
    ctx->pc = 0x49F800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49F7FCu;
    // 0x49f800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AD390u, 0x49F7FCu, 0x49F804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49F804u;
label_49f804:
    // 0x49f804: 0x5040003b  beql        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x49F804u;
    {
        const bool branch_taken_0x49f804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49f804) {
            ctx->pc = 0x49F808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49F804u;
            // 0x49f808: 0xa2000224  sb          $zero, 0x224($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 548), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49F8F4u;
            goto label_49f8f4;
        }
    }
    ctx->pc = 0x49F80Cu;
label_49f80c:
    // 0x49f80c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x49f80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x49f810: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x49f810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x49f814: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x49f814u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f818: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x49f818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x49f81c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x49F81Cu;
    {
        const bool branch_taken_0x49f81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F81Cu;
        // 0x49f820: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f81c) {
            ctx->pc = 0x49F8F0u;
            goto label_49f8f0;
        }
    }
    ctx->pc = 0x49F824u;
label_49f824:
    // 0x49f824: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x49f824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x49f828: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x49f828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x49f82c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x49F82Cu;
    {
        const bool branch_taken_0x49f82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F82Cu;
        // 0x49f830: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f82c) {
            ctx->pc = 0x49F8F8u;
            goto label_49f8f8;
        }
    }
    ctx->pc = 0x49F834u;
    // 0x49f834: 0xa2120214  sb          $s2, 0x214($s0)
    ctx->pc = 0x49f834u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 18));
    // 0x49f838: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x49f838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x49f83c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x49f83cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x49f840: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x49f840u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x49f844: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x49f844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x49f848: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x49f848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x49f84c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x49f84cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x49f850: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x49f850u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49f854: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x49f854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f858: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x49f858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49f85c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x49f85cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x49f860: 0x8e0301d0  lw          $v1, 0x1D0($s0)
    ctx->pc = 0x49f860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x49f864: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x49f864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x49f868: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x49f868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x49f86c: 0x0  nop
    ctx->pc = 0x49f86cu;
    // NOP
    // 0x49f870: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x49f870u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x49f874: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x49f874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x49f878: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x49F878u;
    {
        const bool branch_taken_0x49f878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F878u;
        // 0x49f87c: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f878) {
            ctx->pc = 0x49F8F8u;
            goto label_49f8f8;
        }
    }
    ctx->pc = 0x49F880u;
label_49f880:
    // 0x49f880: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x49f880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x49f884: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x49f884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x49f888: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x49F888u;
    {
        const bool branch_taken_0x49f888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F888u;
        // 0x49f88c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f888) {
            ctx->pc = 0x49F8F0u;
            goto label_49f8f0;
        }
    }
    ctx->pc = 0x49F890u;
    // 0x49f890: 0xa2110214  sb          $s1, 0x214($s0)
    ctx->pc = 0x49f890u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 17));
    // 0x49f894: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x49f894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x49f898: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x49f898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x49f89c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x49f89cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x49f8a0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x49f8a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x49f8a4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x49f8a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x49f8a8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x49f8a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x49f8ac: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x49f8acu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49f8b0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x49f8b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f8b4: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x49f8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49f8b8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x49f8b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x49f8bc: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x49f8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x49f8c0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x49f8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x49f8c4: 0xa2130224  sb          $s3, 0x224($s0)
    ctx->pc = 0x49f8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 548), (uint8_t)GPR_U32(ctx, 19));
    // 0x49f8c8: 0x0  nop
    ctx->pc = 0x49f8c8u;
    // NOP
    // 0x49f8cc: 0x0  nop
    ctx->pc = 0x49f8ccu;
    // NOP
    // 0x49f8d0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x49f8d0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x49f8d4: 0xae020220  sw          $v0, 0x220($s0)
    ctx->pc = 0x49f8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 2));
    // 0x49f8d8: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x49f8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x49f8dc: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x49f8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x49f8e0: 0xae02021c  sw          $v0, 0x21C($s0)
    ctx->pc = 0x49f8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 540), GPR_U32(ctx, 2));
    // 0x49f8e4: 0xe6010218  swc1        $f1, 0x218($s0)
    ctx->pc = 0x49f8e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 536), bits); }
    // 0x49f8e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x49F8E8u;
    {
        const bool branch_taken_0x49f8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F8E8u;
        // 0x49f8ec: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49f8e8) {
            ctx->pc = 0x49F8F8u;
            goto label_49f8f8;
        }
    }
    ctx->pc = 0x49F8F0u;
label_49f8f0:
    // 0x49f8f0: 0xa2000224  sb          $zero, 0x224($s0)
    ctx->pc = 0x49f8f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 548), (uint8_t)GPR_U32(ctx, 0));
label_49f8f4:
    // 0x49f8f4: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x49f8f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_49f8f8:
    // 0x49f8f8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x49f8f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49f8fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x49f8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_49f900:
    // 0x49f900: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x49f900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49f904: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x49f904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49f908: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x49f908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49f90c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49f90cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49f910: 0x3e00008  jr          $ra
    ctx->pc = 0x49F910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49F910u;
        // 0x49f914: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49F910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49F918u;
}
