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

// Function: FUN_0024b7b0
// Address: 0x24b7b0 - 0x24b8d0
void FUN_0024b7b0_0x24b7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024b7b0_0x24b7b0");
#endif

    switch (ctx->pc) {
        case 0x24b848u: goto label_24b848;
        case 0x24b860u: goto label_24b860;
        case 0x24b884u: goto label_24b884;
        default: break;
    }

    ctx->pc = 0x24b7b0u;

    // 0x24b7b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24b7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24b7b4: 0x9782e4be  lhu         $v0, -0x1B42($gp)
    ctx->pc = 0x24b7b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960318)));
    // 0x24b7b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x24b7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x24b7bc: 0x3088ffff  andi        $t0, $a0, 0xFFFF
    ctx->pc = 0x24b7bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24b7c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x24b7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x24b7c4: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x24b7c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x24b7c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24b7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24b7cc: 0x30c7ffff  andi        $a3, $a2, 0xFFFF
    ctx->pc = 0x24b7ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x24b7d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x24b7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x24b7d4: 0x2c420037  sltiu       $v0, $v0, 0x37
    ctx->pc = 0x24b7d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x24b7d8: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x24B7D8u;
    {
        const bool branch_taken_0x24b7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B7D8u;
        // 0x24b7dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b7d8) {
            ctx->pc = 0x24B8B4u;
            goto label_24b8b4;
        }
    }
    ctx->pc = 0x24B7E0u;
    // 0x24b7e0: 0x9785e4be  lhu         $a1, -0x1B42($gp)
    ctx->pc = 0x24b7e0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960318)));
    // 0x24b7e4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x24b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x24b7e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x24b7e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b7ec: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24b7ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b7f0: 0x244209a8  addiu       $v0, $v0, 0x9A8
    ctx->pc = 0x24b7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2472));
    // 0x24b7f4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x24b7f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b7f8: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x24b7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x24b7fc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x24b7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x24b800: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x24b800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b804: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x24b804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x24b808: 0xa4a80000  sh          $t0, 0x0($a1)
    ctx->pc = 0x24b808u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x24b80c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x24b80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24b810: 0x24520006  addiu       $s2, $v0, 0x6
    ctx->pc = 0x24b810u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x24b814: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x24b814u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x24b818: 0xa4710002  sh          $s1, 0x2($v1)
    ctx->pc = 0x24b818u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 17));
    // 0x24b81c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x24b81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x24b820: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x24b820u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x24b824: 0xa4470004  sh          $a3, 0x4($v0)
    ctx->pc = 0x24b824u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x24b828: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x24b828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x24b82c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x24b82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24b830: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x24b830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x24b834: 0x14e3001c  bne         $a3, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x24B834u;
    {
        const bool branch_taken_0x24b834 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x24B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B834u;
        // 0x24b838: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b834) {
            ctx->pc = 0x24B8A8u;
            goto label_24b8a8;
        }
    }
    ctx->pc = 0x24B83Cu;
    // 0x24b83c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x24b83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b840: 0xc092ae6  jal         func_24AB98
    ctx->pc = 0x24B840u;
    SET_GPR_U32(ctx, 31, 0x24B848u);
    ctx->pc = 0x24B844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B840u;
    // 0x24b844: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24AB98u, 0x24B840u, 0x24B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B848u;
label_24b848:
    // 0x24b848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24b848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b84c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24b84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b850: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24B850u;
    {
        const bool branch_taken_0x24b850 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x24b850) {
            ctx->pc = 0x24B87Cu;
            goto label_24b87c;
        }
    }
    ctx->pc = 0x24B858u;
    // 0x24b858: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x24B858u;
    SET_GPR_U32(ctx, 31, 0x24B860u);
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x24B858u, 0x24B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B860u;
label_24b860:
    // 0x24b860: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24B860u;
    {
        const bool branch_taken_0x24b860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x24B864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B860u;
        // 0x24b864: 0x9782e4be  lhu         $v0, -0x1B42($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960318)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b860) {
            ctx->pc = 0x24B87Cu;
            goto label_24b87c;
        }
    }
    ctx->pc = 0x24B868u;
    // 0x24b868: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x24b868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24b86c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x24b86cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x24b870: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x24b870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x24b874: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x24B874u;
    {
        const bool branch_taken_0x24b874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B874u;
        // 0x24b878: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b874) {
            ctx->pc = 0x24B8A8u;
            goto label_24b8a8;
        }
    }
    ctx->pc = 0x24B87Cu;
label_24b87c:
    // 0x24b87c: 0xc09284a  jal         func_24A128
    ctx->pc = 0x24B87Cu;
    SET_GPR_U32(ctx, 31, 0x24B884u);
    ctx->pc = 0x24B880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B87Cu;
    // 0x24b880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A128u, 0x24B87Cu, 0x24B884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B884u;
label_24b884:
    // 0x24b884: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24b884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b888: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24b888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b88c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24B88Cu;
    {
        const bool branch_taken_0x24b88c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x24B890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B88Cu;
        // 0x24b890: 0x9782e4be  lhu         $v0, -0x1B42($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960318)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b88c) {
            ctx->pc = 0x24B8ACu;
            goto label_24b8ac;
        }
    }
    ctx->pc = 0x24B894u;
    // 0x24b894: 0x9782e4be  lhu         $v0, -0x1B42($gp)
    ctx->pc = 0x24b894u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960318)));
    // 0x24b898: 0x266309a8  addiu       $v1, $s3, 0x9A8
    ctx->pc = 0x24b898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 2472));
    // 0x24b89c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x24b89cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x24b8a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24b8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24b8a4: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x24b8a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
label_24b8a8:
    // 0x24b8a8: 0x9782e4be  lhu         $v0, -0x1B42($gp)
    ctx->pc = 0x24b8a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960318)));
label_24b8ac:
    // 0x24b8ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24b8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24b8b0: 0xa782e4be  sh          $v0, -0x1B42($gp)
    ctx->pc = 0x24b8b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960318), (uint16_t)GPR_U32(ctx, 2));
label_24b8b4:
    // 0x24b8b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x24b8b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24b8b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x24b8b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24b8bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24b8bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24b8c0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x24b8c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24b8c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x24B8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B8C8u;
        // 0x24b8cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B8D0u;
}
