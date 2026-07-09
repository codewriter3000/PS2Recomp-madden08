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

// Function: sub_00562490
// Address: 0x562490 - 0x562630
void sub_00562490_0x562490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00562490_0x562490");
#endif

    switch (ctx->pc) {
        case 0x5624b8u: goto label_5624b8;
        case 0x5624c8u: goto label_5624c8;
        case 0x5624d4u: goto label_5624d4;
        case 0x5624f0u: goto label_5624f0;
        case 0x562504u: goto label_562504;
        case 0x56250cu: goto label_56250c;
        case 0x562518u: goto label_562518;
        case 0x562524u: goto label_562524;
        case 0x562540u: goto label_562540;
        case 0x562554u: goto label_562554;
        case 0x56255cu: goto label_56255c;
        case 0x562570u: goto label_562570;
        case 0x562580u: goto label_562580;
        case 0x56258cu: goto label_56258c;
        case 0x5625a8u: goto label_5625a8;
        case 0x5625bcu: goto label_5625bc;
        case 0x5625c4u: goto label_5625c4;
        case 0x5625ccu: goto label_5625cc;
        case 0x5625d8u: goto label_5625d8;
        case 0x5625f4u: goto label_5625f4;
        case 0x562608u: goto label_562608;
        case 0x562610u: goto label_562610;
        default: break;
    }

    ctx->pc = 0x562490u;

    // 0x562490: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x562490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x562494: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x562494u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x562498: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x562498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x56249c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x56249cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5624a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5624a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5624a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5624a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5624a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5624a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5624ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5624acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5624b0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5624b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5624b4: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x5624b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_5624b8:
    // 0x5624b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5624b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5624bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5624bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5624c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5624C0u;
    SET_GPR_U32(ctx, 31, 0x5624C8u);
    ctx->pc = 0x5624C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5624C0u;
    // 0x5624c4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5624C0u, 0x5624C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5624C8u;
label_5624c8:
    // 0x5624c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5624c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5624cc: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5624CCu;
    SET_GPR_U32(ctx, 31, 0x5624D4u);
    ctx->pc = 0x5624D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5624CCu;
    // 0x5624d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5624CCu, 0x5624D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5624D4u;
label_5624d4:
    // 0x5624d4: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5624d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5624d8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5624d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5624dc: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5624dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5624e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5624e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5624e4: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x5624e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5624e8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5624E8u;
    SET_GPR_U32(ctx, 31, 0x5624F0u);
    ctx->pc = 0x5624ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5624E8u;
    // 0x5624ec: 0x2407004a  addiu       $a3, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5624E8u, 0x5624F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5624F0u;
label_5624f0:
    // 0x5624f0: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x5624f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5624f4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5624f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5624f8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5624f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5624fc: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5624FCu;
    SET_GPR_U32(ctx, 31, 0x562504u);
    ctx->pc = 0x562500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5624FCu;
    // 0x562500: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5624FCu, 0x562504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562504u;
label_562504:
    // 0x562504: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x562504u;
    SET_GPR_U32(ctx, 31, 0x56250Cu);
    ctx->pc = 0x562508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562504u;
    // 0x562508: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x562504u, 0x56250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56250Cu;
label_56250c:
    // 0x56250c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x56250cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562510: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x562510u;
    SET_GPR_U32(ctx, 31, 0x562518u);
    ctx->pc = 0x562514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562510u;
    // 0x562514: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x562510u, 0x562518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562518u;
label_562518:
    // 0x562518: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x562518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56251c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x56251Cu;
    SET_GPR_U32(ctx, 31, 0x562524u);
    ctx->pc = 0x562520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56251Cu;
    // 0x562520: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x56251Cu, 0x562524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562524u;
label_562524:
    // 0x562524: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x562524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x562528: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x562528u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x56252c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x56252cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x562530: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x562530u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562534: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x562534u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x562538: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x562538u;
    SET_GPR_U32(ctx, 31, 0x562540u);
    ctx->pc = 0x56253Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562538u;
    // 0x56253c: 0x2407004a  addiu       $a3, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x562538u, 0x562540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562540u;
label_562540:
    // 0x562540: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x562540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x562544: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x562544u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562548: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x562548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x56254c: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x56254Cu;
    SET_GPR_U32(ctx, 31, 0x562554u);
    ctx->pc = 0x562550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56254Cu;
    // 0x562550: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x56254Cu, 0x562554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562554u;
label_562554:
    // 0x562554: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x562554u;
    SET_GPR_U32(ctx, 31, 0x56255Cu);
    ctx->pc = 0x562558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562554u;
    // 0x562558: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x562554u, 0x56255Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56255Cu;
label_56255c:
    // 0x56255c: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x56255cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x562560: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x562560u;
    {
        const bool branch_taken_0x562560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x562564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562560u;
        // 0x562564: 0x3250ffff  andi        $s0, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x562560) {
            ctx->pc = 0x5624B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5624b8;
        }
    }
    ctx->pc = 0x562568u;
    // 0x562568: 0xc14e914  jal         func_53A450
    ctx->pc = 0x562568u;
    SET_GPR_U32(ctx, 31, 0x562570u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x562568u, 0x562570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562570u;
label_562570:
    // 0x562570: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x562570u;
    {
        const bool branch_taken_0x562570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x562574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562570u;
        // 0x562574: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562570) {
            ctx->pc = 0x562614u;
            goto label_562614;
        }
    }
    ctx->pc = 0x562578u;
    // 0x562578: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x562578u;
    SET_GPR_U32(ctx, 31, 0x562580u);
    ctx->pc = 0x56257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562578u;
    // 0x56257c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x562578u, 0x562580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562580u;
label_562580:
    // 0x562580: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x562580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562584: 0xc14df66  jal         func_537D98
    ctx->pc = 0x562584u;
    SET_GPR_U32(ctx, 31, 0x56258Cu);
    ctx->pc = 0x562588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562584u;
    // 0x562588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x562584u, 0x56258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56258Cu;
label_56258c:
    // 0x56258c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x56258cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x562590: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x562590u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562594: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x562594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x562598: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x562598u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x56259c: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x56259cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5625a0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5625A0u;
    SET_GPR_U32(ctx, 31, 0x5625A8u);
    ctx->pc = 0x5625A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5625A0u;
    // 0x5625a4: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5625A0u, 0x5625A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5625A8u;
label_5625a8:
    // 0x5625a8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5625a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5625ac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5625acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5625b0: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x5625b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5625b4: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x5625B4u;
    SET_GPR_U32(ctx, 31, 0x5625BCu);
    ctx->pc = 0x5625B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5625B4u;
    // 0x5625b8: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x5625B4u, 0x5625BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5625BCu;
label_5625bc:
    // 0x5625bc: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x5625BCu;
    SET_GPR_U32(ctx, 31, 0x5625C4u);
    ctx->pc = 0x5625C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5625BCu;
    // 0x5625c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x5625BCu, 0x5625C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5625C4u;
label_5625c4:
    // 0x5625c4: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x5625C4u;
    SET_GPR_U32(ctx, 31, 0x5625CCu);
    ctx->pc = 0x5625C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5625C4u;
    // 0x5625c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x5625C4u, 0x5625CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5625CCu;
label_5625cc:
    // 0x5625cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5625ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5625d0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5625D0u;
    SET_GPR_U32(ctx, 31, 0x5625D8u);
    ctx->pc = 0x5625D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5625D0u;
    // 0x5625d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5625D0u, 0x5625D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5625D8u;
label_5625d8:
    // 0x5625d8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5625d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5625dc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5625dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5625e0: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5625e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5625e4: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x5625e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5625e8: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x5625e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5625ec: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5625ECu;
    SET_GPR_U32(ctx, 31, 0x5625F4u);
    ctx->pc = 0x5625F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5625ECu;
    // 0x5625f0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5625ECu, 0x5625F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5625F4u;
label_5625f4:
    // 0x5625f4: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5625f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5625f8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5625f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5625fc: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5625fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x562600: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x562600u;
    SET_GPR_U32(ctx, 31, 0x562608u);
    ctx->pc = 0x562604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562600u;
    // 0x562604: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x562600u, 0x562608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562608u;
label_562608:
    // 0x562608: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x562608u;
    SET_GPR_U32(ctx, 31, 0x562610u);
    ctx->pc = 0x56260Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562608u;
    // 0x56260c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x562608u, 0x562610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562610u;
label_562610:
    // 0x562610: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x562610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_562614:
    // 0x562614: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x562614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x562618: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x562618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56261c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56261cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x562620: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x562620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x562624: 0x3e00008  jr          $ra
    ctx->pc = 0x562624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562624u;
        // 0x562628: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56262Cu;
    // 0x56262c: 0x0  nop
    ctx->pc = 0x56262cu;
    // NOP
}
