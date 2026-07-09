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

// Function: sub_006B5830
// Address: 0x6b5830 - 0x6b59d8
void sub_006B5830_0x6b5830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B5830_0x6b5830");
#endif

    switch (ctx->pc) {
        case 0x6b588cu: goto label_6b588c;
        case 0x6b58bcu: goto label_6b58bc;
        case 0x6b58f0u: goto label_6b58f0;
        case 0x6b5918u: goto label_6b5918;
        case 0x6b5920u: goto label_6b5920;
        case 0x6b5944u: goto label_6b5944;
        case 0x6b594cu: goto label_6b594c;
        case 0x6b5954u: goto label_6b5954;
        case 0x6b5968u: goto label_6b5968;
        case 0x6b5970u: goto label_6b5970;
        case 0x6b5988u: goto label_6b5988;
        case 0x6b5994u: goto label_6b5994;
        case 0x6b59b0u: goto label_6b59b0;
        default: break;
    }

    ctx->pc = 0x6b5830u;

    // 0x6b5830: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x6b5830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x6b5834: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b5834u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b5838: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x6b5838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x6b583c: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b583cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b5840: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x6b5840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x6b5844: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b5844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5848: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x6b5848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x6b584c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6b584cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5850: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x6b5850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x6b5854: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x6b5854u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5858: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b5858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b585c: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b585cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b5860: 0x3c064c50  lui         $a2, 0x4C50
    ctx->pc = 0x6b5860u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19536 << 16));
    // 0x6b5864: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b5864u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b5868: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x6b5868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x6b586c: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x6b586cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x6b5870: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6b5870u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5874: 0xffbf0230  sd          $ra, 0x230($sp)
    ctx->pc = 0x6b5874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
    // 0x6b5878: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b5878u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b587c: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6b587cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6b5880: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b5880u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b5884: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B5884u;
    SET_GPR_U32(ctx, 31, 0x6B588Cu);
    ctx->pc = 0x6B5888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5884u;
    // 0x6b5888: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B5884u, 0x6B588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B588Cu;
label_6b588c:
    // 0x6b588c: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b588cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b5890: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6b5890u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6b5894: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b5894u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b5898: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b5898u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b589c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b589cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b58a0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6b58a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b58a4: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b58a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b58a8: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6b58a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6b58ac: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b58acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b58b0: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b58b0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b58b4: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B58B4u;
    SET_GPR_U32(ctx, 31, 0x6B58BCu);
    ctx->pc = 0x6B58B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B58B4u;
    // 0x6b58b8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B58B4u, 0x6B58BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B58BCu;
label_6b58bc:
    // 0x6b58bc: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b58bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b58c0: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x6b58c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x6b58c4: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b58c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b58c8: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b58c8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b58cc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6b58ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b58d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b58d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b58d4: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b58d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b58d8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6b58d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b58dc: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6b58dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6b58e0: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b58e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b58e4: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b58e4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b58e8: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B58E8u;
    SET_GPR_U32(ctx, 31, 0x6B58F0u);
    ctx->pc = 0x6B58ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B58E8u;
    // 0x6b58ec: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B58E8u, 0x6B58F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B58F0u;
label_6b58f0:
    // 0x6b58f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6b58f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b58f4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b58f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b58f8: 0x27a70220  addiu       $a3, $sp, 0x220
    ctx->pc = 0x6b58f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x6b58fc: 0x27a80224  addiu       $t0, $sp, 0x224
    ctx->pc = 0x6b58fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 548));
    // 0x6b5900: 0x27a90228  addiu       $t1, $sp, 0x228
    ctx->pc = 0x6b5900u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
    // 0x6b5904: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x6b5904u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5908: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6b5908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b590c: 0x24a54c18  addiu       $a1, $a1, 0x4C18
    ctx->pc = 0x6b590cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19480));
    // 0x6b5910: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B5910u;
    SET_GPR_U32(ctx, 31, 0x6B5918u);
    ctx->pc = 0x6B5914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5910u;
    // 0x6b5914: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B5910u, 0x6B5918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5918u;
label_6b5918:
    // 0x6b5918: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6B5918u;
    SET_GPR_U32(ctx, 31, 0x6B5920u);
    ctx->pc = 0x6B591Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5918u;
    // 0x6b591c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6B5918u, 0x6B5920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5920u;
label_6b5920:
    // 0x6b5920: 0x8fa60224  lw          $a2, 0x224($sp)
    ctx->pc = 0x6b5920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x6b5924: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b5924u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b5928: 0x8fa50220  lw          $a1, 0x220($sp)
    ctx->pc = 0x6b5928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x6b592c: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b592cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b5930: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x6b5930u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5934: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6b5934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5938: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x6b5938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x6b593c: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x6B593Cu;
    SET_GPR_U32(ctx, 31, 0x6B5944u);
    ctx->pc = 0x6B5940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B593Cu;
    // 0x6b5940: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x6B593Cu, 0x6B5944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5944u;
label_6b5944:
    // 0x6b5944: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6B5944u;
    SET_GPR_U32(ctx, 31, 0x6B594Cu);
    ctx->pc = 0x6B5948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5944u;
    // 0x6b5948: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6B5944u, 0x6B594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B594Cu;
label_6b594c:
    // 0x6b594c: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6B594Cu;
    SET_GPR_U32(ctx, 31, 0x6B5954u);
    ctx->pc = 0x6B5950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B594Cu;
    // 0x6b5950: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6B594Cu, 0x6B5954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5954u;
label_6b5954:
    // 0x6b5954: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6b5954u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5958: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6b5958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b595c: 0x2666ffff  addiu       $a2, $s3, -0x1
    ctx->pc = 0x6b595cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x6b5960: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x6B5960u;
    SET_GPR_U32(ctx, 31, 0x6B5968u);
    ctx->pc = 0x6B5964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5960u;
    // 0x6b5964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x6B5960u, 0x6B5968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5968u;
label_6b5968:
    // 0x6b5968: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6B5968u;
    SET_GPR_U32(ctx, 31, 0x6B5970u);
    ctx->pc = 0x6B596Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5968u;
    // 0x6b596c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6B5968u, 0x6B5970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5970u;
label_6b5970:
    // 0x6b5970: 0x8fa60228  lw          $a2, 0x228($sp)
    ctx->pc = 0x6b5970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x6b5974: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6b5974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5978: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b5978u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b597c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6b597cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5980: 0xc169382  jal         func_5A4E08
    ctx->pc = 0x6B5980u;
    SET_GPR_U32(ctx, 31, 0x6B5988u);
    ctx->pc = 0x6B5984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5980u;
    // 0x6b5984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4E08u, 0x6B5980u, 0x6B5988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5988u;
label_6b5988:
    // 0x6b5988: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6b5988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b598c: 0xc1693a8  jal         func_5A4EA0
    ctx->pc = 0x6B598Cu;
    SET_GPR_U32(ctx, 31, 0x6B5994u);
    ctx->pc = 0x6B5990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B598Cu;
    // 0x6b5990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4EA0u, 0x6B598Cu, 0x6B5994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5994u;
label_6b5994:
    // 0x6b5994: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b5994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5998: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6b5998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b599c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b599cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b59a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b59a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b59a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6b59a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b59a8: 0xc1693b0  jal         func_5A4EC0
    ctx->pc = 0x6B59A8u;
    SET_GPR_U32(ctx, 31, 0x6B59B0u);
    ctx->pc = 0x6B59ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B59A8u;
    // 0x6b59ac: 0x2409000b  addiu       $t1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4EC0u, 0x6B59A8u, 0x6B59B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B59B0u;
label_6b59b0:
    // 0x6b59b0: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x6b59b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x6b59b4: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x6b59b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x6b59b8: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x6b59b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x6b59bc: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x6b59bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x6b59c0: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x6b59c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x6b59c4: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x6b59c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x6b59c8: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x6b59c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x6b59cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6B59CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B59D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B59CCu;
        // 0x6b59d0: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B59CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B59D4u;
    // 0x6b59d4: 0x0  nop
    ctx->pc = 0x6b59d4u;
    // NOP
}
