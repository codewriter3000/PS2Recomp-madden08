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

// Function: FUN_00752090
// Address: 0x752090 - 0x752174
void FUN_00752090_0x752090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752090_0x752090");
#endif

    switch (ctx->pc) {
        case 0x752090u: goto label_752090;
        case 0x752094u: goto label_752094;
        case 0x752098u: goto label_752098;
        case 0x75209cu: goto label_75209c;
        case 0x7520a0u: goto label_7520a0;
        case 0x7520a4u: goto label_7520a4;
        case 0x7520a8u: goto label_7520a8;
        case 0x7520acu: goto label_7520ac;
        case 0x7520b0u: goto label_7520b0;
        case 0x7520b4u: goto label_7520b4;
        case 0x7520b8u: goto label_7520b8;
        case 0x7520bcu: goto label_7520bc;
        case 0x7520c0u: goto label_7520c0;
        case 0x7520c4u: goto label_7520c4;
        case 0x7520c8u: goto label_7520c8;
        case 0x7520ccu: goto label_7520cc;
        case 0x7520d0u: goto label_7520d0;
        case 0x7520d4u: goto label_7520d4;
        case 0x7520d8u: goto label_7520d8;
        case 0x7520dcu: goto label_7520dc;
        case 0x7520e0u: goto label_7520e0;
        case 0x7520e4u: goto label_7520e4;
        case 0x7520e8u: goto label_7520e8;
        case 0x7520ecu: goto label_7520ec;
        case 0x7520f0u: goto label_7520f0;
        case 0x7520f4u: goto label_7520f4;
        case 0x7520f8u: goto label_7520f8;
        case 0x7520fcu: goto label_7520fc;
        case 0x752100u: goto label_752100;
        case 0x752104u: goto label_752104;
        case 0x752108u: goto label_752108;
        case 0x75210cu: goto label_75210c;
        case 0x752110u: goto label_752110;
        case 0x752114u: goto label_752114;
        case 0x752118u: goto label_752118;
        case 0x75211cu: goto label_75211c;
        case 0x752120u: goto label_752120;
        case 0x752124u: goto label_752124;
        case 0x752128u: goto label_752128;
        case 0x75212cu: goto label_75212c;
        case 0x752130u: goto label_752130;
        case 0x752134u: goto label_752134;
        case 0x752138u: goto label_752138;
        case 0x75213cu: goto label_75213c;
        case 0x752140u: goto label_752140;
        case 0x752144u: goto label_752144;
        case 0x752148u: goto label_752148;
        case 0x75214cu: goto label_75214c;
        case 0x752150u: goto label_752150;
        case 0x752154u: goto label_752154;
        case 0x752158u: goto label_752158;
        case 0x75215cu: goto label_75215c;
        case 0x752160u: goto label_752160;
        case 0x752164u: goto label_752164;
        case 0x752168u: goto label_752168;
        case 0x75216cu: goto label_75216c;
        case 0x752170u: goto label_752170;
        default: break;
    }

    ctx->pc = 0x752090u;

label_752090:
    // 0x752090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_752094:
    // 0x752094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_752098:
    // 0x752098: 0xc120878  jal         func_4821E0
label_75209c:
    if (ctx->pc == 0x75209Cu) {
        ctx->pc = 0x7520A0u;
        goto label_7520a0;
    }
    ctx->pc = 0x752098u;
    SET_GPR_U32(ctx, 31, 0x7520A0u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x752098u, 0x7520A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7520A0u;
label_7520a0:
    // 0x7520a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7520a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7520a4:
    // 0x7520a4: 0xc1eed7c  jal         func_7BB5F0
label_7520a8:
    if (ctx->pc == 0x7520A8u) {
        ctx->pc = 0x7520A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520A4u;
        // 0x7520a8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7520ACu;
        goto label_7520ac;
    }
    ctx->pc = 0x7520A4u;
    SET_GPR_U32(ctx, 31, 0x7520ACu);
    ctx->pc = 0x7520A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7520A4u;
    // 0x7520a8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x7520A4u, 0x7520ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7520ACu;
label_7520ac:
    // 0x7520ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7520acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7520b0:
    // 0x7520b0: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x7520b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_7520b4:
    // 0x7520b4: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
label_7520b8:
    if (ctx->pc == 0x7520B8u) {
        ctx->pc = 0x7520B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520B4u;
        // 0x7520b8: 0x28620012  slti        $v0, $v1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7520BCu;
        goto label_7520bc;
    }
    ctx->pc = 0x7520B4u;
    {
        const bool branch_taken_0x7520b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7520B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520B4u;
        // 0x7520b8: 0x28620012  slti        $v0, $v1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7520b4) {
            ctx->pc = 0x752120u;
            goto label_752120;
        }
    }
    ctx->pc = 0x7520BCu;
label_7520bc:
    // 0x7520bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7520c0:
    if (ctx->pc == 0x7520C0u) {
        ctx->pc = 0x7520C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520BCu;
        // 0x7520c0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7520C4u;
        goto label_7520c4;
    }
    ctx->pc = 0x7520BCu;
    {
        const bool branch_taken_0x7520bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7520C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520BCu;
        // 0x7520c0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7520bc) {
            ctx->pc = 0x7520D4u;
            goto label_7520d4;
        }
    }
    ctx->pc = 0x7520C4u;
label_7520c4:
    // 0x7520c4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_7520c8:
    if (ctx->pc == 0x7520C8u) {
        ctx->pc = 0x7520C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520C4u;
        // 0x7520c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7520CCu;
        goto label_7520cc;
    }
    ctx->pc = 0x7520C4u;
    {
        const bool branch_taken_0x7520c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7520C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520C4u;
        // 0x7520c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7520c4) {
            ctx->pc = 0x7520E8u;
            goto label_7520e8;
        }
    }
    ctx->pc = 0x7520CCu;
label_7520cc:
    // 0x7520cc: 0x10000027  b           . + 4 + (0x27 << 2)
label_7520d0:
    if (ctx->pc == 0x7520D0u) {
        ctx->pc = 0x7520D4u;
        goto label_7520d4;
    }
    ctx->pc = 0x7520CCu;
    {
        const bool branch_taken_0x7520cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7520cc) {
            ctx->pc = 0x75216Cu;
            goto label_75216c;
        }
    }
    ctx->pc = 0x7520D4u;
label_7520d4:
    // 0x7520d4: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x7520d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_7520d8:
    // 0x7520d8: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
label_7520dc:
    if (ctx->pc == 0x7520DCu) {
        ctx->pc = 0x7520DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520D8u;
        // 0x7520dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7520E0u;
        goto label_7520e0;
    }
    ctx->pc = 0x7520D8u;
    {
        const bool branch_taken_0x7520d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7520DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520D8u;
        // 0x7520dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7520d8) {
            ctx->pc = 0x75214Cu;
            goto label_75214c;
        }
    }
    ctx->pc = 0x7520E0u;
label_7520e0:
    // 0x7520e0: 0x10000022  b           . + 4 + (0x22 << 2)
label_7520e4:
    if (ctx->pc == 0x7520E4u) {
        ctx->pc = 0x7520E8u;
        goto label_7520e8;
    }
    ctx->pc = 0x7520E0u;
    {
        const bool branch_taken_0x7520e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7520e0) {
            ctx->pc = 0x75216Cu;
            goto label_75216c;
        }
    }
    ctx->pc = 0x7520E8u;
label_7520e8:
    // 0x7520e8: 0xc120878  jal         func_4821E0
label_7520ec:
    if (ctx->pc == 0x7520ECu) {
        ctx->pc = 0x7520F0u;
        goto label_7520f0;
    }
    ctx->pc = 0x7520E8u;
    SET_GPR_U32(ctx, 31, 0x7520F0u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x7520E8u, 0x7520F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7520F0u;
label_7520f0:
    // 0x7520f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7520f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7520f4:
    // 0x7520f4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x7520f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7520f8:
    // 0x7520f8: 0xc1eed86  jal         func_7BB618
label_7520fc:
    if (ctx->pc == 0x7520FCu) {
        ctx->pc = 0x7520FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520F8u;
        // 0x7520fc: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752100u;
        goto label_752100;
    }
    ctx->pc = 0x7520F8u;
    SET_GPR_U32(ctx, 31, 0x752100u);
    ctx->pc = 0x7520FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7520F8u;
    // 0x7520fc: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x7520F8u, 0x752100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752100u;
label_752100:
    // 0x752100: 0xc120878  jal         func_4821E0
label_752104:
    if (ctx->pc == 0x752104u) {
        ctx->pc = 0x752108u;
        goto label_752108;
    }
    ctx->pc = 0x752100u;
    SET_GPR_U32(ctx, 31, 0x752108u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x752100u, 0x752108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752108u;
label_752108:
    // 0x752108: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x752108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_75210c:
    // 0x75210c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x75210cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_752110:
    // 0x752110: 0xc1eed86  jal         func_7BB618
label_752114:
    if (ctx->pc == 0x752114u) {
        ctx->pc = 0x752114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752110u;
        // 0x752114: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752118u;
        goto label_752118;
    }
    ctx->pc = 0x752110u;
    SET_GPR_U32(ctx, 31, 0x752118u);
    ctx->pc = 0x752114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752110u;
    // 0x752114: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x752110u, 0x752118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752118u;
label_752118:
    // 0x752118: 0x10000014  b           . + 4 + (0x14 << 2)
label_75211c:
    if (ctx->pc == 0x75211Cu) {
        ctx->pc = 0x75211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752118u;
        // 0x75211c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752120u;
        goto label_752120;
    }
    ctx->pc = 0x752118u;
    {
        const bool branch_taken_0x752118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752118u;
        // 0x75211c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752118) {
            ctx->pc = 0x75216Cu;
            goto label_75216c;
        }
    }
    ctx->pc = 0x752120u;
label_752120:
    // 0x752120: 0xc115ad6  jal         func_456B58
label_752124:
    if (ctx->pc == 0x752124u) {
        ctx->pc = 0x752128u;
        goto label_752128;
    }
    ctx->pc = 0x752120u;
    SET_GPR_U32(ctx, 31, 0x752128u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x752120u, 0x752128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752128u;
label_752128:
    // 0x752128: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x752128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_75212c:
    // 0x75212c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x75212cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_752130:
    // 0x752130: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x752130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_752134:
    // 0x752134: 0xa0f809  jalr        $a1
label_752138:
    if (ctx->pc == 0x752138u) {
        ctx->pc = 0x752138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752134u;
        // 0x752138: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75213Cu;
        goto label_75213c;
    }
    ctx->pc = 0x752134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x75213Cu);
        ctx->pc = 0x752138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752134u;
        // 0x752138: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752134u, 0x75213Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x75213Cu;
label_75213c:
    // 0x75213c: 0xc0b4ef4  jal         func_2D3BD0
label_752140:
    if (ctx->pc == 0x752140u) {
        ctx->pc = 0x752144u;
        goto label_752144;
    }
    ctx->pc = 0x75213Cu;
    SET_GPR_U32(ctx, 31, 0x752144u);
    ctx->pc = 0x2D3BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3BD0u, 0x75213Cu, 0x752144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752144u;
label_752144:
    // 0x752144: 0x10000009  b           . + 4 + (0x9 << 2)
label_752148:
    if (ctx->pc == 0x752148u) {
        ctx->pc = 0x752148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752144u;
        // 0x752148: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75214Cu;
        goto label_75214c;
    }
    ctx->pc = 0x752144u;
    {
        const bool branch_taken_0x752144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x752148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752144u;
        // 0x752148: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752144) {
            ctx->pc = 0x75216Cu;
            goto label_75216c;
        }
    }
    ctx->pc = 0x75214Cu;
label_75214c:
    // 0x75214c: 0xc115ad6  jal         func_456B58
label_752150:
    if (ctx->pc == 0x752150u) {
        ctx->pc = 0x752154u;
        goto label_752154;
    }
    ctx->pc = 0x75214Cu;
    SET_GPR_U32(ctx, 31, 0x752154u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x75214Cu, 0x752154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752154u;
label_752154:
    // 0x752154: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x752154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_752158:
    // 0x752158: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x752158u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_75215c:
    // 0x75215c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x75215cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_752160:
    // 0x752160: 0xa0f809  jalr        $a1
label_752164:
    if (ctx->pc == 0x752164u) {
        ctx->pc = 0x752164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752160u;
        // 0x752164: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752168u;
        goto label_752168;
    }
    ctx->pc = 0x752160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x752168u);
        ctx->pc = 0x752164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752160u;
        // 0x752164: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752160u, 0x752168u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x752168u;
label_752168:
    // 0x752168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_75216c:
    // 0x75216c: 0x3e00008  jr          $ra
label_752170:
    if (ctx->pc == 0x752170u) {
        ctx->pc = 0x752170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75216Cu;
        // 0x752170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752174u;
        goto label_fallthrough_0x75216c;
    }
    ctx->pc = 0x75216Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75216Cu;
        // 0x752170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75216Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x75216c:
    ctx->pc = 0x752174u;
}
