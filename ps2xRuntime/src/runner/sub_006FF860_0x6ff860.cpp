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

// Function: sub_006FF860
// Address: 0x6ff860 - 0x6ff9f8
void sub_006FF860_0x6ff860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FF860_0x6ff860");
#endif

    switch (ctx->pc) {
        case 0x6ff8acu: goto label_6ff8ac;
        case 0x6ff8c8u: goto label_6ff8c8;
        case 0x6ff90cu: goto label_6ff90c;
        case 0x6ff924u: goto label_6ff924;
        case 0x6ff934u: goto label_6ff934;
        default: break;
    }

    ctx->pc = 0x6ff860u;

    // 0x6ff860: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6ff860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6ff864: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6ff864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6ff868: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6ff868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6ff86c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6ff86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6ff870: 0x9482e278  lhu         $v0, -0x1D88($a0)
    ctx->pc = 0x6ff870u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86E278u));
    // 0x6ff874: 0x2491e278  addiu       $s1, $a0, -0x1D88
    ctx->pc = 0x6ff874u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959736));
    // 0x6ff878: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ff878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ff87c: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6FF87Cu;
    {
        const bool branch_taken_0x6ff87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6FF880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF87Cu;
        // 0x6ff880: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff87c) {
            ctx->pc = 0x6FF8CCu;
            goto label_6ff8cc;
        }
    }
    ctx->pc = 0x6FF884u;
    // 0x6ff884: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6ff884u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6ff888: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6FF888u;
    {
        const bool branch_taken_0x6ff888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6FF88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF888u;
        // 0x6ff88c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff888) {
            ctx->pc = 0x6FF8CCu;
            goto label_6ff8cc;
        }
    }
    ctx->pc = 0x6FF890u;
    // 0x6ff890: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x6ff890u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6ff894: 0x92250005  lbu         $a1, 0x5($s1)
    ctx->pc = 0x6ff894u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x6ff898: 0x245083d8  addiu       $s0, $v0, -0x7C28
    ctx->pc = 0x6ff898u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935512));
    // 0x6ff89c: 0x9484e278  lhu         $a0, -0x1D88($a0)
    ctx->pc = 0x6ff89cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4294959736)));
    // 0x6ff8a0: 0xac4383d8  sw          $v1, -0x7C28($v0)
    ctx->pc = 0x6ff8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294935512), GPR_U32(ctx, 3));
    // 0x6ff8a4: 0xc1bfdfa  jal         func_6FF7E8
    ctx->pc = 0x6FF8A4u;
    SET_GPR_U32(ctx, 31, 0x6FF8ACu);
    ctx->pc = 0x6FF8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF8A4u;
    // 0x6ff8a8: 0xae050004  sw          $a1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF7E8u, 0x6FF8A4u, 0x6FF8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF8ACu;
label_6ff8ac:
    // 0x6ff8ac: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x6ff8acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6ff8b0: 0x92250005  lbu         $a1, 0x5($s1)
    ctx->pc = 0x6ff8b0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x6ff8b4: 0x96240002  lhu         $a0, 0x2($s1)
    ctx->pc = 0x6ff8b4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6ff8b8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6ff8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x6ff8bc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x6ff8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x6ff8c0: 0xc1bfdfa  jal         func_6FF7E8
    ctx->pc = 0x6FF8C0u;
    SET_GPR_U32(ctx, 31, 0x6FF8C8u);
    ctx->pc = 0x6FF8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF8C0u;
    // 0x6ff8c4: 0xae050010  sw          $a1, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF7E8u, 0x6FF8C0u, 0x6FF8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF8C8u;
label_6ff8c8:
    // 0x6ff8c8: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x6ff8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_6ff8cc:
    // 0x6ff8cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6ff8ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ff8d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6ff8d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ff8d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ff8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF8D8u;
        // 0x6ff8dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF8E0u;
    // 0x6ff8e0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6ff8e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6ff8e4: 0xac202ac8  sw          $zero, 0x2AC8($at)
    ctx->pc = 0x6ff8e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912AC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912AC8u, _value); } while (0);
    // 0x6ff8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF8E8u;
        // 0x6ff8ec: 0xaf805354  sw          $zero, 0x5354($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21332), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF8F0u;
    // 0x6ff8f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ff8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ff8f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ff8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ff8f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ff8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ff8fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ff8fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff900: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ff900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ff904: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FF904u;
    SET_GPR_U32(ctx, 31, 0x6FF90Cu);
    ctx->pc = 0x6FF908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF904u;
    // 0x6ff908: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FF904u, 0x6FF90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF90Cu;
label_6ff90c:
    // 0x6ff90c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x6FF90Cu;
    {
        const bool branch_taken_0x6ff90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FF910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF90Cu;
        // 0x6ff910: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff90c) {
            ctx->pc = 0x6FF9D0u;
            goto label_6ff9d0;
        }
    }
    ctx->pc = 0x6FF914u;
    // 0x6ff914: 0x96040008  lhu         $a0, 0x8($s0)
    ctx->pc = 0x6ff914u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6ff918: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6ff918u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6ff91c: 0xc1bfe08  jal         func_6FF820
    ctx->pc = 0x6FF91Cu;
    SET_GPR_U32(ctx, 31, 0x6FF924u);
    ctx->pc = 0x6FF920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF91Cu;
    // 0x6ff920: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FF820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF820u, 0x6FF91Cu, 0x6FF924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF924u;
label_6ff924:
    // 0x6ff924: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x6ff924u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6ff928: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x6ff928u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6ff92c: 0xc1bfe08  jal         func_6FF820
    ctx->pc = 0x6FF92Cu;
    SET_GPR_U32(ctx, 31, 0x6FF934u);
    ctx->pc = 0x6FF930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF92Cu;
    // 0x6ff930: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FF820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF820u, 0x6FF92Cu, 0x6FF934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF934u;
label_6ff934:
    // 0x6ff934: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6ff934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ff938: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x6ff938u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6ff93c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6ff93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6ff940: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x6ff940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x6ff944: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x6ff944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ff948: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6FF948u;
    {
        const bool branch_taken_0x6ff948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF948u;
        // 0x6ff94c: 0xaf835354  sw          $v1, 0x5354($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21332), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff948) {
            ctx->pc = 0x6FF9D0u;
            goto label_6ff9d0;
        }
    }
    ctx->pc = 0x6FF950u;
    // 0x6ff950: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x6ff950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6ff954: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x6ff954u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ff958: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6FF958u;
    {
        const bool branch_taken_0x6ff958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF958u;
        // 0x6ff95c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff958) {
            ctx->pc = 0x6FF9D4u;
            goto label_6ff9d4;
        }
    }
    ctx->pc = 0x6FF960u;
    // 0x6ff960: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ff960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ff964: 0x8c422ac8  lw          $v0, 0x2AC8($v0)
    ctx->pc = 0x6ff964u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912AC8u));
    // 0x6ff968: 0x24420078  addiu       $v0, $v0, 0x78
    ctx->pc = 0x6ff968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
    // 0x6ff96c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6ff96cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6ff970: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6FF970u;
    {
        const bool branch_taken_0x6ff970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF970u;
        // 0x6ff974: 0x286200c9  slti        $v0, $v1, 0xC9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)201) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff970) {
            ctx->pc = 0x6FF9D0u;
            goto label_6ff9d0;
        }
    }
    ctx->pc = 0x6FF978u;
    // 0x6ff978: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6FF978u;
    {
        const bool branch_taken_0x6ff978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF978u;
        // 0x6ff97c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff978) {
            ctx->pc = 0x6FF9D4u;
            goto label_6ff9d4;
        }
    }
    ctx->pc = 0x6FF980u;
    // 0x6ff980: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x6ff980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6ff984: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x6ff984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6ff988: 0xc31018  mult        $v0, $a2, $v1
    ctx->pc = 0x6ff988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ff98c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FF98Cu;
    {
        const bool branch_taken_0x6ff98c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ff98c) {
            ctx->pc = 0x6FF990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FF98Cu;
            // 0x6ff990: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FF994u;
            goto label_6ff994;
        }
    }
    ctx->pc = 0x6FF994u;
label_6ff994:
    // 0x6ff994: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6ff994u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6ff998: 0x1012  mflo        $v0
    ctx->pc = 0x6ff998u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6ff99c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x6ff99cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6ff9a0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x6FF9A0u;
    {
        const bool branch_taken_0x6ff9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ff9a0) {
            ctx->pc = 0x6FF9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FF9A0u;
            // 0x6ff9a4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FF9D0u;
            goto label_6ff9d0;
        }
    }
    ctx->pc = 0x6FF9A8u;
    // 0x6ff9a8: 0xa31018  mult        $v0, $a1, $v1
    ctx->pc = 0x6ff9a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ff9ac: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x6ff9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6ff9b0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FF9B0u;
    {
        const bool branch_taken_0x6ff9b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ff9b0) {
            ctx->pc = 0x6FF9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FF9B0u;
            // 0x6ff9b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FF9B8u;
            goto label_6ff9b8;
        }
    }
    ctx->pc = 0x6FF9B8u;
label_6ff9b8:
    // 0x6ff9b8: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6ff9b8u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6ff9bc: 0x1012  mflo        $v0
    ctx->pc = 0x6ff9bcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6ff9c0: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x6ff9c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x6ff9c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FF9C4u;
    {
        const bool branch_taken_0x6ff9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FF9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF9C4u;
        // 0x6ff9c8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff9c4) {
            ctx->pc = 0x6FF9D4u;
            goto label_6ff9d4;
        }
    }
    ctx->pc = 0x6FF9CCu;
    // 0x6ff9cc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6ff9ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ff9d0:
    // 0x6ff9d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6ff9d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6ff9d4:
    // 0x6ff9d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ff9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ff9d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ff9d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ff9dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ff9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ff9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF9E0u;
        // 0x6ff9e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF9E8u;
    // 0x6ff9e8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6ff9e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6ff9ec: 0xac202adc  sw          $zero, 0x2ADC($at)
    ctx->pc = 0x6ff9ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912ADCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912ADCu, _value); } while (0);
    // 0x6ff9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF9F0u;
        // 0x6ff9f4: 0xaf805370  sw          $zero, 0x5370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21360), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF9F8u;
}
