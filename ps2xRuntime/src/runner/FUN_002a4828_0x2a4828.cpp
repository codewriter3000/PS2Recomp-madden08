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

// Function: FUN_002a4828
// Address: 0x2a4828 - 0x2a49b8
void FUN_002a4828_0x2a4828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a4828_0x2a4828");
#endif

    switch (ctx->pc) {
        case 0x2a4884u: goto label_2a4884;
        case 0x2a4898u: goto label_2a4898;
        case 0x2a48b0u: goto label_2a48b0;
        case 0x2a48c4u: goto label_2a48c4;
        case 0x2a48d8u: goto label_2a48d8;
        case 0x2a48f0u: goto label_2a48f0;
        case 0x2a4900u: goto label_2a4900;
        case 0x2a4910u: goto label_2a4910;
        case 0x2a4934u: goto label_2a4934;
        case 0x2a4950u: goto label_2a4950;
        case 0x2a496cu: goto label_2a496c;
        case 0x2a4988u: goto label_2a4988;
        default: break;
    }

    ctx->pc = 0x2a4828u;

    // 0x2a4828: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x2a4828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x2a482c: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x2a482cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x2a4830: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a4830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4834: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x2a4834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x2a4838: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2a4838u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a483c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x2a483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x2a4840: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2a4840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a4844: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x2a4844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x2a4848: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x2a4848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x2a484c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2a484cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4850: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x2a4850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x2a4854: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2a4854u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4858: 0x8fb10138  lw          $s1, 0x138($sp)
    ctx->pc = 0x2a4858u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2a485c: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x2a485cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4860: 0xafa80080  sw          $t0, 0x80($sp)
    ctx->pc = 0x2a4860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 8));
    // 0x2a4864: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x2a4864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x2a4868: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x2a4868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x2a486c: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x2a486cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x2a4870: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2a4870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2a4874: 0xafa90084  sw          $t1, 0x84($sp)
    ctx->pc = 0x2a4874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 9));
    // 0x2a4878: 0xafaa0088  sw          $t2, 0x88($sp)
    ctx->pc = 0x2a4878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 10));
    // 0x2a487c: 0xc1b7210  jal         func_6DC840
    ctx->pc = 0x2A487Cu;
    SET_GPR_U32(ctx, 31, 0x2A4884u);
    ctx->pc = 0x2A4880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A487Cu;
    // 0x2a4880: 0x8f90fd7c  lw          $s0, -0x284($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC840u, 0x2A487Cu, 0x2A4884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4884u;
label_2a4884:
    // 0x2a4884: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x2a4884u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a4888: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a4888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a488c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2a488cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4890: 0xc1b8c96  jal         func_6E3258
    ctx->pc = 0x2A4890u;
    SET_GPR_U32(ctx, 31, 0x2A4898u);
    ctx->pc = 0x2A4894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4890u;
    // 0x2a4894: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3258u, 0x2A4890u, 0x2A4898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4898u;
label_2a4898:
    // 0x2a4898: 0x27b50040  addiu       $s5, $sp, 0x40
    ctx->pc = 0x2a4898u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a489c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x2a489cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a48a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a48a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48a4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a48a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48a8: 0xc1b72d8  jal         func_6DCB60
    ctx->pc = 0x2A48A8u;
    SET_GPR_U32(ctx, 31, 0x2A48B0u);
    ctx->pc = 0x2A48ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A48A8u;
    // 0x2a48ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCB60u, 0x2A48A8u, 0x2A48B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A48B0u;
label_2a48b0:
    // 0x2a48b0: 0x27b60060  addiu       $s6, $sp, 0x60
    ctx->pc = 0x2a48b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a48b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a48b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48b8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a48b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48bc: 0xc1b8c5c  jal         func_6E3170
    ctx->pc = 0x2A48BCu;
    SET_GPR_U32(ctx, 31, 0x2A48C4u);
    ctx->pc = 0x2A48C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A48BCu;
    // 0x2a48c0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3170u, 0x2A48BCu, 0x2A48C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A48C4u;
label_2a48c4:
    // 0x2a48c4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a48c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a48c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a48c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a48ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48d0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A48D0u;
    SET_GPR_U32(ctx, 31, 0x2A48D8u);
    ctx->pc = 0x2A48D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A48D0u;
    // 0x2a48d4: 0x24a5d380  addiu       $a1, $a1, -0x2C80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A48D0u, 0x2A48D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A48D8u;
label_2a48d8:
    // 0x2a48d8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a48d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a48dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a48dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48e0: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a48e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a48e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a48e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A48E8u;
    SET_GPR_U32(ctx, 31, 0x2A48F0u);
    ctx->pc = 0x2A48ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A48E8u;
    // 0x2a48ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A48E8u, 0x2A48F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A48F0u;
label_2a48f0:
    // 0x2a48f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a48f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48f4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a48f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a48f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A48F8u;
    SET_GPR_U32(ctx, 31, 0x2A4900u);
    ctx->pc = 0x2A48FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A48F8u;
    // 0x2a48fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A48F8u, 0x2A4900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4900u;
label_2a4900:
    // 0x2a4900: 0x8fa40130  lw          $a0, 0x130($sp)
    ctx->pc = 0x2a4900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a4904: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4908: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4908u;
    SET_GPR_U32(ctx, 31, 0x2A4910u);
    ctx->pc = 0x2A490Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4908u;
    // 0x2a490c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4908u, 0x2A4910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4910u;
label_2a4910:
    // 0x2a4910: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a4910u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a4914: 0x3c070017  lui         $a3, 0x17
    ctx->pc = 0x2a4914u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)23 << 16));
    // 0x2a4918: 0x2610d6b8  addiu       $s0, $s0, -0x2948
    ctx->pc = 0x2a4918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956728));
    // 0x2a491c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a491cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4920: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2a4920u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4924: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a4924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4928: 0x24e7d390  addiu       $a3, $a3, -0x2C70
    ctx->pc = 0x2a4928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955920));
    // 0x2a492c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A492Cu;
    SET_GPR_U32(ctx, 31, 0x2A4934u);
    ctx->pc = 0x2A4930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A492Cu;
    // 0x2a4930: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A492Cu, 0x2A4934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4934u;
label_2a4934:
    // 0x2a4934: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x2a4934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a4938: 0x3c070017  lui         $a3, 0x17
    ctx->pc = 0x2a4938u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)23 << 16));
    // 0x2a493c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a493cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4940: 0x24e7d3a0  addiu       $a3, $a3, -0x2C60
    ctx->pc = 0x2a4940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955936));
    // 0x2a4944: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2a4944u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4948: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4948u;
    SET_GPR_U32(ctx, 31, 0x2A4950u);
    ctx->pc = 0x2A494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4948u;
    // 0x2a494c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4948u, 0x2A4950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4950u;
label_2a4950:
    // 0x2a4950: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x2a4950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x2a4954: 0x3c070017  lui         $a3, 0x17
    ctx->pc = 0x2a4954u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)23 << 16));
    // 0x2a4958: 0x24e7d3b0  addiu       $a3, $a3, -0x2C50
    ctx->pc = 0x2a4958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955952));
    // 0x2a495c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x2a495cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4960: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a4960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4964: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4964u;
    SET_GPR_U32(ctx, 31, 0x2A496Cu);
    ctx->pc = 0x2A4968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4964u;
    // 0x2a4968: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4964u, 0x2A496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A496Cu;
label_2a496c:
    // 0x2a496c: 0x3c070017  lui         $a3, 0x17
    ctx->pc = 0x2a496cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)23 << 16));
    // 0x2a4970: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x2a4970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2a4974: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a4974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4978: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a4978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a497c: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x2a497cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4980: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4980u;
    SET_GPR_U32(ctx, 31, 0x2A4988u);
    ctx->pc = 0x2A4984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4980u;
    // 0x2a4984: 0x24e7d3c0  addiu       $a3, $a3, -0x2C40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4980u, 0x2A4988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4988u;
label_2a4988:
    // 0x2a4988: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x2a4988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a498c: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x2a498cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a4990: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x2a4990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a4994: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x2a4994u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a4998: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x2a4998u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a499c: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x2a499cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a49a0: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x2a49a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a49a4: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x2a49a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a49a8: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x2a49a8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a49ac: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2a49acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a49b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A49B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A49B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A49B0u;
        // 0x2a49b4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A49B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A49B8u;
}
