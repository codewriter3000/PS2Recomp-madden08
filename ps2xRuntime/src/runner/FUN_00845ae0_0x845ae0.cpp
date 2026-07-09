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

// Function: FUN_00845ae0
// Address: 0x845ae0 - 0x845cd8
void FUN_00845ae0_0x845ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00845ae0_0x845ae0");
#endif

    ctx->pc = 0x845ae0u;

    // 0x845ae0: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x845ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x845ae4: 0x87855bb0  lh          $a1, 0x5BB0($gp)
    ctx->pc = 0x845ae4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23472)));
    // 0x845ae8: 0x44403  sra         $t0, $a0, 16
    ctx->pc = 0x845ae8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 4), 16));
    // 0x845aec: 0x105102a  slt         $v0, $t0, $a1
    ctx->pc = 0x845aecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x845af0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x845AF0u;
    {
        const bool branch_taken_0x845af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x845AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845AF0u;
        // 0x845af4: 0x97845bb0  lhu         $a0, 0x5BB0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845af0) {
            ctx->pc = 0x845B2Cu;
            goto label_845b2c;
        }
    }
    ctx->pc = 0x845AF8u;
    // 0x845af8: 0x883023  subu        $a2, $a0, $t0
    ctx->pc = 0x845af8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x845afc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x845afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x845b00: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x845b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x845b04: 0x8f845bb4  lw          $a0, 0x5BB4($gp)
    ctx->pc = 0x845b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23476)));
    // 0x845b08: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x845b08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x845b0c: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x845b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x845b10: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x845b10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x845b14: 0xa44806  srlv        $t1, $a0, $a1
    ctx->pc = 0x845b14u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x845b18: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x845b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x845b1c: 0xa7865bb0  sh          $a2, 0x5BB0($gp)
    ctx->pc = 0x845b1cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23472), (uint16_t)GPR_U32(ctx, 6));
    // 0x845b20: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x845b20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x845b24: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x845B24u;
    {
        const bool branch_taken_0x845b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845B24u;
        // 0x845b28: 0xaf845bb4  sw          $a0, 0x5BB4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845b24) {
            ctx->pc = 0x845CD0u;
            goto label_845cd0;
        }
    }
    ctx->pc = 0x845B2Cu;
label_845b2c:
    // 0x845b2c: 0x1041023  subu        $v0, $t0, $a0
    ctx->pc = 0x845b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x845b30: 0x8f875bb8  lw          $a3, 0x5BB8($gp)
    ctx->pc = 0x845b30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23480)));
    // 0x845b34: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x845b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x845b38: 0x8f895bb4  lw          $t1, 0x5BB4($gp)
    ctx->pc = 0x845b38u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23476)));
    // 0x845b3c: 0x28e30004  slti        $v1, $a3, 0x4
    ctx->pc = 0x845b3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x845b40: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x845B40u;
    {
        const bool branch_taken_0x845b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x845B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845B40u;
        // 0x845b44: 0x24403  sra         $t0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845b40) {
            ctx->pc = 0x845BB0u;
            goto label_845bb0;
        }
    }
    ctx->pc = 0x845B48u;
    // 0x845b48: 0x24e2fffc  addiu       $v0, $a3, -0x4
    ctx->pc = 0x845b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x845b4c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x845b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x845b50: 0x8f835bbc  lw          $v1, 0x5BBC($gp)
    ctx->pc = 0x845b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23484)));
    // 0x845b54: 0xaf825bb8  sw          $v0, 0x5BB8($gp)
    ctx->pc = 0x845b54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23480), GPR_U32(ctx, 2));
    // 0x845b58: 0xa7845bb0  sh          $a0, 0x5BB0($gp)
    ctx->pc = 0x845b58u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23472), (uint16_t)GPR_U32(ctx, 4));
    // 0x845b5c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x845b5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x845b60: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x845b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x845b64: 0xaf825bb4  sw          $v0, 0x5BB4($gp)
    ctx->pc = 0x845b64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 2));
    // 0x845b68: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x845b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x845b6c: 0xaf835bbc  sw          $v1, 0x5BBC($gp)
    ctx->pc = 0x845b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23484), GPR_U32(ctx, 3));
    // 0x845b70: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x845b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x845b74: 0x24660002  addiu       $a2, $v1, 0x2
    ctx->pc = 0x845b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x845b78: 0x24670003  addiu       $a3, $v1, 0x3
    ctx->pc = 0x845b78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x845b7c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x845b7cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x845b80: 0xaf855bbc  sw          $a1, 0x5BBC($gp)
    ctx->pc = 0x845b80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23484), GPR_U32(ctx, 5));
    // 0x845b84: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x845b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x845b88: 0xaf825bb4  sw          $v0, 0x5BB4($gp)
    ctx->pc = 0x845b88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 2));
    // 0x845b8c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x845b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x845b90: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x845b90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x845b94: 0xaf865bbc  sw          $a2, 0x5BBC($gp)
    ctx->pc = 0x845b94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23484), GPR_U32(ctx, 6));
    // 0x845b98: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x845b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x845b9c: 0xaf825bb4  sw          $v0, 0x5BB4($gp)
    ctx->pc = 0x845b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 2));
    // 0x845ba0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x845ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x845ba4: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x845ba4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x845ba8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x845BA8u;
    {
        const bool branch_taken_0x845ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845BA8u;
        // 0x845bac: 0xaf875bbc  sw          $a3, 0x5BBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23484), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845ba8) {
            ctx->pc = 0x845C08u;
            goto label_845c08;
        }
    }
    ctx->pc = 0x845BB0u;
label_845bb0:
    // 0x845bb0: 0x28e20003  slti        $v0, $a3, 0x3
    ctx->pc = 0x845bb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x845bb4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x845BB4u;
    {
        const bool branch_taken_0x845bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x845BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845BB4u;
        // 0x845bb8: 0x28e20002  slti        $v0, $a3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x845bb4) {
            ctx->pc = 0x845C14u;
            goto label_845c14;
        }
    }
    ctx->pc = 0x845BBCu;
    // 0x845bbc: 0x24e2fffd  addiu       $v0, $a3, -0x3
    ctx->pc = 0x845bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967293));
    // 0x845bc0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x845bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x845bc4: 0x8f835bbc  lw          $v1, 0x5BBC($gp)
    ctx->pc = 0x845bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23484)));
    // 0x845bc8: 0xaf825bb8  sw          $v0, 0x5BB8($gp)
    ctx->pc = 0x845bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23480), GPR_U32(ctx, 2));
    // 0x845bcc: 0xa7845bb0  sh          $a0, 0x5BB0($gp)
    ctx->pc = 0x845bccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23472), (uint16_t)GPR_U32(ctx, 4));
    // 0x845bd0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x845bd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x845bd4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x845bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x845bd8: 0xaf825bb4  sw          $v0, 0x5BB4($gp)
    ctx->pc = 0x845bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 2));
    // 0x845bdc: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x845bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x845be0: 0xaf835bbc  sw          $v1, 0x5BBC($gp)
    ctx->pc = 0x845be0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23484), GPR_U32(ctx, 3));
    // 0x845be4: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x845be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x845be8: 0x24660002  addiu       $a2, $v1, 0x2
    ctx->pc = 0x845be8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x845bec: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x845becu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x845bf0: 0xaf855bbc  sw          $a1, 0x5BBC($gp)
    ctx->pc = 0x845bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23484), GPR_U32(ctx, 5));
    // 0x845bf4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x845bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x845bf8: 0xaf825bb4  sw          $v0, 0x5BB4($gp)
    ctx->pc = 0x845bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 2));
    // 0x845bfc: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x845bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x845c00: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x845c00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x845c04: 0xaf865bbc  sw          $a2, 0x5BBC($gp)
    ctx->pc = 0x845c04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23484), GPR_U32(ctx, 6));
label_845c08:
    // 0x845c08: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x845c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x845c0c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x845C0Cu;
    {
        const bool branch_taken_0x845c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845C0Cu;
        // 0x845c10: 0xaf825bb4  sw          $v0, 0x5BB4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845c0c) {
            ctx->pc = 0x845C8Cu;
            goto label_845c8c;
        }
    }
    ctx->pc = 0x845C14u;
label_845c14:
    // 0x845c14: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x845C14u;
    {
        const bool branch_taken_0x845c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x845C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845C14u;
        // 0x845c18: 0x24e2fffe  addiu       $v0, $a3, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845c14) {
            ctx->pc = 0x845C58u;
            goto label_845c58;
        }
    }
    ctx->pc = 0x845C1Cu;
    // 0x845c1c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x845c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x845c20: 0xaf825bb8  sw          $v0, 0x5BB8($gp)
    ctx->pc = 0x845c20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23480), GPR_U32(ctx, 2));
    // 0x845c24: 0x8f825bbc  lw          $v0, 0x5BBC($gp)
    ctx->pc = 0x845c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23484)));
    // 0x845c28: 0xa7835bb0  sh          $v1, 0x5BB0($gp)
    ctx->pc = 0x845c28u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23472), (uint16_t)GPR_U32(ctx, 3));
    // 0x845c2c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x845c2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x845c30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x845c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x845c34: 0xaf835bb4  sw          $v1, 0x5BB4($gp)
    ctx->pc = 0x845c34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 3));
    // 0x845c38: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x845c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x845c3c: 0xaf825bbc  sw          $v0, 0x5BBC($gp)
    ctx->pc = 0x845c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23484), GPR_U32(ctx, 2));
    // 0x845c40: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x845c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x845c44: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x845c44u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x845c48: 0xaf845bbc  sw          $a0, 0x5BBC($gp)
    ctx->pc = 0x845c48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23484), GPR_U32(ctx, 4));
    // 0x845c4c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x845c4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x845c50: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x845C50u;
    {
        const bool branch_taken_0x845c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845C50u;
        // 0x845c54: 0xaf835bb4  sw          $v1, 0x5BB4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845c50) {
            ctx->pc = 0x845C8Cu;
            goto label_845c8c;
        }
    }
    ctx->pc = 0x845C58u;
label_845c58:
    // 0x845c58: 0x18e0000a  blez        $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x845C58u;
    {
        const bool branch_taken_0x845c58 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x845C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845C58u;
        // 0x845c5c: 0x24e2ffff  addiu       $v0, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845c58) {
            ctx->pc = 0x845C84u;
            goto label_845c84;
        }
    }
    ctx->pc = 0x845C60u;
    // 0x845c60: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x845c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x845c64: 0xaf825bb8  sw          $v0, 0x5BB8($gp)
    ctx->pc = 0x845c64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23480), GPR_U32(ctx, 2));
    // 0x845c68: 0x8f825bbc  lw          $v0, 0x5BBC($gp)
    ctx->pc = 0x845c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23484)));
    // 0x845c6c: 0xa7835bb0  sh          $v1, 0x5BB0($gp)
    ctx->pc = 0x845c6cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23472), (uint16_t)GPR_U32(ctx, 3));
    // 0x845c70: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x845c70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x845c74: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x845c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x845c78: 0xaf835bb4  sw          $v1, 0x5BB4($gp)
    ctx->pc = 0x845c78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 3));
    // 0x845c7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x845C7Cu;
    {
        const bool branch_taken_0x845c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845C7Cu;
        // 0x845c80: 0xaf825bbc  sw          $v0, 0x5BBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23484), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845c7c) {
            ctx->pc = 0x845C8Cu;
            goto label_845c8c;
        }
    }
    ctx->pc = 0x845C84u;
label_845c84:
    // 0x845c84: 0xa7805bb0  sh          $zero, 0x5BB0($gp)
    ctx->pc = 0x845c84u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23472), (uint16_t)GPR_U32(ctx, 0));
    // 0x845c88: 0xaf805bb4  sw          $zero, 0x5BB4($gp)
    ctx->pc = 0x845c88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 0));
label_845c8c:
    // 0x845c8c: 0x19000010  blez        $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x845C8Cu;
    {
        const bool branch_taken_0x845c8c = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x845C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845C8Cu;
        // 0x845c90: 0x97845bb0  lhu         $a0, 0x5BB0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845c8c) {
            ctx->pc = 0x845CD0u;
            goto label_845cd0;
        }
    }
    ctx->pc = 0x845C94u;
    // 0x845c94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x845c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x845c98: 0x87835bb0  lh          $v1, 0x5BB0($gp)
    ctx->pc = 0x845c98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23472)));
    // 0x845c9c: 0x1093804  sllv        $a3, $t1, $t0
    ctx->pc = 0x845c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 8) & 0x1F));
    // 0x845ca0: 0x882023  subu        $a0, $a0, $t0
    ctx->pc = 0x845ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x845ca4: 0x8f865bb4  lw          $a2, 0x5BB4($gp)
    ctx->pc = 0x845ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23476)));
    // 0x845ca8: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x845ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x845cac: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x845cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x845cb0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x845cb0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x845cb4: 0x661806  srlv        $v1, $a2, $v1
    ctx->pc = 0x845cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 3) & 0x1F));
    // 0x845cb8: 0x452804  sllv        $a1, $a1, $v0
    ctx->pc = 0x845cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
    // 0x845cbc: 0xa7845bb0  sh          $a0, 0x5BB0($gp)
    ctx->pc = 0x845cbcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23472), (uint16_t)GPR_U32(ctx, 4));
    // 0x845cc0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x845cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x845cc4: 0xe34825  or          $t1, $a3, $v1
    ctx->pc = 0x845cc4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x845cc8: 0xc53024  and         $a2, $a2, $a1
    ctx->pc = 0x845cc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x845ccc: 0xaf865bb4  sw          $a2, 0x5BB4($gp)
    ctx->pc = 0x845cccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 6));
label_845cd0:
    // 0x845cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x845CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x845CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845CD0u;
        // 0x845cd4: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x845CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x845CD8u;
}
