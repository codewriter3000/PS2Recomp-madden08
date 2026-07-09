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

// Function: sub_0023B8D8
// Address: 0x23b8d8 - 0x23b9f0
void sub_0023B8D8_0x23b8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B8D8_0x23b8d8");
#endif

    switch (ctx->pc) {
        case 0x23b8f8u: goto label_23b8f8;
        case 0x23b900u: goto label_23b900;
        case 0x23b908u: goto label_23b908;
        case 0x23b924u: goto label_23b924;
        case 0x23b94cu: goto label_23b94c;
        case 0x23b958u: goto label_23b958;
        case 0x23b964u: goto label_23b964;
        case 0x23b970u: goto label_23b970;
        case 0x23b97cu: goto label_23b97c;
        case 0x23b988u: goto label_23b988;
        case 0x23b994u: goto label_23b994;
        case 0x23b9a0u: goto label_23b9a0;
        case 0x23b9acu: goto label_23b9ac;
        case 0x23b9b8u: goto label_23b9b8;
        case 0x23b9c4u: goto label_23b9c4;
        case 0x23b9dcu: goto label_23b9dc;
        default: break;
    }

    ctx->pc = 0x23b8d8u;

    // 0x23b8d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23b8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23b8dc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x23b8dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x23b8e0: 0xa0209ffa  sb          $zero, -0x6006($at)
    ctx->pc = 0x23b8e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x909FFAu, _value); } while (0);
    // 0x23b8e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23b8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23b8e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23b8e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b8ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b8ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23b8f0: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x23B8F0u;
    SET_GPR_U32(ctx, 31, 0x23B8F8u);
    ctx->pc = 0x23B8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B8F0u;
    // 0x23b8f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x23B8F0u, 0x23B8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B8F8u;
label_23b8f8:
    // 0x23b8f8: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x23B8F8u;
    SET_GPR_U32(ctx, 31, 0x23B900u);
    ctx->pc = 0x23B8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B8F8u;
    // 0x23b8fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x23B8F8u, 0x23B900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B900u;
label_23b900:
    // 0x23b900: 0xc1c252a  jal         func_7094A8
    ctx->pc = 0x23B900u;
    SET_GPR_U32(ctx, 31, 0x23B908u);
    ctx->pc = 0x23B904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B900u;
    // 0x23b904: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7094A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7094A8u, 0x23B900u, 0x23B908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B908u;
label_23b908:
    // 0x23b908: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x23b908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x23b90c: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23B90Cu;
    {
        const bool branch_taken_0x23b90c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x23B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B90Cu;
        // 0x23b910: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b90c) {
            ctx->pc = 0x23B92Cu;
            goto label_23b92c;
        }
    }
    ctx->pc = 0x23B914u;
    // 0x23b914: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x23b914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23b918: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23b918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b91c: 0xc1c2522  jal         func_709488
    ctx->pc = 0x23B91Cu;
    SET_GPR_U32(ctx, 31, 0x23B924u);
    ctx->pc = 0x23B920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B91Cu;
    // 0x23b920: 0xaf825724  sw          $v0, 0x5724($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22308), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x23B91Cu, 0x23B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B924u;
label_23b924:
    // 0x23b924: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x23B924u;
    {
        const bool branch_taken_0x23b924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B924u;
        // 0x23b928: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b924) {
            ctx->pc = 0x23B9BCu;
            goto label_23b9bc;
        }
    }
    ctx->pc = 0x23B92Cu;
label_23b92c:
    // 0x23b92c: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x23B92Cu;
    {
        const bool branch_taken_0x23b92c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B92Cu;
        // 0x23b930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b92c) {
            ctx->pc = 0x23B9CCu;
            goto label_23b9cc;
        }
    }
    ctx->pc = 0x23B934u;
    // 0x23b934: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23b934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b938: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23b938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b93c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x23b93cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x23b940: 0xac222e94  sw          $v0, 0x2E94($at)
    ctx->pc = 0x23b940u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E94u, _value); } while (0);
    // 0x23b944: 0xc1c2522  jal         func_709488
    ctx->pc = 0x23B944u;
    SET_GPR_U32(ctx, 31, 0x23B94Cu);
    ctx->pc = 0x23B948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B944u;
    // 0x23b948: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x23B944u, 0x23B94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B94Cu;
label_23b94c:
    // 0x23b94c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23b94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b950: 0xc1c2522  jal         func_709488
    ctx->pc = 0x23B950u;
    SET_GPR_U32(ctx, 31, 0x23B958u);
    ctx->pc = 0x23B954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B950u;
    // 0x23b954: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x23B950u, 0x23B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B958u;
label_23b958:
    // 0x23b958: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23b958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b95c: 0xc1c2522  jal         func_709488
    ctx->pc = 0x23B95Cu;
    SET_GPR_U32(ctx, 31, 0x23B964u);
    ctx->pc = 0x23B960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B95Cu;
    // 0x23b960: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x23B95Cu, 0x23B964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B964u;
label_23b964:
    // 0x23b964: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x23b964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23b968: 0xc1c2522  jal         func_709488
    ctx->pc = 0x23B968u;
    SET_GPR_U32(ctx, 31, 0x23B970u);
    ctx->pc = 0x23B96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B968u;
    // 0x23b96c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x23B968u, 0x23B970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B970u;
label_23b970:
    // 0x23b970: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x23b970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23b974: 0xc1c2522  jal         func_709488
    ctx->pc = 0x23B974u;
    SET_GPR_U32(ctx, 31, 0x23B97Cu);
    ctx->pc = 0x23B978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B974u;
    // 0x23b978: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x23B974u, 0x23B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B97Cu;
label_23b97c:
    // 0x23b97c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x23b97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x23b980: 0xc1c2522  jal         func_709488
    ctx->pc = 0x23B980u;
    SET_GPR_U32(ctx, 31, 0x23B988u);
    ctx->pc = 0x23B984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B980u;
    // 0x23b984: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x23B980u, 0x23B988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B988u;
label_23b988:
    // 0x23b988: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23b988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b98c: 0xc1c2522  jal         func_709488
    ctx->pc = 0x23B98Cu;
    SET_GPR_U32(ctx, 31, 0x23B994u);
    ctx->pc = 0x23B990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B98Cu;
    // 0x23b990: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x23B98Cu, 0x23B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B994u;
label_23b994:
    // 0x23b994: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x23b994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23b998: 0xc1c2522  jal         func_709488
    ctx->pc = 0x23B998u;
    SET_GPR_U32(ctx, 31, 0x23B9A0u);
    ctx->pc = 0x23B99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B998u;
    // 0x23b99c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x23B998u, 0x23B9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B9A0u;
label_23b9a0:
    // 0x23b9a0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x23b9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23b9a4: 0xc1c2522  jal         func_709488
    ctx->pc = 0x23B9A4u;
    SET_GPR_U32(ctx, 31, 0x23B9ACu);
    ctx->pc = 0x23B9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B9A4u;
    // 0x23b9a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x23B9A4u, 0x23B9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B9ACu;
label_23b9ac:
    // 0x23b9ac: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x23b9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23b9b0: 0xc1c2522  jal         func_709488
    ctx->pc = 0x23B9B0u;
    SET_GPR_U32(ctx, 31, 0x23B9B8u);
    ctx->pc = 0x23B9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B9B0u;
    // 0x23b9b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x23B9B0u, 0x23B9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B9B8u;
label_23b9b8:
    // 0x23b9b8: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x23b9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_23b9bc:
    // 0x23b9bc: 0xc1c2522  jal         func_709488
    ctx->pc = 0x23B9BCu;
    SET_GPR_U32(ctx, 31, 0x23B9C4u);
    ctx->pc = 0x23B9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B9BCu;
    // 0x23b9c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x23B9BCu, 0x23B9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B9C4u;
label_23b9c4:
    // 0x23b9c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23B9C4u;
    {
        const bool branch_taken_0x23b9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9C4u;
        // 0x23b9c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b9c4) {
            ctx->pc = 0x23B9E0u;
            goto label_23b9e0;
        }
    }
    ctx->pc = 0x23B9CCu;
label_23b9cc:
    // 0x23b9cc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x23b9ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x23b9d0: 0xac302e94  sw          $s0, 0x2E94($at)
    ctx->pc = 0x23b9d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x912E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E94u, _value); } while (0);
    // 0x23b9d4: 0xc1c2522  jal         func_709488
    ctx->pc = 0x23B9D4u;
    SET_GPR_U32(ctx, 31, 0x23B9DCu);
    ctx->pc = 0x23B9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B9D4u;
    // 0x23b9d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709488u, 0x23B9D4u, 0x23B9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B9DCu;
label_23b9dc:
    // 0x23b9dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23b9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23b9e0:
    // 0x23b9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x23B9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9E4u;
        // 0x23b9e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B9ECu;
    // 0x23b9ec: 0x0  nop
    ctx->pc = 0x23b9ecu;
    // NOP
}
