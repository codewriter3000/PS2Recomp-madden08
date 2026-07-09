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

// Function: sub_004A5030
// Address: 0x4a5030 - 0x4a5160
void sub_004A5030_0x4a5030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A5030_0x4a5030");
#endif

    switch (ctx->pc) {
        case 0x4a508cu: goto label_4a508c;
        case 0x4a509cu: goto label_4a509c;
        case 0x4a50b0u: goto label_4a50b0;
        case 0x4a50c0u: goto label_4a50c0;
        case 0x4a50c8u: goto label_4a50c8;
        case 0x4a50d8u: goto label_4a50d8;
        case 0x4a50e8u: goto label_4a50e8;
        case 0x4a50f8u: goto label_4a50f8;
        case 0x4a5110u: goto label_4a5110;
        case 0x4a5120u: goto label_4a5120;
        case 0x4a512cu: goto label_4a512c;
        case 0x4a513cu: goto label_4a513c;
        default: break;
    }

    ctx->pc = 0x4a5030u;

    // 0x4a5030: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a5030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a5034: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a5034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a5038: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a5038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a503c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a503cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a5040: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4a5040u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5044: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a5044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a5048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a5048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a504c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4a504cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a5050: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4A5050u;
    {
        const bool branch_taken_0x4a5050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A5054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5050u;
        // 0x4a5054: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5050) {
            ctx->pc = 0x4A50E0u;
            goto label_4a50e0;
        }
    }
    ctx->pc = 0x4A5058u;
    // 0x4a5058: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A5058u;
    {
        const bool branch_taken_0x4a5058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5058u;
        // 0x4a505c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5058) {
            ctx->pc = 0x4A5070u;
            goto label_4a5070;
        }
    }
    ctx->pc = 0x4A5060u;
    // 0x4a5060: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A5060u;
    {
        const bool branch_taken_0x4a5060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A5064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5060u;
        // 0x4a5064: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5060) {
            ctx->pc = 0x4A5084u;
            goto label_4a5084;
        }
    }
    ctx->pc = 0x4A5068u;
    // 0x4a5068: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x4A5068u;
    {
        const bool branch_taken_0x4a5068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5068u;
        // 0x4a506c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5068) {
            ctx->pc = 0x4A5144u;
            goto label_4a5144;
        }
    }
    ctx->pc = 0x4A5070u;
label_4a5070:
    // 0x4a5070: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x4a5070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4a5074: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4A5074u;
    {
        const bool branch_taken_0x4a5074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A5078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5074u;
        // 0x4a5078: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5074) {
            ctx->pc = 0x4A5134u;
            goto label_4a5134;
        }
    }
    ctx->pc = 0x4A507Cu;
    // 0x4a507c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x4A507Cu;
    {
        const bool branch_taken_0x4a507c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A507Cu;
        // 0x4a5080: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a507c) {
            ctx->pc = 0x4A5144u;
            goto label_4a5144;
        }
    }
    ctx->pc = 0x4A5084u;
label_4a5084:
    // 0x4a5084: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4A5084u;
    SET_GPR_U32(ctx, 31, 0x4A508Cu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4A5084u, 0x4A508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A508Cu;
label_4a508c:
    // 0x4a508c: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4A508Cu;
    {
        const bool branch_taken_0x4a508c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A5090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A508Cu;
        // 0x4a5090: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a508c) {
            ctx->pc = 0x4A5144u;
            goto label_4a5144;
        }
    }
    ctx->pc = 0x4A5094u;
    // 0x4a5094: 0xc160dd8  jal         func_583760
    ctx->pc = 0x4A5094u;
    SET_GPR_U32(ctx, 31, 0x4A509Cu);
    ctx->pc = 0x583760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583760u, 0x4A5094u, 0x4A509Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A509Cu;
label_4a509c:
    // 0x4a509c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a509cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a50a0: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x4A50A0u;
    {
        const bool branch_taken_0x4a50a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A50A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A50A0u;
        // 0x4a50a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a50a0) {
            ctx->pc = 0x4A5144u;
            goto label_4a5144;
        }
    }
    ctx->pc = 0x4A50A8u;
    // 0x4a50a8: 0xc14edec  jal         func_53B7B0
    ctx->pc = 0x4A50A8u;
    SET_GPR_U32(ctx, 31, 0x4A50B0u);
    ctx->pc = 0x53B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B7B0u, 0x4A50A8u, 0x4A50B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A50B0u;
label_4a50b0:
    // 0x4a50b0: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4A50B0u;
    {
        const bool branch_taken_0x4a50b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A50B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A50B0u;
        // 0x4a50b4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a50b0) {
            ctx->pc = 0x4A5144u;
            goto label_4a5144;
        }
    }
    ctx->pc = 0x4A50B8u;
    // 0x4a50b8: 0xc16ee98  jal         func_5BBA60
    ctx->pc = 0x4A50B8u;
    SET_GPR_U32(ctx, 31, 0x4A50C0u);
    ctx->pc = 0x5BBA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBA60u, 0x4A50B8u, 0x4A50C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A50C0u;
label_4a50c0:
    // 0x4a50c0: 0xc126888  jal         func_49A220
    ctx->pc = 0x4A50C0u;
    SET_GPR_U32(ctx, 31, 0x4A50C8u);
    ctx->pc = 0x4A50C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A50C0u;
    // 0x4a50c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x4A50C0u, 0x4A50C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A50C8u;
label_4a50c8:
    // 0x4a50c8: 0x1602001e  bne         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4A50C8u;
    {
        const bool branch_taken_0x4a50c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A50CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A50C8u;
        // 0x4a50cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a50c8) {
            ctx->pc = 0x4A5144u;
            goto label_4a5144;
        }
    }
    ctx->pc = 0x4A50D0u;
    // 0x4a50d0: 0xc14f0d2  jal         func_53C348
    ctx->pc = 0x4A50D0u;
    SET_GPR_U32(ctx, 31, 0x4A50D8u);
    ctx->pc = 0x4A50D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A50D0u;
    // 0x4a50d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53C348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C348u, 0x4A50D0u, 0x4A50D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A50D8u;
label_4a50d8:
    // 0x4a50d8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4A50D8u;
    {
        const bool branch_taken_0x4a50d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A50DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A50D8u;
        // 0x4a50dc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a50d8) {
            ctx->pc = 0x4A5144u;
            goto label_4a5144;
        }
    }
    ctx->pc = 0x4A50E0u;
label_4a50e0:
    // 0x4a50e0: 0xc160dd8  jal         func_583760
    ctx->pc = 0x4A50E0u;
    SET_GPR_U32(ctx, 31, 0x4A50E8u);
    ctx->pc = 0x4A50E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A50E0u;
    // 0x4a50e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583760u, 0x4A50E0u, 0x4A50E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A50E8u;
label_4a50e8:
    // 0x4a50e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A50E8u;
    {
        const bool branch_taken_0x4a50e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A50E8u;
        // 0x4a50ec: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a50e8) {
            ctx->pc = 0x4A5100u;
            goto label_4a5100;
        }
    }
    ctx->pc = 0x4A50F0u;
    // 0x4a50f0: 0xc15e04c  jal         func_578130
    ctx->pc = 0x4A50F0u;
    SET_GPR_U32(ctx, 31, 0x4A50F8u);
    ctx->pc = 0x578130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578130u, 0x4A50F0u, 0x4A50F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A50F8u;
label_4a50f8:
    // 0x4a50f8: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x4a50f8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a50fc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x4a50fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4a5100:
    // 0x4a5100: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4A5100u;
    {
        const bool branch_taken_0x4a5100 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5100u;
        // 0x4a5104: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5100) {
            ctx->pc = 0x4A5144u;
            goto label_4a5144;
        }
    }
    ctx->pc = 0x4A5108u;
    // 0x4a5108: 0xc14edec  jal         func_53B7B0
    ctx->pc = 0x4A5108u;
    SET_GPR_U32(ctx, 31, 0x4A5110u);
    ctx->pc = 0x53B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B7B0u, 0x4A5108u, 0x4A5110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5110u;
label_4a5110:
    // 0x4a5110: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4A5110u;
    {
        const bool branch_taken_0x4a5110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A5114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5110u;
        // 0x4a5114: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5110) {
            ctx->pc = 0x4A5144u;
            goto label_4a5144;
        }
    }
    ctx->pc = 0x4A5118u;
    // 0x4a5118: 0xc16ee98  jal         func_5BBA60
    ctx->pc = 0x4A5118u;
    SET_GPR_U32(ctx, 31, 0x4A5120u);
    ctx->pc = 0x5BBA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBA60u, 0x4A5118u, 0x4A5120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5120u;
label_4a5120:
    // 0x4a5120: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a5120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5124: 0xc14f23a  jal         func_53C8E8
    ctx->pc = 0x4A5124u;
    SET_GPR_U32(ctx, 31, 0x4A512Cu);
    ctx->pc = 0x4A5128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5124u;
    // 0x4a5128: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53C8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C8E8u, 0x4A5124u, 0x4A512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A512Cu;
label_4a512c:
    // 0x4a512c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4A512Cu;
    {
        const bool branch_taken_0x4a512c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A512Cu;
        // 0x4a5130: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a512c) {
            ctx->pc = 0x4A5144u;
            goto label_4a5144;
        }
    }
    ctx->pc = 0x4A5134u;
label_4a5134:
    // 0x4a5134: 0xc170c9c  jal         func_5C3270
    ctx->pc = 0x4A5134u;
    SET_GPR_U32(ctx, 31, 0x4A513Cu);
    ctx->pc = 0x5C3270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3270u, 0x4A5134u, 0x4A513Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A513Cu;
label_4a513c:
    // 0x4a513c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a513cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5140: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4a5140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4a5144:
    // 0x4a5144: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a5144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a5148: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a5148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a514c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a514cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a5150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a5150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a5154: 0x3e00008  jr          $ra
    ctx->pc = 0x4A5154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A5158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5154u;
        // 0x4a5158: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A5154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A515Cu;
    // 0x4a515c: 0x0  nop
    ctx->pc = 0x4a515cu;
    // NOP
}
