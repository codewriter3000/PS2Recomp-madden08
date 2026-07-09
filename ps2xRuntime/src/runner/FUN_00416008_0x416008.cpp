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

// Function: FUN_00416008
// Address: 0x416008 - 0x4161d8
void FUN_00416008_0x416008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00416008_0x416008");
#endif

    switch (ctx->pc) {
        case 0x416080u: goto label_416080;
        case 0x4160a0u: goto label_4160a0;
        case 0x4160d4u: goto label_4160d4;
        case 0x4160f8u: goto label_4160f8;
        case 0x416138u: goto label_416138;
        case 0x416158u: goto label_416158;
        case 0x41618cu: goto label_41618c;
        case 0x4161b0u: goto label_4161b0;
        default: break;
    }

    ctx->pc = 0x416008u;

    // 0x416008: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x416008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x41600c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x41600cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x416010: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x416010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x416014: 0x24437ca0  addiu       $v1, $v0, 0x7CA0
    ctx->pc = 0x416014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
    // 0x416018: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x416018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x41601c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x41601cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416020: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x416020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x416024: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x416024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416028: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x416028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x41602c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x41602cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416030: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x416030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x416034: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x416034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x416038: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x416038u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41603c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x41603cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x416040: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x416040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x416044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x416044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x416048: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x416048u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x887CBCu));
    // 0x41604c: 0x1482002a  bne         $a0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x41604Cu;
    {
        const bool branch_taken_0x41604c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x416050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41604Cu;
        // 0x416050: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41604c) {
            ctx->pc = 0x4160F8u;
            goto label_4160f8;
        }
    }
    ctx->pc = 0x416054u;
    // 0x416054: 0x12040014  beq         $s0, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x416054u;
    {
        const bool branch_taken_0x416054 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x416058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416054u;
        // 0x416058: 0x24730020  addiu       $s3, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416054) {
            ctx->pc = 0x4160A8u;
            goto label_4160a8;
        }
    }
    ctx->pc = 0x41605Cu;
    // 0x41605c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41605cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x416060: 0x24720010  addiu       $s2, $v1, 0x10
    ctx->pc = 0x416060u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x416064: 0x24a57948  addiu       $a1, $a1, 0x7948
    ctx->pc = 0x416064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31048));
    // 0x416068: 0xac70001c  sw          $s0, 0x1C($v1)
    ctx->pc = 0x416068u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 16));
    // 0x41606c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41606cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416070: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x416070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416074: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x416074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416078: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x416078u;
    SET_GPR_U32(ctx, 31, 0x416080u);
    ctx->pc = 0x41607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416078u;
    // 0x41607c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x416078u, 0x416080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416080u;
label_416080:
    // 0x416080: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x416080u;
    {
        const bool branch_taken_0x416080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x416084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416080u;
        // 0x416084: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416080) {
            ctx->pc = 0x4160F8u;
            goto label_4160f8;
        }
    }
    ctx->pc = 0x416088u;
    // 0x416088: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x416088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41608c: 0x24a57990  addiu       $a1, $a1, 0x7990
    ctx->pc = 0x41608cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31120));
    // 0x416090: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x416090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416094: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x416094u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416098: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x416098u;
    SET_GPR_U32(ctx, 31, 0x4160A0u);
    ctx->pc = 0x41609Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416098u;
    // 0x41609c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x416098u, 0x4160A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4160A0u;
label_4160a0:
    // 0x4160a0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4160A0u;
    {
        const bool branch_taken_0x4160a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4160A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4160A0u;
        // 0x4160a4: 0x26c77ca0  addiu       $a3, $s6, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 31904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4160a0) {
            ctx->pc = 0x4160FCu;
            goto label_4160fc;
        }
    }
    ctx->pc = 0x4160A8u;
label_4160a8:
    // 0x4160a8: 0x24740020  addiu       $s4, $v1, 0x20
    ctx->pc = 0x4160a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x4160ac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4160acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4160b0: 0x2470001c  addiu       $s0, $v1, 0x1C
    ctx->pc = 0x4160b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
    // 0x4160b4: 0x24730010  addiu       $s3, $v1, 0x10
    ctx->pc = 0x4160b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x4160b8: 0x24a579e0  addiu       $a1, $a1, 0x79E0
    ctx->pc = 0x4160b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31200));
    // 0x4160bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4160bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4160c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4160c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4160c4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4160c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4160c8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4160c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4160cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4160CCu;
    SET_GPR_U32(ctx, 31, 0x4160D4u);
    ctx->pc = 0x4160D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4160CCu;
    // 0x4160d0: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4160CCu, 0x4160D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4160D4u;
label_4160d4:
    // 0x4160d4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4160D4u;
    {
        const bool branch_taken_0x4160d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4160D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4160D4u;
        // 0x4160d8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4160d4) {
            ctx->pc = 0x4160F8u;
            goto label_4160f8;
        }
    }
    ctx->pc = 0x4160DCu;
    // 0x4160dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4160dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4160e0: 0x24a57a38  addiu       $a1, $a1, 0x7A38
    ctx->pc = 0x4160e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31288));
    // 0x4160e4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4160e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4160e8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4160e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4160ec: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x4160ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4160f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4160F0u;
    SET_GPR_U32(ctx, 31, 0x4160F8u);
    ctx->pc = 0x4160F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4160F0u;
    // 0x4160f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4160F0u, 0x4160F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4160F8u;
label_4160f8:
    // 0x4160f8: 0x26c77ca0  addiu       $a3, $s6, 0x7CA0
    ctx->pc = 0x4160f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 31904));
label_4160fc:
    // 0x4160fc: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x4160fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x416100: 0x8ce30030  lw          $v1, 0x30($a3)
    ctx->pc = 0x416100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x416104: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x416104u;
    {
        const bool branch_taken_0x416104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x416108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416104u;
        // 0x416108: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416104) {
            ctx->pc = 0x4161B4u;
            goto label_4161b4;
        }
    }
    ctx->pc = 0x41610Cu;
    // 0x41610c: 0x12230014  beq         $s1, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x41610Cu;
    {
        const bool branch_taken_0x41610c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x416110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41610Cu;
        // 0x416110: 0x24f00024  addiu       $s0, $a3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41610c) {
            ctx->pc = 0x416160u;
            goto label_416160;
        }
    }
    ctx->pc = 0x416114u;
    // 0x416114: 0x24f20034  addiu       $s2, $a3, 0x34
    ctx->pc = 0x416114u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
    // 0x416118: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x416118u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41611c: 0xacf10030  sw          $s1, 0x30($a3)
    ctx->pc = 0x41611cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 17));
    // 0x416120: 0x24a57948  addiu       $a1, $a1, 0x7948
    ctx->pc = 0x416120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31048));
    // 0x416124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x416124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416128: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x416128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41612c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x41612cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416130: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x416130u;
    SET_GPR_U32(ctx, 31, 0x416138u);
    ctx->pc = 0x416134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416130u;
    // 0x416134: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x416130u, 0x416138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416138u;
label_416138:
    // 0x416138: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x416138u;
    {
        const bool branch_taken_0x416138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416138u;
        // 0x41613c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416138) {
            ctx->pc = 0x4161B0u;
            goto label_4161b0;
        }
    }
    ctx->pc = 0x416140u;
    // 0x416140: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x416140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416144: 0x24a57990  addiu       $a1, $a1, 0x7990
    ctx->pc = 0x416144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31120));
    // 0x416148: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x416148u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41614c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x41614cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416150: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x416150u;
    SET_GPR_U32(ctx, 31, 0x416158u);
    ctx->pc = 0x416154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416150u;
    // 0x416154: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x416150u, 0x416158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416158u;
label_416158:
    // 0x416158: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x416158u;
    {
        const bool branch_taken_0x416158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416158u;
        // 0x41615c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416158) {
            ctx->pc = 0x4161B4u;
            goto label_4161b4;
        }
    }
    ctx->pc = 0x416160u;
label_416160:
    // 0x416160: 0x24f20034  addiu       $s2, $a3, 0x34
    ctx->pc = 0x416160u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), 52));
    // 0x416164: 0x24f00030  addiu       $s0, $a3, 0x30
    ctx->pc = 0x416164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 48));
    // 0x416168: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x416168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41616c: 0x24f10024  addiu       $s1, $a3, 0x24
    ctx->pc = 0x41616cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 36));
    // 0x416170: 0x24a579e0  addiu       $a1, $a1, 0x79E0
    ctx->pc = 0x416170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31200));
    // 0x416174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x416174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416178: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x416178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41617c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x41617cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416180: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x416180u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x416184u;
    SET_GPR_U32(ctx, 31, 0x41618Cu);
    ctx->pc = 0x416188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416184u;
    // 0x416188: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x416184u, 0x41618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41618Cu;
label_41618c:
    // 0x41618c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x41618Cu;
    {
        const bool branch_taken_0x41618c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x416190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41618Cu;
        // 0x416190: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41618c) {
            ctx->pc = 0x4161B0u;
            goto label_4161b0;
        }
    }
    ctx->pc = 0x416194u;
    // 0x416194: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x416194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416198: 0x24a57aa0  addiu       $a1, $a1, 0x7AA0
    ctx->pc = 0x416198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31392));
    // 0x41619c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x41619cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4161a0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4161a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4161a4: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x4161a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4161a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4161A8u;
    SET_GPR_U32(ctx, 31, 0x4161B0u);
    ctx->pc = 0x4161ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4161A8u;
    // 0x4161ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4161A8u, 0x4161B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4161B0u;
label_4161b0:
    // 0x4161b0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4161b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4161b4:
    // 0x4161b4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4161b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4161b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4161b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4161bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4161bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4161c0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4161c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4161c4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4161c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4161c8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4161c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4161cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4161ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4161d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4161D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4161D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4161D0u;
        // 0x4161d4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4161D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4161D8u;
}
