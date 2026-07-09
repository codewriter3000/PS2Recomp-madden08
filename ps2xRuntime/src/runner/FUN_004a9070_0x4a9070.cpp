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

// Function: FUN_004a9070
// Address: 0x4a9070 - 0x4a9148
void FUN_004a9070_0x4a9070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a9070_0x4a9070");
#endif

    switch (ctx->pc) {
        case 0x4a90c8u: goto label_4a90c8;
        case 0x4a90d4u: goto label_4a90d4;
        case 0x4a90fcu: goto label_4a90fc;
        default: break;
    }

    ctx->pc = 0x4a9070u;

    // 0x4a9070: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4a9070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4a9074: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4a9074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4a9078: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4a9078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4a907c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4a907cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4a9080: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a9080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9084: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4a9084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4a9088: 0x245384c0  addiu       $s3, $v0, -0x7B40
    ctx->pc = 0x4a9088u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935744));
    // 0x4a908c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4a908cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4a9090: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4a9090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4a9094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a9094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a9098: 0x926200d0  lbu         $v0, 0xD0($s3)
    ctx->pc = 0x4a9098u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x918590u));
    // 0x4a909c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A909Cu;
    {
        const bool branch_taken_0x4a909c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A90A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A909Cu;
        // 0x4a90a0: 0x241400ff  addiu       $s4, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a909c) {
            ctx->pc = 0x4A90ACu;
            goto label_4a90ac;
        }
    }
    ctx->pc = 0x4A90A4u;
    // 0x4a90a4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4A90A4u;
    {
        const bool branch_taken_0x4a90a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A90A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A90A4u;
        // 0x4a90a8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a90a4) {
            ctx->pc = 0x4A9128u;
            goto label_4a9128;
        }
    }
    ctx->pc = 0x4A90ACu;
label_4a90ac:
    // 0x4a90ac: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x4a90acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4a90b0: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x4a90b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a90b4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4A90B4u;
    {
        const bool branch_taken_0x4a90b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A90B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A90B4u;
        // 0x4a90b8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a90b4) {
            ctx->pc = 0x4A9128u;
            goto label_4a9128;
        }
    }
    ctx->pc = 0x4A90BCu;
    // 0x4a90bc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x4a90bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a90c0: 0xc12a396  jal         func_4A8E58
    ctx->pc = 0x4A90C0u;
    SET_GPR_U32(ctx, 31, 0x4A90C8u);
    ctx->pc = 0x4A90C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A90C0u;
    // 0x4a90c4: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8E58u, 0x4A90C0u, 0x4A90C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A90C8u;
label_4a90c8:
    // 0x4a90c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a90c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a90cc: 0xc12a334  jal         func_4A8CD0
    ctx->pc = 0x4A90CCu;
    SET_GPR_U32(ctx, 31, 0x4A90D4u);
    ctx->pc = 0x4A90D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A90CCu;
    // 0x4a90d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8CD0u, 0x4A90CCu, 0x4A90D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A90D4u;
label_4a90d4:
    // 0x4a90d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a90d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a90d8: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4A90D8u;
    {
        const bool branch_taken_0x4a90d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A90DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A90D8u;
        // 0x4a90dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a90d8) {
            ctx->pc = 0x4A9124u;
            goto label_4a9124;
        }
    }
    ctx->pc = 0x4A90E0u;
    // 0x4a90e0: 0x8e2201c4  lw          $v0, 0x1C4($s1)
    ctx->pc = 0x4a90e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 452)));
    // 0x4a90e4: 0x2646fff8  addiu       $a2, $s2, -0x8
    ctx->pc = 0x4a90e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
    // 0x4a90e8: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x4a90e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x4a90ec: 0xae2201c4  sw          $v0, 0x1C4($s1)
    ctx->pc = 0x4a90ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 452), GPR_U32(ctx, 2));
    // 0x4a90f0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x4a90f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4a90f4: 0xc129584  jal         func_4A5610
    ctx->pc = 0x4A90F4u;
    SET_GPR_U32(ctx, 31, 0x4A90FCu);
    ctx->pc = 0x4A90F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A90F4u;
    // 0x4a90f8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5610u, 0x4A90F4u, 0x4A90FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A90FCu;
label_4a90fc:
    // 0x4a90fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4a90fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a9100: 0x10740006  beq         $v1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A9100u;
    {
        const bool branch_taken_0x4a9100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x4A9104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9100u;
        // 0x4a9104: 0xa2020008  sb          $v0, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9100) {
            ctx->pc = 0x4A911Cu;
            goto label_4a911c;
        }
    }
    ctx->pc = 0x4A9108u;
    // 0x4a9108: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x4a9108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4a910c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4a910cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4a9110: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x4a9110u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x4a9114: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A9114u;
    {
        const bool branch_taken_0x4a9114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9114u;
        // 0x4a9118: 0x92140008  lbu         $s4, 0x8($s0) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9114) {
            ctx->pc = 0x4A9124u;
            goto label_4a9124;
        }
    }
    ctx->pc = 0x4A911Cu;
label_4a911c:
    // 0x4a911c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x4a911cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x4a9120: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4a9120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_4a9124:
    // 0x4a9124: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4a9124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4a9128:
    // 0x4a9128: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4a9128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a912c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4a912cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a9130: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4a9130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a9134: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4a9134u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a9138: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4a9138u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a913c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a913cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a9140: 0x3e00008  jr          $ra
    ctx->pc = 0x4A9140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A9144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9140u;
        // 0x4a9144: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A9140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A9148u;
}
