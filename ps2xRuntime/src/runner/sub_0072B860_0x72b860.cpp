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

// Function: sub_0072B860
// Address: 0x72b860 - 0x72b9d8
void sub_0072B860_0x72b860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072B860_0x72b860");
#endif

    switch (ctx->pc) {
        case 0x72b87cu: goto label_72b87c;
        case 0x72b89cu: goto label_72b89c;
        case 0x72b8a4u: goto label_72b8a4;
        case 0x72b8b0u: goto label_72b8b0;
        case 0x72b8b8u: goto label_72b8b8;
        case 0x72b934u: goto label_72b934;
        case 0x72b944u: goto label_72b944;
        case 0x72b968u: goto label_72b968;
        case 0x72b980u: goto label_72b980;
        case 0x72b998u: goto label_72b998;
        case 0x72b9b0u: goto label_72b9b0;
        default: break;
    }

    ctx->pc = 0x72b860u;

    // 0x72b860: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x72b860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x72b864: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x72b864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x72b868: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x72b868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x72b86c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x72b86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x72b870: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x72b870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x72b874: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x72B874u;
    SET_GPR_U32(ctx, 31, 0x72B87Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x72B874u, 0x72B87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B87Cu;
label_72b87c:
    // 0x72b87c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72b87cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b880: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72b880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72b884: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72B884u;
    {
        const bool branch_taken_0x72b884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B884u;
        // 0x72b888: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b884) {
            ctx->pc = 0x72B894u;
            goto label_72b894;
        }
    }
    ctx->pc = 0x72B88Cu;
    // 0x72b88c: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x72B88Cu;
    {
        const bool branch_taken_0x72b88c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72b88c) {
            ctx->pc = 0x72B93Cu;
            goto label_72b93c;
        }
    }
    ctx->pc = 0x72B894u;
label_72b894:
    // 0x72b894: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x72B894u;
    SET_GPR_U32(ctx, 31, 0x72B89Cu);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x72B894u, 0x72B89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B89Cu;
label_72b89c:
    // 0x72b89c: 0xc1a0da8  jal         func_6836A0
    ctx->pc = 0x72B89Cu;
    SET_GPR_U32(ctx, 31, 0x72B8A4u);
    ctx->pc = 0x72B8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B89Cu;
    // 0x72b8a0: 0x245207d7  addiu       $s2, $v0, 0x7D7 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 2007));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6836A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6836A0u, 0x72B89Cu, 0x72B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B8A4u;
label_72b8a4:
    // 0x72b8a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x72b8a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b8a8: 0xc11aae4  jal         func_46AB90
    ctx->pc = 0x72B8A8u;
    SET_GPR_U32(ctx, 31, 0x72B8B0u);
    ctx->pc = 0x72B8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B8A8u;
    // 0x72b8ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AB90u, 0x72B8A8u, 0x72B8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B8B0u;
label_72b8b0:
    // 0x72b8b0: 0xc1ca84c  jal         func_72A130
    ctx->pc = 0x72B8B0u;
    SET_GPR_U32(ctx, 31, 0x72B8B8u);
    ctx->pc = 0x72B8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B8B0u;
    // 0x72b8b4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A130u, 0x72B8B0u, 0x72B8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B8B8u;
label_72b8b8:
    // 0x72b8b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72b8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b8bc: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x72b8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x72b8c0: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x72b8c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x72b8c4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x72b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x72b8c8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x72b8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x72b8cc: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x72B8CCu;
    {
        const bool branch_taken_0x72b8cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B8CCu;
        // 0x72b8d0: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b8cc) {
            ctx->pc = 0x72B920u;
            goto label_72b920;
        }
    }
    ctx->pc = 0x72B8D4u;
    // 0x72b8d4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x72b8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x72b8d8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x72b8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x72b8dc: 0x24428d60  addiu       $v0, $v0, -0x72A0
    ctx->pc = 0x72b8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937952));
    // 0x72b8e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72b8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72b8e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72b8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72b8e8: 0x800008  jr          $a0
    ctx->pc = 0x72B8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72B8F0u: goto label_72b8f0;
            case 0x72B8F8u: goto label_72b8f8;
            case 0x72B900u: goto label_72b900;
            case 0x72B908u: goto label_72b908;
            case 0x72B910u: goto label_72b910;
            case 0x72B918u: goto label_72b918;
            case 0x72B920u: goto label_72b920;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72B8E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72B8F0u;
label_72b8f0:
    // 0x72b8f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72B8F0u;
    {
        const bool branch_taken_0x72b8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B8F0u;
        // 0x72b8f4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b8f0) {
            ctx->pc = 0x72B91Cu;
            goto label_72b91c;
        }
    }
    ctx->pc = 0x72B8F8u;
label_72b8f8:
    // 0x72b8f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x72B8F8u;
    {
        const bool branch_taken_0x72b8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B8F8u;
        // 0x72b8fc: 0x26220002  addiu       $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b8f8) {
            ctx->pc = 0x72B91Cu;
            goto label_72b91c;
        }
    }
    ctx->pc = 0x72B900u;
label_72b900:
    // 0x72b900: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72B900u;
    {
        const bool branch_taken_0x72b900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B900u;
        // 0x72b904: 0x26220003  addiu       $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b900) {
            ctx->pc = 0x72B91Cu;
            goto label_72b91c;
        }
    }
    ctx->pc = 0x72B908u;
label_72b908:
    // 0x72b908: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72B908u;
    {
        const bool branch_taken_0x72b908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B908u;
        // 0x72b90c: 0x26220004  addiu       $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b908) {
            ctx->pc = 0x72B91Cu;
            goto label_72b91c;
        }
    }
    ctx->pc = 0x72B910u;
label_72b910:
    // 0x72b910: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72B910u;
    {
        const bool branch_taken_0x72b910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B910u;
        // 0x72b914: 0x26220005  addiu       $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b910) {
            ctx->pc = 0x72B91Cu;
            goto label_72b91c;
        }
    }
    ctx->pc = 0x72B918u;
label_72b918:
    // 0x72b918: 0x26220006  addiu       $v0, $s1, 0x6
    ctx->pc = 0x72b918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
label_72b91c:
    // 0x72b91c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x72b91cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_72b920:
    // 0x72b920: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x72b920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b924: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x72b924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b928: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x72b928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x72b92c: 0xc11aaaa  jal         func_46AAA8
    ctx->pc = 0x72B92Cu;
    SET_GPR_U32(ctx, 31, 0x72B934u);
    ctx->pc = 0x72B930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B92Cu;
    // 0x72b930: 0x27a70011  addiu       $a3, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AAA8u, 0x72B92Cu, 0x72B934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B934u;
label_72b934:
    // 0x72b934: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x72B934u;
    {
        const bool branch_taken_0x72b934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B934u;
        // 0x72b938: 0x93a40010  lbu         $a0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b934) {
            ctx->pc = 0x72B95Cu;
            goto label_72b95c;
        }
    }
    ctx->pc = 0x72B93Cu;
label_72b93c:
    // 0x72b93c: 0xc1f8314  jal         func_7E0C50
    ctx->pc = 0x72B93Cu;
    SET_GPR_U32(ctx, 31, 0x72B944u);
    ctx->pc = 0x72B940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B93Cu;
    // 0x72b940: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0C50u, 0x72B93Cu, 0x72B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B944u;
label_72b944:
    // 0x72b944: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x72b944u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72b948: 0x93a30003  lbu         $v1, 0x3($sp)
    ctx->pc = 0x72b948u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x72b94c: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x72b94cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x72b950: 0xa3a30011  sb          $v1, 0x11($sp)
    ctx->pc = 0x72b950u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x72b954: 0x97b20006  lhu         $s2, 0x6($sp)
    ctx->pc = 0x72b954u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x72b958: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x72b958u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_72b95c:
    // 0x72b95c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x72b95cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b960: 0xc1ec956  jal         func_7B2558
    ctx->pc = 0x72B960u;
    SET_GPR_U32(ctx, 31, 0x72B968u);
    ctx->pc = 0x72B964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B960u;
    // 0x72b964: 0x93a50011  lbu         $a1, 0x11($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2558u, 0x72B960u, 0x72B968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B968u;
label_72b968:
    // 0x72b968: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x72b968u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72b96c: 0x24104000  addiu       $s0, $zero, 0x4000
    ctx->pc = 0x72b96cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x72b970: 0x93a50011  lbu         $a1, 0x11($sp)
    ctx->pc = 0x72b970u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x72b974: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x72b974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b978: 0xc1ec968  jal         func_7B25A0
    ctx->pc = 0x72B978u;
    SET_GPR_U32(ctx, 31, 0x72B980u);
    ctx->pc = 0x72B97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B978u;
    // 0x72b97c: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B25A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B25A0u, 0x72B978u, 0x72B980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B980u;
label_72b980:
    // 0x72b980: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x72b980u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72b984: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x72b984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x72b988: 0x93a50011  lbu         $a1, 0x11($sp)
    ctx->pc = 0x72b988u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x72b98c: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x72b98cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72b990: 0xc1ec92e  jal         func_7B24B8
    ctx->pc = 0x72B990u;
    SET_GPR_U32(ctx, 31, 0x72B998u);
    ctx->pc = 0x72B994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B990u;
    // 0x72b994: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B24B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B24B8u, 0x72B990u, 0x72B998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B998u;
label_72b998:
    // 0x72b998: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x72b998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x72b99c: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x72b99cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72b9a0: 0x93a50011  lbu         $a1, 0x11($sp)
    ctx->pc = 0x72b9a0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x72b9a4: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x72b9a4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x72b9a8: 0xc1ec95e  jal         func_7B2578
    ctx->pc = 0x72B9A8u;
    SET_GPR_U32(ctx, 31, 0x72B9B0u);
    ctx->pc = 0x72B9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B9A8u;
    // 0x72b9ac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2578u, 0x72B9A8u, 0x72B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B9B0u;
label_72b9b0:
    // 0x72b9b0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x72b9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x72b9b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x72b9b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72b9b8: 0x202180a  movz        $v1, $s0, $v0
    ctx->pc = 0x72b9b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x72b9bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x72b9bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72b9c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x72b9c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x72b9c4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x72b9c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b9c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x72b9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72b9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x72B9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B9CCu;
        // 0x72b9d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72B9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72B9D4u;
    // 0x72b9d4: 0x0  nop
    ctx->pc = 0x72b9d4u;
    // NOP
}
