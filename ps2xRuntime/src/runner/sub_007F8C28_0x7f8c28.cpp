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

// Function: sub_007F8C28
// Address: 0x7f8c28 - 0x7f8d50
void sub_007F8C28_0x7f8c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F8C28_0x7f8c28");
#endif

    switch (ctx->pc) {
        case 0x7f8c28u: goto label_7f8c28;
        case 0x7f8c2cu: goto label_7f8c2c;
        case 0x7f8c30u: goto label_7f8c30;
        case 0x7f8c34u: goto label_7f8c34;
        case 0x7f8c38u: goto label_7f8c38;
        case 0x7f8c3cu: goto label_7f8c3c;
        case 0x7f8c40u: goto label_7f8c40;
        case 0x7f8c44u: goto label_7f8c44;
        case 0x7f8c48u: goto label_7f8c48;
        case 0x7f8c4cu: goto label_7f8c4c;
        case 0x7f8c50u: goto label_7f8c50;
        case 0x7f8c54u: goto label_7f8c54;
        case 0x7f8c58u: goto label_7f8c58;
        case 0x7f8c5cu: goto label_7f8c5c;
        case 0x7f8c60u: goto label_7f8c60;
        case 0x7f8c64u: goto label_7f8c64;
        case 0x7f8c68u: goto label_7f8c68;
        case 0x7f8c6cu: goto label_7f8c6c;
        case 0x7f8c70u: goto label_7f8c70;
        case 0x7f8c74u: goto label_7f8c74;
        case 0x7f8c78u: goto label_7f8c78;
        case 0x7f8c7cu: goto label_7f8c7c;
        case 0x7f8c80u: goto label_7f8c80;
        case 0x7f8c84u: goto label_7f8c84;
        case 0x7f8c88u: goto label_7f8c88;
        case 0x7f8c8cu: goto label_7f8c8c;
        case 0x7f8c90u: goto label_7f8c90;
        case 0x7f8c94u: goto label_7f8c94;
        case 0x7f8c98u: goto label_7f8c98;
        case 0x7f8c9cu: goto label_7f8c9c;
        case 0x7f8ca0u: goto label_7f8ca0;
        case 0x7f8ca4u: goto label_7f8ca4;
        case 0x7f8ca8u: goto label_7f8ca8;
        case 0x7f8cacu: goto label_7f8cac;
        case 0x7f8cb0u: goto label_7f8cb0;
        case 0x7f8cb4u: goto label_7f8cb4;
        case 0x7f8cb8u: goto label_7f8cb8;
        case 0x7f8cbcu: goto label_7f8cbc;
        case 0x7f8cc0u: goto label_7f8cc0;
        case 0x7f8cc4u: goto label_7f8cc4;
        case 0x7f8cc8u: goto label_7f8cc8;
        case 0x7f8cccu: goto label_7f8ccc;
        case 0x7f8cd0u: goto label_7f8cd0;
        case 0x7f8cd4u: goto label_7f8cd4;
        case 0x7f8cd8u: goto label_7f8cd8;
        case 0x7f8cdcu: goto label_7f8cdc;
        case 0x7f8ce0u: goto label_7f8ce0;
        case 0x7f8ce4u: goto label_7f8ce4;
        case 0x7f8ce8u: goto label_7f8ce8;
        case 0x7f8cecu: goto label_7f8cec;
        case 0x7f8cf0u: goto label_7f8cf0;
        case 0x7f8cf4u: goto label_7f8cf4;
        case 0x7f8cf8u: goto label_7f8cf8;
        case 0x7f8cfcu: goto label_7f8cfc;
        case 0x7f8d00u: goto label_7f8d00;
        case 0x7f8d04u: goto label_7f8d04;
        case 0x7f8d08u: goto label_7f8d08;
        case 0x7f8d0cu: goto label_7f8d0c;
        case 0x7f8d10u: goto label_7f8d10;
        case 0x7f8d14u: goto label_7f8d14;
        case 0x7f8d18u: goto label_7f8d18;
        case 0x7f8d1cu: goto label_7f8d1c;
        case 0x7f8d20u: goto label_7f8d20;
        case 0x7f8d24u: goto label_7f8d24;
        case 0x7f8d28u: goto label_7f8d28;
        case 0x7f8d2cu: goto label_7f8d2c;
        case 0x7f8d30u: goto label_7f8d30;
        case 0x7f8d34u: goto label_7f8d34;
        case 0x7f8d38u: goto label_7f8d38;
        case 0x7f8d3cu: goto label_7f8d3c;
        case 0x7f8d40u: goto label_7f8d40;
        case 0x7f8d44u: goto label_7f8d44;
        case 0x7f8d48u: goto label_7f8d48;
        case 0x7f8d4cu: goto label_7f8d4c;
        default: break;
    }

    ctx->pc = 0x7f8c28u;

label_7f8c28:
    // 0x7f8c28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f8c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7f8c2c:
    // 0x7f8c2c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7f8c2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f8c30:
    // 0x7f8c30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7f8c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7f8c34:
    // 0x7f8c34: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x7f8c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
label_7f8c38:
    // 0x7f8c38: 0x24428cd0  addiu       $v0, $v0, -0x7330
    ctx->pc = 0x7f8c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937808));
label_7f8c3c:
    // 0x7f8c3c: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x7f8c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_7f8c40:
    // 0x7f8c40: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x7f8c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_7f8c44:
    // 0x7f8c44: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x7f8c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_7f8c48:
    // 0x7f8c48: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x7f8c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
label_7f8c4c:
    // 0x7f8c4c: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x7f8c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
label_7f8c50:
    // 0x7f8c50: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x7f8c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
label_7f8c54:
    // 0x7f8c54: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x7f8c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_7f8c58:
    // 0x7f8c58: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7f8c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7f8c5c:
    // 0x7f8c5c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7f8c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_7f8c60:
    // 0x7f8c60: 0xad000018  sw          $zero, 0x18($t0)
    ctx->pc = 0x7f8c60u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 0));
label_7f8c64:
    // 0x7f8c64: 0x8f832058  lw          $v1, 0x2058($gp)
    ctx->pc = 0x7f8c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
label_7f8c68:
    // 0x7f8c68: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x7f8c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_7f8c6c:
    // 0x7f8c6c: 0x0  nop
    ctx->pc = 0x7f8c6cu;
    // NOP
label_7f8c70:
    // 0x7f8c70: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_7f8c74:
    if (ctx->pc == 0x7F8C74u) {
        ctx->pc = 0x7F8C78u;
        goto label_7f8c78;
    }
    ctx->pc = 0x7F8C70u;
    {
        const bool branch_taken_0x7f8c70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f8c70) {
            ctx->pc = 0x7F8C84u;
            goto label_7f8c84;
        }
    }
    ctx->pc = 0x7F8C78u;
label_7f8c78:
    // 0x7f8c78: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7f8c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7f8c7c:
    // 0x7f8c7c: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
label_7f8c80:
    if (ctx->pc == 0x7F8C80u) {
        ctx->pc = 0x7F8C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8C7Cu;
        // 0x7f8c80: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8C84u;
        goto label_7f8c84;
    }
    ctx->pc = 0x7F8C7Cu;
    {
        const bool branch_taken_0x7f8c7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f8c7c) {
            ctx->pc = 0x7F8C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8C7Cu;
            // 0x7f8c80: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8C70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8c70;
        }
    }
    ctx->pc = 0x7F8C84u;
label_7f8c84:
    // 0x7f8c84: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
label_7f8c88:
    if (ctx->pc == 0x7F8C88u) {
        ctx->pc = 0x7F8C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8C84u;
        // 0x7f8c88: 0x90620010  lbu         $v0, 0x10($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8C8Cu;
        goto label_7f8c8c;
    }
    ctx->pc = 0x7F8C84u;
    {
        const bool branch_taken_0x7f8c84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f8c84) {
            ctx->pc = 0x7F8C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8C84u;
            // 0x7f8c88: 0x90620010  lbu         $v0, 0x10($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8C9Cu;
            goto label_7f8c9c;
        }
    }
    ctx->pc = 0x7F8C8Cu;
label_7f8c8c:
    // 0x7f8c8c: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x7f8c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_7f8c90:
    // 0x7f8c90: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7f8c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7f8c94:
    // 0x7f8c94: 0x1000000a  b           . + 4 + (0xA << 2)
label_7f8c98:
    if (ctx->pc == 0x7F8C98u) {
        ctx->pc = 0x7F8C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8C94u;
        // 0x7f8c98: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8C9Cu;
        goto label_7f8c9c;
    }
    ctx->pc = 0x7F8C94u;
    {
        const bool branch_taken_0x7f8c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8C94u;
        // 0x7f8c98: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8c94) {
            ctx->pc = 0x7F8CC0u;
            goto label_7f8cc0;
        }
    }
    ctx->pc = 0x7F8C9Cu;
label_7f8c9c:
    // 0x7f8c9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f8c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f8ca0:
    // 0x7f8ca0: 0x54440005  bnel        $v0, $a0, . + 4 + (0x5 << 2)
label_7f8ca4:
    if (ctx->pc == 0x7F8CA4u) {
        ctx->pc = 0x7F8CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8CA0u;
        // 0x7f8ca4: 0xa0640010  sb          $a0, 0x10($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8CA8u;
        goto label_7f8ca8;
    }
    ctx->pc = 0x7F8CA0u;
    {
        const bool branch_taken_0x7f8ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7f8ca0) {
            ctx->pc = 0x7F8CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8CA0u;
            // 0x7f8ca4: 0xa0640010  sb          $a0, 0x10($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8CB8u;
            goto label_7f8cb8;
        }
    }
    ctx->pc = 0x7F8CA8u;
label_7f8ca8:
    // 0x7f8ca8: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x7f8ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_7f8cac:
    // 0x7f8cac: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x7f8cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_7f8cb0:
    // 0x7f8cb0: 0x10000003  b           . + 4 + (0x3 << 2)
label_7f8cb4:
    if (ctx->pc == 0x7F8CB4u) {
        ctx->pc = 0x7F8CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8CB0u;
        // 0x7f8cb4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8CB8u;
        goto label_7f8cb8;
    }
    ctx->pc = 0x7F8CB0u;
    {
        const bool branch_taken_0x7f8cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8CB0u;
        // 0x7f8cb4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8cb0) {
            ctx->pc = 0x7F8CC0u;
            goto label_7f8cc0;
        }
    }
    ctx->pc = 0x7F8CB8u;
label_7f8cb8:
    // 0x7f8cb8: 0xa0f809  jalr        $a1
label_7f8cbc:
    if (ctx->pc == 0x7F8CBCu) {
        ctx->pc = 0x7F8CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8CB8u;
        // 0x7f8cbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8CC0u;
        goto label_7f8cc0;
    }
    ctx->pc = 0x7F8CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7F8CC0u);
        ctx->pc = 0x7F8CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8CB8u;
        // 0x7f8cbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8CB8u, 0x7F8CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F8CC0u;
label_7f8cc0:
    // 0x7f8cc0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7f8cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7f8cc4:
    // 0x7f8cc4: 0x3e00008  jr          $ra
label_7f8cc8:
    if (ctx->pc == 0x7F8CC8u) {
        ctx->pc = 0x7F8CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8CC4u;
        // 0x7f8cc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8CCCu;
        goto label_7f8ccc;
    }
    ctx->pc = 0x7F8CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8CC4u;
        // 0x7f8cc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8CCCu;
label_7f8ccc:
    // 0x7f8ccc: 0x0  nop
    ctx->pc = 0x7f8cccu;
    // NOP
label_7f8cd0:
    // 0x7f8cd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f8cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7f8cd4:
    // 0x7f8cd4: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x7f8cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_7f8cd8:
    // 0x7f8cd8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f8cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7f8cdc:
    // 0x7f8cdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f8cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7f8ce0:
    // 0x7f8ce0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f8ce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f8ce4:
    // 0x7f8ce4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7f8ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7f8ce8:
    // 0x7f8ce8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7f8ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7f8cec:
    // 0x7f8cec: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x7f8cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7f8cf0:
    // 0x7f8cf0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_7f8cf4:
    if (ctx->pc == 0x7F8CF4u) {
        ctx->pc = 0x7F8CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8CF0u;
        // 0x7f8cf4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8CF8u;
        goto label_7f8cf8;
    }
    ctx->pc = 0x7F8CF0u;
    {
        const bool branch_taken_0x7f8cf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8CF0u;
        // 0x7f8cf4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8cf0) {
            ctx->pc = 0x7F8D10u;
            goto label_7f8d10;
        }
    }
    ctx->pc = 0x7F8CF8u;
label_7f8cf8:
    // 0x7f8cf8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7f8cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7f8cfc:
    // 0x7f8cfc: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x7f8cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7f8d00:
    // 0x7f8d00: 0xc1fe2b0  jal         func_7F8AC0
label_7f8d04:
    if (ctx->pc == 0x7F8D04u) {
        ctx->pc = 0x7F8D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D00u;
        // 0x7f8d04: 0x8e070010  lw          $a3, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8D08u;
        goto label_7f8d08;
    }
    ctx->pc = 0x7F8D00u;
    SET_GPR_U32(ctx, 31, 0x7F8D08u);
    ctx->pc = 0x7F8D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8D00u;
    // 0x7f8d04: 0x8e070010  lw          $a3, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x7F8D00u, 0x7F8D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8D08u;
label_7f8d08:
    // 0x7f8d08: 0x10000005  b           . + 4 + (0x5 << 2)
label_7f8d0c:
    if (ctx->pc == 0x7F8D0Cu) {
        ctx->pc = 0x7F8D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D08u;
        // 0x7f8d0c: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8D10u;
        goto label_7f8d10;
    }
    ctx->pc = 0x7F8D08u;
    {
        const bool branch_taken_0x7f8d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D08u;
        // 0x7f8d0c: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8d08) {
            ctx->pc = 0x7F8D20u;
            goto label_7f8d20;
        }
    }
    ctx->pc = 0x7F8D10u;
label_7f8d10:
    // 0x7f8d10: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7f8d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7f8d14:
    // 0x7f8d14: 0xc1fe2c8  jal         func_7F8B20
label_7f8d18:
    if (ctx->pc == 0x7F8D18u) {
        ctx->pc = 0x7F8D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D14u;
        // 0x7f8d18: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8D1Cu;
        goto label_7f8d1c;
    }
    ctx->pc = 0x7F8D14u;
    SET_GPR_U32(ctx, 31, 0x7F8D1Cu);
    ctx->pc = 0x7F8D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8D14u;
    // 0x7f8d18: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B20u, 0x7F8D14u, 0x7F8D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8D1Cu;
label_7f8d1c:
    // 0x7f8d1c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7f8d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7f8d20:
    // 0x7f8d20: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7f8d20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7f8d24:
    // 0x7f8d24: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7f8d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7f8d28:
    // 0x7f8d28: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_7f8d2c:
    if (ctx->pc == 0x7F8D2Cu) {
        ctx->pc = 0x7F8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D28u;
        // 0x7f8d2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8D30u;
        goto label_7f8d30;
    }
    ctx->pc = 0x7F8D28u;
    {
        const bool branch_taken_0x7f8d28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D28u;
        // 0x7f8d2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8d28) {
            ctx->pc = 0x7F8D3Cu;
            goto label_7f8d3c;
        }
    }
    ctx->pc = 0x7F8D30u;
label_7f8d30:
    // 0x7f8d30: 0x80f809  jalr        $a0
label_7f8d34:
    if (ctx->pc == 0x7F8D34u) {
        ctx->pc = 0x7F8D38u;
        goto label_7f8d38;
    }
    ctx->pc = 0x7F8D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        SET_GPR_U32(ctx, 31, 0x7F8D38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8D30u, 0x7F8D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F8D38u;
label_7f8d38:
    // 0x7f8d38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f8d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7f8d3c:
    // 0x7f8d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f8d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7f8d40:
    // 0x7f8d40: 0x3e00008  jr          $ra
label_7f8d44:
    if (ctx->pc == 0x7F8D44u) {
        ctx->pc = 0x7F8D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D40u;
        // 0x7f8d44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8D48u;
        goto label_7f8d48;
    }
    ctx->pc = 0x7F8D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D40u;
        // 0x7f8d44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8D48u;
label_7f8d48:
    // 0x7f8d48: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7f8d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_7f8d4c:
    // 0x7f8d4c: 0x0  nop
    ctx->pc = 0x7f8d4cu;
    // NOP
}
