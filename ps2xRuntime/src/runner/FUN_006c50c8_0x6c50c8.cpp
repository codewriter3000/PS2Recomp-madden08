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

// Function: FUN_006c50c8
// Address: 0x6c50c8 - 0x6c5218
void FUN_006c50c8_0x6c50c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c50c8_0x6c50c8");
#endif

    switch (ctx->pc) {
        case 0x6c50ecu: goto label_6c50ec;
        case 0x6c5104u: goto label_6c5104;
        case 0x6c5120u: goto label_6c5120;
        case 0x6c5138u: goto label_6c5138;
        case 0x6c51f4u: goto label_6c51f4;
        case 0x6c5200u: goto label_6c5200;
        default: break;
    }

    ctx->pc = 0x6c50c8u;

    // 0x6c50c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6c50c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6c50cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6c50ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6c50d0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6c50d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6c50d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c50d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c50d8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6c50d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6c50dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6c50dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c50e0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6c50e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6c50e4: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6C50E4u;
    SET_GPR_U32(ctx, 31, 0x6C50ECu);
    ctx->pc = 0x6C50E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C50E4u;
    // 0x6c50e8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6C50E4u, 0x6C50ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C50ECu;
label_6c50ec:
    // 0x6c50ec: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c50ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c50f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c50f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c50f4: 0x24a563d8  addiu       $a1, $a1, 0x63D8
    ctx->pc = 0x6c50f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25560));
    // 0x6c50f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c50f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c50fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C50FCu;
    SET_GPR_U32(ctx, 31, 0x6C5104u);
    ctx->pc = 0x6C5100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C50FCu;
    // 0x6c5100: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C50FCu, 0x6C5104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5104u;
label_6c5104:
    // 0x6c5104: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6c5104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c5108: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C5108u;
    {
        const bool branch_taken_0x6c5108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c5108) {
            ctx->pc = 0x6C5118u;
            goto label_6c5118;
        }
    }
    ctx->pc = 0x6C5110u;
    // 0x6c5110: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x6C5110u;
    {
        const bool branch_taken_0x6c5110 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C5114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5110u;
        // 0x6c5114: 0x2021823  subu        $v1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5110) {
            ctx->pc = 0x6C5140u;
            goto label_6c5140;
        }
    }
    ctx->pc = 0x6C5118u;
label_6c5118:
    // 0x6c5118: 0xc1b13f4  jal         func_6C4FD0
    ctx->pc = 0x6C5118u;
    SET_GPR_U32(ctx, 31, 0x6C5120u);
    ctx->pc = 0x6C4FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4FD0u, 0x6C5118u, 0x6C5120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5120u;
label_6c5120:
    // 0x6c5120: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6c5120u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6c5124: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6c5124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6c5128: 0x24a592c0  addiu       $a1, $a1, -0x6D40
    ctx->pc = 0x6c5128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939328));
    // 0x6c512c: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x6c512cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6c5130: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C5130u;
    SET_GPR_U32(ctx, 31, 0x6C5138u);
    ctx->pc = 0x6C5134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5130u;
    // 0x6c5134: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C5130u, 0x6C5138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5138u;
label_6c5138:
    // 0x6c5138: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6C5138u;
    {
        const bool branch_taken_0x6c5138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5138u;
        // 0x6c513c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5138) {
            ctx->pc = 0x6C51F8u;
            goto label_6c51f8;
        }
    }
    ctx->pc = 0x6C5140u;
label_6c5140:
    // 0x6c5140: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x6c5140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6c5144: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x6C5144u;
    {
        const bool branch_taken_0x6c5144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5144u;
        // 0x6c5148: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5144) {
            ctx->pc = 0x6C51E0u;
            goto label_6c51e0;
        }
    }
    ctx->pc = 0x6C514Cu;
    // 0x6c514c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c514cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c5150: 0x244264d0  addiu       $v0, $v0, 0x64D0
    ctx->pc = 0x6c5150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25808));
    // 0x6c5154: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c5154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c5158: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c5158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c515c: 0x800008  jr          $a0
    ctx->pc = 0x6C515Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C5164u: goto label_6c5164;
            case 0x6C5180u: goto label_6c5180;
            case 0x6C5190u: goto label_6c5190;
            case 0x6C51A0u: goto label_6c51a0;
            case 0x6C51C4u: goto label_6c51c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C515Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C5164u;
label_6c5164:
    // 0x6c5164: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c5164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c5168: 0x24436480  addiu       $v1, $v0, 0x6480
    ctx->pc = 0x6c5168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 25728));
    // 0x6c516c: 0xdc446480  ld          $a0, 0x6480($v0)
    ctx->pc = 0x6c516cu;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x8E6480u));
    // 0x6c5170: 0x94650008  lhu         $a1, 0x8($v1)
    ctx->pc = 0x6c5170u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x8E6488u));
    // 0x6c5174: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6c5174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6c5178: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6C5178u;
    {
        const bool branch_taken_0x6c5178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5178u;
        // 0x6c517c: 0xa7a50008  sh          $a1, 0x8($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5178) {
            ctx->pc = 0x6C51F4u;
            goto label_6c51f4;
        }
    }
    ctx->pc = 0x6C5180u;
label_6c5180:
    // 0x6c5180: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c5180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c5184: 0x24436490  addiu       $v1, $v0, 0x6490
    ctx->pc = 0x6c5184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 25744));
    // 0x6c5188: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6C5188u;
    {
        const bool branch_taken_0x6c5188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5188u;
        // 0x6c518c: 0xdc446490  ld          $a0, 0x6490($v0) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 25744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5188) {
            ctx->pc = 0x6C51D0u;
            goto label_6c51d0;
        }
    }
    ctx->pc = 0x6C5190u;
label_6c5190:
    // 0x6c5190: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c5190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c5194: 0x244364a0  addiu       $v1, $v0, 0x64A0
    ctx->pc = 0x6c5194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 25760));
    // 0x6c5198: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C5198u;
    {
        const bool branch_taken_0x6c5198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5198u;
        // 0x6c519c: 0xdc4464a0  ld          $a0, 0x64A0($v0) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 25760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5198) {
            ctx->pc = 0x6C51ACu;
            goto label_6c51ac;
        }
    }
    ctx->pc = 0x6C51A0u;
label_6c51a0:
    // 0x6c51a0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c51a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c51a4: 0x244364b0  addiu       $v1, $v0, 0x64B0
    ctx->pc = 0x6c51a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 25776));
    // 0x6c51a8: 0xdc4464b0  ld          $a0, 0x64B0($v0)
    ctx->pc = 0x6c51a8u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x8E64B0u));
label_6c51ac:
    // 0x6c51ac: 0x9065000a  lbu         $a1, 0xA($v1)
    ctx->pc = 0x6c51acu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x6c51b0: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x6c51b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6c51b4: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6c51b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6c51b8: 0xa7a20008  sh          $v0, 0x8($sp)
    ctx->pc = 0x6c51b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x6c51bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6C51BCu;
    {
        const bool branch_taken_0x6c51bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C51C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C51BCu;
        // 0x6c51c0: 0xa3a5000a  sb          $a1, 0xA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c51bc) {
            ctx->pc = 0x6C51F4u;
            goto label_6c51f4;
        }
    }
    ctx->pc = 0x6C51C4u;
label_6c51c4:
    // 0x6c51c4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c51c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c51c8: 0x244364c0  addiu       $v1, $v0, 0x64C0
    ctx->pc = 0x6c51c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 25792));
    // 0x6c51cc: 0xdc4464c0  ld          $a0, 0x64C0($v0)
    ctx->pc = 0x6c51ccu;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x8E64C0u));
label_6c51d0:
    // 0x6c51d0: 0x90650008  lbu         $a1, 0x8($v1)
    ctx->pc = 0x6c51d0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6c51d4: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6c51d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6c51d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C51D8u;
    {
        const bool branch_taken_0x6c51d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C51DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C51D8u;
        // 0x6c51dc: 0xa3a50008  sb          $a1, 0x8($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c51d8) {
            ctx->pc = 0x6C51F4u;
            goto label_6c51f4;
        }
    }
    ctx->pc = 0x6C51E0u;
label_6c51e0:
    // 0x6c51e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6c51e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6c51e4: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x6c51e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6c51e8: 0x24a592c0  addiu       $a1, $a1, -0x6D40
    ctx->pc = 0x6c51e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939328));
    // 0x6c51ec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C51ECu;
    SET_GPR_U32(ctx, 31, 0x6C51F4u);
    ctx->pc = 0x6C51F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C51ECu;
    // 0x6c51f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C51ECu, 0x6C51F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C51F4u;
label_6c51f4:
    // 0x6c51f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c51f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6c51f8:
    // 0x6c51f8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6C51F8u;
    SET_GPR_U32(ctx, 31, 0x6C5200u);
    ctx->pc = 0x6C51FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C51F8u;
    // 0x6c51fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6C51F8u, 0x6C5200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5200u;
label_6c5200:
    // 0x6c5200: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6c5200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c5204: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6c5204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c5208: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6c5208u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c520c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6c520cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c5210: 0x3e00008  jr          $ra
    ctx->pc = 0x6C5210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5210u;
        // 0x6c5214: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5218u;
}
