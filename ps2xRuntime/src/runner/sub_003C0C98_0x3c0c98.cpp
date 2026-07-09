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

// Function: sub_003C0C98
// Address: 0x3c0c98 - 0x3c0ef8
void sub_003C0C98_0x3c0c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C0C98_0x3c0c98");
#endif

    switch (ctx->pc) {
        case 0x3c0c98u: goto label_3c0c98;
        case 0x3c0c9cu: goto label_3c0c9c;
        case 0x3c0ca0u: goto label_3c0ca0;
        case 0x3c0ca4u: goto label_3c0ca4;
        case 0x3c0ca8u: goto label_3c0ca8;
        case 0x3c0cacu: goto label_3c0cac;
        case 0x3c0cb0u: goto label_3c0cb0;
        case 0x3c0cb4u: goto label_3c0cb4;
        case 0x3c0cb8u: goto label_3c0cb8;
        case 0x3c0cbcu: goto label_3c0cbc;
        case 0x3c0cc0u: goto label_3c0cc0;
        case 0x3c0cc4u: goto label_3c0cc4;
        case 0x3c0cc8u: goto label_3c0cc8;
        case 0x3c0cccu: goto label_3c0ccc;
        case 0x3c0cd0u: goto label_3c0cd0;
        case 0x3c0cd4u: goto label_3c0cd4;
        case 0x3c0cd8u: goto label_3c0cd8;
        case 0x3c0cdcu: goto label_3c0cdc;
        case 0x3c0ce0u: goto label_3c0ce0;
        case 0x3c0ce4u: goto label_3c0ce4;
        case 0x3c0ce8u: goto label_3c0ce8;
        case 0x3c0cecu: goto label_3c0cec;
        case 0x3c0cf0u: goto label_3c0cf0;
        case 0x3c0cf4u: goto label_3c0cf4;
        case 0x3c0cf8u: goto label_3c0cf8;
        case 0x3c0cfcu: goto label_3c0cfc;
        case 0x3c0d00u: goto label_3c0d00;
        case 0x3c0d04u: goto label_3c0d04;
        case 0x3c0d08u: goto label_3c0d08;
        case 0x3c0d0cu: goto label_3c0d0c;
        case 0x3c0d10u: goto label_3c0d10;
        case 0x3c0d14u: goto label_3c0d14;
        case 0x3c0d18u: goto label_3c0d18;
        case 0x3c0d1cu: goto label_3c0d1c;
        case 0x3c0d20u: goto label_3c0d20;
        case 0x3c0d24u: goto label_3c0d24;
        case 0x3c0d28u: goto label_3c0d28;
        case 0x3c0d2cu: goto label_3c0d2c;
        case 0x3c0d30u: goto label_3c0d30;
        case 0x3c0d34u: goto label_3c0d34;
        case 0x3c0d38u: goto label_3c0d38;
        case 0x3c0d3cu: goto label_3c0d3c;
        case 0x3c0d40u: goto label_3c0d40;
        case 0x3c0d44u: goto label_3c0d44;
        case 0x3c0d48u: goto label_3c0d48;
        case 0x3c0d4cu: goto label_3c0d4c;
        case 0x3c0d50u: goto label_3c0d50;
        case 0x3c0d54u: goto label_3c0d54;
        case 0x3c0d58u: goto label_3c0d58;
        case 0x3c0d5cu: goto label_3c0d5c;
        case 0x3c0d60u: goto label_3c0d60;
        case 0x3c0d64u: goto label_3c0d64;
        case 0x3c0d68u: goto label_3c0d68;
        case 0x3c0d6cu: goto label_3c0d6c;
        case 0x3c0d70u: goto label_3c0d70;
        case 0x3c0d74u: goto label_3c0d74;
        case 0x3c0d78u: goto label_3c0d78;
        case 0x3c0d7cu: goto label_3c0d7c;
        case 0x3c0d80u: goto label_3c0d80;
        case 0x3c0d84u: goto label_3c0d84;
        case 0x3c0d88u: goto label_3c0d88;
        case 0x3c0d8cu: goto label_3c0d8c;
        case 0x3c0d90u: goto label_3c0d90;
        case 0x3c0d94u: goto label_3c0d94;
        case 0x3c0d98u: goto label_3c0d98;
        case 0x3c0d9cu: goto label_3c0d9c;
        case 0x3c0da0u: goto label_3c0da0;
        case 0x3c0da4u: goto label_3c0da4;
        case 0x3c0da8u: goto label_3c0da8;
        case 0x3c0dacu: goto label_3c0dac;
        case 0x3c0db0u: goto label_3c0db0;
        case 0x3c0db4u: goto label_3c0db4;
        case 0x3c0db8u: goto label_3c0db8;
        case 0x3c0dbcu: goto label_3c0dbc;
        case 0x3c0dc0u: goto label_3c0dc0;
        case 0x3c0dc4u: goto label_3c0dc4;
        case 0x3c0dc8u: goto label_3c0dc8;
        case 0x3c0dccu: goto label_3c0dcc;
        case 0x3c0dd0u: goto label_3c0dd0;
        case 0x3c0dd4u: goto label_3c0dd4;
        case 0x3c0dd8u: goto label_3c0dd8;
        case 0x3c0ddcu: goto label_3c0ddc;
        case 0x3c0de0u: goto label_3c0de0;
        case 0x3c0de4u: goto label_3c0de4;
        case 0x3c0de8u: goto label_3c0de8;
        case 0x3c0decu: goto label_3c0dec;
        case 0x3c0df0u: goto label_3c0df0;
        case 0x3c0df4u: goto label_3c0df4;
        case 0x3c0df8u: goto label_3c0df8;
        case 0x3c0dfcu: goto label_3c0dfc;
        case 0x3c0e00u: goto label_3c0e00;
        case 0x3c0e04u: goto label_3c0e04;
        case 0x3c0e08u: goto label_3c0e08;
        case 0x3c0e0cu: goto label_3c0e0c;
        case 0x3c0e10u: goto label_3c0e10;
        case 0x3c0e14u: goto label_3c0e14;
        case 0x3c0e18u: goto label_3c0e18;
        case 0x3c0e1cu: goto label_3c0e1c;
        case 0x3c0e20u: goto label_3c0e20;
        case 0x3c0e24u: goto label_3c0e24;
        case 0x3c0e28u: goto label_3c0e28;
        case 0x3c0e2cu: goto label_3c0e2c;
        case 0x3c0e30u: goto label_3c0e30;
        case 0x3c0e34u: goto label_3c0e34;
        case 0x3c0e38u: goto label_3c0e38;
        case 0x3c0e3cu: goto label_3c0e3c;
        case 0x3c0e40u: goto label_3c0e40;
        case 0x3c0e44u: goto label_3c0e44;
        case 0x3c0e48u: goto label_3c0e48;
        case 0x3c0e4cu: goto label_3c0e4c;
        case 0x3c0e50u: goto label_3c0e50;
        case 0x3c0e54u: goto label_3c0e54;
        case 0x3c0e58u: goto label_3c0e58;
        case 0x3c0e5cu: goto label_3c0e5c;
        case 0x3c0e60u: goto label_3c0e60;
        case 0x3c0e64u: goto label_3c0e64;
        case 0x3c0e68u: goto label_3c0e68;
        case 0x3c0e6cu: goto label_3c0e6c;
        case 0x3c0e70u: goto label_3c0e70;
        case 0x3c0e74u: goto label_3c0e74;
        case 0x3c0e78u: goto label_3c0e78;
        case 0x3c0e7cu: goto label_3c0e7c;
        case 0x3c0e80u: goto label_3c0e80;
        case 0x3c0e84u: goto label_3c0e84;
        case 0x3c0e88u: goto label_3c0e88;
        case 0x3c0e8cu: goto label_3c0e8c;
        case 0x3c0e90u: goto label_3c0e90;
        case 0x3c0e94u: goto label_3c0e94;
        case 0x3c0e98u: goto label_3c0e98;
        case 0x3c0e9cu: goto label_3c0e9c;
        case 0x3c0ea0u: goto label_3c0ea0;
        case 0x3c0ea4u: goto label_3c0ea4;
        case 0x3c0ea8u: goto label_3c0ea8;
        case 0x3c0eacu: goto label_3c0eac;
        case 0x3c0eb0u: goto label_3c0eb0;
        case 0x3c0eb4u: goto label_3c0eb4;
        case 0x3c0eb8u: goto label_3c0eb8;
        case 0x3c0ebcu: goto label_3c0ebc;
        case 0x3c0ec0u: goto label_3c0ec0;
        case 0x3c0ec4u: goto label_3c0ec4;
        case 0x3c0ec8u: goto label_3c0ec8;
        case 0x3c0eccu: goto label_3c0ecc;
        case 0x3c0ed0u: goto label_3c0ed0;
        case 0x3c0ed4u: goto label_3c0ed4;
        case 0x3c0ed8u: goto label_3c0ed8;
        case 0x3c0edcu: goto label_3c0edc;
        case 0x3c0ee0u: goto label_3c0ee0;
        case 0x3c0ee4u: goto label_3c0ee4;
        case 0x3c0ee8u: goto label_3c0ee8;
        case 0x3c0eecu: goto label_3c0eec;
        case 0x3c0ef0u: goto label_3c0ef0;
        case 0x3c0ef4u: goto label_3c0ef4;
        default: break;
    }

    ctx->pc = 0x3c0c98u;

label_3c0c98:
    // 0x3c0c98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c0c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c0c9c:
    // 0x3c0c9c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x3c0c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_3c0ca0:
    // 0x3c0ca0: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
label_3c0ca4:
    if (ctx->pc == 0x3C0CA4u) {
        ctx->pc = 0x3C0CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0CA0u;
        // 0x3c0ca4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0CA8u;
        goto label_3c0ca8;
    }
    ctx->pc = 0x3C0CA0u;
    {
        const bool branch_taken_0x3c0ca0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C0CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0CA0u;
        // 0x3c0ca4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0ca0) {
            ctx->pc = 0x3C0CC8u;
            goto label_3c0cc8;
        }
    }
    ctx->pc = 0x3C0CA8u;
label_3c0ca8:
    // 0x3c0ca8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3c0cac:
    if (ctx->pc == 0x3C0CACu) {
        ctx->pc = 0x3C0CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0CA8u;
        // 0x3c0cac: 0x8f845ac8  lw          $a0, 0x5AC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0CB0u;
        goto label_3c0cb0;
    }
    ctx->pc = 0x3C0CA8u;
    {
        const bool branch_taken_0x3c0ca8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0CA8u;
        // 0x3c0cac: 0x8f845ac8  lw          $a0, 0x5AC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0ca8) {
            ctx->pc = 0x3C0CB8u;
            goto label_3c0cb8;
        }
    }
    ctx->pc = 0x3C0CB0u;
label_3c0cb0:
    // 0x3c0cb0: 0x10000005  b           . + 4 + (0x5 << 2)
label_3c0cb4:
    if (ctx->pc == 0x3C0CB4u) {
        ctx->pc = 0x3C0CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0CB0u;
        // 0x3c0cb4: 0xaf805ac8  sw          $zero, 0x5AC8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23240), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0CB8u;
        goto label_3c0cb8;
    }
    ctx->pc = 0x3C0CB0u;
    {
        const bool branch_taken_0x3c0cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0CB0u;
        // 0x3c0cb4: 0xaf805ac8  sw          $zero, 0x5AC8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23240), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0cb0) {
            ctx->pc = 0x3C0CC8u;
            goto label_3c0cc8;
        }
    }
    ctx->pc = 0x3C0CB8u;
label_3c0cb8:
    // 0x3c0cb8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3c0cbc:
    if (ctx->pc == 0x3C0CBCu) {
        ctx->pc = 0x3C0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0CB8u;
        // 0x3c0cbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0CC0u;
        goto label_3c0cc0;
    }
    ctx->pc = 0x3C0CB8u;
    {
        const bool branch_taken_0x3c0cb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0CB8u;
        // 0x3c0cbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0cb8) {
            ctx->pc = 0x3C0CCCu;
            goto label_3c0ccc;
        }
    }
    ctx->pc = 0x3C0CC0u;
label_3c0cc0:
    // 0x3c0cc0: 0xc115d3c  jal         func_4574F0
label_3c0cc4:
    if (ctx->pc == 0x3C0CC4u) {
        ctx->pc = 0x3C0CC8u;
        goto label_3c0cc8;
    }
    ctx->pc = 0x3C0CC0u;
    SET_GPR_U32(ctx, 31, 0x3C0CC8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C0CC0u, 0x3C0CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0CC8u;
label_3c0cc8:
    // 0x3c0cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0ccc:
    // 0x3c0ccc: 0x3e00008  jr          $ra
label_3c0cd0:
    if (ctx->pc == 0x3C0CD0u) {
        ctx->pc = 0x3C0CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0CCCu;
        // 0x3c0cd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0CD4u;
        goto label_3c0cd4;
    }
    ctx->pc = 0x3C0CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0CCCu;
        // 0x3c0cd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0CD4u;
label_3c0cd4:
    // 0x3c0cd4: 0x0  nop
    ctx->pc = 0x3c0cd4u;
    // NOP
label_3c0cd8:
    // 0x3c0cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c0cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c0cdc:
    // 0x3c0cdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3c0cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c0ce0:
    // 0x3c0ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0ce4:
    // 0x3c0ce4: 0xc0f0326  jal         func_3C0C98
label_3c0ce8:
    if (ctx->pc == 0x3C0CE8u) {
        ctx->pc = 0x3C0CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0CE4u;
        // 0x3c0ce8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0CECu;
        goto label_3c0cec;
    }
    ctx->pc = 0x3C0CE4u;
    SET_GPR_U32(ctx, 31, 0x3C0CECu);
    ctx->pc = 0x3C0CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0CE4u;
    // 0x3c0ce8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0C98u;
    goto label_3c0c98;
    ctx->pc = 0x3C0CECu;
label_3c0cec:
    // 0x3c0cec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0cf0:
    // 0x3c0cf0: 0x3e00008  jr          $ra
label_3c0cf4:
    if (ctx->pc == 0x3C0CF4u) {
        ctx->pc = 0x3C0CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0CF0u;
        // 0x3c0cf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0CF8u;
        goto label_3c0cf8;
    }
    ctx->pc = 0x3C0CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0CF0u;
        // 0x3c0cf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0CF8u;
label_3c0cf8:
    // 0x3c0cf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c0cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c0cfc:
    // 0x3c0cfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3c0cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c0d00:
    // 0x3c0d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0d04:
    // 0x3c0d04: 0xc0f0326  jal         func_3C0C98
label_3c0d08:
    if (ctx->pc == 0x3C0D08u) {
        ctx->pc = 0x3C0D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D04u;
        // 0x3c0d08: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0D0Cu;
        goto label_3c0d0c;
    }
    ctx->pc = 0x3C0D04u;
    SET_GPR_U32(ctx, 31, 0x3C0D0Cu);
    ctx->pc = 0x3C0D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0D04u;
    // 0x3c0d08: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0C98u;
    goto label_3c0c98;
    ctx->pc = 0x3C0D0Cu;
label_3c0d0c:
    // 0x3c0d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0d10:
    // 0x3c0d10: 0x3e00008  jr          $ra
label_3c0d14:
    if (ctx->pc == 0x3C0D14u) {
        ctx->pc = 0x3C0D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D10u;
        // 0x3c0d14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0D18u;
        goto label_3c0d18;
    }
    ctx->pc = 0x3C0D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D10u;
        // 0x3c0d14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0D18u;
label_3c0d18:
    // 0x3c0d18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c0d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c0d1c:
    // 0x3c0d1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c0d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c0d20:
    // 0x3c0d20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c0d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c0d24:
    // 0x3c0d24: 0x244226d8  addiu       $v0, $v0, 0x26D8
    ctx->pc = 0x3c0d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9944));
label_3c0d28:
    // 0x3c0d28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c0d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c0d2c:
    // 0x3c0d2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c0d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c0d30:
    // 0x3c0d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0d34:
    // 0x3c0d34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c0d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c0d38:
    // 0x3c0d38: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c0d38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c0d3c:
    // 0x3c0d3c: 0xc115cda  jal         func_457368
label_3c0d40:
    if (ctx->pc == 0x3C0D40u) {
        ctx->pc = 0x3C0D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D3Cu;
        // 0x3c0d40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0D44u;
        goto label_3c0d44;
    }
    ctx->pc = 0x3C0D3Cu;
    SET_GPR_U32(ctx, 31, 0x3C0D44u);
    ctx->pc = 0x3C0D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0D3Cu;
    // 0x3c0d40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C0D3Cu, 0x3C0D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0D44u;
label_3c0d44:
    // 0x3c0d44: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c0d44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c0d48:
    // 0x3c0d48: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c0d4c:
    if (ctx->pc == 0x3C0D4Cu) {
        ctx->pc = 0x3C0D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D48u;
        // 0x3c0d4c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0D50u;
        goto label_3c0d50;
    }
    ctx->pc = 0x3C0D48u;
    {
        const bool branch_taken_0x3c0d48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D48u;
        // 0x3c0d4c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0d48) {
            ctx->pc = 0x3C0D5Cu;
            goto label_3c0d5c;
        }
    }
    ctx->pc = 0x3C0D50u;
label_3c0d50:
    // 0x3c0d50: 0xc115cfa  jal         func_4573E8
label_3c0d54:
    if (ctx->pc == 0x3C0D54u) {
        ctx->pc = 0x3C0D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D50u;
        // 0x3c0d54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0D58u;
        goto label_3c0d58;
    }
    ctx->pc = 0x3C0D50u;
    SET_GPR_U32(ctx, 31, 0x3C0D58u);
    ctx->pc = 0x3C0D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0D50u;
    // 0x3c0d54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C0D50u, 0x3C0D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0D58u;
label_3c0d58:
    // 0x3c0d58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c0d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0d5c:
    // 0x3c0d5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c0d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c0d60:
    // 0x3c0d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0d64:
    // 0x3c0d64: 0x3e00008  jr          $ra
label_3c0d68:
    if (ctx->pc == 0x3C0D68u) {
        ctx->pc = 0x3C0D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D64u;
        // 0x3c0d68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0D6Cu;
        goto label_3c0d6c;
    }
    ctx->pc = 0x3C0D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D64u;
        // 0x3c0d68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0D6Cu;
label_3c0d6c:
    // 0x3c0d6c: 0x0  nop
    ctx->pc = 0x3c0d6cu;
    // NOP
label_3c0d70:
    // 0x3c0d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c0d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c0d74:
    // 0x3c0d74: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3c0d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c0d78:
    // 0x3c0d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0d7c:
    // 0x3c0d7c: 0xc0ef64a  jal         func_3BD928
label_3c0d80:
    if (ctx->pc == 0x3C0D80u) {
        ctx->pc = 0x3C0D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D7Cu;
        // 0x3c0d80: 0x8c850018  lw          $a1, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0D84u;
        goto label_3c0d84;
    }
    ctx->pc = 0x3C0D7Cu;
    SET_GPR_U32(ctx, 31, 0x3C0D84u);
    ctx->pc = 0x3C0D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0D7Cu;
    // 0x3c0d80: 0x8c850018  lw          $a1, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BD928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BD928u, 0x3C0D7Cu, 0x3C0D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0D84u;
label_3c0d84:
    // 0x3c0d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0d88:
    // 0x3c0d88: 0x3e00008  jr          $ra
label_3c0d8c:
    if (ctx->pc == 0x3C0D8Cu) {
        ctx->pc = 0x3C0D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D88u;
        // 0x3c0d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0D90u;
        goto label_3c0d90;
    }
    ctx->pc = 0x3C0D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0D88u;
        // 0x3c0d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0D90u;
label_3c0d90:
    // 0x3c0d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c0d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c0d94:
    // 0x3c0d94: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c0d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c0d98:
    // 0x3c0d98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c0d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c0d9c:
    // 0x3c0d9c: 0x24422610  addiu       $v0, $v0, 0x2610
    ctx->pc = 0x3c0d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9744));
label_3c0da0:
    // 0x3c0da0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c0da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c0da4:
    // 0x3c0da4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c0da4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c0da8:
    // 0x3c0da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0dac:
    // 0x3c0dac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c0dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c0db0:
    // 0x3c0db0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c0db0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c0db4:
    // 0x3c0db4: 0xc0db22c  jal         func_36C8B0
label_3c0db8:
    if (ctx->pc == 0x3C0DB8u) {
        ctx->pc = 0x3C0DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0DB4u;
        // 0x3c0db8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0DBCu;
        goto label_3c0dbc;
    }
    ctx->pc = 0x3C0DB4u;
    SET_GPR_U32(ctx, 31, 0x3C0DBCu);
    ctx->pc = 0x3C0DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0DB4u;
    // 0x3c0db8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C8B0u, 0x3C0DB4u, 0x3C0DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0DBCu;
label_3c0dbc:
    // 0x3c0dbc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c0dbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c0dc0:
    // 0x3c0dc0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c0dc4:
    if (ctx->pc == 0x3C0DC4u) {
        ctx->pc = 0x3C0DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0DC0u;
        // 0x3c0dc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0DC8u;
        goto label_3c0dc8;
    }
    ctx->pc = 0x3C0DC0u;
    {
        const bool branch_taken_0x3c0dc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0DC0u;
        // 0x3c0dc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0dc0) {
            ctx->pc = 0x3C0DD4u;
            goto label_3c0dd4;
        }
    }
    ctx->pc = 0x3C0DC8u;
label_3c0dc8:
    // 0x3c0dc8: 0xc115cfa  jal         func_4573E8
label_3c0dcc:
    if (ctx->pc == 0x3C0DCCu) {
        ctx->pc = 0x3C0DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0DC8u;
        // 0x3c0dcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0DD0u;
        goto label_3c0dd0;
    }
    ctx->pc = 0x3C0DC8u;
    SET_GPR_U32(ctx, 31, 0x3C0DD0u);
    ctx->pc = 0x3C0DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0DC8u;
    // 0x3c0dcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C0DC8u, 0x3C0DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0DD0u;
label_3c0dd0:
    // 0x3c0dd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c0dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0dd4:
    // 0x3c0dd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c0dd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c0dd8:
    // 0x3c0dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0ddc:
    // 0x3c0ddc: 0x3e00008  jr          $ra
label_3c0de0:
    if (ctx->pc == 0x3C0DE0u) {
        ctx->pc = 0x3C0DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0DDCu;
        // 0x3c0de0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0DE4u;
        goto label_3c0de4;
    }
    ctx->pc = 0x3C0DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0DDCu;
        // 0x3c0de0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0DE4u;
label_3c0de4:
    // 0x3c0de4: 0x0  nop
    ctx->pc = 0x3c0de4u;
    // NOP
label_3c0de8:
    // 0x3c0de8: 0x3e00008  jr          $ra
label_3c0dec:
    if (ctx->pc == 0x3C0DECu) {
        ctx->pc = 0x3C0DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0DE8u;
        // 0x3c0dec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0DF0u;
        goto label_3c0df0;
    }
    ctx->pc = 0x3C0DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0DE8u;
        // 0x3c0dec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0DF0u;
label_3c0df0:
    // 0x3c0df0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c0df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c0df4:
    // 0x3c0df4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c0df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c0df8:
    // 0x3c0df8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c0df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c0dfc:
    // 0x3c0dfc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c0dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c0e00:
    // 0x3c0e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0e04:
    // 0x3c0e04: 0xc117230  jal         func_45C8C0
label_3c0e08:
    if (ctx->pc == 0x3C0E08u) {
        ctx->pc = 0x3C0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E04u;
        // 0x3c0e08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E0Cu;
        goto label_3c0e0c;
    }
    ctx->pc = 0x3C0E04u;
    SET_GPR_U32(ctx, 31, 0x3C0E0Cu);
    ctx->pc = 0x3C0E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0E04u;
    // 0x3c0e08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x3C0E04u, 0x3C0E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0E0Cu;
label_3c0e0c:
    // 0x3c0e0c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c0e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c0e10:
    // 0x3c0e10: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3c0e10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3c0e14:
    // 0x3c0e14: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x3c0e14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3c0e18:
    // 0x3c0e18: 0xa0f809  jalr        $a1
label_3c0e1c:
    if (ctx->pc == 0x3C0E1Cu) {
        ctx->pc = 0x3C0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E18u;
        // 0x3c0e1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E20u;
        goto label_3c0e20;
    }
    ctx->pc = 0x3C0E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0E20u);
        ctx->pc = 0x3C0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E18u;
        // 0x3c0e1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0E18u, 0x3C0E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0E20u;
label_3c0e20:
    // 0x3c0e20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3c0e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c0e24:
    // 0x3c0e24: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
label_3c0e28:
    if (ctx->pc == 0x3C0E28u) {
        ctx->pc = 0x3C0E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E24u;
        // 0x3c0e28: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E2Cu;
        goto label_3c0e2c;
    }
    ctx->pc = 0x3C0E24u;
    {
        const bool branch_taken_0x3c0e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3c0e24) {
            ctx->pc = 0x3C0E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C0E24u;
            // 0x3c0e28: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C0E68u;
            goto label_3c0e68;
        }
    }
    ctx->pc = 0x3C0E2Cu;
label_3c0e2c:
    // 0x3c0e2c: 0xc115ad6  jal         func_456B58
label_3c0e30:
    if (ctx->pc == 0x3C0E30u) {
        ctx->pc = 0x3C0E34u;
        goto label_3c0e34;
    }
    ctx->pc = 0x3C0E2Cu;
    SET_GPR_U32(ctx, 31, 0x3C0E34u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C0E2Cu, 0x3C0E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0E34u;
label_3c0e34:
    // 0x3c0e34: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c0e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c0e38:
    // 0x3c0e38: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c0e38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c0e3c:
    // 0x3c0e3c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3c0e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c0e40:
    // 0x3c0e40: 0xa0f809  jalr        $a1
label_3c0e44:
    if (ctx->pc == 0x3C0E44u) {
        ctx->pc = 0x3C0E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E40u;
        // 0x3c0e44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E48u;
        goto label_3c0e48;
    }
    ctx->pc = 0x3C0E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0E48u);
        ctx->pc = 0x3C0E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E40u;
        // 0x3c0e44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0E40u, 0x3C0E48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0E48u;
label_3c0e48:
    // 0x3c0e48: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0e4c:
    // 0x3c0e4c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3c0e4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3c0e50:
    // 0x3c0e50: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x3c0e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3c0e54:
    // 0x3c0e54: 0xa0f809  jalr        $a1
label_3c0e58:
    if (ctx->pc == 0x3C0E58u) {
        ctx->pc = 0x3C0E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E54u;
        // 0x3c0e58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E5Cu;
        goto label_3c0e5c;
    }
    ctx->pc = 0x3C0E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0E5Cu);
        ctx->pc = 0x3C0E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E54u;
        // 0x3c0e58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0E54u, 0x3C0E5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0E5Cu;
label_3c0e5c:
    // 0x3c0e5c: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_3c0e60:
    if (ctx->pc == 0x3C0E60u) {
        ctx->pc = 0x3C0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E5Cu;
        // 0x3c0e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E64u;
        goto label_3c0e64;
    }
    ctx->pc = 0x3C0E5Cu;
    {
        const bool branch_taken_0x3c0e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E5Cu;
        // 0x3c0e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0e5c) {
            ctx->pc = 0x3C0EE0u;
            goto label_3c0ee0;
        }
    }
    ctx->pc = 0x3C0E64u;
label_3c0e64:
    // 0x3c0e64: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c0e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c0e68:
    // 0x3c0e68: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3c0e68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c0e6c:
    // 0x3c0e6c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3c0e6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3c0e70:
    // 0x3c0e70: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x3c0e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3c0e74:
    // 0x3c0e74: 0x40f809  jalr        $v0
label_3c0e78:
    if (ctx->pc == 0x3C0E78u) {
        ctx->pc = 0x3C0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E74u;
        // 0x3c0e78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E7Cu;
        goto label_3c0e7c;
    }
    ctx->pc = 0x3C0E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0E7Cu);
        ctx->pc = 0x3C0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E74u;
        // 0x3c0e78: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0E74u, 0x3C0E7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0E7Cu;
label_3c0e7c:
    // 0x3c0e7c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3c0e80:
    if (ctx->pc == 0x3C0E80u) {
        ctx->pc = 0x3C0E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E7Cu;
        // 0x3c0e80: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E84u;
        goto label_3c0e84;
    }
    ctx->pc = 0x3C0E7Cu;
    {
        const bool branch_taken_0x3c0e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C0E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E7Cu;
        // 0x3c0e80: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0e7c) {
            ctx->pc = 0x3C0EA0u;
            goto label_3c0ea0;
        }
    }
    ctx->pc = 0x3C0E84u;
label_3c0e84:
    // 0x3c0e84: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3c0e84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3c0e88:
    // 0x3c0e88: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3c0e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3c0e8c:
    // 0x3c0e8c: 0x40f809  jalr        $v0
label_3c0e90:
    if (ctx->pc == 0x3C0E90u) {
        ctx->pc = 0x3C0E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E8Cu;
        // 0x3c0e90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E94u;
        goto label_3c0e94;
    }
    ctx->pc = 0x3C0E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0E94u);
        ctx->pc = 0x3C0E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E8Cu;
        // 0x3c0e90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0E8Cu, 0x3C0E94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0E94u;
label_3c0e94:
    // 0x3c0e94: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3c0e98:
    if (ctx->pc == 0x3C0E98u) {
        ctx->pc = 0x3C0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E94u;
        // 0x3c0e98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0E9Cu;
        goto label_3c0e9c;
    }
    ctx->pc = 0x3C0E94u;
    {
        const bool branch_taken_0x3c0e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0E94u;
        // 0x3c0e98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0e94) {
            ctx->pc = 0x3C0EE0u;
            goto label_3c0ee0;
        }
    }
    ctx->pc = 0x3C0E9Cu;
label_3c0e9c:
    // 0x3c0e9c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c0e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c0ea0:
    // 0x3c0ea0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3c0ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3c0ea4:
    // 0x3c0ea4: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3c0ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3c0ea8:
    // 0x3c0ea8: 0x40f809  jalr        $v0
label_3c0eac:
    if (ctx->pc == 0x3C0EACu) {
        ctx->pc = 0x3C0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0EA8u;
        // 0x3c0eac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0EB0u;
        goto label_3c0eb0;
    }
    ctx->pc = 0x3C0EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0EB0u);
        ctx->pc = 0x3C0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0EA8u;
        // 0x3c0eac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0EA8u, 0x3C0EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0EB0u;
label_3c0eb0:
    // 0x3c0eb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c0eb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c0eb4:
    // 0x3c0eb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c0eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c0eb8:
    // 0x3c0eb8: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
label_3c0ebc:
    if (ctx->pc == 0x3C0EBCu) {
        ctx->pc = 0x3C0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0EB8u;
        // 0x3c0ebc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0EC0u;
        goto label_3c0ec0;
    }
    ctx->pc = 0x3C0EB8u;
    {
        const bool branch_taken_0x3c0eb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0EB8u;
        // 0x3c0ebc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0eb8) {
            ctx->pc = 0x3C0EE0u;
            goto label_3c0ee0;
        }
    }
    ctx->pc = 0x3C0EC0u;
label_3c0ec0:
    // 0x3c0ec0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c0ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c0ec4:
    // 0x3c0ec4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3c0ec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c0ec8:
    // 0x3c0ec8: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3c0ec8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3c0ecc:
    // 0x3c0ecc: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3c0eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3c0ed0:
    // 0x3c0ed0: 0x40f809  jalr        $v0
label_3c0ed4:
    if (ctx->pc == 0x3C0ED4u) {
        ctx->pc = 0x3C0ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0ED0u;
        // 0x3c0ed4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0ED8u;
        goto label_3c0ed8;
    }
    ctx->pc = 0x3C0ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0ED8u);
        ctx->pc = 0x3C0ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0ED0u;
        // 0x3c0ed4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0ED0u, 0x3C0ED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0ED8u;
label_3c0ed8:
    // 0x3c0ed8: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3c0ed8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3c0edc:
    // 0x3c0edc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3c0edcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c0ee0:
    // 0x3c0ee0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c0ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c0ee4:
    // 0x3c0ee4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c0ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0ee8:
    // 0x3c0ee8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c0ee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c0eec:
    // 0x3c0eec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0ef0:
    // 0x3c0ef0: 0x3e00008  jr          $ra
label_3c0ef4:
    if (ctx->pc == 0x3C0EF4u) {
        ctx->pc = 0x3C0EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0EF0u;
        // 0x3c0ef4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0EF8u;
        goto label_fallthrough_0x3c0ef0;
    }
    ctx->pc = 0x3C0EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0EF0u;
        // 0x3c0ef4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c0ef0:
    ctx->pc = 0x3C0EF8u;
}
