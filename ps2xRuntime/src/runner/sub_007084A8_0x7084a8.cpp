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

// Function: sub_007084A8
// Address: 0x7084a8 - 0x7085c0
void sub_007084A8_0x7084a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007084A8_0x7084a8");
#endif

    switch (ctx->pc) {
        case 0x7084c0u: goto label_7084c0;
        case 0x7084f8u: goto label_7084f8;
        case 0x708510u: goto label_708510;
        case 0x708528u: goto label_708528;
        case 0x708540u: goto label_708540;
        case 0x708558u: goto label_708558;
        case 0x708570u: goto label_708570;
        case 0x708588u: goto label_708588;
        case 0x708598u: goto label_708598;
        default: break;
    }

    ctx->pc = 0x7084a8u;

    // 0x7084a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7084a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7084ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7084acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7084b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7084b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7084b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7084b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7084b8: 0xc1f2a0a  jal         func_7CA828
    ctx->pc = 0x7084B8u;
    SET_GPR_U32(ctx, 31, 0x7084C0u);
    ctx->pc = 0x7084BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7084B8u;
    // 0x7084bc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA828u, 0x7084B8u, 0x7084C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7084C0u;
label_7084c0:
    // 0x7084c0: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x7084c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7084c4: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x7084c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x7084c8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7084C8u;
    {
        const bool branch_taken_0x7084c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7084CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7084C8u;
        // 0x7084cc: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7084c8) {
            ctx->pc = 0x708590u;
            goto label_708590;
        }
    }
    ctx->pc = 0x7084D0u;
    // 0x7084d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7084d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7084d4: 0x24424260  addiu       $v0, $v0, 0x4260
    ctx->pc = 0x7084d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16992));
    // 0x7084d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7084d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7084dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7084dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7084e0: 0x800008  jr          $a0
    ctx->pc = 0x7084E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7084E8u: goto label_7084e8;
            case 0x708500u: goto label_708500;
            case 0x708518u: goto label_708518;
            case 0x708530u: goto label_708530;
            case 0x708548u: goto label_708548;
            case 0x708560u: goto label_708560;
            case 0x708578u: goto label_708578;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7084E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7084E8u;
label_7084e8:
    // 0x7084e8: 0x8f84ca70  lw          $a0, -0x3590($gp)
    ctx->pc = 0x7084e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953584)));
    // 0x7084ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7084ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7084f0: 0xc1c17e8  jal         func_705FA0
    ctx->pc = 0x7084F0u;
    SET_GPR_U32(ctx, 31, 0x7084F8u);
    ctx->pc = 0x7084F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7084F0u;
    // 0x7084f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705FA0u, 0x7084F0u, 0x7084F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7084F8u;
label_7084f8:
    // 0x7084f8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7084F8u;
    {
        const bool branch_taken_0x7084f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7084FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7084F8u;
        // 0x7084fc: 0xaf82ca70  sw          $v0, -0x3590($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7084f8) {
            ctx->pc = 0x70859Cu;
            goto label_70859c;
        }
    }
    ctx->pc = 0x708500u;
label_708500:
    // 0x708500: 0x8f84ca70  lw          $a0, -0x3590($gp)
    ctx->pc = 0x708500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953584)));
    // 0x708504: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x708504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708508: 0xc1c123e  jal         func_7048F8
    ctx->pc = 0x708508u;
    SET_GPR_U32(ctx, 31, 0x708510u);
    ctx->pc = 0x70850Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708508u;
    // 0x70850c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7048F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7048F8u, 0x708508u, 0x708510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708510u;
label_708510:
    // 0x708510: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x708510u;
    {
        const bool branch_taken_0x708510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x708514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708510u;
        // 0x708514: 0xaf82ca70  sw          $v0, -0x3590($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708510) {
            ctx->pc = 0x70859Cu;
            goto label_70859c;
        }
    }
    ctx->pc = 0x708518u;
label_708518:
    // 0x708518: 0x8f84ca70  lw          $a0, -0x3590($gp)
    ctx->pc = 0x708518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953584)));
    // 0x70851c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70851cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708520: 0xc1c1a58  jal         func_706960
    ctx->pc = 0x708520u;
    SET_GPR_U32(ctx, 31, 0x708528u);
    ctx->pc = 0x708524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708520u;
    // 0x708524: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x706960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x706960u, 0x708520u, 0x708528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708528u;
label_708528:
    // 0x708528: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x708528u;
    {
        const bool branch_taken_0x708528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708528u;
        // 0x70852c: 0xaf82ca70  sw          $v0, -0x3590($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708528) {
            ctx->pc = 0x70859Cu;
            goto label_70859c;
        }
    }
    ctx->pc = 0x708530u;
label_708530:
    // 0x708530: 0x8f84ca70  lw          $a0, -0x3590($gp)
    ctx->pc = 0x708530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953584)));
    // 0x708534: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x708534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708538: 0xc1c152a  jal         func_7054A8
    ctx->pc = 0x708538u;
    SET_GPR_U32(ctx, 31, 0x708540u);
    ctx->pc = 0x70853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708538u;
    // 0x70853c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7054A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7054A8u, 0x708538u, 0x708540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708540u;
label_708540:
    // 0x708540: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x708540u;
    {
        const bool branch_taken_0x708540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x708544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708540u;
        // 0x708544: 0xaf82ca70  sw          $v0, -0x3590($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708540) {
            ctx->pc = 0x70859Cu;
            goto label_70859c;
        }
    }
    ctx->pc = 0x708548u;
label_708548:
    // 0x708548: 0x8f84ca70  lw          $a0, -0x3590($gp)
    ctx->pc = 0x708548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953584)));
    // 0x70854c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70854cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708550: 0xc0b2186  jal         func_2C8618
    ctx->pc = 0x708550u;
    SET_GPR_U32(ctx, 31, 0x708558u);
    ctx->pc = 0x708554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708550u;
    // 0x708554: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8618u, 0x708550u, 0x708558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708558u;
label_708558:
    // 0x708558: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x708558u;
    {
        const bool branch_taken_0x708558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708558u;
        // 0x70855c: 0xaf82ca70  sw          $v0, -0x3590($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708558) {
            ctx->pc = 0x70859Cu;
            goto label_70859c;
        }
    }
    ctx->pc = 0x708560u;
label_708560:
    // 0x708560: 0x8f84ca70  lw          $a0, -0x3590($gp)
    ctx->pc = 0x708560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953584)));
    // 0x708564: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x708564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708568: 0xc0b20c6  jal         func_2C8318
    ctx->pc = 0x708568u;
    SET_GPR_U32(ctx, 31, 0x708570u);
    ctx->pc = 0x70856Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708568u;
    // 0x70856c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8318u, 0x708568u, 0x708570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708570u;
label_708570:
    // 0x708570: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x708570u;
    {
        const bool branch_taken_0x708570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x708574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708570u;
        // 0x708574: 0xaf82ca70  sw          $v0, -0x3590($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708570) {
            ctx->pc = 0x70859Cu;
            goto label_70859c;
        }
    }
    ctx->pc = 0x708578u;
label_708578:
    // 0x708578: 0x8f84ca70  lw          $a0, -0x3590($gp)
    ctx->pc = 0x708578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953584)));
    // 0x70857c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70857cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708580: 0xc0b2242  jal         func_2C8908
    ctx->pc = 0x708580u;
    SET_GPR_U32(ctx, 31, 0x708588u);
    ctx->pc = 0x708584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708580u;
    // 0x708584: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8908u, 0x708580u, 0x708588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708588u;
label_708588:
    // 0x708588: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x708588u;
    {
        const bool branch_taken_0x708588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708588u;
        // 0x70858c: 0xaf82ca70  sw          $v0, -0x3590($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708588) {
            ctx->pc = 0x70859Cu;
            goto label_70859c;
        }
    }
    ctx->pc = 0x708590u;
label_708590:
    // 0x708590: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x708590u;
    SET_GPR_U32(ctx, 31, 0x708598u);
    ctx->pc = 0x708594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708590u;
    // 0x708594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x708590u, 0x708598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708598u;
label_708598:
    // 0x708598: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x708598u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_70859c:
    // 0x70859c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x70859cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7085a0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7085A0u;
    {
        const bool branch_taken_0x7085a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7085a0) {
            ctx->pc = 0x7085A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7085A0u;
            // 0x7085a4: 0xaf80ca70  sw          $zero, -0x3590($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294953584), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7085A8u;
            goto label_7085a8;
        }
    }
    ctx->pc = 0x7085A8u;
label_7085a8:
    // 0x7085a8: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x7085a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7085ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7085acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7085b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7085b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7085b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7085B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7085B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7085B4u;
        // 0x7085b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7085B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7085BCu;
    // 0x7085bc: 0x0  nop
    ctx->pc = 0x7085bcu;
    // NOP
}
