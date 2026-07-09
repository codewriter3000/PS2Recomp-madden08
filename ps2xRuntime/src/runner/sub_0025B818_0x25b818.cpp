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

// Function: sub_0025B818
// Address: 0x25b818 - 0x25b908
void sub_0025B818_0x25b818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B818_0x25b818");
#endif

    switch (ctx->pc) {
        case 0x25b840u: goto label_25b840;
        case 0x25b86cu: goto label_25b86c;
        case 0x25b874u: goto label_25b874;
        case 0x25b87cu: goto label_25b87c;
        case 0x25b88cu: goto label_25b88c;
        case 0x25b894u: goto label_25b894;
        case 0x25b89cu: goto label_25b89c;
        case 0x25b8acu: goto label_25b8ac;
        case 0x25b8c4u: goto label_25b8c4;
        case 0x25b8d4u: goto label_25b8d4;
        case 0x25b8dcu: goto label_25b8dc;
        case 0x25b8e4u: goto label_25b8e4;
        case 0x25b8ecu: goto label_25b8ec;
        default: break;
    }

    ctx->pc = 0x25b818u;

    // 0x25b818: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25b818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25b81c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x25b81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x25b820: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x25b820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x25b824: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x25b824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25b828: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b82c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25b82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25b830: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x25b830u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x25b834: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x25b834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x25b838: 0xc096d4a  jal         func_25B528
    ctx->pc = 0x25B838u;
    SET_GPR_U32(ctx, 31, 0x25B840u);
    ctx->pc = 0x25B83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B838u;
    // 0x25b83c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B528u, 0x25B838u, 0x25B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B840u;
label_25b840:
    // 0x25b840: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x25b840u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x25b844: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x25B844u;
    {
        const bool branch_taken_0x25b844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B844u;
        // 0x25b848: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b844) {
            ctx->pc = 0x25B8ECu;
            goto label_25b8ec;
        }
    }
    ctx->pc = 0x25B84Cu;
    // 0x25b84c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b84cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b850: 0x24425010  addiu       $v0, $v0, 0x5010
    ctx->pc = 0x25b850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20496));
    // 0x25b854: 0x24a55f40  addiu       $a1, $a1, 0x5F40
    ctx->pc = 0x25b854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24384));
    // 0x25b858: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x25b858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b85c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25b85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b860: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25b860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b864: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25B864u;
    SET_GPR_U32(ctx, 31, 0x25B86Cu);
    ctx->pc = 0x25B868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B864u;
    // 0x25b868: 0xa4500004  sh          $s0, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25B864u, 0x25B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B86Cu;
label_25b86c:
    // 0x25b86c: 0xc1b814e  jal         func_6E0538
    ctx->pc = 0x25B86Cu;
    SET_GPR_U32(ctx, 31, 0x25B874u);
    ctx->pc = 0x25B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B86Cu;
    // 0x25b870: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0538u, 0x25B86Cu, 0x25B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B874u;
label_25b874:
    // 0x25b874: 0xc099a96  jal         func_266A58
    ctx->pc = 0x25B874u;
    SET_GPR_U32(ctx, 31, 0x25B87Cu);
    ctx->pc = 0x25B878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B874u;
    // 0x25b878: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A58u, 0x25B874u, 0x25B87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B87Cu;
label_25b87c:
    // 0x25b87c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B87Cu;
    {
        const bool branch_taken_0x25b87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b87c) {
            ctx->pc = 0x25B88Cu;
            goto label_25b88c;
        }
    }
    ctx->pc = 0x25B884u;
    // 0x25b884: 0xc0996b6  jal         func_265AD8
    ctx->pc = 0x25B884u;
    SET_GPR_U32(ctx, 31, 0x25B88Cu);
    ctx->pc = 0x265AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265AD8u, 0x25B884u, 0x25B88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B88Cu;
label_25b88c:
    // 0x25b88c: 0xc063144  jal         func_18C510
    ctx->pc = 0x25B88Cu;
    SET_GPR_U32(ctx, 31, 0x25B894u);
    ctx->pc = 0x18C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C510u, 0x25B88Cu, 0x25B894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B894u;
label_25b894:
    // 0x25b894: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x25B894u;
    SET_GPR_U32(ctx, 31, 0x25B89Cu);
    ctx->pc = 0x25B898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B894u;
    // 0x25b898: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x25B894u, 0x25B89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B89Cu;
label_25b89c:
    // 0x25b89c: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x25b89cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x25b8a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25b8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b8a4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x25B8A4u;
    SET_GPR_U32(ctx, 31, 0x25B8ACu);
    ctx->pc = 0x25B8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B8A4u;
    // 0x25b8a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x25B8A4u, 0x25B8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B8ACu;
label_25b8ac:
    // 0x25b8ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25b8acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b8b0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x25b8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25b8b4: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25B8B4u;
    {
        const bool branch_taken_0x25b8b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x25b8b4) {
            ctx->pc = 0x25B8CCu;
            goto label_25b8cc;
        }
    }
    ctx->pc = 0x25B8BCu;
    // 0x25b8bc: 0xc063114  jal         func_18C450
    ctx->pc = 0x25B8BCu;
    SET_GPR_U32(ctx, 31, 0x25B8C4u);
    ctx->pc = 0x18C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C450u, 0x25B8BCu, 0x25B8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B8C4u;
label_25b8c4:
    // 0x25b8c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x25B8C4u;
    {
        const bool branch_taken_0x25b8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b8c4) {
            ctx->pc = 0x25B8DCu;
            goto label_25b8dc;
        }
    }
    ctx->pc = 0x25B8CCu;
label_25b8cc:
    // 0x25b8cc: 0xc099512  jal         func_265448
    ctx->pc = 0x25B8CCu;
    SET_GPR_U32(ctx, 31, 0x25B8D4u);
    ctx->pc = 0x25B8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B8CCu;
    // 0x25b8d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265448u, 0x25B8CCu, 0x25B8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B8D4u;
label_25b8d4:
    // 0x25b8d4: 0xc099a9a  jal         func_266A68
    ctx->pc = 0x25B8D4u;
    SET_GPR_U32(ctx, 31, 0x25B8DCu);
    ctx->pc = 0x25B8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B8D4u;
    // 0x25b8d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A68u, 0x25B8D4u, 0x25B8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B8DCu;
label_25b8dc:
    // 0x25b8dc: 0xc099aa0  jal         func_266A80
    ctx->pc = 0x25B8DCu;
    SET_GPR_U32(ctx, 31, 0x25B8E4u);
    ctx->pc = 0x25B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B8DCu;
    // 0x25b8e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A80u, 0x25B8DCu, 0x25B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B8E4u;
label_25b8e4:
    // 0x25b8e4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x25B8E4u;
    SET_GPR_U32(ctx, 31, 0x25B8ECu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x25B8E4u, 0x25B8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B8ECu;
label_25b8ec:
    // 0x25b8ec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x25b8ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b8f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x25b8f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b8f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25b8f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b8f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25b8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x25B8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B8FCu;
        // 0x25b900: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B904u;
    // 0x25b904: 0x0  nop
    ctx->pc = 0x25b904u;
    // NOP
}
