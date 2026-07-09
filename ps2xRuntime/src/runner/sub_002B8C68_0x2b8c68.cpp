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

// Function: sub_002B8C68
// Address: 0x2b8c68 - 0x2b8d08
void sub_002B8C68_0x2b8c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8C68_0x2b8c68");
#endif

    switch (ctx->pc) {
        case 0x2b8cc0u: goto label_2b8cc0;
        case 0x2b8cd0u: goto label_2b8cd0;
        case 0x2b8ce8u: goto label_2b8ce8;
        default: break;
    }

    ctx->pc = 0x2b8c68u;

    // 0x2b8c68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b8c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b8c6c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b8c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b8c70: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2b8c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2b8c74: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2B8C74u;
    {
        const bool branch_taken_0x2b8c74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B8C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8C74u;
        // 0x2b8c78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8c74) {
            ctx->pc = 0x2B8CC8u;
            goto label_2b8cc8;
        }
    }
    ctx->pc = 0x2B8C7Cu;
    // 0x2b8c7c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x2b8c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2b8c80: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B8C80u;
    {
        const bool branch_taken_0x2b8c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b8c80) {
            ctx->pc = 0x2B8CA0u;
            goto label_2b8ca0;
        }
    }
    ctx->pc = 0x2B8C88u;
    // 0x2b8c88: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b8c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b8c8c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2b8c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2b8c90: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B8C90u;
    {
        const bool branch_taken_0x2b8c90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B8C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8C90u;
        // 0x2b8c94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8c90) {
            ctx->pc = 0x2B8CB8u;
            goto label_2b8cb8;
        }
    }
    ctx->pc = 0x2B8C98u;
    // 0x2b8c98: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2B8C98u;
    {
        const bool branch_taken_0x2b8c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8C98u;
        // 0x2b8c9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8c98) {
            ctx->pc = 0x2B8CFCu;
            goto label_2b8cfc;
        }
    }
    ctx->pc = 0x2B8CA0u;
label_2b8ca0:
    // 0x2b8ca0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b8ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b8ca4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x2b8ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2b8ca8: 0x5082000b  beql        $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2B8CA8u;
    {
        const bool branch_taken_0x2b8ca8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b8ca8) {
            ctx->pc = 0x2B8CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B8CA8u;
            // 0x2b8cac: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B8CD8u;
            goto label_2b8cd8;
        }
    }
    ctx->pc = 0x2B8CB0u;
    // 0x2b8cb0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2B8CB0u;
    {
        const bool branch_taken_0x2b8cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8CB0u;
        // 0x2b8cb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8cb0) {
            ctx->pc = 0x2B8CF0u;
            goto label_2b8cf0;
        }
    }
    ctx->pc = 0x2B8CB8u;
label_2b8cb8:
    // 0x2b8cb8: 0xc0ae26a  jal         func_2B89A8
    ctx->pc = 0x2B8CB8u;
    SET_GPR_U32(ctx, 31, 0x2B8CC0u);
    ctx->pc = 0x2B89A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B89A8u, 0x2B8CB8u, 0x2B8CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8CC0u;
label_2b8cc0:
    // 0x2b8cc0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2B8CC0u;
    {
        const bool branch_taken_0x2b8cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8CC0u;
        // 0x2b8cc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8cc0) {
            ctx->pc = 0x2B8CF8u;
            goto label_2b8cf8;
        }
    }
    ctx->pc = 0x2B8CC8u;
label_2b8cc8:
    // 0x2b8cc8: 0xc0ae26c  jal         func_2B89B0
    ctx->pc = 0x2B8CC8u;
    SET_GPR_U32(ctx, 31, 0x2B8CD0u);
    ctx->pc = 0x2B89B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B89B0u, 0x2B8CC8u, 0x2B8CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8CD0u;
label_2b8cd0:
    // 0x2b8cd0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B8CD0u;
    {
        const bool branch_taken_0x2b8cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8CD0u;
        // 0x2b8cd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8cd0) {
            ctx->pc = 0x2B8CF8u;
            goto label_2b8cf8;
        }
    }
    ctx->pc = 0x2B8CD8u;
label_2b8cd8:
    // 0x2b8cd8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2b8cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b8cdc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b8cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b8ce0: 0xc0ae26e  jal         func_2B89B8
    ctx->pc = 0x2B8CE0u;
    SET_GPR_U32(ctx, 31, 0x2B8CE8u);
    ctx->pc = 0x2B8CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8CE0u;
    // 0x2b8ce4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B89B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B89B8u, 0x2B8CE0u, 0x2B8CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8CE8u;
label_2b8ce8:
    // 0x2b8ce8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B8CE8u;
    {
        const bool branch_taken_0x2b8ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8CE8u;
        // 0x2b8cec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8ce8) {
            ctx->pc = 0x2B8CF8u;
            goto label_2b8cf8;
        }
    }
    ctx->pc = 0x2B8CF0u;
label_2b8cf0:
    // 0x2b8cf0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B8CF0u;
    {
        const bool branch_taken_0x2b8cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8CF0u;
        // 0x2b8cf4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8cf0) {
            ctx->pc = 0x2B8CFCu;
            goto label_2b8cfc;
        }
    }
    ctx->pc = 0x2B8CF8u;
label_2b8cf8:
    // 0x2b8cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b8cfc:
    // 0x2b8cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8CFCu;
        // 0x2b8d00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8D04u;
    // 0x2b8d04: 0x0  nop
    ctx->pc = 0x2b8d04u;
    // NOP
}
