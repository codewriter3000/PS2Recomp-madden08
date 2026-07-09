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

// Function: FUN_00841b48
// Address: 0x841b48 - 0x841cb0
void FUN_00841b48_0x841b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00841b48_0x841b48");
#endif

    switch (ctx->pc) {
        case 0x841b70u: goto label_841b70;
        case 0x841bb8u: goto label_841bb8;
        case 0x841c50u: goto label_841c50;
        default: break;
    }

    ctx->pc = 0x841b48u;

    // 0x841b48: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x841b48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x841b4c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x841b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x841b50: 0x5210002  bgez        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x841B50u;
    {
        const bool branch_taken_0x841b50 = (GPR_S32(ctx, 9) >= 0);
        ctx->pc = 0x841B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841B50u;
        // 0x841b54: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841b50) {
            ctx->pc = 0x841B5Cu;
            goto label_841b5c;
        }
    }
    ctx->pc = 0x841B58u;
    // 0x841b58: 0x52823  negu        $a1, $a1
    ctx->pc = 0x841b58u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
label_841b5c:
    // 0x841b5c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x841b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x841b60: 0x28a20100  slti        $v0, $a1, 0x100
    ctx->pc = 0x841b60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x841b64: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x841b64u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x841b68: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x841B68u;
    {
        const bool branch_taken_0x841b68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x841B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841B68u;
        // 0x841b6c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841b68) {
            ctx->pc = 0x841B8Cu;
            goto label_841b8c;
        }
    }
    ctx->pc = 0x841B70u;
label_841b70:
    // 0x841b70: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x841b70u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x841b74: 0x0  nop
    ctx->pc = 0x841b74u;
    // NOP
    // 0x841b78: 0x0  nop
    ctx->pc = 0x841b78u;
    // NOP
    // 0x841b7c: 0x0  nop
    ctx->pc = 0x841b7cu;
    // NOP
    // 0x841b80: 0x0  nop
    ctx->pc = 0x841b80u;
    // NOP
    // 0x841b84: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x841B84u;
    {
        const bool branch_taken_0x841b84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x841B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841B84u;
        // 0x841b88: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841b84) {
            ctx->pc = 0x841B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_841b70;
        }
    }
    ctx->pc = 0x841B8Cu;
label_841b8c:
    // 0x841b8c: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x841b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x841b90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x841b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x841b94: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x841b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x841b98: 0x80460002  lb          $a2, 0x2($v0)
    ctx->pc = 0x841b98u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x841b9c: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x841b9cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x841ba0: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x841ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x841ba4: 0x18c0001a  blez        $a2, . + 4 + (0x1A << 2)
    ctx->pc = 0x841BA4u;
    {
        const bool branch_taken_0x841ba4 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x841BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841BA4u;
        // 0x841ba8: 0x643804  sllv        $a3, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841ba4) {
            ctx->pc = 0x841C10u;
            goto label_841c10;
        }
    }
    ctx->pc = 0x841BACu;
    // 0x841bac: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x841bacu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x841bb0: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x841bb0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x841bb4: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x841bb4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
label_841bb8:
    // 0x841bb8: 0xa71824  and         $v1, $a1, $a3
    ctx->pc = 0x841bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x841bbc: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x841bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x841bc0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x841BC0u;
    {
        const bool branch_taken_0x841bc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x841BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841BC0u;
        // 0x841bc4: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841bc0) {
            ctx->pc = 0x841BD0u;
            goto label_841bd0;
        }
    }
    ctx->pc = 0x841BC8u;
    // 0x841bc8: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x841bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x841bcc: 0xff825ae8  sd          $v0, 0x5AE8($gp)
    ctx->pc = 0x841bccu;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
label_841bd0:
    // 0x841bd0: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x841bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x841bd4: 0x73842  srl         $a3, $a3, 1
    ctx->pc = 0x841bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x841bd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841bdc: 0x144a0009  bne         $v0, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x841BDCu;
    {
        const bool branch_taken_0x841bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        ctx->pc = 0x841BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841BDCu;
        // 0x841be0: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841bdc) {
            ctx->pc = 0x841C04u;
            goto label_841c04;
        }
    }
    ctx->pc = 0x841BE4u;
    // 0x841be4: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x841be8: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x841be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x841bec: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x841becu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x841bf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x841bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x841bf4: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x841bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x841bf8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841bfc: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x841c00: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x841c00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_841c04:
    // 0x841c04: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x841c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x841c08: 0x14c0ffeb  bnez        $a2, . + 4 + (-0x15 << 2)
    ctx->pc = 0x841C08u;
    {
        const bool branch_taken_0x841c08 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x841C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841C08u;
        // 0x841c0c: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841c08) {
            ctx->pc = 0x841BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_841bb8;
        }
    }
    ctx->pc = 0x841C10u;
label_841c10:
    // 0x841c10: 0x11000025  beqz        $t0, . + 4 + (0x25 << 2)
    ctx->pc = 0x841C10u;
    {
        const bool branch_taken_0x841c10 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x841c10) {
            ctx->pc = 0x841CA8u;
            goto label_841ca8;
        }
    }
    ctx->pc = 0x841C18u;
    // 0x841c18: 0x5210005  bgez        $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x841C18u;
    {
        const bool branch_taken_0x841c18 = (GPR_S32(ctx, 9) >= 0);
        ctx->pc = 0x841C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841C18u;
        // 0x841c1c: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841c18) {
            ctx->pc = 0x841C30u;
            goto label_841c30;
        }
    }
    ctx->pc = 0x841C20u;
    // 0x841c20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x841c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x841c24: 0x1021004  sllv        $v0, $v0, $t0
    ctx->pc = 0x841c24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x841c28: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x841c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x841c2c: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x841c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_841c30:
    // 0x841c30: 0x2503ffff  addiu       $v1, $t0, -0x1
    ctx->pc = 0x841c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x841c34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x841c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x841c38: 0x1900001b  blez        $t0, . + 4 + (0x1B << 2)
    ctx->pc = 0x841C38u;
    {
        const bool branch_taken_0x841c38 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x841C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841C38u;
        // 0x841c3c: 0x623804  sllv        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841c38) {
            ctx->pc = 0x841CA8u;
            goto label_841ca8;
        }
    }
    ctx->pc = 0x841C40u;
    // 0x841c40: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x841c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x841c44: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x841c44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x841c48: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x841c48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x841c4c: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x841c4cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
label_841c50:
    // 0x841c50: 0xa71824  and         $v1, $a1, $a3
    ctx->pc = 0x841c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x841c54: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x841c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x841c58: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x841C58u;
    {
        const bool branch_taken_0x841c58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x841C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841C58u;
        // 0x841c5c: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841c58) {
            ctx->pc = 0x841C68u;
            goto label_841c68;
        }
    }
    ctx->pc = 0x841C60u;
    // 0x841c60: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x841c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x841c64: 0xff825ae8  sd          $v0, 0x5AE8($gp)
    ctx->pc = 0x841c64u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
label_841c68:
    // 0x841c68: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x841c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x841c6c: 0x73842  srl         $a3, $a3, 1
    ctx->pc = 0x841c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x841c70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841c74: 0x14480009  bne         $v0, $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x841C74u;
    {
        const bool branch_taken_0x841c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x841C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841C74u;
        // 0x841c78: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841c74) {
            ctx->pc = 0x841C9Cu;
            goto label_841c9c;
        }
    }
    ctx->pc = 0x841C7Cu;
    // 0x841c7c: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x841c80: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x841c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x841c84: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x841c84u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x841c88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x841c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x841c8c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x841c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x841c90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841c94: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841c94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x841c98: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x841c98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_841c9c:
    // 0x841c9c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x841c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x841ca0: 0x14c0ffeb  bnez        $a2, . + 4 + (-0x15 << 2)
    ctx->pc = 0x841CA0u;
    {
        const bool branch_taken_0x841ca0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x841CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841CA0u;
        // 0x841ca4: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841ca0) {
            ctx->pc = 0x841C50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_841c50;
        }
    }
    ctx->pc = 0x841CA8u;
label_841ca8:
    // 0x841ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x841CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x841CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x841CB0u;
}
