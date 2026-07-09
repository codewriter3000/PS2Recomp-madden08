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

// Function: FUN_001c9e60
// Address: 0x1c9e60 - 0x1ca0ec
void FUN_001c9e60_0x1c9e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c9e60_0x1c9e60");
#endif

    switch (ctx->pc) {
        case 0x1c9ee0u: goto label_1c9ee0;
        case 0x1c9f58u: goto label_1c9f58;
        case 0x1c9fa0u: goto label_1c9fa0;
        case 0x1c9fe8u: goto label_1c9fe8;
        case 0x1ca028u: goto label_1ca028;
        case 0x1ca064u: goto label_1ca064;
        case 0x1ca0b8u: goto label_1ca0b8;
        case 0x1ca0e0u: goto label_1ca0e0;
        default: break;
    }

    ctx->pc = 0x1c9e60u;

    // 0x1c9e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c9e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c9e64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c9e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9e68: 0x10c20080  beq         $a2, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x1C9E68u;
    {
        const bool branch_taken_0x1c9e68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9E68u;
        // 0x1c9e6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9e68) {
            ctx->pc = 0x1CA06Cu;
            goto label_1ca06c;
        }
    }
    ctx->pc = 0x1C9E70u;
    // 0x1c9e70: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1c9e70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c9e74: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9E74u;
    {
        const bool branch_taken_0x1c9e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9e74) {
            ctx->pc = 0x1C9E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9E74u;
            // 0x1c9e78: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9E8Cu;
            goto label_1c9e8c;
        }
    }
    ctx->pc = 0x1C9E7Cu;
    // 0x1c9e7c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9E7Cu;
    {
        const bool branch_taken_0x1c9e7c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9E7Cu;
        // 0x1c9e80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9e7c) {
            ctx->pc = 0x1C9E9Cu;
            goto label_1c9e9c;
        }
    }
    ctx->pc = 0x1C9E84u;
    // 0x1c9e84: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x1C9E84u;
    {
        const bool branch_taken_0x1c9e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9e84) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1C9E8Cu;
label_1c9e8c:
    // 0x1c9e8c: 0x10c2001d  beq         $a2, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C9E8Cu;
    {
        const bool branch_taken_0x1c9e8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9E8Cu;
        // 0x1c9e90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9e8c) {
            ctx->pc = 0x1C9F04u;
            goto label_1c9f04;
        }
    }
    ctx->pc = 0x1C9E94u;
    // 0x1c9e94: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x1C9E94u;
    {
        const bool branch_taken_0x1c9e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9e94) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1C9E9Cu;
label_1c9e9c:
    // 0x1c9e9c: 0x3c025453  lui         $v0, 0x5453
    ctx->pc = 0x1c9e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21587 << 16));
    // 0x1c9ea0: 0x34424652  ori         $v0, $v0, 0x4652
    ctx->pc = 0x1c9ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18002);
    // 0x1c9ea4: 0x10a2008e  beq         $a1, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x1C9EA4u;
    {
        const bool branch_taken_0x1c9ea4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9EA4u;
        // 0x1c9ea8: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9ea4) {
            ctx->pc = 0x1CA0E0u;
            goto label_1ca0e0;
        }
    }
    ctx->pc = 0x1C9EACu;
    // 0x1c9eac: 0x1440008d  bnez        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x1C9EACu;
    {
        const bool branch_taken_0x1c9eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9EACu;
        // 0x1c9eb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9eac) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1C9EB4u;
    // 0x1c9eb4: 0x3c024154  lui         $v0, 0x4154
    ctx->pc = 0x1c9eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16724 << 16));
    // 0x1c9eb8: 0x34424650  ori         $v0, $v0, 0x4650
    ctx->pc = 0x1c9eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18000);
    // 0x1c9ebc: 0x14a20089  bne         $a1, $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x1C9EBCu;
    {
        const bool branch_taken_0x1c9ebc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9EBCu;
        // 0x1c9ec0: 0x3c044449  lui         $a0, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9ebc) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1C9EC4u;
    // 0x1c9ec4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c9ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9ec8: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1c9ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9ecc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9ed0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C9ED0u;
    {
        const bool branch_taken_0x1c9ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9ED0u;
        // 0x1c9ed4: 0x34844750  ori         $a0, $a0, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9ed0) {
            ctx->pc = 0x1C9EFCu;
            goto label_1c9efc;
        }
    }
    ctx->pc = 0x1C9ED8u;
    // 0x1c9ed8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c9ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9edc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c9edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1c9ee0:
    // 0x1c9ee0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1c9ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9ee4: 0x5082005d  beql        $a0, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1C9EE4u;
    {
        const bool branch_taken_0x1c9ee4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c9ee4) {
            ctx->pc = 0x1C9EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9EE4u;
            // 0x1c9ee8: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA05Cu;
            goto label_1ca05c;
        }
    }
    ctx->pc = 0x1C9EECu;
    // 0x1c9eec: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1c9eecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1c9ef0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1c9ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9ef4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C9EF4u;
    {
        const bool branch_taken_0x1c9ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c9ef4) {
            ctx->pc = 0x1C9EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9ee0;
        }
    }
    ctx->pc = 0x1C9EFCu;
label_1c9efc:
    // 0x1c9efc: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1C9EFCu;
    {
        const bool branch_taken_0x1c9efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9EFCu;
        // 0x1c9f00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9efc) {
            ctx->pc = 0x1CA05Cu;
            goto label_1ca05c;
        }
    }
    ctx->pc = 0x1C9F04u;
label_1c9f04:
    // 0x1c9f04: 0x3c025453  lui         $v0, 0x5453
    ctx->pc = 0x1c9f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21587 << 16));
    // 0x1c9f08: 0x34424652  ori         $v0, $v0, 0x4652
    ctx->pc = 0x1c9f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18002);
    // 0x1c9f0c: 0x10a20074  beq         $a1, $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x1C9F0Cu;
    {
        const bool branch_taken_0x1c9f0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9F0Cu;
        // 0x1c9f10: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9f0c) {
            ctx->pc = 0x1CA0E0u;
            goto label_1ca0e0;
        }
    }
    ctx->pc = 0x1C9F14u;
    // 0x1c9f14: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9F14u;
    {
        const bool branch_taken_0x1c9f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9F14u;
        // 0x1c9f18: 0x3c025941  lui         $v0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9f14) {
            ctx->pc = 0x1C9F24u;
            goto label_1c9f24;
        }
    }
    ctx->pc = 0x1C9F1Cu;
    // 0x1c9f1c: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1C9F1Cu;
    {
        const bool branch_taken_0x1c9f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9F1Cu;
        // 0x1c9f20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9f1c) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1C9F24u;
label_1c9f24:
    // 0x1c9f24: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1c9f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1c9f28: 0x14a2006e  bne         $a1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1C9F28u;
    {
        const bool branch_taken_0x1c9f28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9F28u;
        // 0x1c9f2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9f28) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1C9F30u;
    // 0x1c9f30: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1c9f30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1c9f34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c9f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9f38: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1c9f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9f3c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1c9f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9f40: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x1c9f40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x1c9f44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9f48: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C9F48u;
    {
        const bool branch_taken_0x1c9f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9F48u;
        // 0x1c9f4c: 0x8ce40008  lw          $a0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9f48) {
            ctx->pc = 0x1C9F74u;
            goto label_1c9f74;
        }
    }
    ctx->pc = 0x1C9F50u;
    // 0x1c9f50: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c9f50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9f54: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c9f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1c9f58:
    // 0x1c9f58: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1c9f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1c9f5c: 0x50c20006  beql        $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9F5Cu;
    {
        const bool branch_taken_0x1c9f5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c9f5c) {
            ctx->pc = 0x1C9F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9F5Cu;
            // 0x1c9f60: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9F78u;
            goto label_1c9f78;
        }
    }
    ctx->pc = 0x1C9F64u;
    // 0x1c9f64: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1c9f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1c9f68: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1c9f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1c9f6c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C9F6Cu;
    {
        const bool branch_taken_0x1c9f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c9f6c) {
            ctx->pc = 0x1C9F58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9f58;
        }
    }
    ctx->pc = 0x1C9F74u;
label_1c9f74:
    // 0x1c9f74: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c9f74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c9f78:
    // 0x1c9f78: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1c9f78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1c9f7c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c9f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9f80: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x1c9f80u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c9f84: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x1c9f84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x1c9f88: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9f8c: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C9F8Cu;
    {
        const bool branch_taken_0x1c9f8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9F8Cu;
        // 0x1c9f90: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9f8c) {
            ctx->pc = 0x1C9FBCu;
            goto label_1c9fbc;
        }
    }
    ctx->pc = 0x1C9F94u;
    // 0x1c9f94: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1c9f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9f98: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1c9f98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1c9f9c: 0x0  nop
    ctx->pc = 0x1c9f9cu;
    // NOP
label_1c9fa0:
    // 0x1c9fa0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1c9fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1c9fa4: 0x50c20006  beql        $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9FA4u;
    {
        const bool branch_taken_0x1c9fa4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c9fa4) {
            ctx->pc = 0x1C9FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9FA4u;
            // 0x1c9fa8: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9FC0u;
            goto label_1c9fc0;
        }
    }
    ctx->pc = 0x1C9FACu;
    // 0x1c9fac: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1c9facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1c9fb0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1c9fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1c9fb4: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C9FB4u;
    {
        const bool branch_taken_0x1c9fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1c9fb4) {
            ctx->pc = 0x1C9FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9fa0;
        }
    }
    ctx->pc = 0x1C9FBCu;
label_1c9fbc:
    // 0x1c9fbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c9fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c9fc0:
    // 0x1c9fc0: 0x3c054c59  lui         $a1, 0x4C59
    ctx->pc = 0x1c9fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19545 << 16));
    // 0x1c9fc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c9fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9fc8: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1c9fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9fcc: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x1c9fccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x1c9fd0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9fd4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C9FD4u;
    {
        const bool branch_taken_0x1c9fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9FD4u;
        // 0x1c9fd8: 0x8cc90000  lw          $t1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9fd4) {
            ctx->pc = 0x1CA004u;
            goto label_1ca004;
        }
    }
    ctx->pc = 0x1C9FDCu;
    // 0x1c9fdc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c9fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9fe0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c9fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c9fe4: 0x0  nop
    ctx->pc = 0x1c9fe4u;
    // NOP
label_1c9fe8:
    // 0x1c9fe8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1c9fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9fec: 0x50a20006  beql        $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9FECu;
    {
        const bool branch_taken_0x1c9fec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c9fec) {
            ctx->pc = 0x1C9FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9FECu;
            // 0x1c9ff0: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA008u;
            goto label_1ca008;
        }
    }
    ctx->pc = 0x1C9FF4u;
    // 0x1c9ff4: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1c9ff4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1c9ff8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1c9ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9ffc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C9FFCu;
    {
        const bool branch_taken_0x1c9ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c9ffc) {
            ctx->pc = 0x1C9FE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9fe8;
        }
    }
    ctx->pc = 0x1CA004u;
label_1ca004:
    // 0x1ca004: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ca004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ca008:
    // 0x1ca008: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1ca008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x1ca00c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ca00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ca010: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ca010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ca014: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CA014u;
    {
        const bool branch_taken_0x1ca014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA014u;
        // 0x1ca018: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca014) {
            ctx->pc = 0x1CA044u;
            goto label_1ca044;
        }
    }
    ctx->pc = 0x1CA01Cu;
    // 0x1ca01c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ca01cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1ca020: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ca020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ca024: 0x0  nop
    ctx->pc = 0x1ca024u;
    // NOP
label_1ca028:
    // 0x1ca028: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1ca028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1ca02c: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CA02Cu;
    {
        const bool branch_taken_0x1ca02c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA02Cu;
        // 0x1ca030: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca02c) {
            ctx->pc = 0x1CA048u;
            goto label_1ca048;
        }
    }
    ctx->pc = 0x1CA034u;
    // 0x1ca034: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1ca034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1ca038: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1ca038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1ca03c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CA03Cu;
    {
        const bool branch_taken_0x1ca03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ca03c) {
            ctx->pc = 0x1CA028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ca028;
        }
    }
    ctx->pc = 0x1CA044u;
label_1ca044:
    // 0x1ca044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ca048:
    // 0x1ca048: 0x15490004  bne         $t2, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CA048u;
    {
        const bool branch_taken_0x1ca048 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 9));
        if (branch_taken_0x1ca048) {
            ctx->pc = 0x1CA05Cu;
            goto label_1ca05c;
        }
    }
    ctx->pc = 0x1CA050u;
    // 0x1ca050: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1ca050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ca054: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1CA054u;
    {
        const bool branch_taken_0x1ca054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA054u;
        // 0x1ca058: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca054) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1CA05Cu;
label_1ca05c:
    // 0x1ca05c: 0xc0724e6  jal         func_1C9398
    ctx->pc = 0x1CA05Cu;
    SET_GPR_U32(ctx, 31, 0x1CA064u);
    ctx->pc = 0x1CA060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA05Cu;
    // 0x1ca060: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9398u, 0x1CA05Cu, 0x1CA064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA064u;
label_1ca064:
    // 0x1ca064: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1CA064u;
    {
        const bool branch_taken_0x1ca064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA064u;
        // 0x1ca068: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca064) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1CA06Cu;
label_1ca06c:
    // 0x1ca06c: 0x3c025453  lui         $v0, 0x5453
    ctx->pc = 0x1ca06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21587 << 16));
    // 0x1ca070: 0x34424652  ori         $v0, $v0, 0x4652
    ctx->pc = 0x1ca070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18002);
    // 0x1ca074: 0x10a2001a  beq         $a1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CA074u;
    {
        const bool branch_taken_0x1ca074 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA074u;
        // 0x1ca078: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca074) {
            ctx->pc = 0x1CA0E0u;
            goto label_1ca0e0;
        }
    }
    ctx->pc = 0x1CA07Cu;
    // 0x1ca07c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA07Cu;
    {
        const bool branch_taken_0x1ca07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA07Cu;
        // 0x1ca080: 0x3c025941  lui         $v0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca07c) {
            ctx->pc = 0x1CA08Cu;
            goto label_1ca08c;
        }
    }
    ctx->pc = 0x1CA084u;
    // 0x1ca084: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1CA084u;
    {
        const bool branch_taken_0x1ca084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA084u;
        // 0x1ca088: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca084) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1CA08Cu;
label_1ca08c:
    // 0x1ca08c: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1ca08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1ca090: 0x14a20014  bne         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CA090u;
    {
        const bool branch_taken_0x1ca090 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA090u;
        // 0x1ca094: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca090) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1CA098u;
    // 0x1ca098: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x1ca098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x1ca09c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ca09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ca0a0: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1ca0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1ca0a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ca0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ca0a8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CA0A8u;
    {
        const bool branch_taken_0x1ca0a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA0A8u;
        // 0x1ca0ac: 0x34844750  ori         $a0, $a0, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca0a8) {
            ctx->pc = 0x1CA0D4u;
            goto label_1ca0d4;
        }
    }
    ctx->pc = 0x1CA0B0u;
    // 0x1ca0b0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ca0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1ca0b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ca0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1ca0b8:
    // 0x1ca0b8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1ca0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1ca0bc: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CA0BCu;
    {
        const bool branch_taken_0x1ca0bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ca0bc) {
            ctx->pc = 0x1CA0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CA0BCu;
            // 0x1ca0c0: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA0D8u;
            goto label_1ca0d8;
        }
    }
    ctx->pc = 0x1CA0C4u;
    // 0x1ca0c4: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1ca0c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1ca0c8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1ca0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1ca0cc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CA0CCu;
    {
        const bool branch_taken_0x1ca0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ca0cc) {
            ctx->pc = 0x1CA0B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ca0b8;
        }
    }
    ctx->pc = 0x1CA0D4u;
label_1ca0d4:
    // 0x1ca0d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ca0d8:
    // 0x1ca0d8: 0xc0724e6  jal         func_1C9398
    ctx->pc = 0x1CA0D8u;
    SET_GPR_U32(ctx, 31, 0x1CA0E0u);
    ctx->pc = 0x1CA0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA0D8u;
    // 0x1ca0dc: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9398u, 0x1CA0D8u, 0x1CA0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA0E0u;
label_1ca0e0:
    // 0x1ca0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ca0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ca0e4:
    // 0x1ca0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA0E4u;
        // 0x1ca0e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA0ECu;
}
