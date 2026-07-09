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

// Function: FUN_0021a030
// Address: 0x21a030 - 0x21a18c
void FUN_0021a030_0x21a030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021a030_0x21a030");
#endif

    switch (ctx->pc) {
        case 0x21a064u: goto label_21a064;
        case 0x21a0a0u: goto label_21a0a0;
        case 0x21a0b0u: goto label_21a0b0;
        case 0x21a0c0u: goto label_21a0c0;
        case 0x21a0d4u: goto label_21a0d4;
        case 0x21a0e8u: goto label_21a0e8;
        case 0x21a138u: goto label_21a138;
        case 0x21a150u: goto label_21a150;
        case 0x21a168u: goto label_21a168;
        default: break;
    }

    ctx->pc = 0x21a030u;

    // 0x21a030: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x21a030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x21a034: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21a034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21a038: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x21a038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21a03c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x21a03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x21a040: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21a040u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a044: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21a044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a048: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a048u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a04c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x21a04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x21a050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a054: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x21a054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x21a058: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21a058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21a05c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A05Cu;
    SET_GPR_U32(ctx, 31, 0x21A064u);
    ctx->pc = 0x21A060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A05Cu;
    // 0x21a060: 0x24a5f070  addiu       $a1, $a1, -0xF90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A05Cu, 0x21A064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A064u;
label_21a064:
    // 0x21a064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a068: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x21A068u;
    {
        const bool branch_taken_0x21a068 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A068u;
        // 0x21a06c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a068) {
            ctx->pc = 0x21A170u;
            goto label_21a170;
        }
    }
    ctx->pc = 0x21A070u;
    // 0x21a070: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21a070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x21a074: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a078: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x21a078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21a07c: 0x24a5f098  addiu       $a1, $a1, -0xF68
    ctx->pc = 0x21a07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963352));
    // 0x21a080: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x21a080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x21a084: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a088: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21a088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21a08c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21a08cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a090: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21a090u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21a094: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21a094u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a098: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A098u;
    SET_GPR_U32(ctx, 31, 0x21A0A0u);
    ctx->pc = 0x21A09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A098u;
    // 0x21a09c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A098u, 0x21A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A0A0u;
label_21a0a0:
    // 0x21a0a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a0a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0a4: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x21A0A4u;
    {
        const bool branch_taken_0x21a0a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A0A4u;
        // 0x21a0a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a0a4) {
            ctx->pc = 0x21A0F4u;
            goto label_21a0f4;
        }
    }
    ctx->pc = 0x21A0ACu;
    // 0x21a0ac: 0x3c110014  lui         $s1, 0x14
    ctx->pc = 0x21a0acu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)20 << 16));
label_21a0b0:
    // 0x21a0b0: 0x2625f0d8  addiu       $a1, $s1, -0xF28
    ctx->pc = 0x21a0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963416));
    // 0x21a0b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21a0b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A0B8u;
    SET_GPR_U32(ctx, 31, 0x21A0C0u);
    ctx->pc = 0x21A0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A0B8u;
    // 0x21a0bc: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A0B8u, 0x21A0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A0C0u;
label_21a0c0:
    // 0x21a0c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a0c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0c4: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x21A0C4u;
    {
        const bool branch_taken_0x21a0c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A0C4u;
        // 0x21a0c8: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a0c4) {
            ctx->pc = 0x21A0F4u;
            goto label_21a0f4;
        }
    }
    ctx->pc = 0x21A0CCu;
    // 0x21a0cc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x21A0CCu;
    SET_GPR_U32(ctx, 31, 0x21A0D4u);
    ctx->pc = 0x21A0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A0CCu;
    // 0x21a0d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x21A0CCu, 0x21A0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A0D4u;
label_21a0d4:
    // 0x21a0d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A0D4u;
    {
        const bool branch_taken_0x21a0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A0D4u;
        // 0x21a0d8: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a0d4) {
            ctx->pc = 0x21A0ECu;
            goto label_21a0ec;
        }
    }
    ctx->pc = 0x21A0DCu;
    // 0x21a0dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0e0: 0xc1fe85c  jal         func_7FA170
    ctx->pc = 0x21A0E0u;
    SET_GPR_U32(ctx, 31, 0x21A0E8u);
    ctx->pc = 0x21A0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A0E0u;
    // 0x21a0e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA170u, 0x21A0E0u, 0x21A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A0E8u;
label_21a0e8:
    // 0x21a0e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a0e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21a0ec:
    // 0x21a0ec: 0x1200fff0  beqz        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x21A0ECu;
    {
        const bool branch_taken_0x21a0ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A0ECu;
        // 0x21a0f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a0ec) {
            ctx->pc = 0x21A0B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21a0b0;
        }
    }
    ctx->pc = 0x21A0F4u;
label_21a0f4:
    // 0x21a0f4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21A0F4u;
    {
        const bool branch_taken_0x21a0f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A0F4u;
        // 0x21a0f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a0f4) {
            ctx->pc = 0x21A118u;
            goto label_21a118;
        }
    }
    ctx->pc = 0x21A0FCu;
    // 0x21a0fc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21a0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21a100: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A100u;
    {
        const bool branch_taken_0x21a100 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A100u;
        // 0x21a104: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a100) {
            ctx->pc = 0x21A118u;
            goto label_21a118;
        }
    }
    ctx->pc = 0x21A108u;
    // 0x21a108: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A108u;
    {
        const bool branch_taken_0x21a108 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A108u;
        // 0x21a10c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a108) {
            ctx->pc = 0x21A118u;
            goto label_21a118;
        }
    }
    ctx->pc = 0x21A110u;
    // 0x21a110: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A110u;
    {
        const bool branch_taken_0x21a110 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21A114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A110u;
        // 0x21a114: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a110) {
            ctx->pc = 0x21A120u;
            goto label_21a120;
        }
    }
    ctx->pc = 0x21A118u;
label_21a118:
    // 0x21a118: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a11c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21a120:
    // 0x21a120: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21A120u;
    {
        const bool branch_taken_0x21a120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A120u;
        // 0x21a124: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a120) {
            ctx->pc = 0x21A140u;
            goto label_21a140;
        }
    }
    ctx->pc = 0x21A128u;
    // 0x21a128: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21A128u;
    {
        const bool branch_taken_0x21a128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A128u;
        // 0x21a12c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a128) {
            ctx->pc = 0x21A150u;
            goto label_21a150;
        }
    }
    ctx->pc = 0x21A130u;
    // 0x21a130: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21A130u;
    SET_GPR_U32(ctx, 31, 0x21A138u);
    ctx->pc = 0x21A134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A130u;
    // 0x21a134: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21A130u, 0x21A138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A138u;
label_21a138:
    // 0x21a138: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21A138u;
    {
        const bool branch_taken_0x21a138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A138u;
        // 0x21a13c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a138) {
            ctx->pc = 0x21A150u;
            goto label_21a150;
        }
    }
    ctx->pc = 0x21A140u;
label_21a140:
    // 0x21a140: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A140u;
    {
        const bool branch_taken_0x21a140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a140) {
            ctx->pc = 0x21A150u;
            goto label_21a150;
        }
    }
    ctx->pc = 0x21A148u;
    // 0x21a148: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21A148u;
    SET_GPR_U32(ctx, 31, 0x21A150u);
    ctx->pc = 0x21A14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A148u;
    // 0x21a14c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21A148u, 0x21A150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A150u;
label_21a150:
    // 0x21a150: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21A150u;
    {
        const bool branch_taken_0x21a150 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A150u;
        // 0x21a154: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a150) {
            ctx->pc = 0x21A170u;
            goto label_21a170;
        }
    }
    ctx->pc = 0x21A158u;
    // 0x21a158: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x21a158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a15c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21a15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a160: 0xc19b690  jal         func_66DA40
    ctx->pc = 0x21A160u;
    SET_GPR_U32(ctx, 31, 0x21A168u);
    ctx->pc = 0x21A164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A160u;
    // 0x21a164: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA40u, 0x21A160u, 0x21A168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A168u;
label_21a168:
    // 0x21a168: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a16c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21a16cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21a170:
    // 0x21a170: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x21a170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21a174: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x21a174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21a178: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x21a178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21a17c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21a17cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21a180: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21a180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a184: 0x3e00008  jr          $ra
    ctx->pc = 0x21A184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A184u;
        // 0x21a188: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A18Cu;
}
