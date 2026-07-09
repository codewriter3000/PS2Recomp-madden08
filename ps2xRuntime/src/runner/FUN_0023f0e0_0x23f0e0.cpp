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

// Function: FUN_0023f0e0
// Address: 0x23f0e0 - 0x23f234
void FUN_0023f0e0_0x23f0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023f0e0_0x23f0e0");
#endif

    switch (ctx->pc) {
        case 0x23f128u: goto label_23f128;
        case 0x23f144u: goto label_23f144;
        case 0x23f154u: goto label_23f154;
        case 0x23f16cu: goto label_23f16c;
        case 0x23f17cu: goto label_23f17c;
        case 0x23f1b0u: goto label_23f1b0;
        case 0x23f1e0u: goto label_23f1e0;
        case 0x23f1fcu: goto label_23f1fc;
        case 0x23f204u: goto label_23f204;
        case 0x23f218u: goto label_23f218;
        default: break;
    }

    ctx->pc = 0x23f0e0u;

    // 0x23f0e0: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x23f0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x23f0e4: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x23f0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x23f0e8: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x23f0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x23f0ec: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x23f0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x23f0f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f0f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f0f4: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x23f0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x23f0f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23f0f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f0fc: 0x14c2003a  bne         $a2, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x23F0FCu;
    {
        const bool branch_taken_0x23f0fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x23F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F0FCu;
        // 0x23f100: 0xffbf0180  sd          $ra, 0x180($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f0fc) {
            ctx->pc = 0x23F1E8u;
            goto label_23f1e8;
        }
    }
    ctx->pc = 0x23F104u;
    // 0x23f104: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x23f104u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23f108: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f10c: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x23f10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x23f110: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x23f110u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23f114: 0x24a5cf08  addiu       $a1, $a1, -0x30F8
    ctx->pc = 0x23f114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954760));
    // 0x23f118: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x23f118u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f11c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23f11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f120: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F120u;
    SET_GPR_U32(ctx, 31, 0x23F128u);
    ctx->pc = 0x23F124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F120u;
    // 0x23f124: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F120u, 0x23F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F128u;
label_23f128:
    // 0x23f128: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f12c: 0x27a60174  addiu       $a2, $sp, 0x174
    ctx->pc = 0x23f12cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x23f130: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x23f130u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f134: 0x24a5cf68  addiu       $a1, $a1, -0x3098
    ctx->pc = 0x23f134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954856));
    // 0x23f138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23f138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f13c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F13Cu;
    SET_GPR_U32(ctx, 31, 0x23F144u);
    ctx->pc = 0x23F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F13Cu;
    // 0x23f140: 0x27a70178  addiu       $a3, $sp, 0x178 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F13Cu, 0x23F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F144u;
label_23f144:
    // 0x23f144: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23f144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f148: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23f148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f14c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x23F14Cu;
    SET_GPR_U32(ctx, 31, 0x23F154u);
    ctx->pc = 0x23F150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F14Cu;
    // 0x23f150: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x23F14Cu, 0x23F154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F154u;
label_23f154:
    // 0x23f154: 0x8fa40174  lw          $a0, 0x174($sp)
    ctx->pc = 0x23f154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x23f158: 0x8fa20178  lw          $v0, 0x178($sp)
    ctx->pc = 0x23f158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x23f15c: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F15Cu;
    {
        const bool branch_taken_0x23f15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x23F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F15Cu;
        // 0x23f160: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f15c) {
            ctx->pc = 0x23F16Cu;
            goto label_23f16c;
        }
    }
    ctx->pc = 0x23F164u;
    // 0x23f164: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x23F164u;
    SET_GPR_U32(ctx, 31, 0x23F16Cu);
    ctx->pc = 0x23F168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F164u;
    // 0x23f168: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x23F164u, 0x23F16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F16Cu;
label_23f16c:
    // 0x23f16c: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x23f16cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x23f170: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x23f170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x23f174: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x23F174u;
    SET_GPR_U32(ctx, 31, 0x23F17Cu);
    ctx->pc = 0x23F178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F174u;
    // 0x23f178: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x23F174u, 0x23F17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F17Cu;
label_23f17c:
    // 0x23f17c: 0x8fa30178  lw          $v1, 0x178($sp)
    ctx->pc = 0x23f17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x23f180: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x23f180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x23f184: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23F184u;
    {
        const bool branch_taken_0x23f184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F184u;
        // 0x23f188: 0x27a20070  addiu       $v0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f184) {
            ctx->pc = 0x23F1B8u;
            goto label_23f1b8;
        }
    }
    ctx->pc = 0x23F18Cu;
    // 0x23f18c: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x23f18cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x23f190: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f194: 0x83a80040  lb          $t0, 0x40($sp)
    ctx->pc = 0x23f194u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f198: 0x24a5cfb0  addiu       $a1, $a1, -0x3050
    ctx->pc = 0x23f198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954928));
    // 0x23f19c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23f19cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1a0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f1a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23f1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1a8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F1A8u;
    SET_GPR_U32(ctx, 31, 0x23F1B0u);
    ctx->pc = 0x23F1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F1A8u;
    // 0x23f1ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F1A8u, 0x23F1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F1B0u;
label_23f1b0:
    // 0x23f1b0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x23F1B0u;
    {
        const bool branch_taken_0x23f1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f1b0) {
            ctx->pc = 0x23F1FCu;
            goto label_23f1fc;
        }
    }
    ctx->pc = 0x23F1B8u;
label_23f1b8:
    // 0x23f1b8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f1bc: 0x83a90040  lb          $t1, 0x40($sp)
    ctx->pc = 0x23f1bcu;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f1c0: 0x24a5cfc8  addiu       $a1, $a1, -0x3038
    ctx->pc = 0x23f1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954952));
    // 0x23f1c4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x23f1c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1c8: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x23f1c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23f1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23f1d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f1d4: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x23f1d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23f1d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F1D8u;
    SET_GPR_U32(ctx, 31, 0x23F1E0u);
    ctx->pc = 0x23F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F1D8u;
    // 0x23f1dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F1D8u, 0x23F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F1E0u;
label_23f1e0:
    // 0x23f1e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23F1E0u;
    {
        const bool branch_taken_0x23f1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f1e0) {
            ctx->pc = 0x23F1FCu;
            goto label_23f1fc;
        }
    }
    ctx->pc = 0x23F1E8u;
label_23f1e8:
    // 0x23f1e8: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x23f1e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x23f1ec: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f1f0: 0x24a5ce90  addiu       $a1, $a1, -0x3170
    ctx->pc = 0x23f1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954640));
    // 0x23f1f4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F1F4u;
    SET_GPR_U32(ctx, 31, 0x23F1FCu);
    ctx->pc = 0x23F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F1F4u;
    // 0x23f1f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F1F4u, 0x23F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F1FCu;
label_23f1fc:
    // 0x23f1fc: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F1FCu;
    SET_GPR_U32(ctx, 31, 0x23F204u);
    ctx->pc = 0x23F200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F1FCu;
    // 0x23f200: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F1FCu, 0x23F204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F204u;
label_23f204:
    // 0x23f204: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23f204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f208: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f20c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f20cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f210: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F210u;
    SET_GPR_U32(ctx, 31, 0x23F218u);
    ctx->pc = 0x23F214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F210u;
    // 0x23f214: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F210u, 0x23F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F218u;
label_23f218:
    // 0x23f218: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x23f218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x23f21c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f21cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f220: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x23f220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x23f224: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x23f224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x23f228: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x23f228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x23f22c: 0x3e00008  jr          $ra
    ctx->pc = 0x23F22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F22Cu;
        // 0x23f230: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F234u;
}
