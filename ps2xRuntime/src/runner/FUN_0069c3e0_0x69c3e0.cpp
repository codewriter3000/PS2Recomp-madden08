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

// Function: FUN_0069c3e0
// Address: 0x69c3e0 - 0x69c520
void FUN_0069c3e0_0x69c3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069c3e0_0x69c3e0");
#endif

    switch (ctx->pc) {
        case 0x69c3f8u: goto label_69c3f8;
        case 0x69c410u: goto label_69c410;
        case 0x69c42cu: goto label_69c42c;
        case 0x69c43cu: goto label_69c43c;
        case 0x69c44cu: goto label_69c44c;
        case 0x69c454u: goto label_69c454;
        case 0x69c45cu: goto label_69c45c;
        case 0x69c464u: goto label_69c464;
        case 0x69c474u: goto label_69c474;
        case 0x69c47cu: goto label_69c47c;
        case 0x69c4b4u: goto label_69c4b4;
        case 0x69c4d0u: goto label_69c4d0;
        case 0x69c4d8u: goto label_69c4d8;
        default: break;
    }

    ctx->pc = 0x69c3e0u;

    // 0x69c3e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x69c3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69c3e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x69c3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x69c3e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x69c3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69c3ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69c3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69c3f0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x69C3F0u;
    SET_GPR_U32(ctx, 31, 0x69C3F8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x69C3F0u, 0x69C3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C3F8u;
label_69c3f8:
    // 0x69c3f8: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x69c3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x69c3fc: 0x3c054b42  lui         $a1, 0x4B42
    ctx->pc = 0x69c3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19266 << 16));
    // 0x69c400: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x69c400u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c404: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x69c404u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x69c408: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x69C408u;
    SET_GPR_U32(ctx, 31, 0x69C410u);
    ctx->pc = 0x69C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C408u;
    // 0x69c40c: 0x34a54d54  ori         $a1, $a1, 0x4D54 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x69C408u, 0x69C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C410u;
label_69c410:
    // 0x69c410: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x69c410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x69c414: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x69C414u;
    {
        const bool branch_taken_0x69c414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x69C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C414u;
        // 0x69c418: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c414) {
            ctx->pc = 0x69C434u;
            goto label_69c434;
        }
    }
    ctx->pc = 0x69C41Cu;
    // 0x69c41c: 0x3c054b42  lui         $a1, 0x4B42
    ctx->pc = 0x69c41cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19266 << 16));
    // 0x69c420: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x69c420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x69c424: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x69C424u;
    SET_GPR_U32(ctx, 31, 0x69C42Cu);
    ctx->pc = 0x69C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C424u;
    // 0x69c428: 0x34a54d54  ori         $a1, $a1, 0x4D54 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x69C424u, 0x69C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C42Cu;
label_69c42c:
    // 0x69c42c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x69c42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69c430: 0xa383b28c  sb          $v1, -0x4D74($gp)
    ctx->pc = 0x69c430u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947468), (uint8_t)GPR_U32(ctx, 3));
label_69c434:
    // 0x69c434: 0xc19f9b8  jal         func_67E6E0
    ctx->pc = 0x69C434u;
    SET_GPR_U32(ctx, 31, 0x69C43Cu);
    ctx->pc = 0x67E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E0u, 0x69C434u, 0x69C43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C43Cu;
label_69c43c:
    // 0x69c43c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69C43Cu;
    {
        const bool branch_taken_0x69c43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69c43c) {
            ctx->pc = 0x69C44Cu;
            goto label_69c44c;
        }
    }
    ctx->pc = 0x69C444u;
    // 0x69c444: 0xc19f9e0  jal         func_67E780
    ctx->pc = 0x69C444u;
    SET_GPR_U32(ctx, 31, 0x69C44Cu);
    ctx->pc = 0x67E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E780u, 0x69C444u, 0x69C44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C44Cu;
label_69c44c:
    // 0x69c44c: 0xc19f9b6  jal         func_67E6D8
    ctx->pc = 0x69C44Cu;
    SET_GPR_U32(ctx, 31, 0x69C454u);
    ctx->pc = 0x69C450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C44Cu;
    // 0x69c450: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6D8u, 0x69C44Cu, 0x69C454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C454u;
label_69c454:
    // 0x69c454: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x69C454u;
    SET_GPR_U32(ctx, 31, 0x69C45Cu);
    ctx->pc = 0x69C458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C454u;
    // 0x69c458: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x69C454u, 0x69C45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C45Cu;
label_69c45c:
    // 0x69c45c: 0xc1a0038  jal         func_6800E0
    ctx->pc = 0x69C45Cu;
    SET_GPR_U32(ctx, 31, 0x69C464u);
    ctx->pc = 0x6800E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6800E0u, 0x69C45Cu, 0x69C464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C464u;
label_69c464:
    // 0x69c464: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69C464u;
    {
        const bool branch_taken_0x69c464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69c464) {
            ctx->pc = 0x69C474u;
            goto label_69c474;
        }
    }
    ctx->pc = 0x69C46Cu;
    // 0x69c46c: 0xc1a0024  jal         func_680090
    ctx->pc = 0x69C46Cu;
    SET_GPR_U32(ctx, 31, 0x69C474u);
    ctx->pc = 0x680090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680090u, 0x69C46Cu, 0x69C474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C474u;
label_69c474:
    // 0x69c474: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69C474u;
    SET_GPR_U32(ctx, 31, 0x69C47Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69C474u, 0x69C47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C47Cu;
label_69c47c:
    // 0x69c47c: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x69C47Cu;
    {
        const bool branch_taken_0x69c47c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C47Cu;
        // 0x69c480: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c47c) {
            ctx->pc = 0x69C4C8u;
            goto label_69c4c8;
        }
    }
    ctx->pc = 0x69C484u;
    // 0x69c484: 0x2603fffe  addiu       $v1, $s0, -0x2
    ctx->pc = 0x69c484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x69c488: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x69c488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x69c48c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x69C48Cu;
    {
        const bool branch_taken_0x69c48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C48Cu;
        // 0x69c490: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c48c) {
            ctx->pc = 0x69C504u;
            goto label_69c504;
        }
    }
    ctx->pc = 0x69C494u;
    // 0x69c494: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69c494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69c498: 0x2442fd10  addiu       $v0, $v0, -0x2F0
    ctx->pc = 0x69c498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966544));
    // 0x69c49c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69c49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69c4a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69c4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69c4a4: 0x800008  jr          $a0
    ctx->pc = 0x69C4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69C4ACu: goto label_69c4ac;
            case 0x69C504u: goto label_69c504;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C4A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69C4ACu;
label_69c4ac:
    // 0x69c4ac: 0xc1059c6  jal         func_416718
    ctx->pc = 0x69C4ACu;
    SET_GPR_U32(ctx, 31, 0x69C4B4u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x69C4ACu, 0x69C4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C4B4u;
label_69c4b4:
    // 0x69c4b4: 0x38420013  xori        $v0, $v0, 0x13
    ctx->pc = 0x69c4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)19);
    // 0x69c4b8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x69c4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x69c4bc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x69c4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x69c4c0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x69C4C0u;
    {
        const bool branch_taken_0x69c4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C4C0u;
        // 0x69c4c4: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c4c0) {
            ctx->pc = 0x69C508u;
            goto label_69c508;
        }
    }
    ctx->pc = 0x69C4C8u;
label_69c4c8:
    // 0x69c4c8: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x69C4C8u;
    SET_GPR_U32(ctx, 31, 0x69C4D0u);
    ctx->pc = 0x69C4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C4C8u;
    // 0x69c4cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x69C4C8u, 0x69C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C4D0u;
label_69c4d0:
    // 0x69c4d0: 0xc1a005e  jal         func_680178
    ctx->pc = 0x69C4D0u;
    SET_GPR_U32(ctx, 31, 0x69C4D8u);
    ctx->pc = 0x680178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680178u, 0x69C4D0u, 0x69C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C4D8u;
label_69c4d8:
    // 0x69c4d8: 0x2e02001a  sltiu       $v0, $s0, 0x1A
    ctx->pc = 0x69c4d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x69c4dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x69C4DCu;
    {
        const bool branch_taken_0x69c4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C4DCu;
        // 0x69c4e0: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c4dc) {
            ctx->pc = 0x69C504u;
            goto label_69c504;
        }
    }
    ctx->pc = 0x69C4E4u;
    // 0x69c4e4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x69c4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x69c4e8: 0x2442fd70  addiu       $v0, $v0, -0x290
    ctx->pc = 0x69c4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966640));
    // 0x69c4ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69c4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69c4f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69c4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69c4f4: 0x800008  jr          $a0
    ctx->pc = 0x69C4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69C4FCu: goto label_69c4fc;
            case 0x69C504u: goto label_69c504;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C4F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69C4FCu;
label_69c4fc:
    // 0x69c4fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69C4FCu;
    {
        const bool branch_taken_0x69c4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C4FCu;
        // 0x69c500: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c4fc) {
            ctx->pc = 0x69C508u;
            goto label_69c508;
        }
    }
    ctx->pc = 0x69C504u;
label_69c504:
    // 0x69c504: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x69c504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_69c508:
    // 0x69c508: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69c508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69c50c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x69c50cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c510: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x69c510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69c514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69c514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69c518: 0x3e00008  jr          $ra
    ctx->pc = 0x69C518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C518u;
        // 0x69c51c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69C520u;
}
