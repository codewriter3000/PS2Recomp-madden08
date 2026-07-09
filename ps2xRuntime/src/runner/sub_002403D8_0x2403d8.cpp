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

// Function: sub_002403D8
// Address: 0x2403d8 - 0x2404e0
void sub_002403D8_0x2403d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002403D8_0x2403d8");
#endif

    switch (ctx->pc) {
        case 0x2403f4u: goto label_2403f4;
        case 0x240420u: goto label_240420;
        case 0x240444u: goto label_240444;
        case 0x240458u: goto label_240458;
        case 0x240468u: goto label_240468;
        case 0x240488u: goto label_240488;
        case 0x240490u: goto label_240490;
        case 0x2404a0u: goto label_2404a0;
        case 0x2404b0u: goto label_2404b0;
        case 0x2404c4u: goto label_2404c4;
        default: break;
    }

    ctx->pc = 0x2403d8u;

    // 0x2403d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2403d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2403dc: 0xa380e0bd  sb          $zero, -0x1F43($gp)
    ctx->pc = 0x2403dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959293), (uint8_t)GPR_U32(ctx, 0));
    // 0x2403e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2403e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2403e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2403e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2403e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2403e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2403ec: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x2403ECu;
    SET_GPR_U32(ctx, 31, 0x2403F4u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x2403ECu, 0x2403F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2403F4u;
label_2403f4:
    // 0x2403f4: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x2403f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x2403f8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2403f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2403fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2403fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240400: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x240400u;
    {
        const bool branch_taken_0x240400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x240404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240400u;
        // 0x240404: 0xa382e0bc  sb          $v0, -0x1F44($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294959292), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240400) {
            ctx->pc = 0x240418u;
            goto label_240418;
        }
    }
    ctx->pc = 0x240408u;
    // 0x240408: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x240408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24040c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24040cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240410: 0xa782e0ac  sh          $v0, -0x1F54($gp)
    ctx->pc = 0x240410u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959276), (uint16_t)GPR_U32(ctx, 2));
    // 0x240414: 0xa783e0ae  sh          $v1, -0x1F52($gp)
    ctx->pc = 0x240414u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959278), (uint16_t)GPR_U32(ctx, 3));
label_240418:
    // 0x240418: 0xc0903fc  jal         func_240FF0
    ctx->pc = 0x240418u;
    SET_GPR_U32(ctx, 31, 0x240420u);
    ctx->pc = 0x240FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240FF0u, 0x240418u, 0x240420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240420u;
label_240420:
    // 0x240420: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x240420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x240424: 0x9383e0bc  lbu         $v1, -0x1F44($gp)
    ctx->pc = 0x240424u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959292)));
    // 0x240428: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x240428u;
    {
        const bool branch_taken_0x240428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240428u;
        // 0x24042c: 0xa782e0aa  sh          $v0, -0x1F56($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294959274), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240428) {
            ctx->pc = 0x2404A0u;
            goto label_2404a0;
        }
    }
    ctx->pc = 0x240430u;
    // 0x240430: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x240430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x240434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x240434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240438: 0x24a5c4e0  addiu       $a1, $a1, -0x3B20
    ctx->pc = 0x240438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952160));
    // 0x24043c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24043Cu;
    SET_GPR_U32(ctx, 31, 0x240444u);
    ctx->pc = 0x240440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24043Cu;
    // 0x240440: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24043Cu, 0x240444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240444u;
label_240444:
    // 0x240444: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x240444u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240448: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x240448u;
    {
        const bool branch_taken_0x240448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240448u;
        // 0x24044c: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240448) {
            ctx->pc = 0x2404A4u;
            goto label_2404a4;
        }
    }
    ctx->pc = 0x240450u;
    // 0x240450: 0xc085088  jal         func_214220
    ctx->pc = 0x240450u;
    SET_GPR_U32(ctx, 31, 0x240458u);
    ctx->pc = 0x214220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214220u, 0x240450u, 0x240458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240458u;
label_240458:
    // 0x240458: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x240458u;
    {
        const bool branch_taken_0x240458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240458u;
        // 0x24045c: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240458) {
            ctx->pc = 0x2404A4u;
            goto label_2404a4;
        }
    }
    ctx->pc = 0x240460u;
    // 0x240460: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x240460u;
    SET_GPR_U32(ctx, 31, 0x240468u);
    ctx->pc = 0x240464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240460u;
    // 0x240464: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x240460u, 0x240468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240468u;
label_240468:
    // 0x240468: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x240468u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x24046c: 0x16300006  bne         $s1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24046Cu;
    {
        const bool branch_taken_0x24046c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x240470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24046Cu;
        // 0x240470: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24046c) {
            ctx->pc = 0x240488u;
            goto label_240488;
        }
    }
    ctx->pc = 0x240474u;
    // 0x240474: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x240474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240478: 0x24a5c508  addiu       $a1, $a1, -0x3AF8
    ctx->pc = 0x240478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952200));
    // 0x24047c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24047cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240480: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x240480u;
    SET_GPR_U32(ctx, 31, 0x240488u);
    ctx->pc = 0x240484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240480u;
    // 0x240484: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x240480u, 0x240488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240488u;
label_240488:
    // 0x240488: 0xc084e26  jal         func_213898
    ctx->pc = 0x240488u;
    SET_GPR_U32(ctx, 31, 0x240490u);
    ctx->pc = 0x213898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213898u, 0x240488u, 0x240490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240490u;
label_240490:
    // 0x240490: 0x16300003  bne         $s1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x240490u;
    {
        const bool branch_taken_0x240490 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x240494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240490u;
        // 0x240494: 0xa390e0be  sb          $s0, -0x1F42($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294959294), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240490) {
            ctx->pc = 0x2404A0u;
            goto label_2404a0;
        }
    }
    ctx->pc = 0x240498u;
    // 0x240498: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x240498u;
    SET_GPR_U32(ctx, 31, 0x2404A0u);
    ctx->pc = 0x24049Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240498u;
    // 0x24049c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x240498u, 0x2404A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404A0u;
label_2404a0:
    // 0x2404a0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x2404a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
label_2404a4:
    // 0x2404a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2404a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2404a8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2404A8u;
    SET_GPR_U32(ctx, 31, 0x2404B0u);
    ctx->pc = 0x2404ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2404A8u;
    // 0x2404ac: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2404A8u, 0x2404B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404B0u;
label_2404b0:
    // 0x2404b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2404B0u;
    {
        const bool branch_taken_0x2404b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2404B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2404B0u;
        // 0x2404b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2404b0) {
            ctx->pc = 0x2404C4u;
            goto label_2404c4;
        }
    }
    ctx->pc = 0x2404B8u;
    // 0x2404b8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x2404b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x2404bc: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2404BCu;
    SET_GPR_U32(ctx, 31, 0x2404C4u);
    ctx->pc = 0x2404C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2404BCu;
    // 0x2404c0: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2404BCu, 0x2404C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404C4u;
label_2404c4:
    // 0x2404c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2404c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2404c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2404c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2404cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2404ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2404d0: 0xaf80e0b0  sw          $zero, -0x1F50($gp)
    ctx->pc = 0x2404d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959280), GPR_U32(ctx, 0));
    // 0x2404d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2404D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2404D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2404D4u;
        // 0x2404d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2404D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2404DCu;
    // 0x2404dc: 0x0  nop
    ctx->pc = 0x2404dcu;
    // NOP
}
