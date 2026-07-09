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

// Function: sub_005D94B0
// Address: 0x5d94b0 - 0x5d95d0
void sub_005D94B0_0x5d94b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D94B0_0x5d94b0");
#endif

    switch (ctx->pc) {
        case 0x5d94dcu: goto label_5d94dc;
        case 0x5d951cu: goto label_5d951c;
        case 0x5d9534u: goto label_5d9534;
        case 0x5d956cu: goto label_5d956c;
        case 0x5d9584u: goto label_5d9584;
        case 0x5d95a0u: goto label_5d95a0;
        default: break;
    }

    ctx->pc = 0x5d94b0u;

    // 0x5d94b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5d94b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5d94b4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5d94b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5d94b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d94b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d94bc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5d94bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5d94c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d94c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d94c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5d94c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5d94c8: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x5d94c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d94cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5d94ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5d94d0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5d94d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d94d4: 0xc175e72  jal         func_5D79C8
    ctx->pc = 0x5D94D4u;
    SET_GPR_U32(ctx, 31, 0x5D94DCu);
    ctx->pc = 0x5D94D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D94D4u;
    // 0x5d94d8: 0x30c4ffff  andi        $a0, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D79C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D79C8u, 0x5D94D4u, 0x5D94DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D94DCu;
label_5d94dc:
    // 0x5d94dc: 0x2e02000e  sltiu       $v0, $s0, 0xE
    ctx->pc = 0x5d94dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x5d94e0: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5D94E0u;
    {
        const bool branch_taken_0x5d94e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D94E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D94E0u;
        // 0x5d94e4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d94e0) {
            ctx->pc = 0x5D95A8u;
            goto label_5d95a8;
        }
    }
    ctx->pc = 0x5D94E8u;
    // 0x5d94e8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x5d94e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5d94ec: 0x2442d490  addiu       $v0, $v0, -0x2B70
    ctx->pc = 0x5d94ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956176));
    // 0x5d94f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d94f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d94f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5d94f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d94f8: 0x800008  jr          $a0
    ctx->pc = 0x5D94F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5D9500u: goto label_5d9500;
            case 0x5D953Cu: goto label_5d953c;
            case 0x5D954Cu: goto label_5d954c;
            case 0x5D955Cu: goto label_5d955c;
            case 0x5D9574u: goto label_5d9574;
            case 0x5D958Cu: goto label_5d958c;
            case 0x5D95A8u: goto label_5d95a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D94F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5D9500u;
label_5d9500:
    // 0x5d9500: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x5d9500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x5d9504: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5d9504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5d9508: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5D9508u;
    {
        const bool branch_taken_0x5d9508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9508u;
        // 0x5d950c: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9508) {
            ctx->pc = 0x5D95A8u;
            goto label_5d95a8;
        }
    }
    ctx->pc = 0x5D9510u;
    // 0x5d9510: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x5d9510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x5d9514: 0xc175e72  jal         func_5D79C8
    ctx->pc = 0x5D9514u;
    SET_GPR_U32(ctx, 31, 0x5D951Cu);
    ctx->pc = 0x5D9518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9514u;
    // 0x5d9518: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D79C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D79C8u, 0x5D9514u, 0x5D951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D951Cu;
label_5d951c:
    // 0x5d951c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d951cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d9520: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9524: 0x24a5d410  addiu       $a1, $a1, -0x2BF0
    ctx->pc = 0x5d9524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956048));
    // 0x5d9528: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5d9528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d952c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5D952Cu;
    SET_GPR_U32(ctx, 31, 0x5D9534u);
    ctx->pc = 0x5D9530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D952Cu;
    // 0x5d9530: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5D952Cu, 0x5D9534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9534u;
label_5d9534:
    // 0x5d9534: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x5D9534u;
    {
        const bool branch_taken_0x5d9534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9534u;
        // 0x5d9538: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9534) {
            ctx->pc = 0x5D95B8u;
            goto label_5d95b8;
        }
    }
    ctx->pc = 0x5D953Cu;
label_5d953c:
    // 0x5d953c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d953cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d9540: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9544: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5D9544u;
    {
        const bool branch_taken_0x5d9544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9544u;
        // 0x5d9548: 0x24a5d428  addiu       $a1, $a1, -0x2BD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9544) {
            ctx->pc = 0x5D9598u;
            goto label_5d9598;
        }
    }
    ctx->pc = 0x5D954Cu;
label_5d954c:
    // 0x5d954c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d954cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d9550: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9554: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5D9554u;
    {
        const bool branch_taken_0x5d9554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9554u;
        // 0x5d9558: 0x24a5d438  addiu       $a1, $a1, -0x2BC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9554) {
            ctx->pc = 0x5D9598u;
            goto label_5d9598;
        }
    }
    ctx->pc = 0x5D955Cu;
label_5d955c:
    // 0x5d955c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d955cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d9560: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9564: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5D9564u;
    SET_GPR_U32(ctx, 31, 0x5D956Cu);
    ctx->pc = 0x5D9568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9564u;
    // 0x5d9568: 0x24a5d448  addiu       $a1, $a1, -0x2BB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5D9564u, 0x5D956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D956Cu;
label_5d956c:
    // 0x5d956c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5D956Cu;
    {
        const bool branch_taken_0x5d956c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D956Cu;
        // 0x5d9570: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d956c) {
            ctx->pc = 0x5D95B8u;
            goto label_5d95b8;
        }
    }
    ctx->pc = 0x5D9574u;
label_5d9574:
    // 0x5d9574: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d9574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d9578: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d957c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5D957Cu;
    SET_GPR_U32(ctx, 31, 0x5D9584u);
    ctx->pc = 0x5D9580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D957Cu;
    // 0x5d9580: 0x24a5d460  addiu       $a1, $a1, -0x2BA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5D957Cu, 0x5D9584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9584u;
label_5d9584:
    // 0x5d9584: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5D9584u;
    {
        const bool branch_taken_0x5d9584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9584u;
        // 0x5d9588: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9584) {
            ctx->pc = 0x5D95B8u;
            goto label_5d95b8;
        }
    }
    ctx->pc = 0x5D958Cu;
label_5d958c:
    // 0x5d958c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d958cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d9590: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9594: 0x24a5d478  addiu       $a1, $a1, -0x2B88
    ctx->pc = 0x5d9594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956152));
label_5d9598:
    // 0x5d9598: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5D9598u;
    SET_GPR_U32(ctx, 31, 0x5D95A0u);
    ctx->pc = 0x5D959Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9598u;
    // 0x5d959c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5D9598u, 0x5D95A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D95A0u;
label_5d95a0:
    // 0x5d95a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5D95A0u;
    {
        const bool branch_taken_0x5d95a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D95A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D95A0u;
        // 0x5d95a4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d95a0) {
            ctx->pc = 0x5D95B8u;
            goto label_5d95b8;
        }
    }
    ctx->pc = 0x5D95A8u;
label_5d95a8:
    // 0x5d95a8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5d95a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5d95ac: 0x90437120  lbu         $v1, 0x7120($v0)
    ctx->pc = 0x5d95acu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x907120u));
    // 0x5d95b0: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x5d95b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5d95b4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5d95b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5d95b8:
    // 0x5d95b8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5d95b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d95bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5d95bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d95c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5d95c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d95c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D95C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D95C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D95C4u;
        // 0x5d95c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D95C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D95CCu;
    // 0x5d95cc: 0x0  nop
    ctx->pc = 0x5d95ccu;
    // NOP
}
