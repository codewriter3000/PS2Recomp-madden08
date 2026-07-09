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

// Function: FUN_0043c3e8
// Address: 0x43c3e8 - 0x43c708
void FUN_0043c3e8_0x43c3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043c3e8_0x43c3e8");
#endif

    switch (ctx->pc) {
        case 0x43c440u: goto label_43c440;
        case 0x43c44cu: goto label_43c44c;
        case 0x43c458u: goto label_43c458;
        case 0x43c464u: goto label_43c464;
        case 0x43c474u: goto label_43c474;
        case 0x43c480u: goto label_43c480;
        case 0x43c48cu: goto label_43c48c;
        case 0x43c498u: goto label_43c498;
        case 0x43c4a8u: goto label_43c4a8;
        case 0x43c4b0u: goto label_43c4b0;
        case 0x43c4b8u: goto label_43c4b8;
        case 0x43c4c0u: goto label_43c4c0;
        case 0x43c4c8u: goto label_43c4c8;
        case 0x43c4d0u: goto label_43c4d0;
        case 0x43c4d8u: goto label_43c4d8;
        case 0x43c4e0u: goto label_43c4e0;
        case 0x43c4e8u: goto label_43c4e8;
        case 0x43c504u: goto label_43c504;
        case 0x43c514u: goto label_43c514;
        case 0x43c534u: goto label_43c534;
        case 0x43c53cu: goto label_43c53c;
        case 0x43c558u: goto label_43c558;
        case 0x43c568u: goto label_43c568;
        case 0x43c584u: goto label_43c584;
        case 0x43c5a4u: goto label_43c5a4;
        case 0x43c5dcu: goto label_43c5dc;
        case 0x43c618u: goto label_43c618;
        case 0x43c640u: goto label_43c640;
        case 0x43c6acu: goto label_43c6ac;
        default: break;
    }

    ctx->pc = 0x43c3e8u;

    // 0x43c3e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x43c3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x43c3ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43c3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43c3f0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x43c3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x43c3f4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x43c3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43c3f8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x43c3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x43c3fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x43c3fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c400: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x43c400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x43c404: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x43c404u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x43c408: 0x104000b7  beqz        $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x43C408u;
    {
        const bool branch_taken_0x43c408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C408u;
        // 0x43c40c: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c408) {
            ctx->pc = 0x43C6E8u;
            goto label_43c6e8;
        }
    }
    ctx->pc = 0x43C410u;
    // 0x43c410: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43c410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43c414: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43c414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x43c418: 0x2442c770  addiu       $v0, $v0, -0x3890
    ctx->pc = 0x43c418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952816));
    // 0x43c41c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43c41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43c420: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43c420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43c424: 0x800008  jr          $a0
    ctx->pc = 0x43C424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43C42Cu: goto label_43c42c;
            case 0x43C4A0u: goto label_43c4a0;
            case 0x43C544u: goto label_43c544;
            case 0x43C560u: goto label_43c560;
            case 0x43C570u: goto label_43c570;
            case 0x43C5ACu: goto label_43c5ac;
            case 0x43C5E4u: goto label_43c5e4;
            case 0x43C620u: goto label_43c620;
            case 0x43C630u: goto label_43c630;
            case 0x43C648u: goto label_43c648;
            case 0x43C6B4u: goto label_43c6b4;
            case 0x43C6D8u: goto label_43c6d8;
            case 0x43C6E8u: goto label_43c6e8;
            case 0x43C6F0u: goto label_43c6f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43C424u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43C42Cu;
label_43c42c:
    // 0x43c42c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x43c42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43c430: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x43C430u;
    {
        const bool branch_taken_0x43c430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C430u;
        // 0x43c434: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c430) {
            ctx->pc = 0x43C46Cu;
            goto label_43c46c;
        }
    }
    ctx->pc = 0x43C438u;
    // 0x43c438: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x43C438u;
    SET_GPR_U32(ctx, 31, 0x43C440u);
    ctx->pc = 0x43C43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C438u;
    // 0x43c43c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x43C438u, 0x43C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C440u;
label_43c440:
    // 0x43c440: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x43c440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x43c444: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x43C444u;
    SET_GPR_U32(ctx, 31, 0x43C44Cu);
    ctx->pc = 0x43C448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C444u;
    // 0x43c448: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x43C444u, 0x43C44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C44Cu;
label_43c44c:
    // 0x43c44c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x43c44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x43c450: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x43C450u;
    SET_GPR_U32(ctx, 31, 0x43C458u);
    ctx->pc = 0x43C454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C450u;
    // 0x43c454: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x43C450u, 0x43C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C458u;
label_43c458:
    // 0x43c458: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x43c458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43c45c: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x43C45Cu;
    SET_GPR_U32(ctx, 31, 0x43C464u);
    ctx->pc = 0x43C460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C45Cu;
    // 0x43c460: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x43C45Cu, 0x43C464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C464u;
label_43c464:
    // 0x43c464: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x43C464u;
    {
        const bool branch_taken_0x43c464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C464u;
        // 0x43c468: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c464) {
            ctx->pc = 0x43C6F4u;
            goto label_43c6f4;
        }
    }
    ctx->pc = 0x43C46Cu;
label_43c46c:
    // 0x43c46c: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x43C46Cu;
    SET_GPR_U32(ctx, 31, 0x43C474u);
    ctx->pc = 0x43C470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C46Cu;
    // 0x43c470: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x43C46Cu, 0x43C474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C474u;
label_43c474:
    // 0x43c474: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x43c474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x43c478: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x43C478u;
    SET_GPR_U32(ctx, 31, 0x43C480u);
    ctx->pc = 0x43C47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C478u;
    // 0x43c47c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x43C478u, 0x43C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C480u;
label_43c480:
    // 0x43c480: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x43c480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x43c484: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x43C484u;
    SET_GPR_U32(ctx, 31, 0x43C48Cu);
    ctx->pc = 0x43C488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C484u;
    // 0x43c488: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x43C484u, 0x43C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C48Cu;
label_43c48c:
    // 0x43c48c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x43c48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43c490: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x43C490u;
    SET_GPR_U32(ctx, 31, 0x43C498u);
    ctx->pc = 0x43C494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C490u;
    // 0x43c494: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x43C490u, 0x43C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C498u;
label_43c498:
    // 0x43c498: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x43C498u;
    {
        const bool branch_taken_0x43c498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C498u;
        // 0x43c49c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c498) {
            ctx->pc = 0x43C6F4u;
            goto label_43c6f4;
        }
    }
    ctx->pc = 0x43C4A0u;
label_43c4a0:
    // 0x43c4a0: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x43C4A0u;
    SET_GPR_U32(ctx, 31, 0x43C4A8u);
    ctx->pc = 0x43C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C4A0u;
    // 0x43c4a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x43C4A0u, 0x43C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C4A8u;
label_43c4a8:
    // 0x43c4a8: 0xc1ba5f6  jal         func_6E97D8
    ctx->pc = 0x43C4A8u;
    SET_GPR_U32(ctx, 31, 0x43C4B0u);
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x43C4A8u, 0x43C4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C4B0u;
label_43c4b0:
    // 0x43c4b0: 0xc1ba5a6  jal         func_6E9698
    ctx->pc = 0x43C4B0u;
    SET_GPR_U32(ctx, 31, 0x43C4B8u);
    ctx->pc = 0x43C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C4B0u;
    // 0x43c4b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9698u, 0x43C4B0u, 0x43C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C4B8u;
label_43c4b8:
    // 0x43c4b8: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x43C4B8u;
    SET_GPR_U32(ctx, 31, 0x43C4C0u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x43C4B8u, 0x43C4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C4C0u;
label_43c4c0:
    // 0x43c4c0: 0xc1ba5a6  jal         func_6E9698
    ctx->pc = 0x43C4C0u;
    SET_GPR_U32(ctx, 31, 0x43C4C8u);
    ctx->pc = 0x43C4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C4C0u;
    // 0x43c4c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9698u, 0x43C4C0u, 0x43C4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C4C8u;
label_43c4c8:
    // 0x43c4c8: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x43C4C8u;
    SET_GPR_U32(ctx, 31, 0x43C4D0u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x43C4C8u, 0x43C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C4D0u;
label_43c4d0:
    // 0x43c4d0: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43C4D0u;
    SET_GPR_U32(ctx, 31, 0x43C4D8u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43C4D0u, 0x43C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C4D8u;
label_43c4d8:
    // 0x43c4d8: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x43C4D8u;
    SET_GPR_U32(ctx, 31, 0x43C4E0u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x43C4D8u, 0x43C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C4E0u;
label_43c4e0:
    // 0x43c4e0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x43C4E0u;
    SET_GPR_U32(ctx, 31, 0x43C4E8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x43C4E0u, 0x43C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C4E8u;
label_43c4e8:
    // 0x43c4e8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x43c4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x43c4ec: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x43C4ECu;
    {
        const bool branch_taken_0x43c4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x43C4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C4ECu;
        // 0x43c4f0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c4ec) {
            ctx->pc = 0x43C50Cu;
            goto label_43c50c;
        }
    }
    ctx->pc = 0x43C4F4u;
    // 0x43c4f4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x43c4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x43c4f8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x43c4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x43c4fc: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x43C4FCu;
    SET_GPR_U32(ctx, 31, 0x43C504u);
    ctx->pc = 0x43C500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C4FCu;
    // 0x43c500: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x43C4FCu, 0x43C504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C504u;
label_43c504:
    // 0x43c504: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x43C504u;
    {
        const bool branch_taken_0x43c504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C504u;
        // 0x43c508: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c504) {
            ctx->pc = 0x43C6F4u;
            goto label_43c6f4;
        }
    }
    ctx->pc = 0x43C50Cu;
label_43c50c:
    // 0x43c50c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x43C50Cu;
    SET_GPR_U32(ctx, 31, 0x43C514u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x43C50Cu, 0x43C514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C514u;
label_43c514:
    // 0x43c514: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x43c514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x43c518: 0x14430076  bne         $v0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x43C518u;
    {
        const bool branch_taken_0x43c518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x43C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C518u;
        // 0x43c51c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c518) {
            ctx->pc = 0x43C6F4u;
            goto label_43c6f4;
        }
    }
    ctx->pc = 0x43C520u;
    // 0x43c520: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x43c520u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x43c524: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x43c524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x43c528: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x43c528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43c52c: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x43C52Cu;
    SET_GPR_U32(ctx, 31, 0x43C534u);
    ctx->pc = 0x43C530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C52Cu;
    // 0x43c530: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x43C52Cu, 0x43C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C534u;
label_43c534:
    // 0x43c534: 0xc1a005e  jal         func_680178
    ctx->pc = 0x43C534u;
    SET_GPR_U32(ctx, 31, 0x43C53Cu);
    ctx->pc = 0x680178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680178u, 0x43C534u, 0x43C53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C53Cu;
label_43c53c:
    // 0x43c53c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x43C53Cu;
    {
        const bool branch_taken_0x43c53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C53Cu;
        // 0x43c540: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c53c) {
            ctx->pc = 0x43C6F4u;
            goto label_43c6f4;
        }
    }
    ctx->pc = 0x43C544u;
label_43c544:
    // 0x43c544: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x43c544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x43c548: 0x8c842fe8  lw          $a0, 0x2FE8($a0)
    ctx->pc = 0x43c548u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FE8u));
    // 0x43c54c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43c54cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c550: 0xc11bfea  jal         func_46FFA8
    ctx->pc = 0x43C550u;
    SET_GPR_U32(ctx, 31, 0x43C558u);
    ctx->pc = 0x43C554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C550u;
    // 0x43c554: 0x8f85587c  lw          $a1, 0x587C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FFA8u, 0x43C550u, 0x43C558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C558u;
label_43c558:
    // 0x43c558: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x43C558u;
    {
        const bool branch_taken_0x43c558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C558u;
        // 0x43c55c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c558) {
            ctx->pc = 0x43C6F0u;
            goto label_43c6f0;
        }
    }
    ctx->pc = 0x43C560u;
label_43c560:
    // 0x43c560: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x43C560u;
    SET_GPR_U32(ctx, 31, 0x43C568u);
    ctx->pc = 0x43C564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C560u;
    // 0x43c564: 0x8f845878  lw          $a0, 0x5878($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x43C560u, 0x43C568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C568u;
label_43c568:
    // 0x43c568: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x43C568u;
    {
        const bool branch_taken_0x43c568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C568u;
        // 0x43c56c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c568) {
            ctx->pc = 0x43C6F0u;
            goto label_43c6f0;
        }
    }
    ctx->pc = 0x43C570u;
label_43c570:
    // 0x43c570: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43c570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43c574: 0x8ca52fec  lw          $a1, 0x2FEC($a1)
    ctx->pc = 0x43c574u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FECu));
    // 0x43c578: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x43c578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x43c57c: 0xc11bfa4  jal         func_46FE90
    ctx->pc = 0x43C57Cu;
    SET_GPR_U32(ctx, 31, 0x43C584u);
    ctx->pc = 0x43C580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C57Cu;
    // 0x43c580: 0x8f845878  lw          $a0, 0x5878($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FE90u, 0x43C57Cu, 0x43C584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C584u;
label_43c584:
    // 0x43c584: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x43c584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43c588: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43c588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43c58c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x43c58cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x43c590: 0x8cc62fe8  lw          $a2, 0x2FE8($a2)
    ctx->pc = 0x43c590u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912FE8u));
    // 0x43c594: 0x24a5c760  addiu       $a1, $a1, -0x38A0
    ctx->pc = 0x43c594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952800));
    // 0x43c598: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x43c598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43c59c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x43C59Cu;
    SET_GPR_U32(ctx, 31, 0x43C5A4u);
    ctx->pc = 0x43C5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C59Cu;
    // 0x43c5a0: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x43C59Cu, 0x43C5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C5A4u;
label_43c5a4:
    // 0x43c5a4: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x43C5A4u;
    {
        const bool branch_taken_0x43c5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C5A4u;
        // 0x43c5a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c5a4) {
            ctx->pc = 0x43C6F4u;
            goto label_43c6f4;
        }
    }
    ctx->pc = 0x43C5ACu;
label_43c5ac:
    // 0x43c5ac: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x43c5acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x43c5b0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x43c5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x43c5b4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x43c5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43c5b8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x43c5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x43c5bc: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x43c5bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x43c5c0: 0x8ca90008  lw          $t1, 0x8($a1)
    ctx->pc = 0x43c5c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x43c5c4: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x43c5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43c5c8: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x43c5c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x43c5cc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x43c5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x43c5d0: 0x8c842fe8  lw          $a0, 0x2FE8($a0)
    ctx->pc = 0x43c5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FE8u));
    // 0x43c5d4: 0xc11c0d4  jal         func_470350
    ctx->pc = 0x43C5D4u;
    SET_GPR_U32(ctx, 31, 0x43C5DCu);
    ctx->pc = 0x43C5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C5D4u;
    // 0x43c5d8: 0x8f85587c  lw          $a1, 0x587C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470350u, 0x43C5D4u, 0x43C5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C5DCu;
label_43c5dc:
    // 0x43c5dc: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x43C5DCu;
    {
        const bool branch_taken_0x43c5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C5DCu;
        // 0x43c5e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c5dc) {
            ctx->pc = 0x43C6F4u;
            goto label_43c6f4;
        }
    }
    ctx->pc = 0x43C5E4u;
label_43c5e4:
    // 0x43c5e4: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x43c5e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x43c5e8: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x43c5e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x43c5ec: 0x8e090014  lw          $t1, 0x14($s0)
    ctx->pc = 0x43c5ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x43c5f0: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x43c5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x43c5f4: 0x8e0a0018  lw          $t2, 0x18($s0)
    ctx->pc = 0x43c5f4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x43c5f8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x43c5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43c5fc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x43c5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x43c600: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x43c600u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x43c604: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x43c604u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x43c608: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x43c608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43c60c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x43c60cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x43c610: 0xc10f0a4  jal         func_43C290
    ctx->pc = 0x43C610u;
    SET_GPR_U32(ctx, 31, 0x43C618u);
    ctx->pc = 0x43C614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C610u;
    // 0x43c614: 0x8d490008  lw          $t1, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43C290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43C290u, 0x43C610u, 0x43C618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C618u;
label_43c618:
    // 0x43c618: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x43C618u;
    {
        const bool branch_taken_0x43c618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C618u;
        // 0x43c61c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c618) {
            ctx->pc = 0x43C6F4u;
            goto label_43c6f4;
        }
    }
    ctx->pc = 0x43C620u;
label_43c620:
    // 0x43c620: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43c620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43c624: 0x8c422fe8  lw          $v0, 0x2FE8($v0)
    ctx->pc = 0x43c624u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912FE8u));
    // 0x43c628: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x43C628u;
    {
        const bool branch_taken_0x43c628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C628u;
        // 0x43c62c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c628) {
            ctx->pc = 0x43C6F0u;
            goto label_43c6f0;
        }
    }
    ctx->pc = 0x43C630u;
label_43c630:
    // 0x43c630: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x43c630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x43c634: 0x8c842fe8  lw          $a0, 0x2FE8($a0)
    ctx->pc = 0x43c634u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FE8u));
    // 0x43c638: 0xc11c004  jal         func_470010
    ctx->pc = 0x43C638u;
    SET_GPR_U32(ctx, 31, 0x43C640u);
    ctx->pc = 0x43C63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C638u;
    // 0x43c63c: 0x8f85587c  lw          $a1, 0x587C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470010u, 0x43C638u, 0x43C640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C640u;
label_43c640:
    // 0x43c640: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x43C640u;
    {
        const bool branch_taken_0x43c640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C640u;
        // 0x43c644: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c640) {
            ctx->pc = 0x43C6F0u;
            goto label_43c6f0;
        }
    }
    ctx->pc = 0x43C648u;
label_43c648:
    // 0x43c648: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x43c648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x43c64c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x43c64cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x43c650: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x43c650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43c654: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x43c654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x43c658: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x43c658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x43c65c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x43c65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x43c660: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x43c660u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43c664: 0x8e080008  lw          $t0, 0x8($s0)
    ctx->pc = 0x43c664u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x43c668: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x43c668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x43c66c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x43c66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x43c670: 0x8e09000c  lw          $t1, 0xC($s0)
    ctx->pc = 0x43c670u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x43c674: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x43c674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x43c678: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x43c678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x43c67c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x43c67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x43c680: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x43c680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x43c684: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x43c684u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x43c688: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x43c688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x43c68c: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x43c68cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x43c690: 0x8c890008  lw          $t1, 0x8($a0)
    ctx->pc = 0x43c690u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x43c694: 0x8c6a0008  lw          $t2, 0x8($v1)
    ctx->pc = 0x43c694u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x43c698: 0x8c4b0008  lw          $t3, 0x8($v0)
    ctx->pc = 0x43c698u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43c69c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x43c69cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x43c6a0: 0x8c842fe8  lw          $a0, 0x2FE8($a0)
    ctx->pc = 0x43c6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FE8u));
    // 0x43c6a4: 0xc1a7518  jal         func_69D460
    ctx->pc = 0x43C6A4u;
    SET_GPR_U32(ctx, 31, 0x43C6ACu);
    ctx->pc = 0x43C6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C6A4u;
    // 0x43c6a8: 0x8f85587c  lw          $a1, 0x587C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69D460u, 0x43C6A4u, 0x43C6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C6ACu;
label_43c6ac:
    // 0x43c6ac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x43C6ACu;
    {
        const bool branch_taken_0x43c6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C6ACu;
        // 0x43c6b0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c6ac) {
            ctx->pc = 0x43C6F0u;
            goto label_43c6f0;
        }
    }
    ctx->pc = 0x43C6B4u;
label_43c6b4:
    // 0x43c6b4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x43c6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x43c6b8: 0x8c842fe8  lw          $a0, 0x2FE8($a0)
    ctx->pc = 0x43c6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FE8u));
    // 0x43c6bc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x43c6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x43c6c0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x43C6C0u;
    {
        const bool branch_taken_0x43c6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x43c6c0) {
            ctx->pc = 0x43C6C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43C6C0u;
            // 0x43c6c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x43C6C8u;
            goto label_43c6c8;
        }
    }
    ctx->pc = 0x43C6C8u;
label_43c6c8:
    // 0x43c6c8: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x43c6c8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x43c6cc: 0x1810  mfhi        $v1
    ctx->pc = 0x43c6ccu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x43c6d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x43C6D0u;
    {
        const bool branch_taken_0x43c6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C6D0u;
        // 0x43c6d4: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c6d0) {
            ctx->pc = 0x43C6F0u;
            goto label_43c6f0;
        }
    }
    ctx->pc = 0x43C6D8u;
label_43c6d8:
    // 0x43c6d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x43c6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x43c6dc: 0x8c422fec  lw          $v0, 0x2FEC($v0)
    ctx->pc = 0x43c6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912FECu));
    // 0x43c6e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43C6E0u;
    {
        const bool branch_taken_0x43c6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C6E0u;
        // 0x43c6e4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c6e0) {
            ctx->pc = 0x43C6F0u;
            goto label_43c6f0;
        }
    }
    ctx->pc = 0x43C6E8u;
label_43c6e8:
    // 0x43c6e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43C6E8u;
    {
        const bool branch_taken_0x43c6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C6E8u;
        // 0x43c6ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c6e8) {
            ctx->pc = 0x43C6F4u;
            goto label_43c6f4;
        }
    }
    ctx->pc = 0x43C6F0u;
label_43c6f0:
    // 0x43c6f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43c6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43c6f4:
    // 0x43c6f4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x43c6f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x43c6f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x43c6f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43c6fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x43c6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43c700: 0x3e00008  jr          $ra
    ctx->pc = 0x43C700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43C704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C700u;
        // 0x43c704: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43C700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43C708u;
}
