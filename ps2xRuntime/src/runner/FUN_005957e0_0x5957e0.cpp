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

// Function: FUN_005957e0
// Address: 0x5957e0 - 0x5958a0
void FUN_005957e0_0x5957e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005957e0_0x5957e0");
#endif

    switch (ctx->pc) {
        case 0x595830u: goto label_595830;
        case 0x595848u: goto label_595848;
        case 0x595864u: goto label_595864;
        case 0x59587cu: goto label_59587c;
        case 0x595884u: goto label_595884;
        default: break;
    }

    ctx->pc = 0x5957e0u;

    // 0x5957e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5957e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5957e4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5957e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5957e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5957e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5957ec: 0x24424b98  addiu       $v0, $v0, 0x4B98
    ctx->pc = 0x5957ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19352));
    // 0x5957f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5957f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5957f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5957f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5957f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5957f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5957fc: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x5957fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x595800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x595800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x595804: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x595804u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x595808: 0x9604000a  lhu         $a0, 0xA($s0)
    ctx->pc = 0x595808u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x59580c: 0x5480001f  bnel        $a0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x59580Cu;
    {
        const bool branch_taken_0x59580c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x59580c) {
            ctx->pc = 0x595810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59580Cu;
            // 0x595810: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59588Cu;
            goto label_59588c;
        }
    }
    ctx->pc = 0x595814u;
    // 0x595814: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x595814u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x595818: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x595818u;
    {
        const bool branch_taken_0x595818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595818u;
        // 0x59581c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595818) {
            ctx->pc = 0x595888u;
            goto label_595888;
        }
    }
    ctx->pc = 0x595820u;
    // 0x595820: 0x50510007  beql        $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x595820u;
    {
        const bool branch_taken_0x595820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x595820) {
            ctx->pc = 0x595824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595820u;
            // 0x595824: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x595840u;
            goto label_595840;
        }
    }
    ctx->pc = 0x595828u;
    // 0x595828: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x595828u;
    SET_GPR_U32(ctx, 31, 0x595830u);
    ctx->pc = 0x59582Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595828u;
    // 0x59582c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x595828u, 0x595830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595830u;
label_595830:
    // 0x595830: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x595830u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x595834: 0x1471000d  bne         $v1, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x595834u;
    {
        const bool branch_taken_0x595834 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x595838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595834u;
        // 0x595838: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595834) {
            ctx->pc = 0x59586Cu;
            goto label_59586c;
        }
    }
    ctx->pc = 0x59583Cu;
    // 0x59583c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x59583cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_595840:
    // 0x595840: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x595840u;
    SET_GPR_U32(ctx, 31, 0x595848u);
    ctx->pc = 0x595844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595840u;
    // 0x595844: 0x8f849700  lw          $a0, -0x6900($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x595840u, 0x595848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595848u;
label_595848:
    // 0x595848: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x595848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x59584c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x59584cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x595850: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x595850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x595854: 0x50a2000c  beql        $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x595854u;
    {
        const bool branch_taken_0x595854 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x595854) {
            ctx->pc = 0x595858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595854u;
            // 0x595858: 0xa200000c  sb          $zero, 0xC($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x595888u;
            goto label_595888;
        }
    }
    ctx->pc = 0x59585Cu;
    // 0x59585c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x59585Cu;
    SET_GPR_U32(ctx, 31, 0x595864u);
    ctx->pc = 0x595860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59585Cu;
    // 0x595860: 0x8f849700  lw          $a0, -0x6900($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x59585Cu, 0x595864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595864u;
label_595864:
    // 0x595864: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x595864u;
    {
        const bool branch_taken_0x595864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595864u;
        // 0x595868: 0xa200000c  sb          $zero, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595864) {
            ctx->pc = 0x595888u;
            goto label_595888;
        }
    }
    ctx->pc = 0x59586Cu;
label_59586c:
    // 0x59586c: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x59586Cu;
    {
        const bool branch_taken_0x59586c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x59586c) {
            ctx->pc = 0x595870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59586Cu;
            // 0x595870: 0xa200000c  sb          $zero, 0xC($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x595888u;
            goto label_595888;
        }
    }
    ctx->pc = 0x595874u;
    // 0x595874: 0xc1652b8  jal         func_594AE0
    ctx->pc = 0x595874u;
    SET_GPR_U32(ctx, 31, 0x59587Cu);
    ctx->pc = 0x595878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595874u;
    // 0x595878: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594AE0u, 0x595874u, 0x59587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59587Cu;
label_59587c:
    // 0x59587c: 0xc165362  jal         func_594D88
    ctx->pc = 0x59587Cu;
    SET_GPR_U32(ctx, 31, 0x595884u);
    ctx->pc = 0x595880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59587Cu;
    // 0x595880: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594D88u, 0x59587Cu, 0x595884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595884u;
label_595884:
    // 0x595884: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x595884u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
label_595888:
    // 0x595888: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x595888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_59588c:
    // 0x59588c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x59588cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x595890: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x595890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x595894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x595894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x595898: 0x3e00008  jr          $ra
    ctx->pc = 0x595898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595898u;
        // 0x59589c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5958A0u;
}
