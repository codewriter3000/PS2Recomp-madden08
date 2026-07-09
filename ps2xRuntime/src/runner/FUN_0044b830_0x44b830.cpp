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

// Function: FUN_0044b830
// Address: 0x44b830 - 0x44b9f0
void FUN_0044b830_0x44b830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044b830_0x44b830");
#endif

    switch (ctx->pc) {
        case 0x44b86cu: goto label_44b86c;
        case 0x44b880u: goto label_44b880;
        case 0x44b890u: goto label_44b890;
        case 0x44b8c0u: goto label_44b8c0;
        case 0x44b8ccu: goto label_44b8cc;
        case 0x44b8e4u: goto label_44b8e4;
        case 0x44b8f4u: goto label_44b8f4;
        case 0x44b910u: goto label_44b910;
        case 0x44b924u: goto label_44b924;
        case 0x44b94cu: goto label_44b94c;
        case 0x44b954u: goto label_44b954;
        case 0x44b968u: goto label_44b968;
        case 0x44b9a4u: goto label_44b9a4;
        case 0x44b9ccu: goto label_44b9cc;
        default: break;
    }

    ctx->pc = 0x44b830u;

    // 0x44b830: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x44b830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x44b834: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44b834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44b838: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x44b838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x44b83c: 0x2442fb98  addiu       $v0, $v0, -0x468
    ctx->pc = 0x44b83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966168));
    // 0x44b840: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44b840u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b844: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x44b844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x44b848: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x44b848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x44b84c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x44b84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x44b850: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x44b850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x44b854: 0x263000d8  addiu       $s0, $s1, 0xD8
    ctx->pc = 0x44b854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 216));
    // 0x44b858: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x44b858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x44b85c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x44b85cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44b860: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x44b860u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x44b864: 0xc113730  jal         func_44DCC0
    ctx->pc = 0x44B864u;
    SET_GPR_U32(ctx, 31, 0x44B86Cu);
    ctx->pc = 0x44B868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B864u;
    // 0x44b868: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44DCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44DCC0u, 0x44B864u, 0x44B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B86Cu;
label_44b86c:
    // 0x44b86c: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x44b86cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x44b870: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x44b870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x44b874: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x44b874u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x44b878: 0xc0cce54  jal         func_333950
    ctx->pc = 0x44B878u;
    SET_GPR_U32(ctx, 31, 0x44B880u);
    ctx->pc = 0x44B87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B878u;
    // 0x44b87c: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333950u, 0x44B878u, 0x44B880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B880u;
label_44b880:
    // 0x44b880: 0xae2000d0  sw          $zero, 0xD0($s1)
    ctx->pc = 0x44b880u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 0));
    // 0x44b884: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x44b884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b888: 0xc1f2090  jal         func_7C8240
    ctx->pc = 0x44B888u;
    SET_GPR_U32(ctx, 31, 0x44B890u);
    ctx->pc = 0x44B88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B888u;
    // 0x44b88c: 0xae2000d4  sw          $zero, 0xD4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 212), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8240u, 0x44B888u, 0x44B890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B890u;
label_44b890:
    // 0x44b890: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x44b890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x44b894: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44b894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44b898: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x44b898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x44b89c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x44b89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x44b8a0: 0xa3a30008  sb          $v1, 0x8($sp)
    ctx->pc = 0x44b8a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x44b8a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44b8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b8a8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x44b8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x44b8ac: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x44b8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x44b8b0: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x44b8b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x44b8b4: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x44b8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x44b8b8: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x44B8B8u;
    SET_GPR_U32(ctx, 31, 0x44B8C0u);
    ctx->pc = 0x44B8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B8B8u;
    // 0x44b8bc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x44B8B8u, 0x44B8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B8C0u;
label_44b8c0:
    // 0x44b8c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x44b8c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b8c4: 0xc1f209a  jal         func_7C8268
    ctx->pc = 0x44B8C4u;
    SET_GPR_U32(ctx, 31, 0x44B8CCu);
    ctx->pc = 0x44B8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B8C4u;
    // 0x44b8c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8268u, 0x44B8C4u, 0x44B8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B8CCu;
label_44b8cc:
    // 0x44b8cc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x44b8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x44b8d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44b8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b8d4: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x44b8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x44b8d8: 0x24a5e448  addiu       $a1, $a1, -0x1BB8
    ctx->pc = 0x44b8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960200));
    // 0x44b8dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x44B8DCu;
    SET_GPR_U32(ctx, 31, 0x44B8E4u);
    ctx->pc = 0x44B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B8DCu;
    // 0x44b8e0: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x44B8DCu, 0x44B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B8E4u;
label_44b8e4:
    // 0x44b8e4: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x44b8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x44b8e8: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x44b8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x44b8ec: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x44B8ECu;
    SET_GPR_U32(ctx, 31, 0x44B8F4u);
    ctx->pc = 0x44B8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B8ECu;
    // 0x44b8f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x44B8ECu, 0x44B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B8F4u;
label_44b8f4:
    // 0x44b8f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44b8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x44b8f8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x44b8f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44b8fc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x44b8fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44b900: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x44b900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b904: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44b904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b908: 0xc0ccdfe  jal         func_3337F8
    ctx->pc = 0x44B908u;
    SET_GPR_U32(ctx, 31, 0x44B910u);
    ctx->pc = 0x44B90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B908u;
    // 0x44b90c: 0x24a5e7b0  addiu       $a1, $a1, -0x1850 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3337F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3337F8u, 0x44B908u, 0x44B910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B910u;
label_44b910:
    // 0x44b910: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x44b910u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x44b914: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x44b914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x44b918: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x44b918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x44b91c: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x44B91Cu;
    SET_GPR_U32(ctx, 31, 0x44B924u);
    ctx->pc = 0x44B920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B91Cu;
    // 0x44b920: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x44B91Cu, 0x44B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B924u;
label_44b924:
    // 0x44b924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44b924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b928: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44b928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b92c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44b92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44b930: 0x26120004  addiu       $s2, $s0, 0x4
    ctx->pc = 0x44b930u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x44b934: 0x2442fab8  addiu       $v0, $v0, -0x548
    ctx->pc = 0x44b934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965944));
    // 0x44b938: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x44b938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x44b93c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x44b93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b940: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x44b940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
    // 0x44b944: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x44B944u;
    SET_GPR_U32(ctx, 31, 0x44B94Cu);
    ctx->pc = 0x44B948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B944u;
    // 0x44b948: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44B944u, 0x44B94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B94Cu;
label_44b94c:
    // 0x44b94c: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x44B94Cu;
    SET_GPR_U32(ctx, 31, 0x44B954u);
    ctx->pc = 0x44B950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B94Cu;
    // 0x44b950: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x44B94Cu, 0x44B954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B954u;
label_44b954:
    // 0x44b954: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x44b954u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
    // 0x44b958: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x44b958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x44b95c: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x44b95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x44b960: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x44B960u;
    SET_GPR_U32(ctx, 31, 0x44B968u);
    ctx->pc = 0x44B964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B960u;
    // 0x44b964: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x44B960u, 0x44B968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B968u;
label_44b968:
    // 0x44b968: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44b968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b96c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44b96cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44b970: 0x2463fa60  addiu       $v1, $v1, -0x5A0
    ctx->pc = 0x44b970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965856));
    // 0x44b974: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x44b974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x44b978: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x44b978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x44b97c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x44b97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x44b980: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x44b980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x44b984: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x44b984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x44b988: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44b988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b98c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x44b98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x44b990: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x44b990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x44b994: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x44b994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x44b998: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x44b998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x44b99c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x44B99Cu;
    SET_GPR_U32(ctx, 31, 0x44B9A4u);
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44B99Cu, 0x44B9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B9A4u;
label_44b9a4:
    // 0x44b9a4: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x44b9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x44b9a8: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x44b9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x44b9ac: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x44b9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x44b9b0: 0x248421b0  addiu       $a0, $a0, 0x21B0
    ctx->pc = 0x44b9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8624));
    // 0x44b9b4: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x44b9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
    // 0x44b9b8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x44b9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x44b9bc: 0xae3000d4  sw          $s0, 0xD4($s1)
    ctx->pc = 0x44b9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 212), GPR_U32(ctx, 16));
    // 0x44b9c0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x44b9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x44b9c4: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x44B9C4u;
    SET_GPR_U32(ctx, 31, 0x44B9CCu);
    ctx->pc = 0x44B9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B9C4u;
    // 0x44b9c8: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x44B9C4u, 0x44B9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B9CCu;
label_44b9cc:
    // 0x44b9cc: 0xaf8213a8  sw          $v0, 0x13A8($gp)
    ctx->pc = 0x44b9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 5032), GPR_U32(ctx, 2));
    // 0x44b9d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x44b9d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b9d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x44b9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x44b9d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x44b9d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x44b9dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x44b9dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x44b9e0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x44b9e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44b9e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x44b9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44b9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x44B9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B9E8u;
        // 0x44b9ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B9F0u;
}
