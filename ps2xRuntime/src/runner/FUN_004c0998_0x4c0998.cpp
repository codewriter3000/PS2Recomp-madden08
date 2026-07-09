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

// Function: FUN_004c0998
// Address: 0x4c0998 - 0x4c0a98
void FUN_004c0998_0x4c0998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c0998_0x4c0998");
#endif

    switch (ctx->pc) {
        case 0x4c0a00u: goto label_4c0a00;
        case 0x4c0a24u: goto label_4c0a24;
        case 0x4c0a40u: goto label_4c0a40;
        case 0x4c0a50u: goto label_4c0a50;
        case 0x4c0a6cu: goto label_4c0a6c;
        default: break;
    }

    ctx->pc = 0x4c0998u;

    // 0x4c0998: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4c0998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4c099c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4c099cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4c09a0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4c09a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4c09a4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4c09a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c09a8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4c09a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4c09ac: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x4c09acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x4c09b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4c09b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4c09b4: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x4c09b4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4c09b8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4c09b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4c09bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c09bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c09c0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4c09c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4c09c4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4c09c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4c09c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c09c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c09cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4c09ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c09d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C09D0u;
    {
        const bool branch_taken_0x4c09d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C09D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C09D0u;
        // 0x4c09d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c09d0) {
            ctx->pc = 0x4C09ECu;
            goto label_4c09ec;
        }
    }
    ctx->pc = 0x4C09D8u;
    // 0x4c09d8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4c09d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4c09dc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C09DCu;
    {
        const bool branch_taken_0x4c09dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C09E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C09DCu;
        // 0x4c09e0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c09dc) {
            ctx->pc = 0x4C09ECu;
            goto label_4c09ec;
        }
    }
    ctx->pc = 0x4C09E4u;
    // 0x4c09e4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C09E4u;
    {
        const bool branch_taken_0x4c09e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C09E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C09E4u;
        // 0x4c09e8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c09e4) {
            ctx->pc = 0x4C09F4u;
            goto label_4c09f4;
        }
    }
    ctx->pc = 0x4C09ECu;
label_4c09ec:
    // 0x4c09ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4c09ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c09f0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4c09f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c09f4:
    // 0x4c09f4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4c09f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c09f8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C09F8u;
    SET_GPR_U32(ctx, 31, 0x4C0A00u);
    ctx->pc = 0x4C09FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C09F8u;
    // 0x4c09fc: 0x245a00b  movn        $s4, $s2, $a1 (Delay Slot)
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C09F8u, 0x4C0A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0A00u;
label_4c0a00:
    // 0x4c0a00: 0x86230bd0  lh          $v1, 0xBD0($s1)
    ctx->pc = 0x4c0a00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3024)));
    // 0x4c0a04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4c0a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0a08: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4c0a08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0a0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4c0a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0a10: 0x286300e2  slti        $v1, $v1, 0xE2
    ctx->pc = 0x4c0a10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)226) ? 1 : 0);
    // 0x4c0a14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c0a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0a18: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x4c0a18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4c0a1c: 0xc182498  jal         func_609260
    ctx->pc = 0x4C0A1Cu;
    SET_GPR_U32(ctx, 31, 0x4C0A24u);
    ctx->pc = 0x4C0A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0A1Cu;
    // 0x4c0a20: 0x243300b  movn        $a2, $s2, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609260u, 0x4C0A1Cu, 0x4C0A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0A24u;
label_4c0a24:
    // 0x4c0a24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c0a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0a28: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x4c0a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x4c0a2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c0a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c0a30: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C0A30u;
    {
        const bool branch_taken_0x4c0a30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c0a30) {
            ctx->pc = 0x4C0A5Cu;
            goto label_4c0a5c;
        }
    }
    ctx->pc = 0x4C0A38u;
    // 0x4c0a38: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x4C0A38u;
    SET_GPR_U32(ctx, 31, 0x4C0A40u);
    ctx->pc = 0x4C0A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0A38u;
    // 0x4c0a3c: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x4C0A38u, 0x4C0A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0A40u;
label_4c0a40:
    // 0x4c0a40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c0a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0a44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4c0a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0a48: 0xc18250e  jal         func_609438
    ctx->pc = 0x4C0A48u;
    SET_GPR_U32(ctx, 31, 0x4C0A50u);
    ctx->pc = 0x4C0A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0A48u;
    // 0x4c0a4c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609438u, 0x4C0A48u, 0x4C0A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0A50u;
label_4c0a50:
    // 0x4c0a50: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4c0a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4c0a54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4C0A54u;
    {
        const bool branch_taken_0x4c0a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0A54u;
        // 0x4c0a58: 0x2980b  movn        $s3, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0a54) {
            ctx->pc = 0x4C0A70u;
            goto label_4c0a70;
        }
    }
    ctx->pc = 0x4C0A5Cu;
label_4c0a5c:
    // 0x4c0a5c: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C0A5Cu;
    {
        const bool branch_taken_0x4c0a5c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0A5Cu;
        // 0x4c0a60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0a5c) {
            ctx->pc = 0x4C0A70u;
            goto label_4c0a70;
        }
    }
    ctx->pc = 0x4C0A64u;
    // 0x4c0a64: 0xc12fbcc  jal         func_4BEF30
    ctx->pc = 0x4C0A64u;
    SET_GPR_U32(ctx, 31, 0x4C0A6Cu);
    ctx->pc = 0x4C0A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0A64u;
    // 0x4c0a68: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEF30u, 0x4C0A64u, 0x4C0A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0A6Cu;
label_4c0a6c:
    // 0x4c0a6c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4c0a6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c0a70:
    // 0x4c0a70: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4c0a70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0a74: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4c0a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c0a78: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4c0a78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c0a7c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4c0a7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c0a80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4c0a80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c0a84: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4c0a84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c0a88: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4c0a88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c0a8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0a90: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0A90u;
        // 0x4c0a94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0A98u;
}
