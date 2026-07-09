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

// Function: FUN_006979f8
// Address: 0x6979f8 - 0x697df8
void FUN_006979f8_0x6979f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006979f8_0x6979f8");
#endif

    switch (ctx->pc) {
        case 0x697c24u: goto label_697c24;
        case 0x697c2cu: goto label_697c2c;
        case 0x697c34u: goto label_697c34;
        case 0x697c3cu: goto label_697c3c;
        case 0x697c44u: goto label_697c44;
        case 0x697c4cu: goto label_697c4c;
        case 0x697c54u: goto label_697c54;
        case 0x697c5cu: goto label_697c5c;
        case 0x697c70u: goto label_697c70;
        case 0x697c80u: goto label_697c80;
        case 0x697c90u: goto label_697c90;
        case 0x697ca8u: goto label_697ca8;
        case 0x697cb8u: goto label_697cb8;
        case 0x697cc8u: goto label_697cc8;
        case 0x697cd8u: goto label_697cd8;
        case 0x697ce8u: goto label_697ce8;
        case 0x697d08u: goto label_697d08;
        case 0x697d18u: goto label_697d18;
        case 0x697d70u: goto label_697d70;
        case 0x697d90u: goto label_697d90;
        case 0x697da0u: goto label_697da0;
        case 0x697db4u: goto label_697db4;
        case 0x697dbcu: goto label_697dbc;
        case 0x697dd0u: goto label_697dd0;
        default: break;
    }

    ctx->pc = 0x6979f8u;

    // 0x6979f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6979f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6979fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6979fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697a00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x697a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x697a04: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x697a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x697a08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x697a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x697a0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x697a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697a10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x697a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x697a14: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x697a14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697a18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x697a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x697a1c: 0x1082007b  beq         $a0, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x697A1Cu;
    {
        const bool branch_taken_0x697a1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697A1Cu;
        // 0x697a20: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697a1c) {
            ctx->pc = 0x697C0Cu;
            goto label_697c0c;
        }
    }
    ctx->pc = 0x697A24u;
    // 0x697a24: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x697a24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x697a28: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x697A28u;
    {
        const bool branch_taken_0x697a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x697A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697A28u;
        // 0x697a2c: 0x2402024c  addiu       $v0, $zero, 0x24C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 588));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697a28) {
            ctx->pc = 0x697AE4u;
            goto label_697ae4;
        }
    }
    ctx->pc = 0x697A30u;
    // 0x697a30: 0x108200be  beq         $a0, $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x697A30u;
    {
        const bool branch_taken_0x697a30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697A30u;
        // 0x697a34: 0x2c82024d  sltiu       $v0, $a0, 0x24D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)589) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x697a30) {
            ctx->pc = 0x697D2Cu;
            goto label_697d2c;
        }
    }
    ctx->pc = 0x697A38u;
    // 0x697a38: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x697A38u;
    {
        const bool branch_taken_0x697a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x697A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697A38u;
        // 0x697a3c: 0x2c820072  sltiu       $v0, $a0, 0x72 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)114) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x697a38) {
            ctx->pc = 0x697A7Cu;
            goto label_697a7c;
        }
    }
    ctx->pc = 0x697A40u;
    // 0x697a40: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x697A40u;
    {
        const bool branch_taken_0x697a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x697A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697A40u;
        // 0x697a44: 0x2c820070  sltiu       $v0, $a0, 0x70 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)112) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x697a40) {
            ctx->pc = 0x697A68u;
            goto label_697a68;
        }
    }
    ctx->pc = 0x697A48u;
    // 0x697a48: 0x104000e4  beqz        $v0, . + 4 + (0xE4 << 2)
    ctx->pc = 0x697A48u;
    {
        const bool branch_taken_0x697a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x697A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697A48u;
        // 0x697a4c: 0x24020051  addiu       $v0, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697a48) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697A50u;
    // 0x697a50: 0x108200e1  beq         $a0, $v0, . + 4 + (0xE1 << 2)
    ctx->pc = 0x697A50u;
    {
        const bool branch_taken_0x697a50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697A50u;
        // 0x697a54: 0x24020052  addiu       $v0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697a50) {
            ctx->pc = 0x697DD8u;
            goto label_697dd8;
        }
    }
    ctx->pc = 0x697A58u;
    // 0x697a58: 0x508200c7  beql        $a0, $v0, . + 4 + (0xC7 << 2)
    ctx->pc = 0x697A58u;
    {
        const bool branch_taken_0x697a58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697a58) {
            ctx->pc = 0x697A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x697A58u;
            // 0x697a5c: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x697D78u;
            goto label_697d78;
        }
    }
    ctx->pc = 0x697A60u;
    // 0x697a60: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x697A60u;
    {
        const bool branch_taken_0x697a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697A60u;
        // 0x697a64: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697a60) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697A68u;
label_697a68:
    // 0x697a68: 0x240200de  addiu       $v0, $zero, 0xDE
    ctx->pc = 0x697a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
    // 0x697a6c: 0x508200db  beql        $a0, $v0, . + 4 + (0xDB << 2)
    ctx->pc = 0x697A6Cu;
    {
        const bool branch_taken_0x697a6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697a6c) {
            ctx->pc = 0x697A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x697A6Cu;
            // 0x697a70: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697A74u;
    // 0x697a74: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x697A74u;
    {
        const bool branch_taken_0x697a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697A74u;
        // 0x697a78: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697a74) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697A7Cu;
label_697a7c:
    // 0x697a7c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697a80: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x697a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x697a84: 0x1082008a  beq         $a0, $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x697A84u;
    {
        const bool branch_taken_0x697a84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697A84u;
        // 0x697a88: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x697a84) {
            ctx->pc = 0x697CB0u;
            goto label_697cb0;
        }
    }
    ctx->pc = 0x697A8Cu;
    // 0x697a8c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x697A8Cu;
    {
        const bool branch_taken_0x697a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x697a8c) {
            ctx->pc = 0x697ABCu;
            goto label_697abc;
        }
    }
    ctx->pc = 0x697A94u;
    // 0x697a94: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697a98: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x697a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x697a9c: 0x108200be  beq         $a0, $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x697A9Cu;
    {
        const bool branch_taken_0x697a9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697a9c) {
            ctx->pc = 0x697D98u;
            goto label_697d98;
        }
    }
    ctx->pc = 0x697AA4u;
    // 0x697aa4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697aa8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x697aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x697aac: 0x108200cc  beq         $a0, $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x697AACu;
    {
        const bool branch_taken_0x697aac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697AACu;
        // 0x697ab0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697aac) {
            ctx->pc = 0x697DE0u;
            goto label_697de0;
        }
    }
    ctx->pc = 0x697AB4u;
    // 0x697ab4: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x697AB4u;
    {
        const bool branch_taken_0x697ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697AB4u;
        // 0x697ab8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697ab4) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697ABCu;
label_697abc:
    // 0x697abc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697ac0: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x697ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x697ac4: 0x10820086  beq         $a0, $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x697AC4u;
    {
        const bool branch_taken_0x697ac4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697ac4) {
            ctx->pc = 0x697CE0u;
            goto label_697ce0;
        }
    }
    ctx->pc = 0x697ACCu;
    // 0x697acc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697ad0: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x697ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x697ad4: 0x50820047  beql        $a0, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x697AD4u;
    {
        const bool branch_taken_0x697ad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697ad4) {
            ctx->pc = 0x697AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x697AD4u;
            // 0x697ad8: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x697BF4u;
            goto label_697bf4;
        }
    }
    ctx->pc = 0x697ADCu;
    // 0x697adc: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x697ADCu;
    {
        const bool branch_taken_0x697adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697ADCu;
        // 0x697ae0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697adc) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697AE4u;
label_697ae4:
    // 0x697ae4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697ae8: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x697ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x697aec: 0x10820078  beq         $a0, $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x697AECu;
    {
        const bool branch_taken_0x697aec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697AECu;
        // 0x697af0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x697aec) {
            ctx->pc = 0x697CD0u;
            goto label_697cd0;
        }
    }
    ctx->pc = 0x697AF4u;
    // 0x697af4: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x697AF4u;
    {
        const bool branch_taken_0x697af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x697af4) {
            ctx->pc = 0x697B64u;
            goto label_697b64;
        }
    }
    ctx->pc = 0x697AFCu;
    // 0x697afc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697b00: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x697b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x697b04: 0x10820037  beq         $a0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x697B04u;
    {
        const bool branch_taken_0x697b04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697B04u;
        // 0x697b08: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x697b04) {
            ctx->pc = 0x697BE4u;
            goto label_697be4;
        }
    }
    ctx->pc = 0x697B0Cu;
    // 0x697b0c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x697B0Cu;
    {
        const bool branch_taken_0x697b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x697b0c) {
            ctx->pc = 0x697B3Cu;
            goto label_697b3c;
        }
    }
    ctx->pc = 0x697B14u;
    // 0x697b14: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697b18: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x697b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x697b1c: 0x50820038  beql        $a0, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x697B1Cu;
    {
        const bool branch_taken_0x697b1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697b1c) {
            ctx->pc = 0x697B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x697B1Cu;
            // 0x697b20: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x697C00u;
            goto label_697c00;
        }
    }
    ctx->pc = 0x697B24u;
    // 0x697b24: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697b28: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x697b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x697b2c: 0x50820027  beql        $a0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x697B2Cu;
    {
        const bool branch_taken_0x697b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697b2c) {
            ctx->pc = 0x697B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x697B2Cu;
            // 0x697b30: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x697BCCu;
            goto label_697bcc;
        }
    }
    ctx->pc = 0x697B34u;
    // 0x697b34: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x697B34u;
    {
        const bool branch_taken_0x697b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697B34u;
        // 0x697b38: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697b34) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697B3Cu;
label_697b3c:
    // 0x697b3c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697b40: 0x3442000b  ori         $v0, $v0, 0xB
    ctx->pc = 0x697b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x697b44: 0x50820024  beql        $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x697B44u;
    {
        const bool branch_taken_0x697b44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697b44) {
            ctx->pc = 0x697B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x697B44u;
            // 0x697b48: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x697BD8u;
            goto label_697bd8;
        }
    }
    ctx->pc = 0x697B4Cu;
    // 0x697b4c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697b50: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x697b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x697b54: 0x1082004c  beq         $a0, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x697B54u;
    {
        const bool branch_taken_0x697b54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697b54) {
            ctx->pc = 0x697C88u;
            goto label_697c88;
        }
    }
    ctx->pc = 0x697B5Cu;
    // 0x697b5c: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x697B5Cu;
    {
        const bool branch_taken_0x697b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697B5Cu;
        // 0x697b60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697b5c) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697B64u;
label_697b64:
    // 0x697b64: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697b68: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x697b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x697b6c: 0x10820042  beq         $a0, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x697B6Cu;
    {
        const bool branch_taken_0x697b6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697B6Cu;
        // 0x697b70: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x697b6c) {
            ctx->pc = 0x697C78u;
            goto label_697c78;
        }
    }
    ctx->pc = 0x697B74u;
    // 0x697b74: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x697B74u;
    {
        const bool branch_taken_0x697b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x697b74) {
            ctx->pc = 0x697BA4u;
            goto label_697ba4;
        }
    }
    ctx->pc = 0x697B7Cu;
    // 0x697b7c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697b80: 0x3442000e  ori         $v0, $v0, 0xE
    ctx->pc = 0x697b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x697b84: 0x50820044  beql        $a0, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x697B84u;
    {
        const bool branch_taken_0x697b84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697b84) {
            ctx->pc = 0x697B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x697B84u;
            // 0x697b88: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x697C98u;
            goto label_697c98;
        }
    }
    ctx->pc = 0x697B8Cu;
    // 0x697b8c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697b90: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x697b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x697b94: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x697B94u;
    {
        const bool branch_taken_0x697b94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697b94) {
            ctx->pc = 0x697C1Cu;
            goto label_697c1c;
        }
    }
    ctx->pc = 0x697B9Cu;
    // 0x697b9c: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x697B9Cu;
    {
        const bool branch_taken_0x697b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697B9Cu;
        // 0x697ba0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697b9c) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697BA4u;
label_697ba4:
    // 0x697ba4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697ba8: 0x34420012  ori         $v0, $v0, 0x12
    ctx->pc = 0x697ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    // 0x697bac: 0x10820044  beq         $a0, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x697BACu;
    {
        const bool branch_taken_0x697bac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x697bac) {
            ctx->pc = 0x697CC0u;
            goto label_697cc0;
        }
    }
    ctx->pc = 0x697BB4u;
    // 0x697bb4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x697bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x697bb8: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x697bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x697bbc: 0x10820088  beq         $a0, $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x697BBCu;
    {
        const bool branch_taken_0x697bbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x697BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697BBCu;
        // 0x697bc0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697bbc) {
            ctx->pc = 0x697DE0u;
            goto label_697de0;
        }
    }
    ctx->pc = 0x697BC4u;
    // 0x697bc4: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x697BC4u;
    {
        const bool branch_taken_0x697bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697BC4u;
        // 0x697bc8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697bc4) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697BCCu;
label_697bcc:
    // 0x697bcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x697bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697bd0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x697BD0u;
    {
        const bool branch_taken_0x697bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697BD0u;
        // 0x697bd4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697bd0) {
            ctx->pc = 0x697CA0u;
            goto label_697ca0;
        }
    }
    ctx->pc = 0x697BD8u;
label_697bd8:
    // 0x697bd8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x697bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x697bdc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x697BDCu;
    {
        const bool branch_taken_0x697bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697BDCu;
        // 0x697be0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697bdc) {
            ctx->pc = 0x697CA0u;
            goto label_697ca0;
        }
    }
    ctx->pc = 0x697BE4u;
label_697be4:
    // 0x697be4: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x697be4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x697be8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x697be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x697bec: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x697BECu;
    {
        const bool branch_taken_0x697bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697BECu;
        // 0x697bf0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697bec) {
            ctx->pc = 0x697CA0u;
            goto label_697ca0;
        }
    }
    ctx->pc = 0x697BF4u;
label_697bf4:
    // 0x697bf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x697bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697bf8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x697BF8u;
    {
        const bool branch_taken_0x697bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697BF8u;
        // 0x697bfc: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697bf8) {
            ctx->pc = 0x697CA0u;
            goto label_697ca0;
        }
    }
    ctx->pc = 0x697C00u;
label_697c00:
    // 0x697c00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x697c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x697c04: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x697C04u;
    {
        const bool branch_taken_0x697c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697C04u;
        // 0x697c08: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697c04) {
            ctx->pc = 0x697CA0u;
            goto label_697ca0;
        }
    }
    ctx->pc = 0x697C0Cu;
label_697c0c:
    // 0x697c0c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x697c0cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x697c10: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x697c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x697c14: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x697C14u;
    {
        const bool branch_taken_0x697c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697C14u;
        // 0x697c18: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697c14) {
            ctx->pc = 0x697CA0u;
            goto label_697ca0;
        }
    }
    ctx->pc = 0x697C1Cu;
label_697c1c:
    // 0x697c1c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x697C1Cu;
    SET_GPR_U32(ctx, 31, 0x697C24u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x697C1Cu, 0x697C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697C24u;
label_697c24:
    // 0x697c24: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x697C24u;
    SET_GPR_U32(ctx, 31, 0x697C2Cu);
    ctx->pc = 0x697C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697C24u;
    // 0x697c28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x697C24u, 0x697C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697C2Cu;
label_697c2c:
    // 0x697c2c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x697C2Cu;
    SET_GPR_U32(ctx, 31, 0x697C34u);
    ctx->pc = 0x697C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697C2Cu;
    // 0x697c30: 0xaf82b184  sw          $v0, -0x4E7C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x697C2Cu, 0x697C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697C34u;
label_697c34:
    // 0x697c34: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x697C34u;
    SET_GPR_U32(ctx, 31, 0x697C3Cu);
    ctx->pc = 0x697C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697C34u;
    // 0x697c38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x697C34u, 0x697C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697C3Cu;
label_697c3c:
    // 0x697c3c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x697C3Cu;
    SET_GPR_U32(ctx, 31, 0x697C44u);
    ctx->pc = 0x697C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697C3Cu;
    // 0x697c40: 0xaf82b180  sw          $v0, -0x4E80($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x697C3Cu, 0x697C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697C44u;
label_697c44:
    // 0x697c44: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x697C44u;
    SET_GPR_U32(ctx, 31, 0x697C4Cu);
    ctx->pc = 0x697C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697C44u;
    // 0x697c48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x697C44u, 0x697C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697C4Cu;
label_697c4c:
    // 0x697c4c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x697C4Cu;
    SET_GPR_U32(ctx, 31, 0x697C54u);
    ctx->pc = 0x697C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697C4Cu;
    // 0x697c50: 0xaf82b18c  sw          $v0, -0x4E74($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947212), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x697C4Cu, 0x697C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697C54u;
label_697c54:
    // 0x697c54: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x697C54u;
    SET_GPR_U32(ctx, 31, 0x697C5Cu);
    ctx->pc = 0x697C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697C54u;
    // 0x697c58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x697C54u, 0x697C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697C5Cu;
label_697c5c:
    // 0x697c5c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x697c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x697c60: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x697c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x697c64: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x697c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x697c68: 0xc157bee  jal         func_55EFB8
    ctx->pc = 0x697C68u;
    SET_GPR_U32(ctx, 31, 0x697C70u);
    ctx->pc = 0x697C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697C68u;
    // 0x697c6c: 0xaf82b188  sw          $v0, -0x4E78($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EFB8u, 0x697C68u, 0x697C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697C70u;
label_697c70:
    // 0x697c70: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x697C70u;
    {
        const bool branch_taken_0x697c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697C70u;
        // 0x697c74: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697c70) {
            ctx->pc = 0x697DE0u;
            goto label_697de0;
        }
    }
    ctx->pc = 0x697C78u;
label_697c78:
    // 0x697c78: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x697C78u;
    SET_GPR_U32(ctx, 31, 0x697C80u);
    ctx->pc = 0x697C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697C78u;
    // 0x697c7c: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x697C78u, 0x697C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697C80u;
label_697c80:
    // 0x697c80: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x697C80u;
    {
        const bool branch_taken_0x697c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697C80u;
        // 0x697c84: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697c80) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697C88u;
label_697c88:
    // 0x697c88: 0xc16a794  jal         func_5A9E50
    ctx->pc = 0x697C88u;
    SET_GPR_U32(ctx, 31, 0x697C90u);
    ctx->pc = 0x697C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697C88u;
    // 0x697c8c: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E50u, 0x697C88u, 0x697C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697C90u;
label_697c90:
    // 0x697c90: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x697C90u;
    {
        const bool branch_taken_0x697c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697C90u;
        // 0x697c94: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697c90) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697C98u;
label_697c98:
    // 0x697c98: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x697c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x697c9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x697c9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_697ca0:
    // 0x697ca0: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x697CA0u;
    SET_GPR_U32(ctx, 31, 0x697CA8u);
    ctx->pc = 0x697CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697CA0u;
    // 0x697ca4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x697CA0u, 0x697CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697CA8u;
label_697ca8:
    // 0x697ca8: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x697CA8u;
    {
        const bool branch_taken_0x697ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697CA8u;
        // 0x697cac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697ca8) {
            ctx->pc = 0x697DE0u;
            goto label_697de0;
        }
    }
    ctx->pc = 0x697CB0u;
label_697cb0:
    // 0x697cb0: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x697CB0u;
    SET_GPR_U32(ctx, 31, 0x697CB8u);
    ctx->pc = 0x697CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697CB0u;
    // 0x697cb4: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x697CB0u, 0x697CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697CB8u;
label_697cb8:
    // 0x697cb8: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x697CB8u;
    {
        const bool branch_taken_0x697cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697CB8u;
        // 0x697cbc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697cb8) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697CC0u;
label_697cc0:
    // 0x697cc0: 0xc157cbc  jal         func_55F2F0
    ctx->pc = 0x697CC0u;
    SET_GPR_U32(ctx, 31, 0x697CC8u);
    ctx->pc = 0x55F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F2F0u, 0x697CC0u, 0x697CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697CC8u;
label_697cc8:
    // 0x697cc8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x697CC8u;
    {
        const bool branch_taken_0x697cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697CC8u;
        // 0x697ccc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697cc8) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697CD0u;
label_697cd0:
    // 0x697cd0: 0xc157cf8  jal         func_55F3E0
    ctx->pc = 0x697CD0u;
    SET_GPR_U32(ctx, 31, 0x697CD8u);
    ctx->pc = 0x55F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F3E0u, 0x697CD0u, 0x697CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697CD8u;
label_697cd8:
    // 0x697cd8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x697CD8u;
    {
        const bool branch_taken_0x697cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697CD8u;
        // 0x697cdc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697cd8) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697CE0u;
label_697ce0:
    // 0x697ce0: 0xc157cbc  jal         func_55F2F0
    ctx->pc = 0x697CE0u;
    SET_GPR_U32(ctx, 31, 0x697CE8u);
    ctx->pc = 0x55F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F2F0u, 0x697CE0u, 0x697CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697CE8u;
label_697ce8:
    // 0x697ce8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x697CE8u;
    {
        const bool branch_taken_0x697ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x697ce8) {
            ctx->pc = 0x697CF8u;
            goto label_697cf8;
        }
    }
    ctx->pc = 0x697CF0u;
    // 0x697cf0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x697CF0u;
    {
        const bool branch_taken_0x697cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697CF0u;
        // 0x697cf4: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697cf0) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697CF8u;
label_697cf8:
    // 0x697cf8: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x697CF8u;
    {
        const bool branch_taken_0x697cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x697cf8) {
            ctx->pc = 0x697D10u;
            goto label_697d10;
        }
    }
    ctx->pc = 0x697D00u;
    // 0x697d00: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x697D00u;
    SET_GPR_U32(ctx, 31, 0x697D08u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x697D00u, 0x697D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697D08u;
label_697d08:
    // 0x697d08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x697D08u;
    {
        const bool branch_taken_0x697d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697D08u;
        // 0x697d0c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697d08) {
            ctx->pc = 0x697D1Cu;
            goto label_697d1c;
        }
    }
    ctx->pc = 0x697D10u;
label_697d10:
    // 0x697d10: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x697D10u;
    SET_GPR_U32(ctx, 31, 0x697D18u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x697D10u, 0x697D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697D18u;
label_697d18:
    // 0x697d18: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x697d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_697d1c:
    // 0x697d1c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x697d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x697d20: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x697d20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x697d24: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x697D24u;
    {
        const bool branch_taken_0x697d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697D24u;
        // 0x697d28: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697d24) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697D2Cu;
label_697d2c:
    // 0x697d2c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x697d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x697d30: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x697d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x697d34: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x697d34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x697d38: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x697d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x697d3c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x697d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x697d40: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x697d40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x697d44: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x697d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x697d48: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x697d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x697d4c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x697d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x697d50: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x697d50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x697d54: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x697d54u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x697d58: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x697d58u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x697d5c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x697d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x697d60: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x697d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x697d64: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x697d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x697d68: 0xc1a56cc  jal         func_695B30
    ctx->pc = 0x697D68u;
    SET_GPR_U32(ctx, 31, 0x697D70u);
    ctx->pc = 0x697D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697D68u;
    // 0x697d6c: 0x1073821  addu        $a3, $t0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695B30u, 0x697D68u, 0x697D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697D70u;
label_697d70:
    // 0x697d70: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x697D70u;
    {
        const bool branch_taken_0x697d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697D70u;
        // 0x697d74: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697d70) {
            ctx->pc = 0x697DE0u;
            goto label_697de0;
        }
    }
    ctx->pc = 0x697D78u;
label_697d78:
    // 0x697d78: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x697d78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x697d7c: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x697d7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x697d80: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x697d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x697d84: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x697d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x697d88: 0xc1a5b62  jal         func_696D88
    ctx->pc = 0x697D88u;
    SET_GPR_U32(ctx, 31, 0x697D90u);
    ctx->pc = 0x697D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697D88u;
    // 0x697d8c: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x696D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x696D88u, 0x697D88u, 0x697D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697D90u;
label_697d90:
    // 0x697d90: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x697D90u;
    {
        const bool branch_taken_0x697d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697D90u;
        // 0x697d94: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697d90) {
            ctx->pc = 0x697DDCu;
            goto label_697ddc;
        }
    }
    ctx->pc = 0x697D98u;
label_697d98:
    // 0x697d98: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x697D98u;
    SET_GPR_U32(ctx, 31, 0x697DA0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x697D98u, 0x697DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697DA0u;
label_697da0:
    // 0x697da0: 0x9385b184  lbu         $a1, -0x4E7C($gp)
    ctx->pc = 0x697da0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947204)));
    // 0x697da4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x697da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697da8: 0x9386b18c  lbu         $a2, -0x4E74($gp)
    ctx->pc = 0x697da8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947212)));
    // 0x697dac: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x697DACu;
    SET_GPR_U32(ctx, 31, 0x697DB4u);
    ctx->pc = 0x697DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697DACu;
    // 0x697db0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x697DACu, 0x697DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697DB4u;
label_697db4:
    // 0x697db4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x697DB4u;
    SET_GPR_U32(ctx, 31, 0x697DBCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x697DB4u, 0x697DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697DBCu;
label_697dbc:
    // 0x697dbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x697dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697dc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x697dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697dc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x697dc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697dc8: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x697DC8u;
    SET_GPR_U32(ctx, 31, 0x697DD0u);
    ctx->pc = 0x697DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697DC8u;
    // 0x697dcc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x697DC8u, 0x697DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697DD0u;
label_697dd0:
    // 0x697dd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x697DD0u;
    {
        const bool branch_taken_0x697dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697DD0u;
        // 0x697dd4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697dd0) {
            ctx->pc = 0x697DE0u;
            goto label_697de0;
        }
    }
    ctx->pc = 0x697DD8u;
label_697dd8:
    // 0x697dd8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x697dd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_697ddc:
    // 0x697ddc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x697ddcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_697de0:
    // 0x697de0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x697de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x697de4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x697de4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x697de8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x697de8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x697dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x697decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x697df0: 0x3e00008  jr          $ra
    ctx->pc = 0x697DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x697DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697DF0u;
        // 0x697df4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x697DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x697DF8u;
}
