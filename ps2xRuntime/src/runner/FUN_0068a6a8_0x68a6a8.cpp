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

// Function: FUN_0068a6a8
// Address: 0x68a6a8 - 0x68ae20
void FUN_0068a6a8_0x68a6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068a6a8_0x68a6a8");
#endif

    switch (ctx->pc) {
        case 0x68a9bcu: goto label_68a9bc;
        case 0x68a9ccu: goto label_68a9cc;
        case 0x68a9dcu: goto label_68a9dc;
        case 0x68a9ecu: goto label_68a9ec;
        case 0x68a9fcu: goto label_68a9fc;
        case 0x68aa0cu: goto label_68aa0c;
        case 0x68aa1cu: goto label_68aa1c;
        case 0x68aa2cu: goto label_68aa2c;
        case 0x68aa54u: goto label_68aa54;
        case 0x68aa7cu: goto label_68aa7c;
        case 0x68aa8cu: goto label_68aa8c;
        case 0x68aabcu: goto label_68aabc;
        case 0x68aadcu: goto label_68aadc;
        case 0x68ab1cu: goto label_68ab1c;
        case 0x68ab2cu: goto label_68ab2c;
        case 0x68ab44u: goto label_68ab44;
        case 0x68ab50u: goto label_68ab50;
        case 0x68ab74u: goto label_68ab74;
        case 0x68ab84u: goto label_68ab84;
        case 0x68ab9cu: goto label_68ab9c;
        case 0x68abacu: goto label_68abac;
        case 0x68abb4u: goto label_68abb4;
        case 0x68abc4u: goto label_68abc4;
        case 0x68abf0u: goto label_68abf0;
        case 0x68abfcu: goto label_68abfc;
        case 0x68ac24u: goto label_68ac24;
        case 0x68ac30u: goto label_68ac30;
        case 0x68ac44u: goto label_68ac44;
        case 0x68ac54u: goto label_68ac54;
        case 0x68ac64u: goto label_68ac64;
        case 0x68ac74u: goto label_68ac74;
        case 0x68ac84u: goto label_68ac84;
        case 0x68ac94u: goto label_68ac94;
        case 0x68aca8u: goto label_68aca8;
        case 0x68acbcu: goto label_68acbc;
        case 0x68acd0u: goto label_68acd0;
        case 0x68ad04u: goto label_68ad04;
        case 0x68ad14u: goto label_68ad14;
        case 0x68ad30u: goto label_68ad30;
        case 0x68ad40u: goto label_68ad40;
        case 0x68ad90u: goto label_68ad90;
        case 0x68ada8u: goto label_68ada8;
        case 0x68adbcu: goto label_68adbc;
        case 0x68adccu: goto label_68adcc;
        case 0x68ade0u: goto label_68ade0;
        case 0x68adf0u: goto label_68adf0;
        case 0x68ae00u: goto label_68ae00;
        default: break;
    }

    ctx->pc = 0x68a6a8u;

    // 0x68a6a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68a6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68a6ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a6b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68a6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68a6b4: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x68a6b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x68a6b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68a6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68a6bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x68a6bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a6c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x68a6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x68a6c4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x68a6c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a6c8: 0x108200dd  beq         $a0, $v0, . + 4 + (0xDD << 2)
    ctx->pc = 0x68A6C8u;
    {
        const bool branch_taken_0x68a6c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A6C8u;
        // 0x68a6cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a6c8) {
            ctx->pc = 0x68AA40u;
            goto label_68aa40;
        }
    }
    ctx->pc = 0x68A6D0u;
    // 0x68a6d0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x68a6d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x68a6d4: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x68A6D4u;
    {
        const bool branch_taken_0x68a6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68A6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A6D4u;
        // 0x68a6d8: 0x240200d7  addiu       $v0, $zero, 0xD7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a6d4) {
            ctx->pc = 0x68A844u;
            goto label_68a844;
        }
    }
    ctx->pc = 0x68A6DCu;
    // 0x68a6dc: 0x10820179  beq         $a0, $v0, . + 4 + (0x179 << 2)
    ctx->pc = 0x68A6DCu;
    {
        const bool branch_taken_0x68a6dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A6DCu;
        // 0x68a6e0: 0x2c8200d8  sltiu       $v0, $a0, 0xD8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)216) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a6dc) {
            ctx->pc = 0x68ACC4u;
            goto label_68acc4;
        }
    }
    ctx->pc = 0x68A6E4u;
    // 0x68a6e4: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x68A6E4u;
    {
        const bool branch_taken_0x68a6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A6E4u;
        // 0x68a6e8: 0x240200cf  addiu       $v0, $zero, 0xCF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a6e4) {
            ctx->pc = 0x68A778u;
            goto label_68a778;
        }
    }
    ctx->pc = 0x68A6ECu;
    // 0x68a6ec: 0x1082015f  beq         $a0, $v0, . + 4 + (0x15F << 2)
    ctx->pc = 0x68A6ECu;
    {
        const bool branch_taken_0x68a6ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A6ECu;
        // 0x68a6f0: 0x2c8200d0  sltiu       $v0, $a0, 0xD0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)208) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a6ec) {
            ctx->pc = 0x68AC6Cu;
            goto label_68ac6c;
        }
    }
    ctx->pc = 0x68A6F4u;
    // 0x68a6f4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x68A6F4u;
    {
        const bool branch_taken_0x68a6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A6F4u;
        // 0x68a6f8: 0x240200a1  addiu       $v0, $zero, 0xA1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a6f4) {
            ctx->pc = 0x68A738u;
            goto label_68a738;
        }
    }
    ctx->pc = 0x68A6FCu;
    // 0x68a6fc: 0x108200f9  beq         $a0, $v0, . + 4 + (0xF9 << 2)
    ctx->pc = 0x68A6FCu;
    {
        const bool branch_taken_0x68a6fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A6FCu;
        // 0x68a700: 0x2c8200a2  sltiu       $v0, $a0, 0xA2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)162) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a6fc) {
            ctx->pc = 0x68AAE4u;
            goto label_68aae4;
        }
    }
    ctx->pc = 0x68A704u;
    // 0x68a704: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68A704u;
    {
        const bool branch_taken_0x68a704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A704u;
        // 0x68a708: 0x2402009d  addiu       $v0, $zero, 0x9D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a704) {
            ctx->pc = 0x68A71Cu;
            goto label_68a71c;
        }
    }
    ctx->pc = 0x68A70Cu;
    // 0x68a70c: 0x108200ed  beq         $a0, $v0, . + 4 + (0xED << 2)
    ctx->pc = 0x68A70Cu;
    {
        const bool branch_taken_0x68a70c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A70Cu;
        // 0x68a710: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a70c) {
            ctx->pc = 0x68AAC4u;
            goto label_68aac4;
        }
    }
    ctx->pc = 0x68A714u;
    // 0x68a714: 0x100001bd  b           . + 4 + (0x1BD << 2)
    ctx->pc = 0x68A714u;
    {
        const bool branch_taken_0x68a714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A714u;
        // 0x68a718: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a714) {
            ctx->pc = 0x68AE0Cu;
            goto label_68ae0c;
        }
    }
    ctx->pc = 0x68A71Cu;
label_68a71c:
    // 0x68a71c: 0x240200a2  addiu       $v0, $zero, 0xA2
    ctx->pc = 0x68a71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    // 0x68a720: 0x108200f9  beq         $a0, $v0, . + 4 + (0xF9 << 2)
    ctx->pc = 0x68A720u;
    {
        const bool branch_taken_0x68a720 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A720u;
        // 0x68a724: 0x240200ce  addiu       $v0, $zero, 0xCE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a720) {
            ctx->pc = 0x68AB08u;
            goto label_68ab08;
        }
    }
    ctx->pc = 0x68A728u;
    // 0x68a728: 0x1082014c  beq         $a0, $v0, . + 4 + (0x14C << 2)
    ctx->pc = 0x68A728u;
    {
        const bool branch_taken_0x68a728 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A728u;
        // 0x68a72c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a728) {
            ctx->pc = 0x68AC5Cu;
            goto label_68ac5c;
        }
    }
    ctx->pc = 0x68A730u;
    // 0x68a730: 0x100001b6  b           . + 4 + (0x1B6 << 2)
    ctx->pc = 0x68A730u;
    {
        const bool branch_taken_0x68a730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A730u;
        // 0x68a734: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a730) {
            ctx->pc = 0x68AE0Cu;
            goto label_68ae0c;
        }
    }
    ctx->pc = 0x68A738u;
label_68a738:
    // 0x68a738: 0x240200d2  addiu       $v0, $zero, 0xD2
    ctx->pc = 0x68a738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    // 0x68a73c: 0x10820157  beq         $a0, $v0, . + 4 + (0x157 << 2)
    ctx->pc = 0x68A73Cu;
    {
        const bool branch_taken_0x68a73c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A73Cu;
        // 0x68a740: 0x2c8200d3  sltiu       $v0, $a0, 0xD3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)211) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a73c) {
            ctx->pc = 0x68AC9Cu;
            goto label_68ac9c;
        }
    }
    ctx->pc = 0x68A744u;
    // 0x68a744: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68A744u;
    {
        const bool branch_taken_0x68a744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A744u;
        // 0x68a748: 0x240200d0  addiu       $v0, $zero, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a744) {
            ctx->pc = 0x68A75Cu;
            goto label_68a75c;
        }
    }
    ctx->pc = 0x68A74Cu;
    // 0x68a74c: 0x1082014b  beq         $a0, $v0, . + 4 + (0x14B << 2)
    ctx->pc = 0x68A74Cu;
    {
        const bool branch_taken_0x68a74c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A74Cu;
        // 0x68a750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a74c) {
            ctx->pc = 0x68AC7Cu;
            goto label_68ac7c;
        }
    }
    ctx->pc = 0x68A754u;
    // 0x68a754: 0x100001ad  b           . + 4 + (0x1AD << 2)
    ctx->pc = 0x68A754u;
    {
        const bool branch_taken_0x68a754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A754u;
        // 0x68a758: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a754) {
            ctx->pc = 0x68AE0Cu;
            goto label_68ae0c;
        }
    }
    ctx->pc = 0x68A75Cu;
label_68a75c:
    // 0x68a75c: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x68a75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x68a760: 0x10820153  beq         $a0, $v0, . + 4 + (0x153 << 2)
    ctx->pc = 0x68A760u;
    {
        const bool branch_taken_0x68a760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A760u;
        // 0x68a764: 0x240200d6  addiu       $v0, $zero, 0xD6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a760) {
            ctx->pc = 0x68ACB0u;
            goto label_68acb0;
        }
    }
    ctx->pc = 0x68A768u;
    // 0x68a768: 0x10820148  beq         $a0, $v0, . + 4 + (0x148 << 2)
    ctx->pc = 0x68A768u;
    {
        const bool branch_taken_0x68a768 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A768u;
        // 0x68a76c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a768) {
            ctx->pc = 0x68AC8Cu;
            goto label_68ac8c;
        }
    }
    ctx->pc = 0x68A770u;
    // 0x68a770: 0x100001a6  b           . + 4 + (0x1A6 << 2)
    ctx->pc = 0x68A770u;
    {
        const bool branch_taken_0x68a770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A770u;
        // 0x68a774: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a770) {
            ctx->pc = 0x68AE0Cu;
            goto label_68ae0c;
        }
    }
    ctx->pc = 0x68A778u;
label_68a778:
    // 0x68a778: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a77c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x68a77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x68a780: 0x10820098  beq         $a0, $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x68A780u;
    {
        const bool branch_taken_0x68a780 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A780u;
        // 0x68a784: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a780) {
            ctx->pc = 0x68A9E4u;
            goto label_68a9e4;
        }
    }
    ctx->pc = 0x68A788u;
    // 0x68a788: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x68A788u;
    {
        const bool branch_taken_0x68a788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68a788) {
            ctx->pc = 0x68A7DCu;
            goto label_68a7dc;
        }
    }
    ctx->pc = 0x68A790u;
    // 0x68a790: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a794: 0x10820087  beq         $a0, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x68A794u;
    {
        const bool branch_taken_0x68a794 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A794u;
        // 0x68a798: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a794) {
            ctx->pc = 0x68A9B4u;
            goto label_68a9b4;
        }
    }
    ctx->pc = 0x68A79Cu;
    // 0x68a79c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68A79Cu;
    {
        const bool branch_taken_0x68a79c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A79Cu;
        // 0x68a7a0: 0x240200da  addiu       $v0, $zero, 0xDA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a79c) {
            ctx->pc = 0x68A7B4u;
            goto label_68a7b4;
        }
    }
    ctx->pc = 0x68A7A4u;
    // 0x68a7a4: 0x10820155  beq         $a0, $v0, . + 4 + (0x155 << 2)
    ctx->pc = 0x68A7A4u;
    {
        const bool branch_taken_0x68a7a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A7A4u;
        // 0x68a7a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a7a4) {
            ctx->pc = 0x68ACFCu;
            goto label_68acfc;
        }
    }
    ctx->pc = 0x68A7ACu;
    // 0x68a7ac: 0x10000197  b           . + 4 + (0x197 << 2)
    ctx->pc = 0x68A7ACu;
    {
        const bool branch_taken_0x68a7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A7ACu;
        // 0x68a7b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a7ac) {
            ctx->pc = 0x68AE0Cu;
            goto label_68ae0c;
        }
    }
    ctx->pc = 0x68A7B4u;
label_68a7b4:
    // 0x68a7b4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a7b8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x68a7b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x68a7bc: 0x10820081  beq         $a0, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x68A7BCu;
    {
        const bool branch_taken_0x68a7bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x68a7bc) {
            ctx->pc = 0x68A9C4u;
            goto label_68a9c4;
        }
    }
    ctx->pc = 0x68A7C4u;
    // 0x68a7c4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a7c8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x68a7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x68a7cc: 0x10820081  beq         $a0, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x68A7CCu;
    {
        const bool branch_taken_0x68a7cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A7CCu;
        // 0x68a7d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a7cc) {
            ctx->pc = 0x68A9D4u;
            goto label_68a9d4;
        }
    }
    ctx->pc = 0x68A7D4u;
    // 0x68a7d4: 0x1000018d  b           . + 4 + (0x18D << 2)
    ctx->pc = 0x68A7D4u;
    {
        const bool branch_taken_0x68a7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A7D4u;
        // 0x68a7d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a7d4) {
            ctx->pc = 0x68AE0Cu;
            goto label_68ae0c;
        }
    }
    ctx->pc = 0x68A7DCu;
label_68a7dc:
    // 0x68a7dc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a7e0: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x68a7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x68a7e4: 0x1082008b  beq         $a0, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x68A7E4u;
    {
        const bool branch_taken_0x68a7e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A7E4u;
        // 0x68a7e8: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a7e4) {
            ctx->pc = 0x68AA14u;
            goto label_68aa14;
        }
    }
    ctx->pc = 0x68A7ECu;
    // 0x68a7ec: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x68A7ECu;
    {
        const bool branch_taken_0x68a7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68a7ec) {
            ctx->pc = 0x68A81Cu;
            goto label_68a81c;
        }
    }
    ctx->pc = 0x68A7F4u;
    // 0x68a7f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a7f8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x68a7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x68a7fc: 0x1082007d  beq         $a0, $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x68A7FCu;
    {
        const bool branch_taken_0x68a7fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x68a7fc) {
            ctx->pc = 0x68A9F4u;
            goto label_68a9f4;
        }
    }
    ctx->pc = 0x68A804u;
    // 0x68a804: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a808: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x68a808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x68a80c: 0x1082007d  beq         $a0, $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x68A80Cu;
    {
        const bool branch_taken_0x68a80c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A80Cu;
        // 0x68a810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a80c) {
            ctx->pc = 0x68AA04u;
            goto label_68aa04;
        }
    }
    ctx->pc = 0x68A814u;
    // 0x68a814: 0x1000017d  b           . + 4 + (0x17D << 2)
    ctx->pc = 0x68A814u;
    {
        const bool branch_taken_0x68a814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A814u;
        // 0x68a818: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a814) {
            ctx->pc = 0x68AE0Cu;
            goto label_68ae0c;
        }
    }
    ctx->pc = 0x68A81Cu;
label_68a81c:
    // 0x68a81c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a820: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x68a820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x68a824: 0x5082007f  beql        $a0, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x68A824u;
    {
        const bool branch_taken_0x68a824 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x68a824) {
            ctx->pc = 0x68A828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A824u;
            // 0x68a828: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68AA24u;
            goto label_68aa24;
        }
    }
    ctx->pc = 0x68A82Cu;
    // 0x68a82c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a830: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x68a830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x68a834: 0x1082007f  beq         $a0, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x68A834u;
    {
        const bool branch_taken_0x68a834 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A834u;
        // 0x68a838: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a834) {
            ctx->pc = 0x68AA34u;
            goto label_68aa34;
        }
    }
    ctx->pc = 0x68A83Cu;
    // 0x68a83c: 0x10000173  b           . + 4 + (0x173 << 2)
    ctx->pc = 0x68A83Cu;
    {
        const bool branch_taken_0x68a83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A83Cu;
        // 0x68a840: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a83c) {
            ctx->pc = 0x68AE0Cu;
            goto label_68ae0c;
        }
    }
    ctx->pc = 0x68A844u;
label_68a844:
    // 0x68a844: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a848: 0x34420017  ori         $v0, $v0, 0x17
    ctx->pc = 0x68a848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
    // 0x68a84c: 0x1082012f  beq         $a0, $v0, . + 4 + (0x12F << 2)
    ctx->pc = 0x68A84Cu;
    {
        const bool branch_taken_0x68a84c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A84Cu;
        // 0x68a850: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a84c) {
            ctx->pc = 0x68AD0Cu;
            goto label_68ad0c;
        }
    }
    ctx->pc = 0x68A854u;
    // 0x68a854: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x68A854u;
    {
        const bool branch_taken_0x68a854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68a854) {
            ctx->pc = 0x68A8F4u;
            goto label_68a8f4;
        }
    }
    ctx->pc = 0x68A85Cu;
    // 0x68a85c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a860: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x68a860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x68a864: 0x1082008e  beq         $a0, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x68A864u;
    {
        const bool branch_taken_0x68a864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A864u;
        // 0x68a868: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a864) {
            ctx->pc = 0x68AAA0u;
            goto label_68aaa0;
        }
    }
    ctx->pc = 0x68A86Cu;
    // 0x68a86c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x68A86Cu;
    {
        const bool branch_taken_0x68a86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68a86c) {
            ctx->pc = 0x68A8B4u;
            goto label_68a8b4;
        }
    }
    ctx->pc = 0x68A874u;
    // 0x68a874: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a878: 0x3442000b  ori         $v0, $v0, 0xB
    ctx->pc = 0x68a878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x68a87c: 0x10820079  beq         $a0, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x68A87Cu;
    {
        const bool branch_taken_0x68a87c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A87Cu;
        // 0x68a880: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a87c) {
            ctx->pc = 0x68AA64u;
            goto label_68aa64;
        }
    }
    ctx->pc = 0x68A884u;
    // 0x68a884: 0x54400075  bnel        $v0, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x68A884u;
    {
        const bool branch_taken_0x68a884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68a884) {
            ctx->pc = 0x68A888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A884u;
            // 0x68a888: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68AA5Cu;
            goto label_68aa5c;
        }
    }
    ctx->pc = 0x68A88Cu;
    // 0x68a88c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a890: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x68a890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x68a894: 0x5082007b  beql        $a0, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x68A894u;
    {
        const bool branch_taken_0x68a894 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x68a894) {
            ctx->pc = 0x68A898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A894u;
            // 0x68a898: 0x92050004  lbu         $a1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68AA84u;
            goto label_68aa84;
        }
    }
    ctx->pc = 0x68A89Cu;
    // 0x68a89c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a8a0: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x68a8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x68a8a4: 0x1082007b  beq         $a0, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x68A8A4u;
    {
        const bool branch_taken_0x68a8a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A8A4u;
        // 0x68a8a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a8a4) {
            ctx->pc = 0x68AA94u;
            goto label_68aa94;
        }
    }
    ctx->pc = 0x68A8ACu;
    // 0x68a8ac: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x68A8ACu;
    {
        const bool branch_taken_0x68a8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A8ACu;
        // 0x68a8b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a8ac) {
            ctx->pc = 0x68AE0Cu;
            goto label_68ae0c;
        }
    }
    ctx->pc = 0x68A8B4u;
label_68a8b4:
    // 0x68a8b4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a8b8: 0x34420012  ori         $v0, $v0, 0x12
    ctx->pc = 0x68a8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    // 0x68a8bc: 0x1082009d  beq         $a0, $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x68A8BCu;
    {
        const bool branch_taken_0x68a8bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A8BCu;
        // 0x68a8c0: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a8bc) {
            ctx->pc = 0x68AB34u;
            goto label_68ab34;
        }
    }
    ctx->pc = 0x68A8C4u;
    // 0x68a8c4: 0x14400097  bnez        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x68A8C4u;
    {
        const bool branch_taken_0x68a8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68a8c4) {
            ctx->pc = 0x68AB24u;
            goto label_68ab24;
        }
    }
    ctx->pc = 0x68A8CCu;
    // 0x68a8cc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a8d0: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x68a8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x68a8d4: 0x108200dd  beq         $a0, $v0, . + 4 + (0xDD << 2)
    ctx->pc = 0x68A8D4u;
    {
        const bool branch_taken_0x68a8d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x68a8d4) {
            ctx->pc = 0x68AC4Cu;
            goto label_68ac4c;
        }
    }
    ctx->pc = 0x68A8DCu;
    // 0x68a8dc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a8e0: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x68a8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
    // 0x68a8e4: 0x108200fc  beq         $a0, $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x68A8E4u;
    {
        const bool branch_taken_0x68a8e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A8E4u;
        // 0x68a8e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a8e4) {
            ctx->pc = 0x68ACD8u;
            goto label_68acd8;
        }
    }
    ctx->pc = 0x68A8ECu;
    // 0x68a8ec: 0x10000147  b           . + 4 + (0x147 << 2)
    ctx->pc = 0x68A8ECu;
    {
        const bool branch_taken_0x68a8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A8ECu;
        // 0x68a8f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a8ec) {
            ctx->pc = 0x68AE0Cu;
            goto label_68ae0c;
        }
    }
    ctx->pc = 0x68A8F4u;
label_68a8f4:
    // 0x68a8f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a8f8: 0x3442001d  ori         $v0, $v0, 0x1D
    ctx->pc = 0x68a8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29);
    // 0x68a8fc: 0x1082012d  beq         $a0, $v0, . + 4 + (0x12D << 2)
    ctx->pc = 0x68A8FCu;
    {
        const bool branch_taken_0x68a8fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A8FCu;
        // 0x68a900: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a8fc) {
            ctx->pc = 0x68ADB4u;
            goto label_68adb4;
        }
    }
    ctx->pc = 0x68A904u;
    // 0x68a904: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x68A904u;
    {
        const bool branch_taken_0x68a904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68a904) {
            ctx->pc = 0x68A94Cu;
            goto label_68a94c;
        }
    }
    ctx->pc = 0x68A90Cu;
    // 0x68a90c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a90cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a910: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x68a910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x68a914: 0x10820103  beq         $a0, $v0, . + 4 + (0x103 << 2)
    ctx->pc = 0x68A914u;
    {
        const bool branch_taken_0x68a914 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A914u;
        // 0x68a918: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a914) {
            ctx->pc = 0x68AD24u;
            goto label_68ad24;
        }
    }
    ctx->pc = 0x68A91Cu;
    // 0x68a91c: 0x544000ff  bnel        $v0, $zero, . + 4 + (0xFF << 2)
    ctx->pc = 0x68A91Cu;
    {
        const bool branch_taken_0x68a91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68a91c) {
            ctx->pc = 0x68A920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A91Cu;
            // 0x68a920: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68AD1Cu;
            goto label_68ad1c;
        }
    }
    ctx->pc = 0x68A924u;
    // 0x68a924: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a928: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x68a928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x68a92c: 0x10820102  beq         $a0, $v0, . + 4 + (0x102 << 2)
    ctx->pc = 0x68A92Cu;
    {
        const bool branch_taken_0x68a92c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x68a92c) {
            ctx->pc = 0x68AD38u;
            goto label_68ad38;
        }
    }
    ctx->pc = 0x68A934u;
    // 0x68a934: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a938: 0x3442001b  ori         $v0, $v0, 0x1B
    ctx->pc = 0x68a938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
    // 0x68a93c: 0x108200e9  beq         $a0, $v0, . + 4 + (0xE9 << 2)
    ctx->pc = 0x68A93Cu;
    {
        const bool branch_taken_0x68a93c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A93Cu;
        // 0x68a940: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a93c) {
            ctx->pc = 0x68ACE4u;
            goto label_68ace4;
        }
    }
    ctx->pc = 0x68A944u;
    // 0x68a944: 0x10000131  b           . + 4 + (0x131 << 2)
    ctx->pc = 0x68A944u;
    {
        const bool branch_taken_0x68a944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A944u;
        // 0x68a948: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a944) {
            ctx->pc = 0x68AE0Cu;
            goto label_68ae0c;
        }
    }
    ctx->pc = 0x68A94Cu;
label_68a94c:
    // 0x68a94c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a94cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a950: 0x34420021  ori         $v0, $v0, 0x21
    ctx->pc = 0x68a950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
    // 0x68a954: 0x1082009d  beq         $a0, $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x68A954u;
    {
        const bool branch_taken_0x68a954 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A954u;
        // 0x68a958: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a954) {
            ctx->pc = 0x68ABCCu;
            goto label_68abcc;
        }
    }
    ctx->pc = 0x68A95Cu;
    // 0x68a95c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x68A95Cu;
    {
        const bool branch_taken_0x68a95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68a95c) {
            ctx->pc = 0x68A98Cu;
            goto label_68a98c;
        }
    }
    ctx->pc = 0x68A964u;
    // 0x68a964: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a968: 0x3442001f  ori         $v0, $v0, 0x1F
    ctx->pc = 0x68a968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    // 0x68a96c: 0x5082011e  beql        $a0, $v0, . + 4 + (0x11E << 2)
    ctx->pc = 0x68A96Cu;
    {
        const bool branch_taken_0x68a96c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x68a96c) {
            ctx->pc = 0x68A970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A96Cu;
            // 0x68a970: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68ADE8u;
            goto label_68ade8;
        }
    }
    ctx->pc = 0x68A974u;
    // 0x68a974: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a978: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x68a978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x68a97c: 0x10820115  beq         $a0, $v0, . + 4 + (0x115 << 2)
    ctx->pc = 0x68A97Cu;
    {
        const bool branch_taken_0x68a97c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A97Cu;
        // 0x68a980: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a97c) {
            ctx->pc = 0x68ADD4u;
            goto label_68add4;
        }
    }
    ctx->pc = 0x68A984u;
    // 0x68a984: 0x10000121  b           . + 4 + (0x121 << 2)
    ctx->pc = 0x68A984u;
    {
        const bool branch_taken_0x68a984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A984u;
        // 0x68a988: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a984) {
            ctx->pc = 0x68AE0Cu;
            goto label_68ae0c;
        }
    }
    ctx->pc = 0x68A98Cu;
label_68a98c:
    // 0x68a98c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a98cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a990: 0x34420022  ori         $v0, $v0, 0x22
    ctx->pc = 0x68a990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34);
    // 0x68a994: 0x5082009b  beql        $a0, $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x68A994u;
    {
        const bool branch_taken_0x68a994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x68a994) {
            ctx->pc = 0x68A998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A994u;
            // 0x68a998: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68AC04u;
            goto label_68ac04;
        }
    }
    ctx->pc = 0x68A99Cu;
    // 0x68a99c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68a99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68a9a0: 0x34420023  ori         $v0, $v0, 0x23
    ctx->pc = 0x68a9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x68a9a4: 0x10820114  beq         $a0, $v0, . + 4 + (0x114 << 2)
    ctx->pc = 0x68A9A4u;
    {
        const bool branch_taken_0x68a9a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A9A4u;
        // 0x68a9a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a9a4) {
            ctx->pc = 0x68ADF8u;
            goto label_68adf8;
        }
    }
    ctx->pc = 0x68A9ACu;
    // 0x68a9ac: 0x10000117  b           . + 4 + (0x117 << 2)
    ctx->pc = 0x68A9ACu;
    {
        const bool branch_taken_0x68a9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A9ACu;
        // 0x68a9b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a9ac) {
            ctx->pc = 0x68AE0Cu;
            goto label_68ae0c;
        }
    }
    ctx->pc = 0x68A9B4u;
label_68a9b4:
    // 0x68a9b4: 0xc1a28a8  jal         func_68A2A0
    ctx->pc = 0x68A9B4u;
    SET_GPR_U32(ctx, 31, 0x68A9BCu);
    ctx->pc = 0x68A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A2A0u, 0x68A9B4u, 0x68A9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A9BCu;
label_68a9bc:
    // 0x68a9bc: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x68A9BCu;
    {
        const bool branch_taken_0x68a9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A9BCu;
        // 0x68a9c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a9bc) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68A9C4u;
label_68a9c4:
    // 0x68a9c4: 0xc1a2948  jal         func_68A520
    ctx->pc = 0x68A9C4u;
    SET_GPR_U32(ctx, 31, 0x68A9CCu);
    ctx->pc = 0x68A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A520u, 0x68A9C4u, 0x68A9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A9CCu;
label_68a9cc:
    // 0x68a9cc: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x68A9CCu;
    {
        const bool branch_taken_0x68a9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A9CCu;
        // 0x68a9d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a9cc) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68A9D4u;
label_68a9d4:
    // 0x68a9d4: 0xc1a19c2  jal         func_686708
    ctx->pc = 0x68A9D4u;
    SET_GPR_U32(ctx, 31, 0x68A9DCu);
    ctx->pc = 0x686708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686708u, 0x68A9D4u, 0x68A9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A9DCu;
label_68a9dc:
    // 0x68a9dc: 0x1000010a  b           . + 4 + (0x10A << 2)
    ctx->pc = 0x68A9DCu;
    {
        const bool branch_taken_0x68a9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A9DCu;
        // 0x68a9e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a9dc) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68A9E4u;
label_68a9e4:
    // 0x68a9e4: 0xc1a1a36  jal         func_6868D8
    ctx->pc = 0x68A9E4u;
    SET_GPR_U32(ctx, 31, 0x68A9ECu);
    ctx->pc = 0x6868D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6868D8u, 0x68A9E4u, 0x68A9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A9ECu;
label_68a9ec:
    // 0x68a9ec: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x68A9ECu;
    {
        const bool branch_taken_0x68a9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A9ECu;
        // 0x68a9f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a9ec) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68A9F4u;
label_68a9f4:
    // 0x68a9f4: 0xc1a1e96  jal         func_687A58
    ctx->pc = 0x68A9F4u;
    SET_GPR_U32(ctx, 31, 0x68A9FCu);
    ctx->pc = 0x687A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687A58u, 0x68A9F4u, 0x68A9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A9FCu;
label_68a9fc:
    // 0x68a9fc: 0x10000101  b           . + 4 + (0x101 << 2)
    ctx->pc = 0x68A9FCu;
    {
        const bool branch_taken_0x68a9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A9FCu;
        // 0x68aa00: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a9fc) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AA04u;
label_68aa04:
    // 0x68aa04: 0xc1a1eaa  jal         func_687AA8
    ctx->pc = 0x68AA04u;
    SET_GPR_U32(ctx, 31, 0x68AA0Cu);
    ctx->pc = 0x687AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687AA8u, 0x68AA04u, 0x68AA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AA0Cu;
label_68aa0c:
    // 0x68aa0c: 0x100000fd  b           . + 4 + (0xFD << 2)
    ctx->pc = 0x68AA0Cu;
    {
        const bool branch_taken_0x68aa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AA0Cu;
        // 0x68aa10: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aa0c) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AA14u;
label_68aa14:
    // 0x68aa14: 0xc19f994  jal         func_67E650
    ctx->pc = 0x68AA14u;
    SET_GPR_U32(ctx, 31, 0x68AA1Cu);
    ctx->pc = 0x67E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E650u, 0x68AA14u, 0x68AA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AA1Cu;
label_68aa1c:
    // 0x68aa1c: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x68AA1Cu;
    {
        const bool branch_taken_0x68aa1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AA1Cu;
        // 0x68aa20: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aa1c) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AA24u;
label_68aa24:
    // 0x68aa24: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x68AA24u;
    SET_GPR_U32(ctx, 31, 0x68AA2Cu);
    ctx->pc = 0x68AA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AA24u;
    // 0x68aa28: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x68AA24u, 0x68AA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AA2Cu;
label_68aa2c:
    // 0x68aa2c: 0x100000f6  b           . + 4 + (0xF6 << 2)
    ctx->pc = 0x68AA2Cu;
    {
        const bool branch_taken_0x68aa2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AA2Cu;
        // 0x68aa30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aa2c) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68AA34u;
label_68aa34:
    // 0x68aa34: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x68aa34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68aa38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68AA38u;
    {
        const bool branch_taken_0x68aa38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AA38u;
        // 0x68aa3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aa38) {
            ctx->pc = 0x68AA48u;
            goto label_68aa48;
        }
    }
    ctx->pc = 0x68AA40u;
label_68aa40:
    // 0x68aa40: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x68aa40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68aa44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68aa44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_68aa48:
    // 0x68aa48: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x68aa48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68aa4c: 0xc1a2022  jal         func_688088
    ctx->pc = 0x68AA4Cu;
    SET_GPR_U32(ctx, 31, 0x68AA54u);
    ctx->pc = 0x68AA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AA4Cu;
    // 0x68aa50: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x688088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688088u, 0x68AA4Cu, 0x68AA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AA54u;
label_68aa54:
    // 0x68aa54: 0x100000ec  b           . + 4 + (0xEC << 2)
    ctx->pc = 0x68AA54u;
    {
        const bool branch_taken_0x68aa54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AA54u;
        // 0x68aa58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aa54) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68AA5Cu;
label_68aa5c:
    // 0x68aa5c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68AA5Cu;
    {
        const bool branch_taken_0x68aa5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AA5Cu;
        // 0x68aa60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aa5c) {
            ctx->pc = 0x68AA6Cu;
            goto label_68aa6c;
        }
    }
    ctx->pc = 0x68AA64u;
label_68aa64:
    // 0x68aa64: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x68aa64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68aa68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68aa68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_68aa6c:
    // 0x68aa6c: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x68aa6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68aa70: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x68aa70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68aa74: 0xc1a1fbe  jal         func_687EF8
    ctx->pc = 0x68AA74u;
    SET_GPR_U32(ctx, 31, 0x68AA7Cu);
    ctx->pc = 0x68AA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AA74u;
    // 0x68aa78: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687EF8u, 0x68AA74u, 0x68AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AA7Cu;
label_68aa7c:
    // 0x68aa7c: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x68AA7Cu;
    {
        const bool branch_taken_0x68aa7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AA7Cu;
        // 0x68aa80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aa7c) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68AA84u;
label_68aa84:
    // 0x68aa84: 0xc1a1996  jal         func_686658
    ctx->pc = 0x68AA84u;
    SET_GPR_U32(ctx, 31, 0x68AA8Cu);
    ctx->pc = 0x68AA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AA84u;
    // 0x68aa88: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686658u, 0x68AA84u, 0x68AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AA8Cu;
label_68aa8c:
    // 0x68aa8c: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x68AA8Cu;
    {
        const bool branch_taken_0x68aa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AA8Cu;
        // 0x68aa90: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aa8c) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AA94u;
label_68aa94:
    // 0x68aa94: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x68aa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68aa98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68AA98u;
    {
        const bool branch_taken_0x68aa98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AA98u;
        // 0x68aa9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aa98) {
            ctx->pc = 0x68AAA8u;
            goto label_68aaa8;
        }
    }
    ctx->pc = 0x68AAA0u;
label_68aaa0:
    // 0x68aaa0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x68aaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68aaa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68aaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_68aaa8:
    // 0x68aaa8: 0x8e080008  lw          $t0, 0x8($s0)
    ctx->pc = 0x68aaa8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x68aaac: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x68aaacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68aab0: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x68aab0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68aab4: 0xc1a1fee  jal         func_687FB8
    ctx->pc = 0x68AAB4u;
    SET_GPR_U32(ctx, 31, 0x68AABCu);
    ctx->pc = 0x68AAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AAB4u;
    // 0x68aab8: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687FB8u, 0x68AAB4u, 0x68AABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AABCu;
label_68aabc:
    // 0x68aabc: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x68AABCu;
    {
        const bool branch_taken_0x68aabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AABCu;
        // 0x68aac0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aabc) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68AAC4u;
label_68aac4:
    // 0x68aac4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x68aac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x68aac8: 0x82050004  lb          $a1, 0x4($s0)
    ctx->pc = 0x68aac8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68aacc: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x68aaccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68aad0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x68aad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68aad4: 0xc1a173a  jal         func_685CE8
    ctx->pc = 0x68AAD4u;
    SET_GPR_U32(ctx, 31, 0x68AADCu);
    ctx->pc = 0x68AAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AAD4u;
    // 0x68aad8: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685CE8u, 0x68AAD4u, 0x68AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AADCu;
label_68aadc:
    // 0x68aadc: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x68AADCu;
    {
        const bool branch_taken_0x68aadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AADCu;
        // 0x68aae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aadc) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68AAE4u;
label_68aae4:
    // 0x68aae4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x68aae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68aae8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x68aae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68aaec: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68aaecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68aaf0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x68aaf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x68aaf4: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x68aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x68aaf8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x68aaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x68aafc: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x68aafcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x68ab00: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x68AB00u;
    {
        const bool branch_taken_0x68ab00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AB00u;
        // 0x68ab04: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ab00) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AB08u;
label_68ab08:
    // 0x68ab08: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x68ab08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x68ab0c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x68ab0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68ab10: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x68ab10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x68ab14: 0xc1a161e  jal         func_685878
    ctx->pc = 0x68AB14u;
    SET_GPR_U32(ctx, 31, 0x68AB1Cu);
    ctx->pc = 0x68AB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AB14u;
    // 0x68ab18: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685878u, 0x68AB14u, 0x68AB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AB1Cu;
label_68ab1c:
    // 0x68ab1c: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x68AB1Cu;
    {
        const bool branch_taken_0x68ab1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AB1Cu;
        // 0x68ab20: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ab1c) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AB24u;
label_68ab24:
    // 0x68ab24: 0xc19f9ba  jal         func_67E6E8
    ctx->pc = 0x68AB24u;
    SET_GPR_U32(ctx, 31, 0x68AB2Cu);
    ctx->pc = 0x68AB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AB24u;
    // 0x68ab28: 0x82040000  lb          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E8u, 0x68AB24u, 0x68AB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AB2Cu;
label_68ab2c:
    // 0x68ab2c: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x68AB2Cu;
    {
        const bool branch_taken_0x68ab2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AB2Cu;
        // 0x68ab30: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ab2c) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AB34u;
label_68ab34:
    // 0x68ab34: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x68ab34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x68ab38: 0x2602b4d0  addiu       $v0, $s0, -0x4B30
    ctx->pc = 0x68ab38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    // 0x68ab3c: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x68AB3Cu;
    SET_GPR_U32(ctx, 31, 0x68AB44u);
    ctx->pc = 0x68AB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AB3Cu;
    // 0x68ab40: 0x8044007c  lb          $a0, 0x7C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x68AB3Cu, 0x68AB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AB44u;
label_68ab44:
    // 0x68ab44: 0x8204b4d0  lb          $a0, -0x4B30($s0)
    ctx->pc = 0x68ab44u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294948048)));
    // 0x68ab48: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x68AB48u;
    SET_GPR_U32(ctx, 31, 0x68AB50u);
    ctx->pc = 0x68AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AB48u;
    // 0x68ab4c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x68AB48u, 0x68AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AB50u;
label_68ab50:
    // 0x68ab50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68ab50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ab54: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x68ab54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x68ab58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x68ab58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x68ab5c: 0x124200a9  beq         $s2, $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x68AB5Cu;
    {
        const bool branch_taken_0x68ab5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x68AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AB5Cu;
        // 0x68ab60: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ab5c) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AB64u;
    // 0x68ab64: 0x120200a8  beq         $s0, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x68AB64u;
    {
        const bool branch_taken_0x68ab64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AB64u;
        // 0x68ab68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ab64) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68AB6Cu;
    // 0x68ab6c: 0xc11bf26  jal         func_46FC98
    ctx->pc = 0x68AB6Cu;
    SET_GPR_U32(ctx, 31, 0x68AB74u);
    ctx->pc = 0x68AB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AB6Cu;
    // 0x68ab70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC98u, 0x68AB6Cu, 0x68AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AB74u;
label_68ab74:
    // 0x68ab74: 0x104000a4  beqz        $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x68AB74u;
    {
        const bool branch_taken_0x68ab74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AB74u;
        // 0x68ab78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ab74) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68AB7Cu;
    // 0x68ab7c: 0xc11bf26  jal         func_46FC98
    ctx->pc = 0x68AB7Cu;
    SET_GPR_U32(ctx, 31, 0x68AB84u);
    ctx->pc = 0x68AB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AB7Cu;
    // 0x68ab80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC98u, 0x68AB7Cu, 0x68AB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AB84u;
label_68ab84:
    // 0x68ab84: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x68AB84u;
    {
        const bool branch_taken_0x68ab84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AB84u;
        // 0x68ab88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ab84) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AB8Cu;
    // 0x68ab8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68ab8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ab90: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x68ab90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x68ab94: 0xc11c366  jal         func_470D98
    ctx->pc = 0x68AB94u;
    SET_GPR_U32(ctx, 31, 0x68AB9Cu);
    ctx->pc = 0x68AB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AB94u;
    // 0x68ab98: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x68AB94u, 0x68AB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AB9Cu;
label_68ab9c:
    // 0x68ab9c: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x68AB9Cu;
    {
        const bool branch_taken_0x68ab9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x68ab9c) {
            ctx->pc = 0x68ABACu;
            goto label_68abac;
        }
    }
    ctx->pc = 0x68ABA4u;
    // 0x68aba4: 0xc11c2f2  jal         func_470BC8
    ctx->pc = 0x68ABA4u;
    SET_GPR_U32(ctx, 31, 0x68ABACu);
    ctx->pc = 0x68ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ABA4u;
    // 0x68aba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470BC8u, 0x68ABA4u, 0x68ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ABACu;
label_68abac:
    // 0x68abac: 0xc11c366  jal         func_470D98
    ctx->pc = 0x68ABACu;
    SET_GPR_U32(ctx, 31, 0x68ABB4u);
    ctx->pc = 0x68ABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ABACu;
    // 0x68abb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x68ABACu, 0x68ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ABB4u;
label_68abb4:
    // 0x68abb4: 0x14510094  bne         $v0, $s1, . + 4 + (0x94 << 2)
    ctx->pc = 0x68ABB4u;
    {
        const bool branch_taken_0x68abb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x68ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ABB4u;
        // 0x68abb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68abb4) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68ABBCu;
    // 0x68abbc: 0xc11c2f2  jal         func_470BC8
    ctx->pc = 0x68ABBCu;
    SET_GPR_U32(ctx, 31, 0x68ABC4u);
    ctx->pc = 0x68ABC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ABBCu;
    // 0x68abc0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470BC8u, 0x68ABBCu, 0x68ABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ABC4u;
label_68abc4:
    // 0x68abc4: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x68ABC4u;
    {
        const bool branch_taken_0x68abc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68ABC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ABC4u;
        // 0x68abc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68abc4) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68ABCCu;
label_68abcc:
    // 0x68abcc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x68abccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68abd0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68ABD0u;
    {
        const bool branch_taken_0x68abd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ABD0u;
        // 0x68abd4: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68abd0) {
            ctx->pc = 0x68ABE4u;
            goto label_68abe4;
        }
    }
    ctx->pc = 0x68ABD8u;
    // 0x68abd8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68abd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68abdc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68ABDCu;
    {
        const bool branch_taken_0x68abdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ABDCu;
        // 0x68abe0: 0x8044b4d0  lb          $a0, -0x4B30($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294948048)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68abdc) {
            ctx->pc = 0x68ABE8u;
            goto label_68abe8;
        }
    }
    ctx->pc = 0x68ABE4u;
label_68abe4:
    // 0x68abe4: 0x8044b54c  lb          $a0, -0x4AB4($v0)
    ctx->pc = 0x68abe4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294948172)));
label_68abe8:
    // 0x68abe8: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x68ABE8u;
    SET_GPR_U32(ctx, 31, 0x68ABF0u);
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x68ABE8u, 0x68ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ABF0u;
label_68abf0:
    // 0x68abf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68abf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68abf4: 0xc11c314  jal         func_470C50
    ctx->pc = 0x68ABF4u;
    SET_GPR_U32(ctx, 31, 0x68ABFCu);
    ctx->pc = 0x68ABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ABF4u;
    // 0x68abf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470C50u, 0x68ABF4u, 0x68ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ABFCu;
label_68abfc:
    // 0x68abfc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x68ABFCu;
    {
        const bool branch_taken_0x68abfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x68abfc) {
            ctx->pc = 0x68AC3Cu;
            goto label_68ac3c;
        }
    }
    ctx->pc = 0x68AC04u;
label_68ac04:
    // 0x68ac04: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68AC04u;
    {
        const bool branch_taken_0x68ac04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AC04u;
        // 0x68ac08: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ac04) {
            ctx->pc = 0x68AC18u;
            goto label_68ac18;
        }
    }
    ctx->pc = 0x68AC0Cu;
    // 0x68ac0c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68ac0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68ac10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68AC10u;
    {
        const bool branch_taken_0x68ac10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AC10u;
        // 0x68ac14: 0x8044b4d0  lb          $a0, -0x4B30($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294948048)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ac10) {
            ctx->pc = 0x68AC1Cu;
            goto label_68ac1c;
        }
    }
    ctx->pc = 0x68AC18u;
label_68ac18:
    // 0x68ac18: 0x8044b54c  lb          $a0, -0x4AB4($v0)
    ctx->pc = 0x68ac18u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294948172)));
label_68ac1c:
    // 0x68ac1c: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x68AC1Cu;
    SET_GPR_U32(ctx, 31, 0x68AC24u);
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x68AC1Cu, 0x68AC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AC24u;
label_68ac24:
    // 0x68ac24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68ac24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ac28: 0xc11c366  jal         func_470D98
    ctx->pc = 0x68AC28u;
    SET_GPR_U32(ctx, 31, 0x68AC30u);
    ctx->pc = 0x68AC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AC28u;
    // 0x68ac2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x68AC28u, 0x68AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AC30u;
label_68ac30:
    // 0x68ac30: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x68ac30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x68ac34: 0x14430074  bne         $v0, $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x68AC34u;
    {
        const bool branch_taken_0x68ac34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AC34u;
        // 0x68ac38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ac34) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68AC3Cu;
label_68ac3c:
    // 0x68ac3c: 0xc11c2f2  jal         func_470BC8
    ctx->pc = 0x68AC3Cu;
    SET_GPR_U32(ctx, 31, 0x68AC44u);
    ctx->pc = 0x68AC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AC3Cu;
    // 0x68ac40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470BC8u, 0x68AC3Cu, 0x68AC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AC44u;
label_68ac44:
    // 0x68ac44: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x68AC44u;
    {
        const bool branch_taken_0x68ac44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AC44u;
        // 0x68ac48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ac44) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68AC4Cu;
label_68ac4c:
    // 0x68ac4c: 0xc1a1ec2  jal         func_687B08
    ctx->pc = 0x68AC4Cu;
    SET_GPR_U32(ctx, 31, 0x68AC54u);
    ctx->pc = 0x687B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687B08u, 0x68AC4Cu, 0x68AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AC54u;
label_68ac54:
    // 0x68ac54: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x68AC54u;
    {
        const bool branch_taken_0x68ac54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AC54u;
        // 0x68ac58: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ac54) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AC5Cu;
label_68ac5c:
    // 0x68ac5c: 0xc1a1802  jal         func_686008
    ctx->pc = 0x68AC5Cu;
    SET_GPR_U32(ctx, 31, 0x68AC64u);
    ctx->pc = 0x68AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AC5Cu;
    // 0x68ac60: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686008u, 0x68AC5Cu, 0x68AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AC64u;
label_68ac64:
    // 0x68ac64: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x68AC64u;
    {
        const bool branch_taken_0x68ac64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AC64u;
        // 0x68ac68: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ac64) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AC6Cu;
label_68ac6c:
    // 0x68ac6c: 0xc1a180a  jal         func_686028
    ctx->pc = 0x68AC6Cu;
    SET_GPR_U32(ctx, 31, 0x68AC74u);
    ctx->pc = 0x68AC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AC6Cu;
    // 0x68ac70: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686028u, 0x68AC6Cu, 0x68AC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AC74u;
label_68ac74:
    // 0x68ac74: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x68AC74u;
    {
        const bool branch_taken_0x68ac74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AC74u;
        // 0x68ac78: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ac74) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AC7Cu;
label_68ac7c:
    // 0x68ac7c: 0xc1a1812  jal         func_686048
    ctx->pc = 0x68AC7Cu;
    SET_GPR_U32(ctx, 31, 0x68AC84u);
    ctx->pc = 0x68AC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AC7Cu;
    // 0x68ac80: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686048u, 0x68AC7Cu, 0x68AC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AC84u;
label_68ac84:
    // 0x68ac84: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x68AC84u;
    {
        const bool branch_taken_0x68ac84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AC84u;
        // 0x68ac88: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ac84) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AC8Cu;
label_68ac8c:
    // 0x68ac8c: 0xc1a181a  jal         func_686068
    ctx->pc = 0x68AC8Cu;
    SET_GPR_U32(ctx, 31, 0x68AC94u);
    ctx->pc = 0x68AC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AC8Cu;
    // 0x68ac90: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686068u, 0x68AC8Cu, 0x68AC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AC94u;
label_68ac94:
    // 0x68ac94: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x68AC94u;
    {
        const bool branch_taken_0x68ac94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AC94u;
        // 0x68ac98: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ac94) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AC9Cu;
label_68ac9c:
    // 0x68ac9c: 0x82050004  lb          $a1, 0x4($s0)
    ctx->pc = 0x68ac9cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68aca0: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x68ACA0u;
    SET_GPR_U32(ctx, 31, 0x68ACA8u);
    ctx->pc = 0x68ACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ACA0u;
    // 0x68aca4: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x68ACA0u, 0x68ACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ACA8u;
label_68aca8:
    // 0x68aca8: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x68ACA8u;
    {
        const bool branch_taken_0x68aca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68ACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ACA8u;
        // 0x68acac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68aca8) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68ACB0u;
label_68acb0:
    // 0x68acb0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x68acb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68acb4: 0xc1a17e6  jal         func_685F98
    ctx->pc = 0x68ACB4u;
    SET_GPR_U32(ctx, 31, 0x68ACBCu);
    ctx->pc = 0x68ACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ACB4u;
    // 0x68acb8: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685F98u, 0x68ACB4u, 0x68ACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ACBCu;
label_68acbc:
    // 0x68acbc: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x68ACBCu;
    {
        const bool branch_taken_0x68acbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68ACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ACBCu;
        // 0x68acc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68acbc) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68ACC4u;
label_68acc4:
    // 0x68acc4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x68acc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68acc8: 0xc1a17ee  jal         func_685FB8
    ctx->pc = 0x68ACC8u;
    SET_GPR_U32(ctx, 31, 0x68ACD0u);
    ctx->pc = 0x68ACCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ACC8u;
    // 0x68accc: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685FB8u, 0x68ACC8u, 0x68ACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ACD0u;
label_68acd0:
    // 0x68acd0: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x68ACD0u;
    {
        const bool branch_taken_0x68acd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ACD0u;
        // 0x68acd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68acd0) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68ACD8u;
label_68acd8:
    // 0x68acd8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x68acd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x68acdc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68ACDCu;
    {
        const bool branch_taken_0x68acdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ACDCu;
        // 0x68ace0: 0x8c62b544  lw          $v0, -0x4ABC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68acdc) {
            ctx->pc = 0x68ACECu;
            goto label_68acec;
        }
    }
    ctx->pc = 0x68ACE4u;
label_68ace4:
    // 0x68ace4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x68ace4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x68ace8: 0x8c62b5c0  lw          $v0, -0x4A40($v1)
    ctx->pc = 0x68ace8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86B5C0u));
label_68acec:
    // 0x68acec: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x68acecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x68acf0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x68acf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x68acf4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x68ACF4u;
    {
        const bool branch_taken_0x68acf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ACF4u;
        // 0x68acf8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68acf4) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68ACFCu;
label_68acfc:
    // 0x68acfc: 0xc1a1c26  jal         func_687098
    ctx->pc = 0x68ACFCu;
    SET_GPR_U32(ctx, 31, 0x68AD04u);
    ctx->pc = 0x68AD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ACFCu;
    // 0x68ad00: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687098u, 0x68ACFCu, 0x68AD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AD04u;
label_68ad04:
    // 0x68ad04: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x68AD04u;
    {
        const bool branch_taken_0x68ad04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AD04u;
        // 0x68ad08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ad04) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68AD0Cu;
label_68ad0c:
    // 0x68ad0c: 0xc1a1eda  jal         func_687B68
    ctx->pc = 0x68AD0Cu;
    SET_GPR_U32(ctx, 31, 0x68AD14u);
    ctx->pc = 0x68AD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AD0Cu;
    // 0x68ad10: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687B68u, 0x68AD0Cu, 0x68AD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AD14u;
label_68ad14:
    // 0x68ad14: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x68AD14u;
    {
        const bool branch_taken_0x68ad14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AD14u;
        // 0x68ad18: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ad14) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AD1Cu;
label_68ad1c:
    // 0x68ad1c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x68AD1Cu;
    {
        const bool branch_taken_0x68ad1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AD1Cu;
        // 0x68ad20: 0xa382ae31  sb          $v0, -0x51CF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294946353), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ad1c) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AD24u;
label_68ad24:
    // 0x68ad24: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x68ad24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68ad28: 0xc1a298e  jal         func_68A638
    ctx->pc = 0x68AD28u;
    SET_GPR_U32(ctx, 31, 0x68AD30u);
    ctx->pc = 0x68AD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68AD28u;
    // 0x68ad2c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68A638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A638u, 0x68AD28u, 0x68AD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AD30u;
label_68ad30:
    // 0x68ad30: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x68AD30u;
    {
        const bool branch_taken_0x68ad30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AD30u;
        // 0x68ad34: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ad30) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AD38u;
label_68ad38:
    // 0x68ad38: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68AD38u;
    SET_GPR_U32(ctx, 31, 0x68AD40u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68AD38u, 0x68AD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AD40u;
label_68ad40:
    // 0x68ad40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x68ad40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ad44: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x68ad44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x68ad48: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x68ad48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x68ad4c: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x68AD4Cu;
    {
        const bool branch_taken_0x68ad4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x68ad4c) {
            ctx->pc = 0x68AD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68AD4Cu;
            // 0x68ad50: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AD54u;
    // 0x68ad54: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x68ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x68ad58: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x68AD58u;
    {
        const bool branch_taken_0x68ad58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AD58u;
        // 0x68ad5c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ad58) {
            ctx->pc = 0x68AD98u;
            goto label_68ad98;
        }
    }
    ctx->pc = 0x68AD60u;
    // 0x68ad60: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x68AD60u;
    {
        const bool branch_taken_0x68ad60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AD60u;
        // 0x68ad64: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ad60) {
            ctx->pc = 0x68AD98u;
            goto label_68ad98;
        }
    }
    ctx->pc = 0x68AD68u;
    // 0x68ad68: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x68AD68u;
    {
        const bool branch_taken_0x68ad68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68AD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AD68u;
        // 0x68ad6c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ad68) {
            ctx->pc = 0x68AD98u;
            goto label_68ad98;
        }
    }
    ctx->pc = 0x68AD70u;
    // 0x68ad70: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x68AD70u;
    {
        const bool branch_taken_0x68ad70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AD70u;
        // 0x68ad74: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ad70) {
            ctx->pc = 0x68AD98u;
            goto label_68ad98;
        }
    }
    ctx->pc = 0x68AD78u;
    // 0x68ad78: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68AD78u;
    {
        const bool branch_taken_0x68ad78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AD78u;
        // 0x68ad7c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ad78) {
            ctx->pc = 0x68AD98u;
            goto label_68ad98;
        }
    }
    ctx->pc = 0x68AD80u;
    // 0x68ad80: 0x50620020  beql        $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x68AD80u;
    {
        const bool branch_taken_0x68ad80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x68ad80) {
            ctx->pc = 0x68AD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68AD80u;
            // 0x68ad84: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68AD88u;
    // 0x68ad88: 0xc194906  jal         func_652418
    ctx->pc = 0x68AD88u;
    SET_GPR_U32(ctx, 31, 0x68AD90u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x68AD88u, 0x68AD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AD90u;
label_68ad90:
    // 0x68ad90: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x68AD90u;
    {
        const bool branch_taken_0x68ad90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68ad90) {
            ctx->pc = 0x68AD94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68AD90u;
            // 0x68ad94: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68ADA0u;
            goto label_68ada0;
        }
    }
    ctx->pc = 0x68AD98u;
label_68ad98:
    // 0x68ad98: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x68AD98u;
    {
        const bool branch_taken_0x68ad98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68AD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AD98u;
        // 0x68ad9c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ad98) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68ADA0u;
label_68ada0:
    // 0x68ada0: 0xc1a18d6  jal         func_686358
    ctx->pc = 0x68ADA0u;
    SET_GPR_U32(ctx, 31, 0x68ADA8u);
    ctx->pc = 0x68ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ADA0u;
    // 0x68ada4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686358u, 0x68ADA0u, 0x68ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ADA8u;
label_68ada8:
    // 0x68ada8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68ada8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68adac: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x68ADACu;
    {
        const bool branch_taken_0x68adac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ADACu;
        // 0x68adb0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68adac) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68ADB4u;
label_68adb4:
    // 0x68adb4: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x68ADB4u;
    SET_GPR_U32(ctx, 31, 0x68ADBCu);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x68ADB4u, 0x68ADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ADBCu;
label_68adbc:
    // 0x68adbc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x68adbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x68adc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x68adc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68adc4: 0xc1b682e  jal         func_6DA0B8
    ctx->pc = 0x68ADC4u;
    SET_GPR_U32(ctx, 31, 0x68ADCCu);
    ctx->pc = 0x68ADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ADC4u;
    // 0x68adc8: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA0B8u, 0x68ADC4u, 0x68ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ADCCu;
label_68adcc:
    // 0x68adcc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x68ADCCu;
    {
        const bool branch_taken_0x68adcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ADCCu;
        // 0x68add0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68adcc) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68ADD4u;
label_68add4:
    // 0x68add4: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x68add4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x68add8: 0xc1a19a4  jal         func_686690
    ctx->pc = 0x68ADD8u;
    SET_GPR_U32(ctx, 31, 0x68ADE0u);
    ctx->pc = 0x68ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ADD8u;
    // 0x68addc: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686690u, 0x68ADD8u, 0x68ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ADE0u;
label_68ade0:
    // 0x68ade0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x68ADE0u;
    {
        const bool branch_taken_0x68ade0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ADE0u;
        // 0x68ade4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ade0) {
            ctx->pc = 0x68AE04u;
            goto label_68ae04;
        }
    }
    ctx->pc = 0x68ADE8u;
label_68ade8:
    // 0x68ade8: 0xc1b687c  jal         func_6DA1F0
    ctx->pc = 0x68ADE8u;
    SET_GPR_U32(ctx, 31, 0x68ADF0u);
    ctx->pc = 0x68ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ADE8u;
    // 0x68adec: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA1F0u, 0x68ADE8u, 0x68ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ADF0u;
label_68adf0:
    // 0x68adf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x68ADF0u;
    {
        const bool branch_taken_0x68adf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ADF0u;
        // 0x68adf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68adf0) {
            ctx->pc = 0x68AE08u;
            goto label_68ae08;
        }
    }
    ctx->pc = 0x68ADF8u;
label_68adf8:
    // 0x68adf8: 0xc1a2960  jal         func_68A580
    ctx->pc = 0x68ADF8u;
    SET_GPR_U32(ctx, 31, 0x68AE00u);
    ctx->pc = 0x68A580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68A580u, 0x68ADF8u, 0x68AE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68AE00u;
label_68ae00:
    // 0x68ae00: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x68ae00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_68ae04:
    // 0x68ae04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68ae04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_68ae08:
    // 0x68ae08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68ae08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_68ae0c:
    // 0x68ae0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68ae0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68ae10: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x68ae10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68ae14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68ae14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68ae18: 0x3e00008  jr          $ra
    ctx->pc = 0x68AE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68AE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68AE18u;
        // 0x68ae1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68AE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68AE20u;
}
