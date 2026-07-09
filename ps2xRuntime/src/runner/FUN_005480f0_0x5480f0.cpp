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

// Function: FUN_005480f0
// Address: 0x5480f0 - 0x548240
void FUN_005480f0_0x5480f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005480f0_0x5480f0");
#endif

    switch (ctx->pc) {
        case 0x54810cu: goto label_54810c;
        case 0x54811cu: goto label_54811c;
        case 0x54812cu: goto label_54812c;
        case 0x548140u: goto label_548140;
        case 0x548164u: goto label_548164;
        case 0x548178u: goto label_548178;
        case 0x5481a8u: goto label_5481a8;
        case 0x5481c4u: goto label_5481c4;
        case 0x5481e0u: goto label_5481e0;
        case 0x5481f8u: goto label_5481f8;
        case 0x548214u: goto label_548214;
        case 0x54822cu: goto label_54822c;
        default: break;
    }

    ctx->pc = 0x5480f0u;

    // 0x5480f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5480f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5480f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5480f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5480f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5480f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5480fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5480fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x548100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x548104: 0xc151ffc  jal         func_547FF0
    ctx->pc = 0x548104u;
    SET_GPR_U32(ctx, 31, 0x54810Cu);
    ctx->pc = 0x548108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548104u;
    // 0x548108: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547FF0u, 0x548104u, 0x54810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54810Cu;
label_54810c:
    // 0x54810c: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x54810Cu;
    {
        const bool branch_taken_0x54810c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54810c) {
            ctx->pc = 0x548110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54810Cu;
            // 0x548110: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548230u;
            goto label_548230;
        }
    }
    ctx->pc = 0x548114u;
    // 0x548114: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x548114u;
    SET_GPR_U32(ctx, 31, 0x54811Cu);
    ctx->pc = 0x548118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548114u;
    // 0x548118: 0x92100001  lbu         $s0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x548114u, 0x54811Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54811Cu;
label_54811c:
    // 0x54811c: 0x56020044  bnel        $s0, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x54811Cu;
    {
        const bool branch_taken_0x54811c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x54811c) {
            ctx->pc = 0x548120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54811Cu;
            // 0x548120: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548230u;
            goto label_548230;
        }
    }
    ctx->pc = 0x548124u;
    // 0x548124: 0xc15709a  jal         func_55C268
    ctx->pc = 0x548124u;
    SET_GPR_U32(ctx, 31, 0x54812Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x548124u, 0x54812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54812Cu;
label_54812c:
    // 0x54812c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x54812cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x548130: 0x5443003f  bnel        $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x548130u;
    {
        const bool branch_taken_0x548130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x548130) {
            ctx->pc = 0x548134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x548130u;
            // 0x548134: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548230u;
            goto label_548230;
        }
    }
    ctx->pc = 0x548138u;
    // 0x548138: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x548138u;
    SET_GPR_U32(ctx, 31, 0x548140u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x548138u, 0x548140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548140u;
label_548140:
    // 0x548140: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x548140u;
    {
        const bool branch_taken_0x548140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x548140) {
            ctx->pc = 0x548144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x548140u;
            // 0x548144: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548230u;
            goto label_548230;
        }
    }
    ctx->pc = 0x548148u;
    // 0x548148: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x548148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x54814c: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x54814cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x548150: 0x90430014  lbu         $v1, 0x14($v0)
    ctx->pc = 0x548150u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x548154: 0x54600036  bnel        $v1, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x548154u;
    {
        const bool branch_taken_0x548154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x548154) {
            ctx->pc = 0x548158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x548154u;
            // 0x548158: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548230u;
            goto label_548230;
        }
    }
    ctx->pc = 0x54815Cu;
    // 0x54815c: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x54815Cu;
    SET_GPR_U32(ctx, 31, 0x548164u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x54815Cu, 0x548164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548164u;
label_548164:
    // 0x548164: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x548164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x548168: 0x50430031  beql        $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x548168u;
    {
        const bool branch_taken_0x548168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x548168) {
            ctx->pc = 0x54816Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x548168u;
            // 0x54816c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548230u;
            goto label_548230;
        }
    }
    ctx->pc = 0x548170u;
    // 0x548170: 0xc181624  jal         func_605890
    ctx->pc = 0x548170u;
    SET_GPR_U32(ctx, 31, 0x548178u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x548170u, 0x548178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548178u;
label_548178:
    // 0x548178: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x548178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x54817c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x54817Cu;
    {
        const bool branch_taken_0x54817c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54817Cu;
        // 0x548180: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54817c) {
            ctx->pc = 0x54822Cu;
            goto label_54822c;
        }
    }
    ctx->pc = 0x548184u;
    // 0x548184: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x548184u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x548188: 0x14600029  bnez        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x548188u;
    {
        const bool branch_taken_0x548188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548188u;
        // 0x54818c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548188) {
            ctx->pc = 0x548230u;
            goto label_548230;
        }
    }
    ctx->pc = 0x548190u;
    // 0x548190: 0x9225005d  lbu         $a1, 0x5D($s1)
    ctx->pc = 0x548190u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 93)));
    // 0x548194: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x548194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x548198: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x548198u;
    {
        const bool branch_taken_0x548198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548198u;
        // 0x54819c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548198) {
            ctx->pc = 0x5481B0u;
            goto label_5481b0;
        }
    }
    ctx->pc = 0x5481A0u;
    // 0x5481a0: 0xc167250  jal         func_59C940
    ctx->pc = 0x5481A0u;
    SET_GPR_U32(ctx, 31, 0x5481A8u);
    ctx->pc = 0x5481A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5481A0u;
    // 0x5481a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x5481A0u, 0x5481A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5481A8u;
label_5481a8:
    // 0x5481a8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5481A8u;
    {
        const bool branch_taken_0x5481a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5481ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5481A8u;
        // 0x5481ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5481a8) {
            ctx->pc = 0x548230u;
            goto label_548230;
        }
    }
    ctx->pc = 0x5481B0u;
label_5481b0:
    // 0x5481b0: 0x30a20010  andi        $v0, $a1, 0x10
    ctx->pc = 0x5481b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x5481b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5481B4u;
    {
        const bool branch_taken_0x5481b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5481B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5481B4u;
        // 0x5481b8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5481b4) {
            ctx->pc = 0x5481CCu;
            goto label_5481cc;
        }
    }
    ctx->pc = 0x5481BCu;
    // 0x5481bc: 0xc167250  jal         func_59C940
    ctx->pc = 0x5481BCu;
    SET_GPR_U32(ctx, 31, 0x5481C4u);
    ctx->pc = 0x5481C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5481BCu;
    // 0x5481c0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x5481BCu, 0x5481C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5481C4u;
label_5481c4:
    // 0x5481c4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5481C4u;
    {
        const bool branch_taken_0x5481c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5481C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5481C4u;
        // 0x5481c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5481c4) {
            ctx->pc = 0x548230u;
            goto label_548230;
        }
    }
    ctx->pc = 0x5481CCu;
label_5481cc:
    // 0x5481cc: 0x30a20020  andi        $v0, $a1, 0x20
    ctx->pc = 0x5481ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32);
    // 0x5481d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5481D0u;
    {
        const bool branch_taken_0x5481d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5481D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5481D0u;
        // 0x5481d4: 0x30a20008  andi        $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5481d0) {
            ctx->pc = 0x5481E8u;
            goto label_5481e8;
        }
    }
    ctx->pc = 0x5481D8u;
    // 0x5481d8: 0xc167250  jal         func_59C940
    ctx->pc = 0x5481D8u;
    SET_GPR_U32(ctx, 31, 0x5481E0u);
    ctx->pc = 0x5481DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5481D8u;
    // 0x5481dc: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x5481D8u, 0x5481E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5481E0u;
label_5481e0:
    // 0x5481e0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5481E0u;
    {
        const bool branch_taken_0x5481e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5481E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5481E0u;
        // 0x5481e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5481e0) {
            ctx->pc = 0x548230u;
            goto label_548230;
        }
    }
    ctx->pc = 0x5481E8u;
label_5481e8:
    // 0x5481e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5481E8u;
    {
        const bool branch_taken_0x5481e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5481ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5481E8u;
        // 0x5481ec: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5481e8) {
            ctx->pc = 0x548200u;
            goto label_548200;
        }
    }
    ctx->pc = 0x5481F0u;
    // 0x5481f0: 0xc167250  jal         func_59C940
    ctx->pc = 0x5481F0u;
    SET_GPR_U32(ctx, 31, 0x5481F8u);
    ctx->pc = 0x5481F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5481F0u;
    // 0x5481f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x5481F0u, 0x5481F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5481F8u;
label_5481f8:
    // 0x5481f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5481F8u;
    {
        const bool branch_taken_0x5481f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5481FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5481F8u;
        // 0x5481fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5481f8) {
            ctx->pc = 0x548230u;
            goto label_548230;
        }
    }
    ctx->pc = 0x548200u;
label_548200:
    // 0x548200: 0x30a20040  andi        $v0, $a1, 0x40
    ctx->pc = 0x548200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)64);
    // 0x548204: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x548204u;
    {
        const bool branch_taken_0x548204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548204u;
        // 0x548208: 0x30a20080  andi        $v0, $a1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x548204) {
            ctx->pc = 0x54821Cu;
            goto label_54821c;
        }
    }
    ctx->pc = 0x54820Cu;
    // 0x54820c: 0xc167250  jal         func_59C940
    ctx->pc = 0x54820Cu;
    SET_GPR_U32(ctx, 31, 0x548214u);
    ctx->pc = 0x548210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54820Cu;
    // 0x548210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x54820Cu, 0x548214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548214u;
label_548214:
    // 0x548214: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x548214u;
    {
        const bool branch_taken_0x548214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x548218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548214u;
        // 0x548218: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548214) {
            ctx->pc = 0x548230u;
            goto label_548230;
        }
    }
    ctx->pc = 0x54821Cu;
label_54821c:
    // 0x54821c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x54821Cu;
    {
        const bool branch_taken_0x54821c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54821Cu;
        // 0x548220: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54821c) {
            ctx->pc = 0x54822Cu;
            goto label_54822c;
        }
    }
    ctx->pc = 0x548224u;
    // 0x548224: 0xc167250  jal         func_59C940
    ctx->pc = 0x548224u;
    SET_GPR_U32(ctx, 31, 0x54822Cu);
    ctx->pc = 0x548228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548224u;
    // 0x548228: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x548224u, 0x54822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54822Cu;
label_54822c:
    // 0x54822c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x54822cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_548230:
    // 0x548230: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x548230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x548234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x548234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x548238: 0x3e00008  jr          $ra
    ctx->pc = 0x548238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548238u;
        // 0x54823c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548240u;
}
