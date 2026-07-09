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

// Function: FUN_00818b58
// Address: 0x818b58 - 0x818db0
void FUN_00818b58_0x818b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00818b58_0x818b58");
#endif

    switch (ctx->pc) {
        case 0x818b90u: goto label_818b90;
        case 0x818c08u: goto label_818c08;
        case 0x818c70u: goto label_818c70;
        case 0x818cd8u: goto label_818cd8;
        default: break;
    }

    ctx->pc = 0x818b58u;

    // 0x818b58: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x818b58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x818b5c: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x818b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x818b60: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x818B60u;
    {
        const bool branch_taken_0x818b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x818B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818B60u;
        // 0x818b64: 0x30480001  andi        $t0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x818b60) {
            ctx->pc = 0x818BC4u;
            goto label_818bc4;
        }
    }
    ctx->pc = 0x818B68u;
    // 0x818b68: 0x55000004  bnel        $t0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x818B68u;
    {
        const bool branch_taken_0x818b68 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x818b68) {
            ctx->pc = 0x818B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818B68u;
            // 0x818b6c: 0x8c870024  lw          $a3, 0x24($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818B7Cu;
            goto label_818b7c;
        }
    }
    ctx->pc = 0x818B70u;
    // 0x818b70: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x818b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x818b74: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x818b74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
    // 0x818b78: 0x8c870024  lw          $a3, 0x24($a0)
    ctx->pc = 0x818b78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_818b7c:
    // 0x818b7c: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x818b7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x818b80: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x818B80u;
    {
        const bool branch_taken_0x818b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818B80u;
        // 0x818b84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818b80) {
            ctx->pc = 0x818BB0u;
            goto label_818bb0;
        }
    }
    ctx->pc = 0x818B88u;
    // 0x818b88: 0x24e30004  addiu       $v1, $a3, 0x4
    ctx->pc = 0x818b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x818b8c: 0x0  nop
    ctx->pc = 0x818b8cu;
    // NOP
label_818b90:
    // 0x818b90: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x818b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x818b94: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x818b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x818b98: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x818b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x818b9c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x818b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x818ba0: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x818ba0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x818ba4: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x818ba4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x818ba8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x818BA8u;
    {
        const bool branch_taken_0x818ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x818BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818BA8u;
        // 0x818bac: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818ba8) {
            ctx->pc = 0x818B90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_818b90;
        }
    }
    ctx->pc = 0x818BB0u;
label_818bb0:
    // 0x818bb0: 0x51000005  beql        $t0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x818BB0u;
    {
        const bool branch_taken_0x818bb0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x818bb0) {
            ctx->pc = 0x818BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818BB0u;
            // 0x818bb4: 0x8c820028  lw          $v0, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818BC8u;
            goto label_818bc8;
        }
    }
    ctx->pc = 0x818BB8u;
    // 0x818bb8: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x818bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x818bbc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x818bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x818bc0: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x818bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
label_818bc4:
    // 0x818bc4: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x818bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_818bc8:
    // 0x818bc8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x818BC8u;
    {
        const bool branch_taken_0x818bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818BC8u;
        // 0x818bcc: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818bc8) {
            ctx->pc = 0x818BD4u;
            goto label_818bd4;
        }
    }
    ctx->pc = 0x818BD0u;
    // 0x818bd0: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x818bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
label_818bd4:
    // 0x818bd4: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x818bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x818bd8: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x818BD8u;
    {
        const bool branch_taken_0x818bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x818bd8) {
            ctx->pc = 0x818BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818BD8u;
            // 0x818bdc: 0x8c820030  lw          $v0, 0x30($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818C40u;
            goto label_818c40;
        }
    }
    ctx->pc = 0x818BE0u;
    // 0x818be0: 0x55000004  bnel        $t0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x818BE0u;
    {
        const bool branch_taken_0x818be0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x818be0) {
            ctx->pc = 0x818BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818BE0u;
            // 0x818be4: 0x8c87002c  lw          $a3, 0x2C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818BF4u;
            goto label_818bf4;
        }
    }
    ctx->pc = 0x818BE8u;
    // 0x818be8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x818be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x818bec: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x818becu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    // 0x818bf0: 0x8c87002c  lw          $a3, 0x2C($a0)
    ctx->pc = 0x818bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_818bf4:
    // 0x818bf4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x818bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x818bf8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x818BF8u;
    {
        const bool branch_taken_0x818bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818BF8u;
        // 0x818bfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818bf8) {
            ctx->pc = 0x818C28u;
            goto label_818c28;
        }
    }
    ctx->pc = 0x818C00u;
    // 0x818c00: 0x24e30004  addiu       $v1, $a3, 0x4
    ctx->pc = 0x818c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x818c04: 0x0  nop
    ctx->pc = 0x818c04u;
    // NOP
label_818c08:
    // 0x818c08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x818c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x818c0c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x818c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x818c10: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x818c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x818c14: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x818c14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x818c18: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x818c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x818c1c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x818c1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x818c20: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x818C20u;
    {
        const bool branch_taken_0x818c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x818C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818C20u;
        // 0x818c24: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818c20) {
            ctx->pc = 0x818C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_818c08;
        }
    }
    ctx->pc = 0x818C28u;
label_818c28:
    // 0x818c28: 0x51000005  beql        $t0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x818C28u;
    {
        const bool branch_taken_0x818c28 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x818c28) {
            ctx->pc = 0x818C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818C28u;
            // 0x818c2c: 0x8c820030  lw          $v0, 0x30($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818C40u;
            goto label_818c40;
        }
    }
    ctx->pc = 0x818C30u;
    // 0x818c30: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x818c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x818c34: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x818c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x818c38: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x818c38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    // 0x818c3c: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x818c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_818c40:
    // 0x818c40: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x818C40u;
    {
        const bool branch_taken_0x818c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x818c40) {
            ctx->pc = 0x818C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818C40u;
            // 0x818c44: 0x8c820034  lw          $v0, 0x34($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818CA8u;
            goto label_818ca8;
        }
    }
    ctx->pc = 0x818C48u;
    // 0x818c48: 0x55000004  bnel        $t0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x818C48u;
    {
        const bool branch_taken_0x818c48 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x818c48) {
            ctx->pc = 0x818C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818C48u;
            // 0x818c4c: 0x8c870030  lw          $a3, 0x30($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818C5Cu;
            goto label_818c5c;
        }
    }
    ctx->pc = 0x818C50u;
    // 0x818c50: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x818c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x818c54: 0xac820030  sw          $v0, 0x30($a0)
    ctx->pc = 0x818c54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 2));
    // 0x818c58: 0x8c870030  lw          $a3, 0x30($a0)
    ctx->pc = 0x818c58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_818c5c:
    // 0x818c5c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x818c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x818c60: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x818C60u;
    {
        const bool branch_taken_0x818c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818C60u;
        // 0x818c64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818c60) {
            ctx->pc = 0x818C90u;
            goto label_818c90;
        }
    }
    ctx->pc = 0x818C68u;
    // 0x818c68: 0x24e30004  addiu       $v1, $a3, 0x4
    ctx->pc = 0x818c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x818c6c: 0x0  nop
    ctx->pc = 0x818c6cu;
    // NOP
label_818c70:
    // 0x818c70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x818c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x818c74: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x818c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x818c78: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x818c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x818c7c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x818c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x818c80: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x818c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x818c84: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x818c84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x818c88: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x818C88u;
    {
        const bool branch_taken_0x818c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x818C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818C88u;
        // 0x818c8c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818c88) {
            ctx->pc = 0x818C70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_818c70;
        }
    }
    ctx->pc = 0x818C90u;
label_818c90:
    // 0x818c90: 0x51000005  beql        $t0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x818C90u;
    {
        const bool branch_taken_0x818c90 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x818c90) {
            ctx->pc = 0x818C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818C90u;
            // 0x818c94: 0x8c820034  lw          $v0, 0x34($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818CA8u;
            goto label_818ca8;
        }
    }
    ctx->pc = 0x818C98u;
    // 0x818c98: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x818c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x818c9c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x818c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x818ca0: 0xac820030  sw          $v0, 0x30($a0)
    ctx->pc = 0x818ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 2));
    // 0x818ca4: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x818ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_818ca8:
    // 0x818ca8: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x818CA8u;
    {
        const bool branch_taken_0x818ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x818ca8) {
            ctx->pc = 0x818CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818CA8u;
            // 0x818cac: 0x90820005  lbu         $v0, 0x5($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818D10u;
            goto label_818d10;
        }
    }
    ctx->pc = 0x818CB0u;
    // 0x818cb0: 0x55000004  bnel        $t0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x818CB0u;
    {
        const bool branch_taken_0x818cb0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x818cb0) {
            ctx->pc = 0x818CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818CB0u;
            // 0x818cb4: 0x8c870034  lw          $a3, 0x34($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818CC4u;
            goto label_818cc4;
        }
    }
    ctx->pc = 0x818CB8u;
    // 0x818cb8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x818cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x818cbc: 0xac820034  sw          $v0, 0x34($a0)
    ctx->pc = 0x818cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 2));
    // 0x818cc0: 0x8c870034  lw          $a3, 0x34($a0)
    ctx->pc = 0x818cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_818cc4:
    // 0x818cc4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x818cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x818cc8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x818CC8u;
    {
        const bool branch_taken_0x818cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818CC8u;
        // 0x818ccc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818cc8) {
            ctx->pc = 0x818CF8u;
            goto label_818cf8;
        }
    }
    ctx->pc = 0x818CD0u;
    // 0x818cd0: 0x24e30004  addiu       $v1, $a3, 0x4
    ctx->pc = 0x818cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x818cd4: 0x0  nop
    ctx->pc = 0x818cd4u;
    // NOP
label_818cd8:
    // 0x818cd8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x818cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x818cdc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x818cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x818ce0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x818ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x818ce4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x818ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x818ce8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x818ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x818cec: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x818cecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x818cf0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x818CF0u;
    {
        const bool branch_taken_0x818cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x818CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818CF0u;
        // 0x818cf4: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818cf0) {
            ctx->pc = 0x818CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_818cd8;
        }
    }
    ctx->pc = 0x818CF8u;
label_818cf8:
    // 0x818cf8: 0x51000005  beql        $t0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x818CF8u;
    {
        const bool branch_taken_0x818cf8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x818cf8) {
            ctx->pc = 0x818CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818CF8u;
            // 0x818cfc: 0x90820005  lbu         $v0, 0x5($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818D10u;
            goto label_818d10;
        }
    }
    ctx->pc = 0x818D00u;
    // 0x818d00: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x818d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x818d04: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x818d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x818d08: 0xac820034  sw          $v0, 0x34($a0)
    ctx->pc = 0x818d08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 2));
    // 0x818d0c: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x818d0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
label_818d10:
    // 0x818d10: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x818D10u;
    {
        const bool branch_taken_0x818d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x818d10) {
            ctx->pc = 0x818D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818D10u;
            // 0x818d14: 0x90820005  lbu         $v0, 0x5($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818D4Cu;
            goto label_818d4c;
        }
    }
    ctx->pc = 0x818D18u;
    // 0x818d18: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x818d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x818d1c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x818D1Cu;
    {
        const bool branch_taken_0x818d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818D1Cu;
        // 0x818d20: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818d1c) {
            ctx->pc = 0x818D28u;
            goto label_818d28;
        }
    }
    ctx->pc = 0x818D24u;
    // 0x818d24: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x818d24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
label_818d28:
    // 0x818d28: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x818d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x818d2c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x818D2Cu;
    {
        const bool branch_taken_0x818d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818D2Cu;
        // 0x818d30: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818d2c) {
            ctx->pc = 0x818D38u;
            goto label_818d38;
        }
    }
    ctx->pc = 0x818D34u;
    // 0x818d34: 0xac82003c  sw          $v0, 0x3C($a0)
    ctx->pc = 0x818d34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 2));
label_818d38:
    // 0x818d38: 0x8c820060  lw          $v0, 0x60($a0)
    ctx->pc = 0x818d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x818d3c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x818D3Cu;
    {
        const bool branch_taken_0x818d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818D3Cu;
        // 0x818d40: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818d3c) {
            ctx->pc = 0x818D48u;
            goto label_818d48;
        }
    }
    ctx->pc = 0x818D44u;
    // 0x818d44: 0xac820060  sw          $v0, 0x60($a0)
    ctx->pc = 0x818d44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 2));
label_818d48:
    // 0x818d48: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x818d48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
label_818d4c:
    // 0x818d4c: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x818d4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x818d50: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x818D50u;
    {
        const bool branch_taken_0x818d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x818d50) {
            ctx->pc = 0x818D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818D50u;
            // 0x818d54: 0x90820005  lbu         $v0, 0x5($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818D6Cu;
            goto label_818d6c;
        }
    }
    ctx->pc = 0x818D58u;
    // 0x818d58: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x818d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x818d5c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x818D5Cu;
    {
        const bool branch_taken_0x818d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818D5Cu;
        // 0x818d60: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818d5c) {
            ctx->pc = 0x818D68u;
            goto label_818d68;
        }
    }
    ctx->pc = 0x818D64u;
    // 0x818d64: 0xac82004c  sw          $v0, 0x4C($a0)
    ctx->pc = 0x818d64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 2));
label_818d68:
    // 0x818d68: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x818d68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
label_818d6c:
    // 0x818d6c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x818d6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x818d70: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x818D70u;
    {
        const bool branch_taken_0x818d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x818d70) {
            ctx->pc = 0x818DA8u;
            goto label_818da8;
        }
    }
    ctx->pc = 0x818D78u;
    // 0x818d78: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x818d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x818d7c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x818D7Cu;
    {
        const bool branch_taken_0x818d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818D7Cu;
        // 0x818d80: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818d7c) {
            ctx->pc = 0x818D88u;
            goto label_818d88;
        }
    }
    ctx->pc = 0x818D84u;
    // 0x818d84: 0xac820040  sw          $v0, 0x40($a0)
    ctx->pc = 0x818d84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 2));
label_818d88:
    // 0x818d88: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x818d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x818d8c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x818D8Cu;
    {
        const bool branch_taken_0x818d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818D8Cu;
        // 0x818d90: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818d8c) {
            ctx->pc = 0x818D98u;
            goto label_818d98;
        }
    }
    ctx->pc = 0x818D94u;
    // 0x818d94: 0xac820044  sw          $v0, 0x44($a0)
    ctx->pc = 0x818d94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 2));
label_818d98:
    // 0x818d98: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x818d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x818d9c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x818D9Cu;
    {
        const bool branch_taken_0x818d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818D9Cu;
        // 0x818da0: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818d9c) {
            ctx->pc = 0x818DA8u;
            goto label_818da8;
        }
    }
    ctx->pc = 0x818DA4u;
    // 0x818da4: 0xac820048  sw          $v0, 0x48($a0)
    ctx->pc = 0x818da4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 2));
label_818da8:
    // 0x818da8: 0x3e00008  jr          $ra
    ctx->pc = 0x818DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818DB0u;
}
