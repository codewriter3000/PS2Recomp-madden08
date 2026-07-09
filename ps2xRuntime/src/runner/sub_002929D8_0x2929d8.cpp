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

// Function: sub_002929D8
// Address: 0x2929d8 - 0x292db0
void sub_002929D8_0x2929d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002929D8_0x2929d8");
#endif

    switch (ctx->pc) {
        case 0x292bc4u: goto label_292bc4;
        case 0x292bd4u: goto label_292bd4;
        case 0x292be4u: goto label_292be4;
        case 0x292bfcu: goto label_292bfc;
        case 0x292c0cu: goto label_292c0c;
        case 0x292c1cu: goto label_292c1c;
        case 0x292c2cu: goto label_292c2c;
        case 0x292c44u: goto label_292c44;
        case 0x292c54u: goto label_292c54;
        case 0x292c6cu: goto label_292c6c;
        case 0x292c7cu: goto label_292c7c;
        case 0x292c94u: goto label_292c94;
        case 0x292cc0u: goto label_292cc0;
        case 0x292cd0u: goto label_292cd0;
        case 0x292cf4u: goto label_292cf4;
        case 0x292d04u: goto label_292d04;
        case 0x292d18u: goto label_292d18;
        case 0x292d30u: goto label_292d30;
        case 0x292d40u: goto label_292d40;
        case 0x292d64u: goto label_292d64;
        case 0x292d94u: goto label_292d94;
        default: break;
    }

    ctx->pc = 0x2929d8u;

    // 0x2929d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2929d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2929dc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2929dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2929e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2929e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2929e4: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x2929e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2929e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2929e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2929ec: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x2929ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x2929f0: 0x10820084  beq         $a0, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x2929F0u;
    {
        const bool branch_taken_0x2929f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2929F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2929F0u;
        // 0x2929f4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2929f0) {
            ctx->pc = 0x292C04u;
            goto label_292c04;
        }
    }
    ctx->pc = 0x2929F8u;
    // 0x2929f8: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x2929f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2929fc: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2929FCu;
    {
        const bool branch_taken_0x2929fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2929fc) {
            ctx->pc = 0x292AD4u;
            goto label_292ad4;
        }
    }
    ctx->pc = 0x292A04u;
    // 0x292a04: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292a08: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x292a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x292a0c: 0x108200ae  beq         $a0, $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x292A0Cu;
    {
        const bool branch_taken_0x292a0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292A0Cu;
        // 0x292a10: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292a0c) {
            ctx->pc = 0x292CC8u;
            goto label_292cc8;
        }
    }
    ctx->pc = 0x292A14u;
    // 0x292a14: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x292A14u;
    {
        const bool branch_taken_0x292a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x292a14) {
            ctx->pc = 0x292A6Cu;
            goto label_292a6c;
        }
    }
    ctx->pc = 0x292A1Cu;
    // 0x292a1c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292a20: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x292a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x292a24: 0x10820069  beq         $a0, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x292A24u;
    {
        const bool branch_taken_0x292a24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292A24u;
        // 0x292a28: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292a24) {
            ctx->pc = 0x292BCCu;
            goto label_292bcc;
        }
    }
    ctx->pc = 0x292A2Cu;
    // 0x292a2c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x292A2Cu;
    {
        const bool branch_taken_0x292a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x292A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292A2Cu;
        // 0x292a30: 0x240200e7  addiu       $v0, $zero, 0xE7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292a2c) {
            ctx->pc = 0x292A44u;
            goto label_292a44;
        }
    }
    ctx->pc = 0x292A34u;
    // 0x292a34: 0x108200cd  beq         $a0, $v0, . + 4 + (0xCD << 2)
    ctx->pc = 0x292A34u;
    {
        const bool branch_taken_0x292a34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292A34u;
        // 0x292a38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292a34) {
            ctx->pc = 0x292D6Cu;
            goto label_292d6c;
        }
    }
    ctx->pc = 0x292A3Cu;
    // 0x292a3c: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x292A3Cu;
    {
        const bool branch_taken_0x292a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292A3Cu;
        // 0x292a40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292a3c) {
            ctx->pc = 0x292DA0u;
            goto label_292da0;
        }
    }
    ctx->pc = 0x292A44u;
label_292a44:
    // 0x292a44: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292a48: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x292a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x292a4c: 0x108200be  beq         $a0, $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x292A4Cu;
    {
        const bool branch_taken_0x292a4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292A4Cu;
        // 0x292a50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292a4c) {
            ctx->pc = 0x292D48u;
            goto label_292d48;
        }
    }
    ctx->pc = 0x292A54u;
    // 0x292a54: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292a58: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x292a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x292a5c: 0x10820085  beq         $a0, $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x292A5Cu;
    {
        const bool branch_taken_0x292a5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292A5Cu;
        // 0x292a60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292a5c) {
            ctx->pc = 0x292C74u;
            goto label_292c74;
        }
    }
    ctx->pc = 0x292A64u;
    // 0x292a64: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x292A64u;
    {
        const bool branch_taken_0x292a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292A64u;
        // 0x292a68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292a64) {
            ctx->pc = 0x292DA0u;
            goto label_292da0;
        }
    }
    ctx->pc = 0x292A6Cu;
label_292a6c:
    // 0x292a6c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292a70: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x292a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x292a74: 0x10820059  beq         $a0, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x292A74u;
    {
        const bool branch_taken_0x292a74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292A74u;
        // 0x292a78: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292a74) {
            ctx->pc = 0x292BDCu;
            goto label_292bdc;
        }
    }
    ctx->pc = 0x292A7Cu;
    // 0x292a7c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x292A7Cu;
    {
        const bool branch_taken_0x292a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x292a7c) {
            ctx->pc = 0x292AACu;
            goto label_292aac;
        }
    }
    ctx->pc = 0x292A84u;
    // 0x292a84: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292a88: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x292a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x292a8c: 0x508200a4  beql        $a0, $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x292A8Cu;
    {
        const bool branch_taken_0x292a8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x292a8c) {
            ctx->pc = 0x292A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292A8Cu;
            // 0x292a90: 0x8147000c  lb          $a3, 0xC($t2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x292D20u;
            goto label_292d20;
        }
    }
    ctx->pc = 0x292A94u;
    // 0x292a94: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292a98: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x292a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x292a9c: 0x10820047  beq         $a0, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x292A9Cu;
    {
        const bool branch_taken_0x292a9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292A9Cu;
        // 0x292aa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292a9c) {
            ctx->pc = 0x292BBCu;
            goto label_292bbc;
        }
    }
    ctx->pc = 0x292AA4u;
    // 0x292aa4: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x292AA4u;
    {
        const bool branch_taken_0x292aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292AA4u;
        // 0x292aa8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292aa4) {
            ctx->pc = 0x292DA0u;
            goto label_292da0;
        }
    }
    ctx->pc = 0x292AACu;
label_292aac:
    // 0x292aac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292ab0: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x292ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x292ab4: 0x1082005b  beq         $a0, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x292AB4u;
    {
        const bool branch_taken_0x292ab4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x292ab4) {
            ctx->pc = 0x292C24u;
            goto label_292c24;
        }
    }
    ctx->pc = 0x292ABCu;
    // 0x292abc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292ac0: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x292ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x292ac4: 0x10820049  beq         $a0, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x292AC4u;
    {
        const bool branch_taken_0x292ac4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292AC4u;
        // 0x292ac8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292ac4) {
            ctx->pc = 0x292BECu;
            goto label_292bec;
        }
    }
    ctx->pc = 0x292ACCu;
    // 0x292acc: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x292ACCu;
    {
        const bool branch_taken_0x292acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292ACCu;
        // 0x292ad0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292acc) {
            ctx->pc = 0x292DA0u;
            goto label_292da0;
        }
    }
    ctx->pc = 0x292AD4u;
label_292ad4:
    // 0x292ad4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292ad8: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x292ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x292adc: 0x10820096  beq         $a0, $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x292ADCu;
    {
        const bool branch_taken_0x292adc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292ADCu;
        // 0x292ae0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292adc) {
            ctx->pc = 0x292D38u;
            goto label_292d38;
        }
    }
    ctx->pc = 0x292AE4u;
    // 0x292ae4: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x292AE4u;
    {
        const bool branch_taken_0x292ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x292ae4) {
            ctx->pc = 0x292B54u;
            goto label_292b54;
        }
    }
    ctx->pc = 0x292AECu;
    // 0x292aec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292af0: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x292af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x292af4: 0x10820055  beq         $a0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x292AF4u;
    {
        const bool branch_taken_0x292af4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292AF4u;
        // 0x292af8: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292af4) {
            ctx->pc = 0x292C4Cu;
            goto label_292c4c;
        }
    }
    ctx->pc = 0x292AFCu;
    // 0x292afc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x292AFCu;
    {
        const bool branch_taken_0x292afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x292afc) {
            ctx->pc = 0x292B2Cu;
            goto label_292b2c;
        }
    }
    ctx->pc = 0x292B04u;
    // 0x292b04: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292b08: 0x3442000b  ori         $v0, $v0, 0xB
    ctx->pc = 0x292b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x292b0c: 0x10820041  beq         $a0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x292B0Cu;
    {
        const bool branch_taken_0x292b0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x292b0c) {
            ctx->pc = 0x292C14u;
            goto label_292c14;
        }
    }
    ctx->pc = 0x292B14u;
    // 0x292b14: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292b18: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x292b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x292b1c: 0x10820045  beq         $a0, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x292B1Cu;
    {
        const bool branch_taken_0x292b1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292B1Cu;
        // 0x292b20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292b1c) {
            ctx->pc = 0x292C34u;
            goto label_292c34;
        }
    }
    ctx->pc = 0x292B24u;
    // 0x292b24: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x292B24u;
    {
        const bool branch_taken_0x292b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292B24u;
        // 0x292b28: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292b24) {
            ctx->pc = 0x292DA0u;
            goto label_292da0;
        }
    }
    ctx->pc = 0x292B2Cu;
label_292b2c:
    // 0x292b2c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292b30: 0x3442000e  ori         $v0, $v0, 0xE
    ctx->pc = 0x292b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x292b34: 0x50820071  beql        $a0, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x292B34u;
    {
        const bool branch_taken_0x292b34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x292b34) {
            ctx->pc = 0x292B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292B34u;
            // 0x292b38: 0x8d450004  lw          $a1, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x292CFCu;
            goto label_292cfc;
        }
    }
    ctx->pc = 0x292B3Cu;
    // 0x292b3c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292b40: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x292b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x292b44: 0x10820071  beq         $a0, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x292B44u;
    {
        const bool branch_taken_0x292b44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292B44u;
        // 0x292b48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292b44) {
            ctx->pc = 0x292D0Cu;
            goto label_292d0c;
        }
    }
    ctx->pc = 0x292B4Cu;
    // 0x292b4c: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x292B4Cu;
    {
        const bool branch_taken_0x292b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292B4Cu;
        // 0x292b50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292b4c) {
            ctx->pc = 0x292DA0u;
            goto label_292da0;
        }
    }
    ctx->pc = 0x292B54u;
label_292b54:
    // 0x292b54: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292b58: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x292b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x292b5c: 0x1082005e  beq         $a0, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x292B5Cu;
    {
        const bool branch_taken_0x292b5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292B5Cu;
        // 0x292b60: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x292b5c) {
            ctx->pc = 0x292CD8u;
            goto label_292cd8;
        }
    }
    ctx->pc = 0x292B64u;
    // 0x292b64: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x292B64u;
    {
        const bool branch_taken_0x292b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x292b64) {
            ctx->pc = 0x292B94u;
            goto label_292b94;
        }
    }
    ctx->pc = 0x292B6Cu;
    // 0x292b6c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292b70: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x292b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x292b74: 0x50820039  beql        $a0, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x292B74u;
    {
        const bool branch_taken_0x292b74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x292b74) {
            ctx->pc = 0x292B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292B74u;
            // 0x292b78: 0x8d420008  lw          $v0, 0x8($t2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x292C5Cu;
            goto label_292c5c;
        }
    }
    ctx->pc = 0x292B7Cu;
    // 0x292b7c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292b80: 0x34420012  ori         $v0, $v0, 0x12
    ctx->pc = 0x292b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    // 0x292b84: 0x1082003f  beq         $a0, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x292B84u;
    {
        const bool branch_taken_0x292b84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292B84u;
        // 0x292b88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292b84) {
            ctx->pc = 0x292C84u;
            goto label_292c84;
        }
    }
    ctx->pc = 0x292B8Cu;
    // 0x292b8c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x292B8Cu;
    {
        const bool branch_taken_0x292b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292B8Cu;
        // 0x292b90: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292b8c) {
            ctx->pc = 0x292DA0u;
            goto label_292da0;
        }
    }
    ctx->pc = 0x292B94u;
label_292b94:
    // 0x292b94: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292b98: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x292b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
    // 0x292b9c: 0x5082003f  beql        $a0, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x292B9Cu;
    {
        const bool branch_taken_0x292b9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x292b9c) {
            ctx->pc = 0x292BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292B9Cu;
            // 0x292ba0: 0x8d48000c  lw          $t0, 0xC($t2) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x292C9Cu;
            goto label_292c9c;
        }
    }
    ctx->pc = 0x292BA4u;
    // 0x292ba4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x292ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x292ba8: 0x34420015  ori         $v0, $v0, 0x15
    ctx->pc = 0x292ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21);
    // 0x292bac: 0x10820068  beq         $a0, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x292BACu;
    {
        const bool branch_taken_0x292bac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x292BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292BACu;
        // 0x292bb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292bac) {
            ctx->pc = 0x292D50u;
            goto label_292d50;
        }
    }
    ctx->pc = 0x292BB4u;
    // 0x292bb4: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x292BB4u;
    {
        const bool branch_taken_0x292bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292BB4u;
        // 0x292bb8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292bb4) {
            ctx->pc = 0x292DA0u;
            goto label_292da0;
        }
    }
    ctx->pc = 0x292BBCu;
label_292bbc:
    // 0x292bbc: 0xc0a47f8  jal         func_291FE0
    ctx->pc = 0x292BBCu;
    SET_GPR_U32(ctx, 31, 0x292BC4u);
    ctx->pc = 0x291FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291FE0u, 0x292BBCu, 0x292BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292BC4u;
label_292bc4:
    // 0x292bc4: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x292BC4u;
    {
        const bool branch_taken_0x292bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292BC4u;
        // 0x292bc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292bc4) {
            ctx->pc = 0x292D9Cu;
            goto label_292d9c;
        }
    }
    ctx->pc = 0x292BCCu;
label_292bcc:
    // 0x292bcc: 0xc0a4806  jal         func_292018
    ctx->pc = 0x292BCCu;
    SET_GPR_U32(ctx, 31, 0x292BD4u);
    ctx->pc = 0x292018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292018u, 0x292BCCu, 0x292BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292BD4u;
label_292bd4:
    // 0x292bd4: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x292BD4u;
    {
        const bool branch_taken_0x292bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292BD4u;
        // 0x292bd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292bd4) {
            ctx->pc = 0x292D9Cu;
            goto label_292d9c;
        }
    }
    ctx->pc = 0x292BDCu;
label_292bdc:
    // 0x292bdc: 0xc0a4812  jal         func_292048
    ctx->pc = 0x292BDCu;
    SET_GPR_U32(ctx, 31, 0x292BE4u);
    ctx->pc = 0x292048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292048u, 0x292BDCu, 0x292BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292BE4u;
label_292be4:
    // 0x292be4: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x292BE4u;
    {
        const bool branch_taken_0x292be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292BE4u;
        // 0x292be8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292be4) {
            ctx->pc = 0x292D98u;
            goto label_292d98;
        }
    }
    ctx->pc = 0x292BECu;
label_292bec:
    // 0x292bec: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x292becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x292bf0: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x292bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x292bf4: 0xc0a4836  jal         func_2920D8
    ctx->pc = 0x292BF4u;
    SET_GPR_U32(ctx, 31, 0x292BFCu);
    ctx->pc = 0x292BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292BF4u;
    // 0x292bf8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2920D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2920D8u, 0x292BF4u, 0x292BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292BFCu;
label_292bfc:
    // 0x292bfc: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x292BFCu;
    {
        const bool branch_taken_0x292bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292BFCu;
        // 0x292c00: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292bfc) {
            ctx->pc = 0x292D98u;
            goto label_292d98;
        }
    }
    ctx->pc = 0x292C04u;
label_292c04:
    // 0x292c04: 0xc0a4890  jal         func_292240
    ctx->pc = 0x292C04u;
    SET_GPR_U32(ctx, 31, 0x292C0Cu);
    ctx->pc = 0x292C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292C04u;
    // 0x292c08: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292240u, 0x292C04u, 0x292C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292C0Cu;
label_292c0c:
    // 0x292c0c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x292C0Cu;
    {
        const bool branch_taken_0x292c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292C0Cu;
        // 0x292c10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292c0c) {
            ctx->pc = 0x292D98u;
            goto label_292d98;
        }
    }
    ctx->pc = 0x292C14u;
label_292c14:
    // 0x292c14: 0xc0a48c2  jal         func_292308
    ctx->pc = 0x292C14u;
    SET_GPR_U32(ctx, 31, 0x292C1Cu);
    ctx->pc = 0x292C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292C14u;
    // 0x292c18: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292308u, 0x292C14u, 0x292C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292C1Cu;
label_292c1c:
    // 0x292c1c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x292C1Cu;
    {
        const bool branch_taken_0x292c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292C1Cu;
        // 0x292c20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292c1c) {
            ctx->pc = 0x292D98u;
            goto label_292d98;
        }
    }
    ctx->pc = 0x292C24u;
label_292c24:
    // 0x292c24: 0xc0a48d2  jal         func_292348
    ctx->pc = 0x292C24u;
    SET_GPR_U32(ctx, 31, 0x292C2Cu);
    ctx->pc = 0x292348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292348u, 0x292C24u, 0x292C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292C2Cu;
label_292c2c:
    // 0x292c2c: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x292C2Cu;
    {
        const bool branch_taken_0x292c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292C2Cu;
        // 0x292c30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292c2c) {
            ctx->pc = 0x292D98u;
            goto label_292d98;
        }
    }
    ctx->pc = 0x292C34u;
label_292c34:
    // 0x292c34: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x292c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x292c38: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x292c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x292c3c: 0xc0a48d4  jal         func_292350
    ctx->pc = 0x292C3Cu;
    SET_GPR_U32(ctx, 31, 0x292C44u);
    ctx->pc = 0x292C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292C3Cu;
    // 0x292c40: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292350u, 0x292C3Cu, 0x292C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292C44u;
label_292c44:
    // 0x292c44: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x292C44u;
    {
        const bool branch_taken_0x292c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292C44u;
        // 0x292c48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292c44) {
            ctx->pc = 0x292D9Cu;
            goto label_292d9c;
        }
    }
    ctx->pc = 0x292C4Cu;
label_292c4c:
    // 0x292c4c: 0xc0a48e2  jal         func_292388
    ctx->pc = 0x292C4Cu;
    SET_GPR_U32(ctx, 31, 0x292C54u);
    ctx->pc = 0x292C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292C4Cu;
    // 0x292c50: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292388u, 0x292C4Cu, 0x292C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292C54u;
label_292c54:
    // 0x292c54: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x292C54u;
    {
        const bool branch_taken_0x292c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292C54u;
        // 0x292c58: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292c54) {
            ctx->pc = 0x292D98u;
            goto label_292d98;
        }
    }
    ctx->pc = 0x292C5Cu;
label_292c5c:
    // 0x292c5c: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x292c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x292c60: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x292c60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x292c64: 0xc0a48fe  jal         func_2923F8
    ctx->pc = 0x292C64u;
    SET_GPR_U32(ctx, 31, 0x292C6Cu);
    ctx->pc = 0x292C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292C64u;
    // 0x292c68: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2923F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2923F8u, 0x292C64u, 0x292C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292C6Cu;
label_292c6c:
    // 0x292c6c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x292C6Cu;
    {
        const bool branch_taken_0x292c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292C6Cu;
        // 0x292c70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292c6c) {
            ctx->pc = 0x292D9Cu;
            goto label_292d9c;
        }
    }
    ctx->pc = 0x292C74u;
label_292c74:
    // 0x292c74: 0xc0a4914  jal         func_292450
    ctx->pc = 0x292C74u;
    SET_GPR_U32(ctx, 31, 0x292C7Cu);
    ctx->pc = 0x292450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292450u, 0x292C74u, 0x292C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292C7Cu;
label_292c7c:
    // 0x292c7c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x292C7Cu;
    {
        const bool branch_taken_0x292c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292C7Cu;
        // 0x292c80: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292c7c) {
            ctx->pc = 0x292D98u;
            goto label_292d98;
        }
    }
    ctx->pc = 0x292C84u;
label_292c84:
    // 0x292c84: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x292c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x292c88: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x292c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x292c8c: 0xc0a4916  jal         func_292458
    ctx->pc = 0x292C8Cu;
    SET_GPR_U32(ctx, 31, 0x292C94u);
    ctx->pc = 0x292C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292C8Cu;
    // 0x292c90: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292458u, 0x292C8Cu, 0x292C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292C94u;
label_292c94:
    // 0x292c94: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x292C94u;
    {
        const bool branch_taken_0x292c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292C94u;
        // 0x292c98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292c94) {
            ctx->pc = 0x292D9Cu;
            goto label_292d9c;
        }
    }
    ctx->pc = 0x292C9Cu;
label_292c9c:
    // 0x292c9c: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x292c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x292ca0: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x292ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x292ca4: 0x8d490010  lw          $t1, 0x10($t2)
    ctx->pc = 0x292ca4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x292ca8: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x292ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x292cac: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x292cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x292cb0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x292cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x292cb4: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x292cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x292cb8: 0xc0a497a  jal         func_2925E8
    ctx->pc = 0x292CB8u;
    SET_GPR_U32(ctx, 31, 0x292CC0u);
    ctx->pc = 0x292CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292CB8u;
    // 0x292cbc: 0x8d280008  lw          $t0, 0x8($t1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2925E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2925E8u, 0x292CB8u, 0x292CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292CC0u;
label_292cc0:
    // 0x292cc0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x292CC0u;
    {
        const bool branch_taken_0x292cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292CC0u;
        // 0x292cc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292cc0) {
            ctx->pc = 0x292D9Cu;
            goto label_292d9c;
        }
    }
    ctx->pc = 0x292CC8u;
label_292cc8:
    // 0x292cc8: 0xc0a49cc  jal         func_292730
    ctx->pc = 0x292CC8u;
    SET_GPR_U32(ctx, 31, 0x292CD0u);
    ctx->pc = 0x292CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292CC8u;
    // 0x292ccc: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292730u, 0x292CC8u, 0x292CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292CD0u;
label_292cd0:
    // 0x292cd0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x292CD0u;
    {
        const bool branch_taken_0x292cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292CD0u;
        // 0x292cd4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292cd0) {
            ctx->pc = 0x292D98u;
            goto label_292d98;
        }
    }
    ctx->pc = 0x292CD8u;
label_292cd8:
    // 0x292cd8: 0x8d42000c  lw          $v0, 0xC($t2)
    ctx->pc = 0x292cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x292cdc: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x292cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x292ce0: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x292ce0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x292ce4: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x292ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x292ce8: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x292ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x292cec: 0xc0a49e0  jal         func_292780
    ctx->pc = 0x292CECu;
    SET_GPR_U32(ctx, 31, 0x292CF4u);
    ctx->pc = 0x292CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292CECu;
    // 0x292cf0: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292780u, 0x292CECu, 0x292CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292CF4u;
label_292cf4:
    // 0x292cf4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x292CF4u;
    {
        const bool branch_taken_0x292cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292CF4u;
        // 0x292cf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292cf4) {
            ctx->pc = 0x292D9Cu;
            goto label_292d9c;
        }
    }
    ctx->pc = 0x292CFCu;
label_292cfc:
    // 0x292cfc: 0xc0a48ea  jal         func_2923A8
    ctx->pc = 0x292CFCu;
    SET_GPR_U32(ctx, 31, 0x292D04u);
    ctx->pc = 0x292D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292CFCu;
    // 0x292d00: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2923A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2923A8u, 0x292CFCu, 0x292D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292D04u;
label_292d04:
    // 0x292d04: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x292D04u;
    {
        const bool branch_taken_0x292d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292D04u;
        // 0x292d08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292d04) {
            ctx->pc = 0x292D9Cu;
            goto label_292d9c;
        }
    }
    ctx->pc = 0x292D0Cu;
label_292d0c:
    // 0x292d0c: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x292d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x292d10: 0xc0a48f2  jal         func_2923C8
    ctx->pc = 0x292D10u;
    SET_GPR_U32(ctx, 31, 0x292D18u);
    ctx->pc = 0x292D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292D10u;
    // 0x292d14: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2923C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2923C8u, 0x292D10u, 0x292D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292D18u;
label_292d18:
    // 0x292d18: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x292D18u;
    {
        const bool branch_taken_0x292d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292D18u;
        // 0x292d1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292d18) {
            ctx->pc = 0x292D9Cu;
            goto label_292d9c;
        }
    }
    ctx->pc = 0x292D20u;
label_292d20:
    // 0x292d20: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x292d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x292d24: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x292d24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x292d28: 0xc0a4a3c  jal         func_2928F0
    ctx->pc = 0x292D28u;
    SET_GPR_U32(ctx, 31, 0x292D30u);
    ctx->pc = 0x292D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292D28u;
    // 0x292d2c: 0x8d460008  lw          $a2, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2928F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2928F0u, 0x292D28u, 0x292D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292D30u;
label_292d30:
    // 0x292d30: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x292D30u;
    {
        const bool branch_taken_0x292d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292D30u;
        // 0x292d34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292d30) {
            ctx->pc = 0x292D98u;
            goto label_292d98;
        }
    }
    ctx->pc = 0x292D38u;
label_292d38:
    // 0x292d38: 0xc0a4a70  jal         func_2929C0
    ctx->pc = 0x292D38u;
    SET_GPR_U32(ctx, 31, 0x292D40u);
    ctx->pc = 0x2929C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2929C0u, 0x292D38u, 0x292D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292D40u;
label_292d40:
    // 0x292d40: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x292D40u;
    {
        const bool branch_taken_0x292d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292D40u;
        // 0x292d44: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292d40) {
            ctx->pc = 0x292D98u;
            goto label_292d98;
        }
    }
    ctx->pc = 0x292D48u;
label_292d48:
    // 0x292d48: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x292D48u;
    {
        const bool branch_taken_0x292d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292D48u;
        // 0x292d4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292d48) {
            ctx->pc = 0x292D98u;
            goto label_292d98;
        }
    }
    ctx->pc = 0x292D50u;
label_292d50:
    // 0x292d50: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x292d50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x292d54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x292d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292d58: 0x24845d00  addiu       $a0, $a0, 0x5D00
    ctx->pc = 0x292d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23808));
    // 0x292d5c: 0xc0988da  jal         func_262368
    ctx->pc = 0x292D5Cu;
    SET_GPR_U32(ctx, 31, 0x292D64u);
    ctx->pc = 0x292D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292D5Cu;
    // 0x292d60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x292D5Cu, 0x292D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292D64u;
label_292d64:
    // 0x292d64: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x292D64u;
    {
        const bool branch_taken_0x292d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292D64u;
        // 0x292d68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292d64) {
            ctx->pc = 0x292D9Cu;
            goto label_292d9c;
        }
    }
    ctx->pc = 0x292D6Cu;
label_292d6c:
    // 0x292d6c: 0x9784f910  lhu         $a0, -0x6F0($gp)
    ctx->pc = 0x292d6cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965520)));
    // 0x292d70: 0x9783f90c  lhu         $v1, -0x6F4($gp)
    ctx->pc = 0x292d70u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x292d74: 0x9782f914  lhu         $v0, -0x6EC($gp)
    ctx->pc = 0x292d74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965524)));
    // 0x292d78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x292d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x292d7c: 0x9784f91c  lhu         $a0, -0x6E4($gp)
    ctx->pc = 0x292d7cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965532)));
    // 0x292d80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x292d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x292d84: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x292d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x292d88: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x292d88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x292d8c: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x292D8Cu;
    SET_GPR_U32(ctx, 31, 0x292D94u);
    ctx->pc = 0x292D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292D8Cu;
    // 0x292d90: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x292D8Cu, 0x292D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292D94u;
label_292d94:
    // 0x292d94: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x292d94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_292d98:
    // 0x292d98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x292d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_292d9c:
    // 0x292d9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x292d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_292da0:
    // 0x292da0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x292da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x292da4: 0x3e00008  jr          $ra
    ctx->pc = 0x292DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x292DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292DA4u;
        // 0x292da8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x292DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x292DACu;
    // 0x292dac: 0x0  nop
    ctx->pc = 0x292dacu;
    // NOP
}
