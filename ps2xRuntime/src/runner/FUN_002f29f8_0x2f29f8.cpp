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

// Function: FUN_002f29f8
// Address: 0x2f29f8 - 0x2f2b54
void FUN_002f29f8_0x2f29f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f29f8_0x2f29f8");
#endif

    switch (ctx->pc) {
        case 0x2f2a70u: goto label_2f2a70;
        case 0x2f2a84u: goto label_2f2a84;
        case 0x2f2a98u: goto label_2f2a98;
        case 0x2f2af8u: goto label_2f2af8;
        case 0x2f2b04u: goto label_2f2b04;
        case 0x2f2b14u: goto label_2f2b14;
        case 0x2f2b20u: goto label_2f2b20;
        case 0x2f2b30u: goto label_2f2b30;
        default: break;
    }

    ctx->pc = 0x2f29f8u;

    // 0x2f29f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f29f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2f29fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f29fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2f2a00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f2a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f2a04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f2a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f2a08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2f2a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2f2a0c: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x2f2a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f2a10: 0x8cb20000  lw          $s2, 0x0($a1)
    ctx->pc = 0x2f2a10u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2f2a14: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2f2a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f2a18: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2f2a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2f2a1c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f2a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x2f2a20: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F2A20u;
    {
        const bool branch_taken_0x2f2a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F2A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A20u;
        // 0x2f2a24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a20) {
            ctx->pc = 0x2F2A30u;
            goto label_2f2a30;
        }
    }
    ctx->pc = 0x2F2A28u;
    // 0x2f2a28: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f2a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x2f2a2c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f2a2cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2a30:
    // 0x2f2a30: 0x5080001c  beql        $a0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x2F2A30u;
    {
        const bool branch_taken_0x2f2a30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f2a30) {
            ctx->pc = 0x2F2A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2A30u;
            // 0x2f2a34: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2AA4u;
            goto label_2f2aa4;
        }
    }
    ctx->pc = 0x2F2A38u;
    // 0x2f2a38: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2f2a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2f2a3c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f2a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x2f2a40: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F2A40u;
    {
        const bool branch_taken_0x2f2a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F2A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A40u;
        // 0x2f2a44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a40) {
            ctx->pc = 0x2F2A50u;
            goto label_2f2a50;
        }
    }
    ctx->pc = 0x2F2A48u;
    // 0x2f2a48: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f2a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x2f2a4c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f2a4cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2a50:
    // 0x2f2a50: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2F2A50u;
    {
        const bool branch_taken_0x2f2a50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A50u;
        // 0x2f2a54: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a50) {
            ctx->pc = 0x2F2AA0u;
            goto label_2f2aa0;
        }
    }
    ctx->pc = 0x2F2A58u;
    // 0x2f2a58: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x2f2a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x2f2a5c: 0x245031a8  addiu       $s0, $v0, 0x31A8
    ctx->pc = 0x2f2a5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12712));
    // 0x2f2a60: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2f2a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2f2a64: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2f2a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2f2a68: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x2F2A68u;
    SET_GPR_U32(ctx, 31, 0x2F2A70u);
    ctx->pc = 0x2F2A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2A68u;
    // 0x2f2a6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2F2A68u, 0x2F2A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2A70u;
label_2f2a70:
    // 0x2f2a70: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2F2A70u;
    {
        const bool branch_taken_0x2f2a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A70u;
        // 0x2f2a74: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a70) {
            ctx->pc = 0x2F2B38u;
            goto label_2f2b38;
        }
    }
    ctx->pc = 0x2F2A78u;
    // 0x2f2a78: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x2f2a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x2f2a7c: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x2F2A7Cu;
    SET_GPR_U32(ctx, 31, 0x2F2A84u);
    ctx->pc = 0x2F2A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2A7Cu;
    // 0x2f2a80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2F2A7Cu, 0x2F2A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2A84u;
label_2f2a84:
    // 0x2f2a84: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2F2A84u;
    {
        const bool branch_taken_0x2f2a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A84u;
        // 0x2f2a88: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a84) {
            ctx->pc = 0x2F2B38u;
            goto label_2f2b38;
        }
    }
    ctx->pc = 0x2F2A8Cu;
    // 0x2f2a8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2f2a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2a90: 0xc0bc9ca  jal         func_2F2728
    ctx->pc = 0x2F2A90u;
    SET_GPR_U32(ctx, 31, 0x2F2A98u);
    ctx->pc = 0x2F2A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2A90u;
    // 0x2f2a94: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2728u, 0x2F2A90u, 0x2F2A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2A98u;
label_2f2a98:
    // 0x2f2a98: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2F2A98u;
    {
        const bool branch_taken_0x2f2a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A98u;
        // 0x2f2a9c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a98) {
            ctx->pc = 0x2F2B40u;
            goto label_2f2b40;
        }
    }
    ctx->pc = 0x2F2AA0u;
label_2f2aa0:
    // 0x2f2aa0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2f2aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2f2aa4:
    // 0x2f2aa4: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2f2aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2f2aa8: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f2aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x2f2aac: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F2AACu;
    {
        const bool branch_taken_0x2f2aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F2AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2AACu;
        // 0x2f2ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2aac) {
            ctx->pc = 0x2F2ABCu;
            goto label_2f2abc;
        }
    }
    ctx->pc = 0x2F2AB4u;
    // 0x2f2ab4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f2ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x2f2ab8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f2ab8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2abc:
    // 0x2f2abc: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2F2ABCu;
    {
        const bool branch_taken_0x2f2abc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2ABCu;
        // 0x2f2ac0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2abc) {
            ctx->pc = 0x2F2B3Cu;
            goto label_2f2b3c;
        }
    }
    ctx->pc = 0x2F2AC4u;
    // 0x2f2ac4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2f2ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2f2ac8: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f2ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x2f2acc: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F2ACCu;
    {
        const bool branch_taken_0x2f2acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F2AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2ACCu;
        // 0x2f2ad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2acc) {
            ctx->pc = 0x2F2ADCu;
            goto label_2f2adc;
        }
    }
    ctx->pc = 0x2F2AD4u;
    // 0x2f2ad4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f2ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x2f2ad8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f2ad8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2adc:
    // 0x2f2adc: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2F2ADCu;
    {
        const bool branch_taken_0x2f2adc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2ADCu;
        // 0x2f2ae0: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2adc) {
            ctx->pc = 0x2F2B38u;
            goto label_2f2b38;
        }
    }
    ctx->pc = 0x2F2AE4u;
    // 0x2f2ae4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2f2ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2f2ae8: 0x8e0431a8  lw          $a0, 0x31A8($s0)
    ctx->pc = 0x2f2ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12712)));
    // 0x2f2aec: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2f2aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2f2af0: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x2F2AF0u;
    SET_GPR_U32(ctx, 31, 0x2F2AF8u);
    ctx->pc = 0x2F2AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2AF0u;
    // 0x2f2af4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x2F2AF0u, 0x2F2AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2AF8u;
label_2f2af8:
    // 0x2f2af8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2f2af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2afc: 0xc0bc4f4  jal         func_2F13D0
    ctx->pc = 0x2F2AFCu;
    SET_GPR_U32(ctx, 31, 0x2F2B04u);
    ctx->pc = 0x2F2B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2AFCu;
    // 0x2f2b00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F13D0u, 0x2F2AFCu, 0x2F2B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2B04u;
label_2f2b04:
    // 0x2f2b04: 0x8e0431a8  lw          $a0, 0x31A8($s0)
    ctx->pc = 0x2f2b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12712)));
    // 0x2f2b08: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2f2b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2f2b0c: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x2F2B0Cu;
    SET_GPR_U32(ctx, 31, 0x2F2B14u);
    ctx->pc = 0x2F2B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2B0Cu;
    // 0x2f2b10: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x2F2B0Cu, 0x2F2B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2B14u;
label_2f2b14:
    // 0x2f2b14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f2b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2b18: 0xc0bc4f4  jal         func_2F13D0
    ctx->pc = 0x2F2B18u;
    SET_GPR_U32(ctx, 31, 0x2F2B20u);
    ctx->pc = 0x2F2B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2B18u;
    // 0x2f2b1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F13D0u, 0x2F2B18u, 0x2F2B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2B20u;
label_2f2b20:
    // 0x2f2b20: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x2f2b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x2f2b24: 0x37a40008  ori         $a0, $sp, 0x8
    ctx->pc = 0x2f2b24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2f2b28: 0xc0bc9ca  jal         func_2F2728
    ctx->pc = 0x2F2B28u;
    SET_GPR_U32(ctx, 31, 0x2F2B30u);
    ctx->pc = 0x2F2B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2B28u;
    // 0x2f2b2c: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2728u, 0x2F2B28u, 0x2F2B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2B30u;
label_2f2b30:
    // 0x2f2b30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F2B30u;
    {
        const bool branch_taken_0x2f2b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B30u;
        // 0x2f2b34: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2b30) {
            ctx->pc = 0x2F2B40u;
            goto label_2f2b40;
        }
    }
    ctx->pc = 0x2F2B38u;
label_2f2b38:
    // 0x2f2b38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f2b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f2b3c:
    // 0x2f2b3c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f2b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f2b40:
    // 0x2f2b40: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2f2b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f2b44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f2b44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f2b48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f2b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f2b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B4Cu;
        // 0x2f2b50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2B54u;
}
