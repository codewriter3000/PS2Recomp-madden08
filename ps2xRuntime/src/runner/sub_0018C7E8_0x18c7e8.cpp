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

// Function: sub_0018C7E8
// Address: 0x18c7e8 - 0x18ca50
void sub_0018C7E8_0x18c7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C7E8_0x18c7e8");
#endif

    switch (ctx->pc) {
        case 0x18c840u: goto label_18c840;
        case 0x18c874u: goto label_18c874;
        case 0x18c894u: goto label_18c894;
        case 0x18c8a8u: goto label_18c8a8;
        case 0x18c8c4u: goto label_18c8c4;
        case 0x18c8d8u: goto label_18c8d8;
        case 0x18c8f8u: goto label_18c8f8;
        case 0x18c92cu: goto label_18c92c;
        case 0x18c93cu: goto label_18c93c;
        case 0x18c950u: goto label_18c950;
        case 0x18c96cu: goto label_18c96c;
        case 0x18c98cu: goto label_18c98c;
        case 0x18c9c4u: goto label_18c9c4;
        case 0x18c9e4u: goto label_18c9e4;
        case 0x18ca18u: goto label_18ca18;
        case 0x18ca24u: goto label_18ca24;
        default: break;
    }

    ctx->pc = 0x18c7e8u;

    // 0x18c7e8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x18c7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x18c7ec: 0x8f82d670  lw          $v0, -0x2990($gp)
    ctx->pc = 0x18c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
    // 0x18c7f0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x18c7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x18c7f4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x18c7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x18c7f8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x18c7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x18c7fc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x18c7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c800: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x18c800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x18c804: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x18c804u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x18c808: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x18c808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x18c80c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x18c80cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x18c810: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x18c810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x18c814: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x18c814u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18c818: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18c818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18c81c: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x18c81cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18c820: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x18c820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x18c824: 0x8c550044  lw          $s5, 0x44($v0)
    ctx->pc = 0x18c824u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x18c828: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x18c828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x18c82c: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x18c82cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
    // 0x18c830: 0xafa7002c  sw          $a3, 0x2C($sp)
    ctx->pc = 0x18c830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 7));
    // 0x18c834: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x18c834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x18c838: 0xc063060  jal         func_18C180
    ctx->pc = 0x18C838u;
    SET_GPR_U32(ctx, 31, 0x18C840u);
    ctx->pc = 0x18C83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C838u;
    // 0x18c83c: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C180u, 0x18C838u, 0x18C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C840u;
label_18c840:
    // 0x18c840: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x18c840u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c844: 0x14800b  movn        $s0, $zero, $s4
    ctx->pc = 0x18c844u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x18c848: 0x16000074  bnez        $s0, . + 4 + (0x74 << 2)
    ctx->pc = 0x18C848u;
    {
        const bool branch_taken_0x18c848 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C848u;
        // 0x18c84c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c848) {
            ctx->pc = 0x18CA1Cu;
            goto label_18ca1c;
        }
    }
    ctx->pc = 0x18C850u;
    // 0x18c850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c854: 0x24a532b0  addiu       $a1, $a1, 0x32B0
    ctx->pc = 0x18c854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12976));
    // 0x18c858: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x18c858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18c85c: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x18c85cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x18c860: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x18c860u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x18c864: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x18c864u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x18c868: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x18c868u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18c86c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C86Cu;
    SET_GPR_U32(ctx, 31, 0x18C874u);
    ctx->pc = 0x18C870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C86Cu;
    // 0x18c870: 0x2a0582d  daddu       $t3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C86Cu, 0x18C874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C874u;
label_18c874:
    // 0x18c874: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18c874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c878: 0x16000068  bnez        $s0, . + 4 + (0x68 << 2)
    ctx->pc = 0x18C878u;
    {
        const bool branch_taken_0x18c878 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C878u;
        // 0x18c87c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c878) {
            ctx->pc = 0x18CA1Cu;
            goto label_18ca1c;
        }
    }
    ctx->pc = 0x18C880u;
    // 0x18c880: 0x8fb00020  lw          $s0, 0x20($sp)
    ctx->pc = 0x18c880u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c884: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x18c884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18c888: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18c888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c88c: 0xc0684e0  jal         func_1A1380
    ctx->pc = 0x18C88Cu;
    SET_GPR_U32(ctx, 31, 0x18C894u);
    ctx->pc = 0x18C890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C88Cu;
    // 0x18c890: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1380u, 0x18C88Cu, 0x18C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C894u;
label_18c894:
    // 0x18c894: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18c894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c898: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x18c898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c89c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18c89cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c8a0: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x18C8A0u;
    SET_GPR_U32(ctx, 31, 0x18C8A8u);
    ctx->pc = 0x18C8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C8A0u;
    // 0x18c8a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x18C8A0u, 0x18C8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C8A8u;
label_18c8a8:
    // 0x18c8a8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18c8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18c8ac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x18c8acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c8b0: 0x24a53318  addiu       $a1, $a1, 0x3318
    ctx->pc = 0x18c8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13080));
    // 0x18c8b4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x18c8b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c8b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c8bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C8BCu;
    SET_GPR_U32(ctx, 31, 0x18C8C4u);
    ctx->pc = 0x18C8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C8BCu;
    // 0x18c8c0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C8BCu, 0x18C8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C8C4u;
label_18c8c4:
    // 0x18c8c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18c8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c8c8: 0x16000054  bnez        $s0, . + 4 + (0x54 << 2)
    ctx->pc = 0x18C8C8u;
    {
        const bool branch_taken_0x18c8c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c8c8) {
            ctx->pc = 0x18CA1Cu;
            goto label_18ca1c;
        }
    }
    ctx->pc = 0x18C8D0u;
    // 0x18c8d0: 0xc19470c  jal         func_651C30
    ctx->pc = 0x18C8D0u;
    SET_GPR_U32(ctx, 31, 0x18C8D8u);
    ctx->pc = 0x651C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C30u, 0x18C8D0u, 0x18C8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C8D8u;
label_18c8d8:
    // 0x18c8d8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x18c8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18c8dc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18C8DCu;
    {
        const bool branch_taken_0x18c8dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x18C8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C8DCu;
        // 0x18c8e0: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c8dc) {
            ctx->pc = 0x18C900u;
            goto label_18c900;
        }
    }
    ctx->pc = 0x18C8E4u;
    // 0x18c8e4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18c8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18c8e8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x18c8e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c8ec: 0x24a53340  addiu       $a1, $a1, 0x3340
    ctx->pc = 0x18c8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13120));
    // 0x18c8f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C8F0u;
    SET_GPR_U32(ctx, 31, 0x18C8F8u);
    ctx->pc = 0x18C8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C8F0u;
    // 0x18c8f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C8F0u, 0x18C8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C8F8u;
label_18c8f8:
    // 0x18c8f8: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x18C8F8u;
    {
        const bool branch_taken_0x18c8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C8F8u;
        // 0x18c8fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c8f8) {
            ctx->pc = 0x18CA1Cu;
            goto label_18ca1c;
        }
    }
    ctx->pc = 0x18C900u;
label_18c900:
    // 0x18c900: 0x24027ff3  addiu       $v0, $zero, 0x7FF3
    ctx->pc = 0x18c900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32755));
    // 0x18c904: 0x14620045  bne         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x18C904u;
    {
        const bool branch_taken_0x18c904 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18c904) {
            ctx->pc = 0x18CA1Cu;
            goto label_18ca1c;
        }
    }
    ctx->pc = 0x18C90Cu;
    // 0x18c90c: 0x12400043  beqz        $s2, . + 4 + (0x43 << 2)
    ctx->pc = 0x18C90Cu;
    {
        const bool branch_taken_0x18c90c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C90Cu;
        // 0x18c910: 0x8fb20020  lw          $s2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c90c) {
            ctx->pc = 0x18CA1Cu;
            goto label_18ca1c;
        }
    }
    ctx->pc = 0x18C914u;
    // 0x18c914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18c914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c918: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x18c918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x18c91c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18c91cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c920: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x18c920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x18c924: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x18C924u;
    SET_GPR_U32(ctx, 31, 0x18C92Cu);
    ctx->pc = 0x18C928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C924u;
    // 0x18c928: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x18C924u, 0x18C92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C92Cu;
label_18c92c:
    // 0x18c92c: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x18c92cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x18c930: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18c930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c934: 0xc1949fc  jal         func_6527F0
    ctx->pc = 0x18C934u;
    SET_GPR_U32(ctx, 31, 0x18C93Cu);
    ctx->pc = 0x18C938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C934u;
    // 0x18c938: 0x8fa60028  lw          $a2, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6527F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6527F0u, 0x18C934u, 0x18C93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C93Cu;
label_18c93c:
    // 0x18c93c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18c93cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c940: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18c940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c944: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x18c944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c948: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x18C948u;
    SET_GPR_U32(ctx, 31, 0x18C950u);
    ctx->pc = 0x18C94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C948u;
    // 0x18c94c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x18C948u, 0x18C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C950u;
label_18c950:
    // 0x18c950: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18c950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c954: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x18c954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c958: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18c958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c95c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18c95cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c960: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18c960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c964: 0xc067cd8  jal         func_19F360
    ctx->pc = 0x18C964u;
    SET_GPR_U32(ctx, 31, 0x18C96Cu);
    ctx->pc = 0x18C968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C964u;
    // 0x18c968: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F360u, 0x18C964u, 0x18C96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C96Cu;
label_18c96c:
    // 0x18c96c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x18c96cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c970: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18c970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c974: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18c974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c978: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x18c978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c97c: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x18c97cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x18c980: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x18c980u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x18c984: 0xc068012  jal         func_1A0048
    ctx->pc = 0x18C984u;
    SET_GPR_U32(ctx, 31, 0x18C98Cu);
    ctx->pc = 0x18C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C984u;
    // 0x18c988: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0048u, 0x18C984u, 0x18C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C98Cu;
label_18c98c:
    // 0x18c98c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18c98cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c990: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x18C990u;
    {
        const bool branch_taken_0x18c990 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C990u;
        // 0x18c994: 0x27a20038  addiu       $v0, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c990) {
            ctx->pc = 0x18CA1Cu;
            goto label_18ca1c;
        }
    }
    ctx->pc = 0x18C998u;
    // 0x18c998: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x18c998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x18c99c: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x18c99cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18c9a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18c9a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c9a4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x18c9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x18c9a8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x18c9a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c9ac: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x18c9acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x18c9b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x18c9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c9b4: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x18c9b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x18c9b8: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x18c9b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x18c9bc: 0xc0680b8  jal         func_1A02E0
    ctx->pc = 0x18C9BCu;
    SET_GPR_U32(ctx, 31, 0x18C9C4u);
    ctx->pc = 0x18C9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C9BCu;
    // 0x18c9c0: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A02E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A02E0u, 0x18C9BCu, 0x18C9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C9C4u;
label_18c9c4:
    // 0x18c9c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18c9c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c9c8: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x18C9C8u;
    {
        const bool branch_taken_0x18c9c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C9C8u;
        // 0x18c9cc: 0x8fa50034  lw          $a1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c9c8) {
            ctx->pc = 0x18CA1Cu;
            goto label_18ca1c;
        }
    }
    ctx->pc = 0x18C9D0u;
    // 0x18c9d0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x18c9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c9d4: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x18c9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18c9d8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x18c9d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c9dc: 0xc067cb8  jal         func_19F2E0
    ctx->pc = 0x18C9DCu;
    SET_GPR_U32(ctx, 31, 0x18C9E4u);
    ctx->pc = 0x18C9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C9DCu;
    // 0x18c9e0: 0x8fa80028  lw          $t0, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2E0u, 0x18C9DCu, 0x18C9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C9E4u;
label_18c9e4:
    // 0x18c9e4: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x18c9e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x18c9e8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18c9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18c9ec: 0x8fa90038  lw          $t1, 0x38($sp)
    ctx->pc = 0x18c9ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18c9f0: 0x24a53398  addiu       $a1, $a1, 0x3398
    ctx->pc = 0x18c9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13208));
    // 0x18c9f4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x18c9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x18c9f8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x18c9f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c9fc: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x18c9fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca00: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x18ca00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x18ca04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ca04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca08: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x18ca08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x18ca0c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x18ca0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18CA10u;
    SET_GPR_U32(ctx, 31, 0x18CA18u);
    ctx->pc = 0x18CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CA10u;
    // 0x18ca14: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18CA10u, 0x18CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CA18u;
label_18ca18:
    // 0x18ca18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18ca18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18ca1c:
    // 0x18ca1c: 0xc063090  jal         func_18C240
    ctx->pc = 0x18CA1Cu;
    SET_GPR_U32(ctx, 31, 0x18CA24u);
    ctx->pc = 0x18CA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CA1Cu;
    // 0x18ca20: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C240u, 0x18CA1Cu, 0x18CA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CA24u;
label_18ca24:
    // 0x18ca24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18ca24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca28: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x18ca28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18ca2c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x18ca2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18ca30: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x18ca30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18ca34: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x18ca34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18ca38: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x18ca38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18ca3c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x18ca3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18ca40: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18ca40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18ca44: 0x3e00008  jr          $ra
    ctx->pc = 0x18CA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CA44u;
        // 0x18ca48: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CA4Cu;
    // 0x18ca4c: 0x0  nop
    ctx->pc = 0x18ca4cu;
    // NOP
}
