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

// Function: sub_0024E500
// Address: 0x24e500 - 0x24e618
void sub_0024E500_0x24e500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E500_0x24e500");
#endif

    switch (ctx->pc) {
        case 0x24e54cu: goto label_24e54c;
        case 0x24e55cu: goto label_24e55c;
        case 0x24e598u: goto label_24e598;
        case 0x24e5acu: goto label_24e5ac;
        case 0x24e5bcu: goto label_24e5bc;
        case 0x24e5ccu: goto label_24e5cc;
        case 0x24e5e0u: goto label_24e5e0;
        case 0x24e5f0u: goto label_24e5f0;
        default: break;
    }

    ctx->pc = 0x24e500u;

    // 0x24e500: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x24e500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x24e504: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24e504u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24e508: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24e508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24e50c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24e50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24e510: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24e510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24e514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24e514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24e518: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x24e518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e51c: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x24e51cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x24e520: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x24E520u;
    {
        const bool branch_taken_0x24e520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E520u;
        // 0x24e524: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e520) {
            ctx->pc = 0x24E5F8u;
            goto label_24e5f8;
        }
    }
    ctx->pc = 0x24E528u;
    // 0x24e528: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24e528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24e52c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24e52cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24e530: 0x24422140  addiu       $v0, $v0, 0x2140
    ctx->pc = 0x24e530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8512));
    // 0x24e534: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24e534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24e538: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24e538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24e53c: 0x800008  jr          $a0
    ctx->pc = 0x24E53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24E544u: goto label_24e544;
            case 0x24E554u: goto label_24e554;
            case 0x24E564u: goto label_24e564;
            case 0x24E590u: goto label_24e590;
            case 0x24E5A0u: goto label_24e5a0;
            case 0x24E5B4u: goto label_24e5b4;
            case 0x24E5C4u: goto label_24e5c4;
            case 0x24E5D4u: goto label_24e5d4;
            case 0x24E5E8u: goto label_24e5e8;
            case 0x24E5F8u: goto label_24e5f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E53Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24E544u;
label_24e544:
    // 0x24e544: 0xc0937f0  jal         func_24DFC0
    ctx->pc = 0x24E544u;
    SET_GPR_U32(ctx, 31, 0x24E54Cu);
    ctx->pc = 0x24DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DFC0u, 0x24E544u, 0x24E54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E54Cu;
label_24e54c:
    // 0x24e54c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x24E54Cu;
    {
        const bool branch_taken_0x24e54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E54Cu;
        // 0x24e550: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e54c) {
            ctx->pc = 0x24E604u;
            goto label_24e604;
        }
    }
    ctx->pc = 0x24E554u;
label_24e554:
    // 0x24e554: 0xc093828  jal         func_24E0A0
    ctx->pc = 0x24E554u;
    SET_GPR_U32(ctx, 31, 0x24E55Cu);
    ctx->pc = 0x24E0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E0A0u, 0x24E554u, 0x24E55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E55Cu;
label_24e55c:
    // 0x24e55c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x24E55Cu;
    {
        const bool branch_taken_0x24e55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E55Cu;
        // 0x24e560: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e55c) {
            ctx->pc = 0x24E604u;
            goto label_24e604;
        }
    }
    ctx->pc = 0x24E564u;
label_24e564:
    // 0x24e564: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x24e564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24e568: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x24e568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x24e56c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x24e56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x24e570: 0x24846fb8  addiu       $a0, $a0, 0x6FB8
    ctx->pc = 0x24e570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28600));
    // 0x24e574: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x24e574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24e578: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x24e578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x24e57c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24e57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24e580: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x24e580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x24e584: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x24e584u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e588: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x24E588u;
    {
        const bool branch_taken_0x24e588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E588u;
        // 0x24e58c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e588) {
            ctx->pc = 0x24E600u;
            goto label_24e600;
        }
    }
    ctx->pc = 0x24E590u;
label_24e590:
    // 0x24e590: 0xc093856  jal         func_24E158
    ctx->pc = 0x24E590u;
    SET_GPR_U32(ctx, 31, 0x24E598u);
    ctx->pc = 0x24E594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E590u;
    // 0x24e594: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E158u, 0x24E590u, 0x24E598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E598u;
label_24e598:
    // 0x24e598: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x24E598u;
    {
        const bool branch_taken_0x24e598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E598u;
        // 0x24e59c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e598) {
            ctx->pc = 0x24E600u;
            goto label_24e600;
        }
    }
    ctx->pc = 0x24E5A0u;
label_24e5a0:
    // 0x24e5a0: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x24e5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x24e5a4: 0xc0938ae  jal         func_24E2B8
    ctx->pc = 0x24E5A4u;
    SET_GPR_U32(ctx, 31, 0x24E5ACu);
    ctx->pc = 0x24E5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E5A4u;
    // 0x24e5a8: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E2B8u, 0x24E5A4u, 0x24E5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E5ACu;
label_24e5ac:
    // 0x24e5ac: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x24E5ACu;
    {
        const bool branch_taken_0x24e5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E5ACu;
        // 0x24e5b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e5ac) {
            ctx->pc = 0x24E604u;
            goto label_24e604;
        }
    }
    ctx->pc = 0x24E5B4u;
label_24e5b4:
    // 0x24e5b4: 0xc09391a  jal         func_24E468
    ctx->pc = 0x24E5B4u;
    SET_GPR_U32(ctx, 31, 0x24E5BCu);
    ctx->pc = 0x24E5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E5B4u;
    // 0x24e5b8: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E468u, 0x24E5B4u, 0x24E5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E5BCu;
label_24e5bc:
    // 0x24e5bc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x24E5BCu;
    {
        const bool branch_taken_0x24e5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E5BCu;
        // 0x24e5c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e5bc) {
            ctx->pc = 0x24E604u;
            goto label_24e604;
        }
    }
    ctx->pc = 0x24E5C4u;
label_24e5c4:
    // 0x24e5c4: 0xc093844  jal         func_24E110
    ctx->pc = 0x24E5C4u;
    SET_GPR_U32(ctx, 31, 0x24E5CCu);
    ctx->pc = 0x24E110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E110u, 0x24E5C4u, 0x24E5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E5CCu;
label_24e5cc:
    // 0x24e5cc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x24E5CCu;
    {
        const bool branch_taken_0x24e5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E5CCu;
        // 0x24e5d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e5cc) {
            ctx->pc = 0x24E600u;
            goto label_24e600;
        }
    }
    ctx->pc = 0x24E5D4u;
label_24e5d4:
    // 0x24e5d4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x24e5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x24e5d8: 0xc093932  jal         func_24E4C8
    ctx->pc = 0x24E5D8u;
    SET_GPR_U32(ctx, 31, 0x24E5E0u);
    ctx->pc = 0x24E5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E5D8u;
    // 0x24e5dc: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E4C8u, 0x24E5D8u, 0x24E5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E5E0u;
label_24e5e0:
    // 0x24e5e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24E5E0u;
    {
        const bool branch_taken_0x24e5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E5E0u;
        // 0x24e5e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e5e0) {
            ctx->pc = 0x24E600u;
            goto label_24e600;
        }
    }
    ctx->pc = 0x24E5E8u;
label_24e5e8:
    // 0x24e5e8: 0xc0937bc  jal         func_24DEF0
    ctx->pc = 0x24E5E8u;
    SET_GPR_U32(ctx, 31, 0x24E5F0u);
    ctx->pc = 0x24E5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E5E8u;
    // 0x24e5ec: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DEF0u, 0x24E5E8u, 0x24E5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E5F0u;
label_24e5f0:
    // 0x24e5f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24E5F0u;
    {
        const bool branch_taken_0x24e5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E5F0u;
        // 0x24e5f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e5f0) {
            ctx->pc = 0x24E600u;
            goto label_24e600;
        }
    }
    ctx->pc = 0x24E5F8u;
label_24e5f8:
    // 0x24e5f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24E5F8u;
    {
        const bool branch_taken_0x24e5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E5F8u;
        // 0x24e5fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e5f8) {
            ctx->pc = 0x24E604u;
            goto label_24e604;
        }
    }
    ctx->pc = 0x24E600u;
label_24e600:
    // 0x24e600: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24e600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24e604:
    // 0x24e604: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24e604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24e608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e60c: 0x3e00008  jr          $ra
    ctx->pc = 0x24E60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E60Cu;
        // 0x24e610: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E614u;
    // 0x24e614: 0x0  nop
    ctx->pc = 0x24e614u;
    // NOP
}
