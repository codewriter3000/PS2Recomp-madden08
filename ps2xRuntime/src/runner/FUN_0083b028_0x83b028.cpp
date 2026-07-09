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

// Function: FUN_0083b028
// Address: 0x83b028 - 0x83b120
void FUN_0083b028_0x83b028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083b028_0x83b028");
#endif

    switch (ctx->pc) {
        case 0x83b054u: goto label_83b054;
        case 0x83b090u: goto label_83b090;
        case 0x83b0b8u: goto label_83b0b8;
        case 0x83b0d0u: goto label_83b0d0;
        default: break;
    }

    ctx->pc = 0x83b028u;

    // 0x83b028: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83b028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83b02c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83b02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x83b030: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83b030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83b034: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x83b034u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b038: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83b038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x83b03c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x83b03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x83b040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83b040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83b044: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x83b044u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x83b048: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x83b048u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x83b04c: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x83B04Cu;
    SET_GPR_U32(ctx, 31, 0x83B054u);
    ctx->pc = 0x83B050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B04Cu;
    // 0x83b050: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x83B04Cu, 0x83B054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B054u;
label_83b054:
    // 0x83b054: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x83b054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b058: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x83B058u;
    {
        const bool branch_taken_0x83b058 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B058u;
        // 0x83b05c: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b058) {
            ctx->pc = 0x83B104u;
            goto label_83b104;
        }
    }
    ctx->pc = 0x83B060u;
    // 0x83b060: 0x8e220128  lw          $v0, 0x128($s1)
    ctx->pc = 0x83b060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
    // 0x83b064: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x83B064u;
    {
        const bool branch_taken_0x83b064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B064u;
        // 0x83b068: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b064) {
            ctx->pc = 0x83B100u;
            goto label_83b100;
        }
    }
    ctx->pc = 0x83B06Cu;
    // 0x83b06c: 0x8e300120  lw          $s0, 0x120($s1)
    ctx->pc = 0x83b06cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
    // 0x83b070: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x83b070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x83b074: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x83b074u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x83b078: 0x96230014  lhu         $v1, 0x14($s1)
    ctx->pc = 0x83b078u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x83b07c: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x83B07Cu;
    {
        const bool branch_taken_0x83b07c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B07Cu;
        // 0x83b080: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b07c) {
            ctx->pc = 0x83B104u;
            goto label_83b104;
        }
    }
    ctx->pc = 0x83B084u;
    // 0x83b084: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x83b084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x83b088: 0xc1e50e8  jal         func_7943A0
    ctx->pc = 0x83B088u;
    SET_GPR_U32(ctx, 31, 0x83B090u);
    ctx->pc = 0x83B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B088u;
    // 0x83b08c: 0x241303e8  addiu       $s3, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7943A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7943A0u, 0x83B088u, 0x83B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B090u;
label_83b090:
    // 0x83b090: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x83b090u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x83b094: 0x96230014  lhu         $v1, 0x14($s1)
    ctx->pc = 0x83b094u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x83b098: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x83B098u;
    {
        const bool branch_taken_0x83b098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83b098) {
            ctx->pc = 0x83B09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83B098u;
            // 0x83b09c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x83B0A0u;
            goto label_83b0a0;
        }
    }
    ctx->pc = 0x83B0A0u;
label_83b0a0:
    // 0x83b0a0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x83b0a0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x83b0a4: 0x1012  mflo        $v0
    ctx->pc = 0x83b0a4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x83b0a8: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x83B0A8u;
    {
        const bool branch_taken_0x83b0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B0A8u;
        // 0x83b0ac: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b0a8) {
            ctx->pc = 0x83B100u;
            goto label_83b100;
        }
    }
    ctx->pc = 0x83B0B0u;
    // 0x83b0b0: 0xc1e33d0  jal         func_78CF40
    ctx->pc = 0x83B0B0u;
    SET_GPR_U32(ctx, 31, 0x83B0B8u);
    ctx->pc = 0x83B0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B0B0u;
    // 0x83b0b4: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF40u, 0x83B0B0u, 0x83B0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B0B8u;
label_83b0b8:
    // 0x83b0b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83b0b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b0bc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x83b0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x83b0c0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x83B0C0u;
    {
        const bool branch_taken_0x83b0c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B0C0u;
        // 0x83b0c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b0c0) {
            ctx->pc = 0x83B104u;
            goto label_83b104;
        }
    }
    ctx->pc = 0x83B0C8u;
    // 0x83b0c8: 0xc1f7e7c  jal         func_7DF9F0
    ctx->pc = 0x83B0C8u;
    SET_GPR_U32(ctx, 31, 0x83B0D0u);
    ctx->pc = 0x83B0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B0C8u;
    // 0x83b0cc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF9F0u, 0x83B0C8u, 0x83B0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B0D0u;
label_83b0d0:
    // 0x83b0d0: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x83b0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x83b0d4: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x83b0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x83b0d8: 0x34840900  ori         $a0, $a0, 0x900
    ctx->pc = 0x83b0d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2304);
    // 0x83b0dc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x83b0dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b0e0: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x83B0E0u;
    {
        const bool branch_taken_0x83b0e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x83b0e0) {
            ctx->pc = 0x83B0E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83B0E0u;
            // 0x83b0e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x83B0E8u;
            goto label_83b0e8;
        }
    }
    ctx->pc = 0x83B0E8u;
label_83b0e8:
    // 0x83b0e8: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x83b0e8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x83b0ec: 0x44180a  movz        $v1, $v0, $a0
    ctx->pc = 0x83b0ecu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x83b0f0: 0x731818  mult        $v1, $v1, $s3
    ctx->pc = 0x83b0f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x83b0f4: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x83b0f4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x83b0f8: 0x1812  mflo        $v1
    ctx->pc = 0x83b0f8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x83b0fc: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x83b0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_83b100:
    // 0x83b100: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83b100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83b104:
    // 0x83b104: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83b104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83b108: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83b108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83b10c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83b10cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83b110: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x83b110u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83b114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83b114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83b118: 0x3e00008  jr          $ra
    ctx->pc = 0x83B118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B118u;
        // 0x83b11c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B120u;
}
