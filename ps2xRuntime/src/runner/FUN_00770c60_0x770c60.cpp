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

// Function: FUN_00770c60
// Address: 0x770c60 - 0x770d10
void FUN_00770c60_0x770c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00770c60_0x770c60");
#endif

    ctx->pc = 0x770c60u;

    // 0x770c60: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x770c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x770c64: 0x14a20015  bne         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x770C64u;
    {
        const bool branch_taken_0x770c64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x770C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770C64u;
        // 0x770c68: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770c64) {
            ctx->pc = 0x770CBCu;
            goto label_770cbc;
        }
    }
    ctx->pc = 0x770C6Cu;
    // 0x770c6c: 0x8ce40d0c  lw          $a0, 0xD0C($a3)
    ctx->pc = 0x770c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 3340)));
    // 0x770c70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x770c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x770c74: 0x3442fff7  ori         $v0, $v0, 0xFFF7
    ctx->pc = 0x770c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65527);
    // 0x770c78: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x770c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x770c7c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x770c7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x770c80: 0x3463ffef  ori         $v1, $v1, 0xFFEF
    ctx->pc = 0x770c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65519);
    // 0x770c84: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x770c84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x770c88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x770c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x770c8c: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x770C8Cu;
    {
        const bool branch_taken_0x770c8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x770C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770C8Cu;
        // 0x770c90: 0xace40d0c  sw          $a0, 0xD0C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 3340), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770c8c) {
            ctx->pc = 0x770CB4u;
            goto label_770cb4;
        }
    }
    ctx->pc = 0x770C94u;
    // 0x770c94: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x770c94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x770c98: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x770C98u;
    {
        const bool branch_taken_0x770c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x770c98) {
            ctx->pc = 0x770C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x770C98u;
            // 0x770c9c: 0x8ce201b0  lw          $v0, 0x1B0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x770D04u;
            goto label_770d04;
        }
    }
    ctx->pc = 0x770CA0u;
    // 0x770ca0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x770ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x770ca4: 0x10c20015  beq         $a2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x770CA4u;
    {
        const bool branch_taken_0x770ca4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x770CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770CA4u;
        // 0x770ca8: 0x34820010  ori         $v0, $a0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x770ca4) {
            ctx->pc = 0x770CFCu;
            goto label_770cfc;
        }
    }
    ctx->pc = 0x770CACu;
    // 0x770cac: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x770CACu;
    {
        const bool branch_taken_0x770cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770CACu;
        // 0x770cb0: 0x8ce201b0  lw          $v0, 0x1B0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770cac) {
            ctx->pc = 0x770D04u;
            goto label_770d04;
        }
    }
    ctx->pc = 0x770CB4u;
label_770cb4:
    // 0x770cb4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x770CB4u;
    {
        const bool branch_taken_0x770cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770CB4u;
        // 0x770cb8: 0x34820008  ori         $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x770cb4) {
            ctx->pc = 0x770CFCu;
            goto label_770cfc;
        }
    }
    ctx->pc = 0x770CBCu;
label_770cbc:
    // 0x770cbc: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x770cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x770cc0: 0x54a20010  bnel        $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x770CC0u;
    {
        const bool branch_taken_0x770cc0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x770cc0) {
            ctx->pc = 0x770CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x770CC0u;
            // 0x770cc4: 0x8ce201b0  lw          $v0, 0x1B0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x770D04u;
            goto label_770d04;
        }
    }
    ctx->pc = 0x770CC8u;
    // 0x770cc8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x770CC8u;
    {
        const bool branch_taken_0x770cc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x770CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770CC8u;
        // 0x770ccc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770cc8) {
            ctx->pc = 0x770CE0u;
            goto label_770ce0;
        }
    }
    ctx->pc = 0x770CD0u;
    // 0x770cd0: 0x50c20009  beql        $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x770CD0u;
    {
        const bool branch_taken_0x770cd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x770cd0) {
            ctx->pc = 0x770CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x770CD0u;
            // 0x770cd4: 0x8ce20d0c  lw          $v0, 0xD0C($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 3340)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x770CF8u;
            goto label_770cf8;
        }
    }
    ctx->pc = 0x770CD8u;
    // 0x770cd8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x770CD8u;
    {
        const bool branch_taken_0x770cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770CD8u;
        // 0x770cdc: 0x8ce201b0  lw          $v0, 0x1B0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770cd8) {
            ctx->pc = 0x770D04u;
            goto label_770d04;
        }
    }
    ctx->pc = 0x770CE0u;
label_770ce0:
    // 0x770ce0: 0x8ce30d0c  lw          $v1, 0xD0C($a3)
    ctx->pc = 0x770ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 3340)));
    // 0x770ce4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x770ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x770ce8: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x770ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x770cec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x770cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x770cf0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x770CF0u;
    {
        const bool branch_taken_0x770cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770CF0u;
        // 0x770cf4: 0xace30d0c  sw          $v1, 0xD0C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 3340), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770cf0) {
            ctx->pc = 0x770D00u;
            goto label_770d00;
        }
    }
    ctx->pc = 0x770CF8u;
label_770cf8:
    // 0x770cf8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x770cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_770cfc:
    // 0x770cfc: 0xace20d0c  sw          $v0, 0xD0C($a3)
    ctx->pc = 0x770cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 3340), GPR_U32(ctx, 2));
label_770d00:
    // 0x770d00: 0x8ce201b0  lw          $v0, 0x1B0($a3)
    ctx->pc = 0x770d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 432)));
label_770d04:
    // 0x770d04: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x770d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x770d08: 0x3e00008  jr          $ra
    ctx->pc = 0x770D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x770D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770D08u;
        // 0x770d0c: 0xace201b0  sw          $v0, 0x1B0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 432), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x770D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x770D10u;
}
