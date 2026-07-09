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

// Function: sub_00694838
// Address: 0x694838 - 0x694cf0
void sub_00694838_0x694838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00694838_0x694838");
#endif

    switch (ctx->pc) {
        case 0x69486cu: goto label_69486c;
        case 0x694874u: goto label_694874;
        case 0x694880u: goto label_694880;
        case 0x694894u: goto label_694894;
        case 0x6948a8u: goto label_6948a8;
        case 0x6948b0u: goto label_6948b0;
        case 0x6948b8u: goto label_6948b8;
        case 0x6948c0u: goto label_6948c0;
        case 0x6948c8u: goto label_6948c8;
        case 0x6948d0u: goto label_6948d0;
        case 0x6948e4u: goto label_6948e4;
        case 0x6948fcu: goto label_6948fc;
        case 0x694940u: goto label_694940;
        case 0x694950u: goto label_694950;
        case 0x694960u: goto label_694960;
        case 0x694970u: goto label_694970;
        case 0x694980u: goto label_694980;
        case 0x694990u: goto label_694990;
        case 0x6949acu: goto label_6949ac;
        case 0x6949d4u: goto label_6949d4;
        case 0x6949e4u: goto label_6949e4;
        case 0x6949ecu: goto label_6949ec;
        case 0x694a04u: goto label_694a04;
        case 0x694a14u: goto label_694a14;
        case 0x694a1cu: goto label_694a1c;
        case 0x694a24u: goto label_694a24;
        case 0x694a2cu: goto label_694a2c;
        case 0x694a44u: goto label_694a44;
        case 0x694a54u: goto label_694a54;
        case 0x694a5cu: goto label_694a5c;
        case 0x694a74u: goto label_694a74;
        case 0x694a7cu: goto label_694a7c;
        case 0x694a90u: goto label_694a90;
        case 0x694a9cu: goto label_694a9c;
        case 0x694aacu: goto label_694aac;
        case 0x694ab4u: goto label_694ab4;
        case 0x694abcu: goto label_694abc;
        case 0x694ac4u: goto label_694ac4;
        case 0x694accu: goto label_694acc;
        case 0x694adcu: goto label_694adc;
        case 0x694ae4u: goto label_694ae4;
        case 0x694b00u: goto label_694b00;
        case 0x694b08u: goto label_694b08;
        case 0x694b1cu: goto label_694b1c;
        case 0x694b28u: goto label_694b28;
        case 0x694b38u: goto label_694b38;
        case 0x694b40u: goto label_694b40;
        case 0x694b48u: goto label_694b48;
        case 0x694b50u: goto label_694b50;
        case 0x694b58u: goto label_694b58;
        case 0x694b60u: goto label_694b60;
        case 0x694ba8u: goto label_694ba8;
        case 0x694bb0u: goto label_694bb0;
        case 0x694bc8u: goto label_694bc8;
        case 0x694be0u: goto label_694be0;
        case 0x694c40u: goto label_694c40;
        case 0x694c58u: goto label_694c58;
        case 0x694c70u: goto label_694c70;
        case 0x694c84u: goto label_694c84;
        case 0x694c98u: goto label_694c98;
        default: break;
    }

    ctx->pc = 0x694838u;

    // 0x694838: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x694838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x69483c: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x69483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x694840: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x694840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x694844: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x694844u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x694848: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x694848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x69484c: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x69484cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x694850: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x694850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x694854: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x694854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x694858: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x694858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x69485c: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x69485cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x694860: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x694860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x694864: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694864u;
    SET_GPR_U32(ctx, 31, 0x69486Cu);
    ctx->pc = 0x694868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694864u;
    // 0x694868: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694864u, 0x69486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69486Cu;
label_69486c:
    // 0x69486c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x69486Cu;
    SET_GPR_U32(ctx, 31, 0x694874u);
    ctx->pc = 0x694870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69486Cu;
    // 0x694870: 0xa2023120  sb          $v0, 0x3120($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 12576), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x69486Cu, 0x694874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694874u;
label_694874:
    // 0x694874: 0x26103120  addiu       $s0, $s0, 0x3120
    ctx->pc = 0x694874u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12576));
    // 0x694878: 0xc157d1a  jal         func_55F468
    ctx->pc = 0x694878u;
    SET_GPR_U32(ctx, 31, 0x694880u);
    ctx->pc = 0x69487Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694878u;
    // 0x69487c: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F468u, 0x694878u, 0x694880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694880u;
label_694880:
    // 0x694880: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x694880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x694884: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x694884u;
    {
        const bool branch_taken_0x694884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x694888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694884u;
        // 0x694888: 0x26a23120  addiu       $v0, $s5, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694884) {
            ctx->pc = 0x6948E8u;
            goto label_6948e8;
        }
    }
    ctx->pc = 0x69488Cu;
    // 0x69488c: 0xc157d1a  jal         func_55F468
    ctx->pc = 0x69488Cu;
    SET_GPR_U32(ctx, 31, 0x694894u);
    ctx->pc = 0x55F468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F468u, 0x69488Cu, 0x694894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694894u;
label_694894:
    // 0x694894: 0x92a33120  lbu         $v1, 0x3120($s5)
    ctx->pc = 0x694894u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12576)));
    // 0x694898: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x694898u;
    {
        const bool branch_taken_0x694898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x69489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694898u;
        // 0x69489c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694898) {
            ctx->pc = 0x6948A8u;
            goto label_6948a8;
        }
    }
    ctx->pc = 0x6948A0u;
    // 0x6948a0: 0xc16bcc8  jal         func_5AF320
    ctx->pc = 0x6948A0u;
    SET_GPR_U32(ctx, 31, 0x6948A8u);
    ctx->pc = 0x6948A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6948A0u;
    // 0x6948a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF320u, 0x6948A0u, 0x6948A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6948A8u;
label_6948a8:
    // 0x6948a8: 0xc157d1a  jal         func_55F468
    ctx->pc = 0x6948A8u;
    SET_GPR_U32(ctx, 31, 0x6948B0u);
    ctx->pc = 0x55F468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F468u, 0x6948A8u, 0x6948B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6948B0u;
label_6948b0:
    // 0x6948b0: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x6948B0u;
    SET_GPR_U32(ctx, 31, 0x6948B8u);
    ctx->pc = 0x6948B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6948B0u;
    // 0x6948b4: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x6948B0u, 0x6948B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6948B8u;
label_6948b8:
    // 0x6948b8: 0xc157d1a  jal         func_55F468
    ctx->pc = 0x6948B8u;
    SET_GPR_U32(ctx, 31, 0x6948C0u);
    ctx->pc = 0x6948BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6948B8u;
    // 0x6948bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F468u, 0x6948B8u, 0x6948C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6948C0u;
label_6948c0:
    // 0x6948c0: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x6948C0u;
    SET_GPR_U32(ctx, 31, 0x6948C8u);
    ctx->pc = 0x6948C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6948C0u;
    // 0x6948c4: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x6948C0u, 0x6948C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6948C8u;
label_6948c8:
    // 0x6948c8: 0xc157d1a  jal         func_55F468
    ctx->pc = 0x6948C8u;
    SET_GPR_U32(ctx, 31, 0x6948D0u);
    ctx->pc = 0x6948CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6948C8u;
    // 0x6948cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F468u, 0x6948C8u, 0x6948D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6948D0u;
label_6948d0:
    // 0x6948d0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x6948d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6948d4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x6948d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x6948d8: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x6948d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x6948dc: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x6948DCu;
    SET_GPR_U32(ctx, 31, 0x6948E4u);
    ctx->pc = 0x6948E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6948DCu;
    // 0x6948e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x6948DCu, 0x6948E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6948E4u;
label_6948e4:
    // 0x6948e4: 0x26a23120  addiu       $v0, $s5, 0x3120
    ctx->pc = 0x6948e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 12576));
label_6948e8:
    // 0x6948e8: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x6948e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x6948ec: 0x106000a6  beqz        $v1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x6948ECu;
    {
        const bool branch_taken_0x6948ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6948F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6948ECu;
        // 0x6948f0: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6948ec) {
            ctx->pc = 0x694B88u;
            goto label_694b88;
        }
    }
    ctx->pc = 0x6948F4u;
    // 0x6948f4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6948F4u;
    SET_GPR_U32(ctx, 31, 0x6948FCu);
    ctx->pc = 0x6948F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6948F4u;
    // 0x6948f8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6948F4u, 0x6948FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6948FCu;
label_6948fc:
    // 0x6948fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6948fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694900: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x694900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x694904: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x694904u;
    {
        const bool branch_taken_0x694904 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x694908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694904u;
        // 0x694908: 0x2a220005  slti        $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x694904) {
            ctx->pc = 0x694958u;
            goto label_694958;
        }
    }
    ctx->pc = 0x69490Cu;
    // 0x69490c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69490Cu;
    {
        const bool branch_taken_0x69490c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x694910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69490Cu;
        // 0x694910: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69490c) {
            ctx->pc = 0x694924u;
            goto label_694924;
        }
    }
    ctx->pc = 0x694914u;
    // 0x694914: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x694914u;
    {
        const bool branch_taken_0x694914 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x694914) {
            ctx->pc = 0x694938u;
            goto label_694938;
        }
    }
    ctx->pc = 0x69491Cu;
    // 0x69491c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x69491Cu;
    {
        const bool branch_taken_0x69491c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69491c) {
            ctx->pc = 0x694994u;
            goto label_694994;
        }
    }
    ctx->pc = 0x694924u;
label_694924:
    // 0x694924: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x694924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x694928: 0x5222001a  beql        $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x694928u;
    {
        const bool branch_taken_0x694928 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x694928) {
            ctx->pc = 0x69492Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x694928u;
            // 0x69492c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x694994u;
            goto label_694994;
        }
    }
    ctx->pc = 0x694930u;
    // 0x694930: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x694930u;
    {
        const bool branch_taken_0x694930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x694930) {
            ctx->pc = 0x694994u;
            goto label_694994;
        }
    }
    ctx->pc = 0x694938u;
label_694938:
    // 0x694938: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x694938u;
    SET_GPR_U32(ctx, 31, 0x694940u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x694938u, 0x694940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694940u;
label_694940:
    // 0x694940: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x694940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694944: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x694944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x694948: 0xc11d91a  jal         func_476468
    ctx->pc = 0x694948u;
    SET_GPR_U32(ctx, 31, 0x694950u);
    ctx->pc = 0x69494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694948u;
    // 0x69494c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x694948u, 0x694950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694950u;
label_694950:
    // 0x694950: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x694950u;
    {
        const bool branch_taken_0x694950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694950u;
        // 0x694954: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x694950) {
            ctx->pc = 0x694994u;
            goto label_694994;
        }
    }
    ctx->pc = 0x694958u;
label_694958:
    // 0x694958: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694958u;
    SET_GPR_U32(ctx, 31, 0x694960u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694958u, 0x694960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694960u;
label_694960:
    // 0x694960: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x694960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694964: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x694964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x694968: 0xc11d91a  jal         func_476468
    ctx->pc = 0x694968u;
    SET_GPR_U32(ctx, 31, 0x694970u);
    ctx->pc = 0x69496Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694968u;
    // 0x69496c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x694968u, 0x694970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694970u;
label_694970:
    // 0x694970: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x694970u;
    {
        const bool branch_taken_0x694970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x694970) {
            ctx->pc = 0x694994u;
            goto label_694994;
        }
    }
    ctx->pc = 0x694978u;
    // 0x694978: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694978u;
    SET_GPR_U32(ctx, 31, 0x694980u);
    ctx->pc = 0x69497Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694978u;
    // 0x69497c: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694978u, 0x694980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694980u;
label_694980:
    // 0x694980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x694980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694984: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x694984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694988: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x694988u;
    SET_GPR_U32(ctx, 31, 0x694990u);
    ctx->pc = 0x69498Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694988u;
    // 0x69498c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x694988u, 0x694990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694990u;
label_694990:
    // 0x694990: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x694990u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_694994:
    // 0x694994: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x694994u;
    {
        const bool branch_taken_0x694994 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x694998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694994u;
        // 0x694998: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694994) {
            ctx->pc = 0x6949C0u;
            goto label_6949c0;
        }
    }
    ctx->pc = 0x69499Cu;
    // 0x69499c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69499Cu;
    {
        const bool branch_taken_0x69499c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6949A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69499Cu;
        // 0x6949a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69499c) {
            ctx->pc = 0x6949B4u;
            goto label_6949b4;
        }
    }
    ctx->pc = 0x6949A4u;
    // 0x6949a4: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x6949A4u;
    SET_GPR_U32(ctx, 31, 0x6949ACu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x6949A4u, 0x6949ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6949ACu;
label_6949ac:
    // 0x6949ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6949ACu;
    {
        const bool branch_taken_0x6949ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6949B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6949ACu;
        // 0x6949b0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6949ac) {
            ctx->pc = 0x6949B8u;
            goto label_6949b8;
        }
    }
    ctx->pc = 0x6949B4u;
label_6949b4:
    // 0x6949b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6949b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6949b8:
    // 0x6949b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6949B8u;
    {
        const bool branch_taken_0x6949b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6949BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6949B8u;
        // 0x6949bc: 0x92a43120  lbu         $a0, 0x3120($s5) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6949b8) {
            ctx->pc = 0x6949CCu;
            goto label_6949cc;
        }
    }
    ctx->pc = 0x6949C0u;
label_6949c0:
    // 0x6949c0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6949c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6949c4: 0x1622001b  bne         $s1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6949C4u;
    {
        const bool branch_taken_0x6949c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6949C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6949C4u;
        // 0x6949c8: 0x92a43120  lbu         $a0, 0x3120($s5) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6949c4) {
            ctx->pc = 0x694A34u;
            goto label_694a34;
        }
    }
    ctx->pc = 0x6949CCu;
label_6949cc:
    // 0x6949cc: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x6949CCu;
    SET_GPR_U32(ctx, 31, 0x6949D4u);
    ctx->pc = 0x6949D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6949CCu;
    // 0x6949d0: 0x26b03120  addiu       $s0, $s5, 0x3120 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 12576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x6949CCu, 0x6949D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6949D4u;
label_6949d4:
    // 0x6949d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6949d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6949d8: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x6949d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x6949dc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6949DCu;
    SET_GPR_U32(ctx, 31, 0x6949E4u);
    ctx->pc = 0x6949E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6949DCu;
    // 0x6949e0: 0xa2020004  sb          $v0, 0x4($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6949DCu, 0x6949E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6949E4u;
label_6949e4:
    // 0x6949e4: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x6949E4u;
    SET_GPR_U32(ctx, 31, 0x6949ECu);
    ctx->pc = 0x6949E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6949E4u;
    // 0x6949e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x6949E4u, 0x6949ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6949ECu;
label_6949ec:
    // 0x6949ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6949ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6949f0: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x6949f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x6949f4: 0x1240005f  beqz        $s2, . + 4 + (0x5F << 2)
    ctx->pc = 0x6949F4u;
    {
        const bool branch_taken_0x6949f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6949F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6949F4u;
        // 0x6949f8: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6949f4) {
            ctx->pc = 0x694B74u;
            goto label_694b74;
        }
    }
    ctx->pc = 0x6949FCu;
    // 0x6949fc: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x6949FCu;
    SET_GPR_U32(ctx, 31, 0x694A04u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x6949FCu, 0x694A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694A04u;
label_694a04:
    // 0x694a04: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x694A04u;
    {
        const bool branch_taken_0x694a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x694A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694A04u;
        // 0x694a08: 0x26a23120  addiu       $v0, $s5, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694a04) {
            ctx->pc = 0x694B78u;
            goto label_694b78;
        }
    }
    ctx->pc = 0x694A0Cu;
    // 0x694a0c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694A0Cu;
    SET_GPR_U32(ctx, 31, 0x694A14u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694A0Cu, 0x694A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694A14u;
label_694a14:
    // 0x694a14: 0xc16a760  jal         func_5A9D80
    ctx->pc = 0x694A14u;
    SET_GPR_U32(ctx, 31, 0x694A1Cu);
    ctx->pc = 0x694A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694A14u;
    // 0x694a18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D80u, 0x694A14u, 0x694A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694A1Cu;
label_694a1c:
    // 0x694a1c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x694A1Cu;
    SET_GPR_U32(ctx, 31, 0x694A24u);
    ctx->pc = 0x694A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694A1Cu;
    // 0x694a20: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x694A1Cu, 0x694A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694A24u;
label_694a24:
    // 0x694a24: 0xc16a760  jal         func_5A9D80
    ctx->pc = 0x694A24u;
    SET_GPR_U32(ctx, 31, 0x694A2Cu);
    ctx->pc = 0x694A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694A24u;
    // 0x694a28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D80u, 0x694A24u, 0x694A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694A2Cu;
label_694a2c:
    // 0x694a2c: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x694A2Cu;
    {
        const bool branch_taken_0x694a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694A2Cu;
        // 0x694a30: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694a2c) {
            ctx->pc = 0x694B74u;
            goto label_694b74;
        }
    }
    ctx->pc = 0x694A34u;
label_694a34:
    // 0x694a34: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x694A34u;
    {
        const bool branch_taken_0x694a34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x694a34) {
            ctx->pc = 0x694A6Cu;
            goto label_694a6c;
        }
    }
    ctx->pc = 0x694A3Cu;
    // 0x694a3c: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x694A3Cu;
    SET_GPR_U32(ctx, 31, 0x694A44u);
    ctx->pc = 0x694A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694A3Cu;
    // 0x694a40: 0x26b03120  addiu       $s0, $s5, 0x3120 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 12576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x694A3Cu, 0x694A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694A44u;
label_694a44:
    // 0x694a44: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x694a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x694a48: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x694a48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x694a4c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x694A4Cu;
    SET_GPR_U32(ctx, 31, 0x694A54u);
    ctx->pc = 0x694A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694A4Cu;
    // 0x694a50: 0xa2020004  sb          $v0, 0x4($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x694A4Cu, 0x694A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694A54u;
label_694a54:
    // 0x694a54: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x694A54u;
    SET_GPR_U32(ctx, 31, 0x694A5Cu);
    ctx->pc = 0x694A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694A54u;
    // 0x694a58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x694A54u, 0x694A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694A5Cu;
label_694a5c:
    // 0x694a5c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x694a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x694a60: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x694a60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x694a64: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x694A64u;
    {
        const bool branch_taken_0x694a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694A64u;
        // 0x694a68: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694a64) {
            ctx->pc = 0x694B74u;
            goto label_694b74;
        }
    }
    ctx->pc = 0x694A6Cu;
label_694a6c:
    // 0x694a6c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694A6Cu;
    SET_GPR_U32(ctx, 31, 0x694A74u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694A6Cu, 0x694A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694A74u;
label_694a74:
    // 0x694a74: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x694A74u;
    SET_GPR_U32(ctx, 31, 0x694A7Cu);
    ctx->pc = 0x694A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694A74u;
    // 0x694a78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x694A74u, 0x694A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694A7Cu;
label_694a7c:
    // 0x694a7c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x694a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x694a80: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x694A80u;
    {
        const bool branch_taken_0x694a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x694A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694A80u;
        // 0x694a84: 0x26a23120  addiu       $v0, $s5, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694a80) {
            ctx->pc = 0x694AECu;
            goto label_694aec;
        }
    }
    ctx->pc = 0x694A88u;
    // 0x694a88: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694A88u;
    SET_GPR_U32(ctx, 31, 0x694A90u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694A88u, 0x694A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694A90u;
label_694a90:
    // 0x694a90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x694a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694a94: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x694A94u;
    SET_GPR_U32(ctx, 31, 0x694A9Cu);
    ctx->pc = 0x694A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694A94u;
    // 0x694a98: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x694A94u, 0x694A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694A9Cu;
label_694a9c:
    // 0x694a9c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x694A9Cu;
    {
        const bool branch_taken_0x694a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x694AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694A9Cu;
        // 0x694aa0: 0x26a23120  addiu       $v0, $s5, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694a9c) {
            ctx->pc = 0x694AECu;
            goto label_694aec;
        }
    }
    ctx->pc = 0x694AA4u;
    // 0x694aa4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694AA4u;
    SET_GPR_U32(ctx, 31, 0x694AACu);
    ctx->pc = 0x694AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694AA4u;
    // 0x694aa8: 0x26b03120  addiu       $s0, $s5, 0x3120 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 12576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694AA4u, 0x694AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694AACu;
label_694aac:
    // 0x694aac: 0xc1a555c  jal         func_695570
    ctx->pc = 0x694AACu;
    SET_GPR_U32(ctx, 31, 0x694AB4u);
    ctx->pc = 0x694AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694AACu;
    // 0x694ab0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695570u, 0x694AACu, 0x694AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694AB4u;
label_694ab4:
    // 0x694ab4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694AB4u;
    SET_GPR_U32(ctx, 31, 0x694ABCu);
    ctx->pc = 0x694AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694AB4u;
    // 0x694ab8: 0xa2020004  sb          $v0, 0x4($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694AB4u, 0x694ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694ABCu;
label_694abc:
    // 0x694abc: 0xc1a5562  jal         func_695588
    ctx->pc = 0x694ABCu;
    SET_GPR_U32(ctx, 31, 0x694AC4u);
    ctx->pc = 0x694AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694ABCu;
    // 0x694ac0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695588u, 0x694ABCu, 0x694AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694AC4u;
label_694ac4:
    // 0x694ac4: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x694AC4u;
    SET_GPR_U32(ctx, 31, 0x694ACCu);
    ctx->pc = 0x694AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694AC4u;
    // 0x694ac8: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x694AC4u, 0x694ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694ACCu;
label_694acc:
    // 0x694acc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x694ACCu;
    {
        const bool branch_taken_0x694acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x694acc) {
            ctx->pc = 0x694AF8u;
            goto label_694af8;
        }
    }
    ctx->pc = 0x694AD4u;
    // 0x694ad4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694AD4u;
    SET_GPR_U32(ctx, 31, 0x694ADCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694AD4u, 0x694ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694ADCu;
label_694adc:
    // 0x694adc: 0xc1a5568  jal         func_6955A0
    ctx->pc = 0x694ADCu;
    SET_GPR_U32(ctx, 31, 0x694AE4u);
    ctx->pc = 0x694AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694ADCu;
    // 0x694ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6955A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6955A0u, 0x694ADCu, 0x694AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694AE4u;
label_694ae4:
    // 0x694ae4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x694AE4u;
    {
        const bool branch_taken_0x694ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694AE4u;
        // 0x694ae8: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694ae4) {
            ctx->pc = 0x694AF8u;
            goto label_694af8;
        }
    }
    ctx->pc = 0x694AECu;
label_694aec:
    // 0x694aec: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x694aecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x694af0: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x694af0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x694af4: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x694af4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
label_694af8:
    // 0x694af8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x694AF8u;
    SET_GPR_U32(ctx, 31, 0x694B00u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x694AF8u, 0x694B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694B00u;
label_694b00:
    // 0x694b00: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x694B00u;
    SET_GPR_U32(ctx, 31, 0x694B08u);
    ctx->pc = 0x694B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694B00u;
    // 0x694b04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x694B00u, 0x694B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694B08u;
label_694b08:
    // 0x694b08: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x694b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x694b0c: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x694B0Cu;
    {
        const bool branch_taken_0x694b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x694B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694B0Cu;
        // 0x694b10: 0x26a23120  addiu       $v0, $s5, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694b0c) {
            ctx->pc = 0x694B68u;
            goto label_694b68;
        }
    }
    ctx->pc = 0x694B14u;
    // 0x694b14: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x694B14u;
    SET_GPR_U32(ctx, 31, 0x694B1Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x694B14u, 0x694B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694B1Cu;
label_694b1c:
    // 0x694b1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x694b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694b20: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x694B20u;
    SET_GPR_U32(ctx, 31, 0x694B28u);
    ctx->pc = 0x694B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694B20u;
    // 0x694b24: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x694B20u, 0x694B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694B28u;
label_694b28:
    // 0x694b28: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x694B28u;
    {
        const bool branch_taken_0x694b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x694B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694B28u;
        // 0x694b2c: 0x26a23120  addiu       $v0, $s5, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694b28) {
            ctx->pc = 0x694B68u;
            goto label_694b68;
        }
    }
    ctx->pc = 0x694B30u;
    // 0x694b30: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x694B30u;
    SET_GPR_U32(ctx, 31, 0x694B38u);
    ctx->pc = 0x694B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694B30u;
    // 0x694b34: 0x26b03120  addiu       $s0, $s5, 0x3120 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 12576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x694B30u, 0x694B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694B38u;
label_694b38:
    // 0x694b38: 0xc1a557e  jal         func_6955F8
    ctx->pc = 0x694B38u;
    SET_GPR_U32(ctx, 31, 0x694B40u);
    ctx->pc = 0x694B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694B38u;
    // 0x694b3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6955F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6955F8u, 0x694B38u, 0x694B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694B40u;
label_694b40:
    // 0x694b40: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x694B40u;
    SET_GPR_U32(ctx, 31, 0x694B48u);
    ctx->pc = 0x694B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694B40u;
    // 0x694b44: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x694B40u, 0x694B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694B48u;
label_694b48:
    // 0x694b48: 0xc1a5584  jal         func_695610
    ctx->pc = 0x694B48u;
    SET_GPR_U32(ctx, 31, 0x694B50u);
    ctx->pc = 0x694B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694B48u;
    // 0x694b4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695610u, 0x694B48u, 0x694B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694B50u;
label_694b50:
    // 0x694b50: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x694B50u;
    SET_GPR_U32(ctx, 31, 0x694B58u);
    ctx->pc = 0x694B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694B50u;
    // 0x694b54: 0xa2020008  sb          $v0, 0x8($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x694B50u, 0x694B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694B58u;
label_694b58:
    // 0x694b58: 0xc1a558a  jal         func_695628
    ctx->pc = 0x694B58u;
    SET_GPR_U32(ctx, 31, 0x694B60u);
    ctx->pc = 0x694B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694B58u;
    // 0x694b5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695628u, 0x694B58u, 0x694B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694B60u;
label_694b60:
    // 0x694b60: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x694B60u;
    {
        const bool branch_taken_0x694b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694B60u;
        // 0x694b64: 0xa2020009  sb          $v0, 0x9($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694b60) {
            ctx->pc = 0x694B74u;
            goto label_694b74;
        }
    }
    ctx->pc = 0x694B68u;
label_694b68:
    // 0x694b68: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x694b68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x694b6c: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x694b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x694b70: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x694b70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
label_694b74:
    // 0x694b74: 0x26a23120  addiu       $v0, $s5, 0x3120
    ctx->pc = 0x694b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 12576));
label_694b78:
    // 0x694b78: 0xa0400723  sb          $zero, 0x723($v0)
    ctx->pc = 0x694b78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1827), (uint8_t)GPR_U32(ctx, 0));
    // 0x694b7c: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x694b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x694b80: 0xa0400722  sb          $zero, 0x722($v0)
    ctx->pc = 0x694b80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1826), (uint8_t)GPR_U32(ctx, 0));
    // 0x694b84: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x694b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_694b88:
    // 0x694b88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x694b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694b8c: 0x24513120  addiu       $s1, $v0, 0x3120
    ctx->pc = 0x694b8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12576));
    // 0x694b90: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x694b90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x694b94: 0x2637000e  addiu       $s7, $s1, 0xE
    ctx->pc = 0x694b94u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x694b98: 0x26360392  addiu       $s6, $s1, 0x392
    ctx->pc = 0x694b98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 914));
    // 0x694b9c: 0x2413001e  addiu       $s3, $zero, 0x1E
    ctx->pc = 0x694b9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x694ba0: 0x241201c2  addiu       $s2, $zero, 0x1C2
    ctx->pc = 0x694ba0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x694ba4: 0x0  nop
    ctx->pc = 0x694ba4u;
    // NOP
label_694ba8:
    // 0x694ba8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x694BA8u;
    SET_GPR_U32(ctx, 31, 0x694BB0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x694BA8u, 0x694BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694BB0u;
label_694bb0:
    // 0x694bb0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x694BB0u;
    {
        const bool branch_taken_0x694bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x694bb0) {
            ctx->pc = 0x694C48u;
            goto label_694c48;
        }
    }
    ctx->pc = 0x694BB8u;
    // 0x694bb8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x694BB8u;
    {
        const bool branch_taken_0x694bb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x694bb8) {
            ctx->pc = 0x694BD0u;
            goto label_694bd0;
        }
    }
    ctx->pc = 0x694BC0u;
    // 0x694bc0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694BC0u;
    SET_GPR_U32(ctx, 31, 0x694BC8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694BC0u, 0x694BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694BC8u;
label_694bc8:
    // 0x694bc8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x694BC8u;
    {
        const bool branch_taken_0x694bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x694bc8) {
            ctx->pc = 0x694BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x694BC8u;
            // 0x694bcc: 0x92230004  lbu         $v1, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x694BECu;
            goto label_694bec;
        }
    }
    ctx->pc = 0x694BD0u;
label_694bd0:
    // 0x694bd0: 0x56140010  bnel        $s0, $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x694BD0u;
    {
        const bool branch_taken_0x694bd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        if (branch_taken_0x694bd0) {
            ctx->pc = 0x694BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x694BD0u;
            // 0x694bd4: 0x92230007  lbu         $v1, 0x7($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x694C14u;
            goto label_694c14;
        }
    }
    ctx->pc = 0x694BD8u;
    // 0x694bd8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694BD8u;
    SET_GPR_U32(ctx, 31, 0x694BE0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694BD8u, 0x694BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694BE0u;
label_694be0:
    // 0x694be0: 0x5450000c  bnel        $v0, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x694BE0u;
    {
        const bool branch_taken_0x694be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x694be0) {
            ctx->pc = 0x694BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x694BE0u;
            // 0x694be4: 0x92230007  lbu         $v1, 0x7($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x694C14u;
            goto label_694c14;
        }
    }
    ctx->pc = 0x694BE8u;
    // 0x694be8: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x694be8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_694bec:
    // 0x694bec: 0x2122018  mult        $a0, $s0, $s2
    ctx->pc = 0x694becu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x694bf0: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x694bf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x694bf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x694bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x694bf8: 0x731818  mult        $v1, $v1, $s3
    ctx->pc = 0x694bf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x694bfc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x694bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694c00: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x694c00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x694c04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x694c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x694c08: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x694c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x694c0c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x694C0Cu;
    {
        const bool branch_taken_0x694c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694C0Cu;
        // 0x694c10: 0x571021  addu        $v0, $v0, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694c0c) {
            ctx->pc = 0x694C38u;
            goto label_694c38;
        }
    }
    ctx->pc = 0x694C14u;
label_694c14:
    // 0x694c14: 0x2122018  mult        $a0, $s0, $s2
    ctx->pc = 0x694c14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x694c18: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x694c18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x694c1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x694c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694c20: 0x731818  mult        $v1, $v1, $s3
    ctx->pc = 0x694c20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x694c24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x694c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694c28: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x694c28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x694c2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x694c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x694c30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x694c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x694c34: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x694c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_694c38:
    // 0x694c38: 0xc16b286  jal         func_5ACA18
    ctx->pc = 0x694C38u;
    SET_GPR_U32(ctx, 31, 0x694C40u);
    ctx->pc = 0x694C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694C38u;
    // 0x694c3c: 0x84440000  lh          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACA18u, 0x694C38u, 0x694C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694C40u;
label_694c40:
    // 0x694c40: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x694C40u;
    {
        const bool branch_taken_0x694c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694C40u;
        // 0x694c44: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694c40) {
            ctx->pc = 0x694C9Cu;
            goto label_694c9c;
        }
    }
    ctx->pc = 0x694C48u;
label_694c48:
    // 0x694c48: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x694C48u;
    {
        const bool branch_taken_0x694c48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x694c48) {
            ctx->pc = 0x694C60u;
            goto label_694c60;
        }
    }
    ctx->pc = 0x694C50u;
    // 0x694c50: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694C50u;
    SET_GPR_U32(ctx, 31, 0x694C58u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694C50u, 0x694C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694C58u;
label_694c58:
    // 0x694c58: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x694C58u;
    {
        const bool branch_taken_0x694c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x694C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694C58u;
        // 0x694c5c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694c58) {
            ctx->pc = 0x694C78u;
            goto label_694c78;
        }
    }
    ctx->pc = 0x694C60u;
label_694c60:
    // 0x694c60: 0x1614000a  bne         $s0, $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x694C60u;
    {
        const bool branch_taken_0x694c60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        ctx->pc = 0x694C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694C60u;
        // 0x694c64: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694c60) {
            ctx->pc = 0x694C8Cu;
            goto label_694c8c;
        }
    }
    ctx->pc = 0x694C68u;
    // 0x694c68: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x694C68u;
    SET_GPR_U32(ctx, 31, 0x694C70u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x694C68u, 0x694C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694C70u;
label_694c70:
    // 0x694c70: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x694C70u;
    {
        const bool branch_taken_0x694c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x694C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694C70u;
        // 0x694c74: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694c70) {
            ctx->pc = 0x694C8Cu;
            goto label_694c8c;
        }
    }
    ctx->pc = 0x694C78u;
label_694c78:
    // 0x694c78: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x694c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x694c7c: 0xc16b286  jal         func_5ACA18
    ctx->pc = 0x694C7Cu;
    SET_GPR_U32(ctx, 31, 0x694C84u);
    ctx->pc = 0x694C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694C7Cu;
    // 0x694c80: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACA18u, 0x694C7Cu, 0x694C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694C84u;
label_694c84:
    // 0x694c84: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x694C84u;
    {
        const bool branch_taken_0x694c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694C84u;
        // 0x694c88: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694c84) {
            ctx->pc = 0x694C9Cu;
            goto label_694c9c;
        }
    }
    ctx->pc = 0x694C8Cu;
label_694c8c:
    // 0x694c8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x694c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694c90: 0xc16b286  jal         func_5ACA18
    ctx->pc = 0x694C90u;
    SET_GPR_U32(ctx, 31, 0x694C98u);
    ctx->pc = 0x694C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694C90u;
    // 0x694c94: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACA18u, 0x694C90u, 0x694C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694C98u;
label_694c98:
    // 0x694c98: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x694c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_694c9c:
    // 0x694c9c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x694c9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x694ca0: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x694ca0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x694ca4: 0x1460ffc0  bnez        $v1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x694CA4u;
    {
        const bool branch_taken_0x694ca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x694CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694CA4u;
        // 0x694ca8: 0x26a23120  addiu       $v0, $s5, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694ca4) {
            ctx->pc = 0x694BA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_694ba8;
        }
    }
    ctx->pc = 0x694CACu;
    // 0x694cac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x694cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x694cb0: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x694cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x694cb4: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x694cb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x694cb8: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x694cb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x694cbc: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x694cbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x694cc0: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x694cc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x694cc4: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x694cc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x694cc8: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x694cc8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x694ccc: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x694cccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x694cd0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x694cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x694cd4: 0xa0430725  sb          $v1, 0x725($v0)
    ctx->pc = 0x694cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1829), (uint8_t)GPR_U32(ctx, 3));
    // 0x694cd8: 0xa0400727  sb          $zero, 0x727($v0)
    ctx->pc = 0x694cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1831), (uint8_t)GPR_U32(ctx, 0));
    // 0x694cdc: 0xa0430724  sb          $v1, 0x724($v0)
    ctx->pc = 0x694cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1828), (uint8_t)GPR_U32(ctx, 3));
    // 0x694ce0: 0xa0400726  sb          $zero, 0x726($v0)
    ctx->pc = 0x694ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1830), (uint8_t)GPR_U32(ctx, 0));
    // 0x694ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x694CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x694CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694CE4u;
        // 0x694ce8: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x694CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694CECu;
    // 0x694cec: 0x0  nop
    ctx->pc = 0x694cecu;
    // NOP
}
