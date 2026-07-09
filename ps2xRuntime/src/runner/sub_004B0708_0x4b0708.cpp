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

// Function: sub_004B0708
// Address: 0x4b0708 - 0x4b07f0
void sub_004B0708_0x4b0708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B0708_0x4b0708");
#endif

    switch (ctx->pc) {
        case 0x4b079cu: goto label_4b079c;
        case 0x4b07b4u: goto label_4b07b4;
        default: break;
    }

    ctx->pc = 0x4b0708u;

    // 0x4b0708: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4b0708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4b070c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b070cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b0710: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b0710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b0714: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b0714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b0718: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b0718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b071c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4b071cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4b0720: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x4b0720u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4b0724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b0724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b0728: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b0728u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b072c: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4B072Cu;
    {
        const bool branch_taken_0x4b072c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B072Cu;
        // 0x4b0730: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b072c) {
            ctx->pc = 0x4B07C8u;
            goto label_4b07c8;
        }
    }
    ctx->pc = 0x4B0734u;
    // 0x4b0734: 0x92020225  lbu         $v0, 0x225($s0)
    ctx->pc = 0x4b0734u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 549)));
    // 0x4b0738: 0x2444fff9  addiu       $a0, $v0, -0x7
    ctx->pc = 0x4b0738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x4b073c: 0x2c830023  sltiu       $v1, $a0, 0x23
    ctx->pc = 0x4b073cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x4b0740: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B0740u;
    {
        const bool branch_taken_0x4b0740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0740u;
        // 0x4b0744: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0740) {
            ctx->pc = 0x4B0760u;
            goto label_4b0760;
        }
    }
    ctx->pc = 0x4B0748u;
    // 0x4b0748: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4b0748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b074c: 0x2442fc80  addiu       $v0, $v0, -0x380
    ctx->pc = 0x4b074cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966400));
    // 0x4b0750: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b0750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b0754: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b0754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b0758: 0x800008  jr          $a0
    ctx->pc = 0x4B0758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B0760u: goto label_4b0760;
            case 0x4B078Cu: goto label_4b078c;
            case 0x4B07C8u: goto label_4b07c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B0758u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B0760u;
label_4b0760:
    // 0x4b0760: 0x92020215  lbu         $v0, 0x215($s0)
    ctx->pc = 0x4b0760u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 533)));
    // 0x4b0764: 0x2444fff9  addiu       $a0, $v0, -0x7
    ctx->pc = 0x4b0764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x4b0768: 0x2c830023  sltiu       $v1, $a0, 0x23
    ctx->pc = 0x4b0768u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x4b076c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B076Cu;
    {
        const bool branch_taken_0x4b076c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B076Cu;
        // 0x4b0770: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b076c) {
            ctx->pc = 0x4B0794u;
            goto label_4b0794;
        }
    }
    ctx->pc = 0x4B0774u;
    // 0x4b0774: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4b0774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b0778: 0x2442fd10  addiu       $v0, $v0, -0x2F0
    ctx->pc = 0x4b0778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966544));
    // 0x4b077c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b077cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b0780: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b0780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b0784: 0x800008  jr          $a0
    ctx->pc = 0x4B0784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B078Cu: goto label_4b078c;
            case 0x4B0794u: goto label_4b0794;
            case 0x4B07C8u: goto label_4b07c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B0784u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B078Cu;
label_4b078c:
    // 0x4b078c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4B078Cu;
    {
        const bool branch_taken_0x4b078c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B078Cu;
        // 0x4b0790: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b078c) {
            ctx->pc = 0x4B07D4u;
            goto label_4b07d4;
        }
    }
    ctx->pc = 0x4B0794u;
label_4b0794:
    // 0x4b0794: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4B0794u;
    SET_GPR_U32(ctx, 31, 0x4B079Cu);
    ctx->pc = 0x4B0798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0794u;
    // 0x4b0798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4B0794u, 0x4B079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B079Cu;
label_4b079c:
    // 0x4b079c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B079Cu;
    {
        const bool branch_taken_0x4b079c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b079c) {
            ctx->pc = 0x4B07A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B079Cu;
            // 0x4b07a0: 0x92020318  lbu         $v0, 0x318($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B07BCu;
            goto label_4b07bc;
        }
    }
    ctx->pc = 0x4B07A4u;
    // 0x4b07a4: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x4B07A4u;
    {
        const bool branch_taken_0x4b07a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B07A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B07A4u;
        // 0x4b07a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b07a4) {
            ctx->pc = 0x4B07D0u;
            goto label_4b07d0;
        }
    }
    ctx->pc = 0x4B07ACu;
    // 0x4b07ac: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4B07ACu;
    SET_GPR_U32(ctx, 31, 0x4B07B4u);
    ctx->pc = 0x4B07B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B07ACu;
    // 0x4b07b0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4B07ACu, 0x4B07B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B07B4u;
label_4b07b4:
    // 0x4b07b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B07B4u;
    {
        const bool branch_taken_0x4b07b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B07B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B07B4u;
        // 0x4b07b8: 0x2c510032  sltiu       $s1, $v0, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b07b4) {
            ctx->pc = 0x4B07D0u;
            goto label_4b07d0;
        }
    }
    ctx->pc = 0x4B07BCu;
label_4b07bc:
    // 0x4b07bc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4b07bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4b07c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4B07C0u;
    {
        const bool branch_taken_0x4b07c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B07C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B07C0u;
        // 0x4b07c4: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b07c0) {
            ctx->pc = 0x4B07D0u;
            goto label_4b07d0;
        }
    }
    ctx->pc = 0x4B07C8u;
label_4b07c8:
    // 0x4b07c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B07C8u;
    {
        const bool branch_taken_0x4b07c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B07CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B07C8u;
        // 0x4b07cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b07c8) {
            ctx->pc = 0x4B07D4u;
            goto label_4b07d4;
        }
    }
    ctx->pc = 0x4B07D0u;
label_4b07d0:
    // 0x4b07d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4b07d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b07d4:
    // 0x4b07d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4b07d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b07d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4b07d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b07dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4b07dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b07e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b07e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b07e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4B07E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B07E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B07E4u;
        // 0x4b07e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B07E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B07ECu;
    // 0x4b07ec: 0x0  nop
    ctx->pc = 0x4b07ecu;
    // NOP
}
