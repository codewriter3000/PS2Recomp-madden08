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

// Function: FUN_003b7b78
// Address: 0x3b7b78 - 0x3b7e20
void FUN_003b7b78_0x3b7b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b7b78_0x3b7b78");
#endif

    switch (ctx->pc) {
        case 0x3b7b78u: goto label_3b7b78;
        case 0x3b7b7cu: goto label_3b7b7c;
        case 0x3b7b80u: goto label_3b7b80;
        case 0x3b7b84u: goto label_3b7b84;
        case 0x3b7b88u: goto label_3b7b88;
        case 0x3b7b8cu: goto label_3b7b8c;
        case 0x3b7b90u: goto label_3b7b90;
        case 0x3b7b94u: goto label_3b7b94;
        case 0x3b7b98u: goto label_3b7b98;
        case 0x3b7b9cu: goto label_3b7b9c;
        case 0x3b7ba0u: goto label_3b7ba0;
        case 0x3b7ba4u: goto label_3b7ba4;
        case 0x3b7ba8u: goto label_3b7ba8;
        case 0x3b7bacu: goto label_3b7bac;
        case 0x3b7bb0u: goto label_3b7bb0;
        case 0x3b7bb4u: goto label_3b7bb4;
        case 0x3b7bb8u: goto label_3b7bb8;
        case 0x3b7bbcu: goto label_3b7bbc;
        case 0x3b7bc0u: goto label_3b7bc0;
        case 0x3b7bc4u: goto label_3b7bc4;
        case 0x3b7bc8u: goto label_3b7bc8;
        case 0x3b7bccu: goto label_3b7bcc;
        case 0x3b7bd0u: goto label_3b7bd0;
        case 0x3b7bd4u: goto label_3b7bd4;
        case 0x3b7bd8u: goto label_3b7bd8;
        case 0x3b7bdcu: goto label_3b7bdc;
        case 0x3b7be0u: goto label_3b7be0;
        case 0x3b7be4u: goto label_3b7be4;
        case 0x3b7be8u: goto label_3b7be8;
        case 0x3b7becu: goto label_3b7bec;
        case 0x3b7bf0u: goto label_3b7bf0;
        case 0x3b7bf4u: goto label_3b7bf4;
        case 0x3b7bf8u: goto label_3b7bf8;
        case 0x3b7bfcu: goto label_3b7bfc;
        case 0x3b7c00u: goto label_3b7c00;
        case 0x3b7c04u: goto label_3b7c04;
        case 0x3b7c08u: goto label_3b7c08;
        case 0x3b7c0cu: goto label_3b7c0c;
        case 0x3b7c10u: goto label_3b7c10;
        case 0x3b7c14u: goto label_3b7c14;
        case 0x3b7c18u: goto label_3b7c18;
        case 0x3b7c1cu: goto label_3b7c1c;
        case 0x3b7c20u: goto label_3b7c20;
        case 0x3b7c24u: goto label_3b7c24;
        case 0x3b7c28u: goto label_3b7c28;
        case 0x3b7c2cu: goto label_3b7c2c;
        case 0x3b7c30u: goto label_3b7c30;
        case 0x3b7c34u: goto label_3b7c34;
        case 0x3b7c38u: goto label_3b7c38;
        case 0x3b7c3cu: goto label_3b7c3c;
        case 0x3b7c40u: goto label_3b7c40;
        case 0x3b7c44u: goto label_3b7c44;
        case 0x3b7c48u: goto label_3b7c48;
        case 0x3b7c4cu: goto label_3b7c4c;
        case 0x3b7c50u: goto label_3b7c50;
        case 0x3b7c54u: goto label_3b7c54;
        case 0x3b7c58u: goto label_3b7c58;
        case 0x3b7c5cu: goto label_3b7c5c;
        case 0x3b7c60u: goto label_3b7c60;
        case 0x3b7c64u: goto label_3b7c64;
        case 0x3b7c68u: goto label_3b7c68;
        case 0x3b7c6cu: goto label_3b7c6c;
        case 0x3b7c70u: goto label_3b7c70;
        case 0x3b7c74u: goto label_3b7c74;
        case 0x3b7c78u: goto label_3b7c78;
        case 0x3b7c7cu: goto label_3b7c7c;
        case 0x3b7c80u: goto label_3b7c80;
        case 0x3b7c84u: goto label_3b7c84;
        case 0x3b7c88u: goto label_3b7c88;
        case 0x3b7c8cu: goto label_3b7c8c;
        case 0x3b7c90u: goto label_3b7c90;
        case 0x3b7c94u: goto label_3b7c94;
        case 0x3b7c98u: goto label_3b7c98;
        case 0x3b7c9cu: goto label_3b7c9c;
        case 0x3b7ca0u: goto label_3b7ca0;
        case 0x3b7ca4u: goto label_3b7ca4;
        case 0x3b7ca8u: goto label_3b7ca8;
        case 0x3b7cacu: goto label_3b7cac;
        case 0x3b7cb0u: goto label_3b7cb0;
        case 0x3b7cb4u: goto label_3b7cb4;
        case 0x3b7cb8u: goto label_3b7cb8;
        case 0x3b7cbcu: goto label_3b7cbc;
        case 0x3b7cc0u: goto label_3b7cc0;
        case 0x3b7cc4u: goto label_3b7cc4;
        case 0x3b7cc8u: goto label_3b7cc8;
        case 0x3b7cccu: goto label_3b7ccc;
        case 0x3b7cd0u: goto label_3b7cd0;
        case 0x3b7cd4u: goto label_3b7cd4;
        case 0x3b7cd8u: goto label_3b7cd8;
        case 0x3b7cdcu: goto label_3b7cdc;
        case 0x3b7ce0u: goto label_3b7ce0;
        case 0x3b7ce4u: goto label_3b7ce4;
        case 0x3b7ce8u: goto label_3b7ce8;
        case 0x3b7cecu: goto label_3b7cec;
        case 0x3b7cf0u: goto label_3b7cf0;
        case 0x3b7cf4u: goto label_3b7cf4;
        case 0x3b7cf8u: goto label_3b7cf8;
        case 0x3b7cfcu: goto label_3b7cfc;
        case 0x3b7d00u: goto label_3b7d00;
        case 0x3b7d04u: goto label_3b7d04;
        case 0x3b7d08u: goto label_3b7d08;
        case 0x3b7d0cu: goto label_3b7d0c;
        case 0x3b7d10u: goto label_3b7d10;
        case 0x3b7d14u: goto label_3b7d14;
        case 0x3b7d18u: goto label_3b7d18;
        case 0x3b7d1cu: goto label_3b7d1c;
        case 0x3b7d20u: goto label_3b7d20;
        case 0x3b7d24u: goto label_3b7d24;
        case 0x3b7d28u: goto label_3b7d28;
        case 0x3b7d2cu: goto label_3b7d2c;
        case 0x3b7d30u: goto label_3b7d30;
        case 0x3b7d34u: goto label_3b7d34;
        case 0x3b7d38u: goto label_3b7d38;
        case 0x3b7d3cu: goto label_3b7d3c;
        case 0x3b7d40u: goto label_3b7d40;
        case 0x3b7d44u: goto label_3b7d44;
        case 0x3b7d48u: goto label_3b7d48;
        case 0x3b7d4cu: goto label_3b7d4c;
        case 0x3b7d50u: goto label_3b7d50;
        case 0x3b7d54u: goto label_3b7d54;
        case 0x3b7d58u: goto label_3b7d58;
        case 0x3b7d5cu: goto label_3b7d5c;
        case 0x3b7d60u: goto label_3b7d60;
        case 0x3b7d64u: goto label_3b7d64;
        case 0x3b7d68u: goto label_3b7d68;
        case 0x3b7d6cu: goto label_3b7d6c;
        case 0x3b7d70u: goto label_3b7d70;
        case 0x3b7d74u: goto label_3b7d74;
        case 0x3b7d78u: goto label_3b7d78;
        case 0x3b7d7cu: goto label_3b7d7c;
        case 0x3b7d80u: goto label_3b7d80;
        case 0x3b7d84u: goto label_3b7d84;
        case 0x3b7d88u: goto label_3b7d88;
        case 0x3b7d8cu: goto label_3b7d8c;
        case 0x3b7d90u: goto label_3b7d90;
        case 0x3b7d94u: goto label_3b7d94;
        case 0x3b7d98u: goto label_3b7d98;
        case 0x3b7d9cu: goto label_3b7d9c;
        case 0x3b7da0u: goto label_3b7da0;
        case 0x3b7da4u: goto label_3b7da4;
        case 0x3b7da8u: goto label_3b7da8;
        case 0x3b7dacu: goto label_3b7dac;
        case 0x3b7db0u: goto label_3b7db0;
        case 0x3b7db4u: goto label_3b7db4;
        case 0x3b7db8u: goto label_3b7db8;
        case 0x3b7dbcu: goto label_3b7dbc;
        case 0x3b7dc0u: goto label_3b7dc0;
        case 0x3b7dc4u: goto label_3b7dc4;
        case 0x3b7dc8u: goto label_3b7dc8;
        case 0x3b7dccu: goto label_3b7dcc;
        case 0x3b7dd0u: goto label_3b7dd0;
        case 0x3b7dd4u: goto label_3b7dd4;
        case 0x3b7dd8u: goto label_3b7dd8;
        case 0x3b7ddcu: goto label_3b7ddc;
        case 0x3b7de0u: goto label_3b7de0;
        case 0x3b7de4u: goto label_3b7de4;
        case 0x3b7de8u: goto label_3b7de8;
        case 0x3b7decu: goto label_3b7dec;
        case 0x3b7df0u: goto label_3b7df0;
        case 0x3b7df4u: goto label_3b7df4;
        case 0x3b7df8u: goto label_3b7df8;
        case 0x3b7dfcu: goto label_3b7dfc;
        case 0x3b7e00u: goto label_3b7e00;
        case 0x3b7e04u: goto label_3b7e04;
        case 0x3b7e08u: goto label_3b7e08;
        case 0x3b7e0cu: goto label_3b7e0c;
        case 0x3b7e10u: goto label_3b7e10;
        case 0x3b7e14u: goto label_3b7e14;
        case 0x3b7e18u: goto label_3b7e18;
        case 0x3b7e1cu: goto label_3b7e1c;
        default: break;
    }

    ctx->pc = 0x3b7b78u;

label_3b7b78:
    // 0x3b7b78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b7b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b7b7c:
    // 0x3b7b7c: 0x8f8545cc  lw          $a1, 0x45CC($gp)
    ctx->pc = 0x3b7b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17868)));
label_3b7b80:
    // 0x3b7b80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b7b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b7b84:
    // 0x3b7b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b7b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b7b88:
    // 0x3b7b88: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b7b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b7b8c:
    // 0x3b7b8c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b7b8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b7b90:
    // 0x3b7b90: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b7b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b7b94:
    // 0x3b7b94: 0x40f809  jalr        $v0
label_3b7b98:
    if (ctx->pc == 0x3B7B98u) {
        ctx->pc = 0x3B7B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7B94u;
        // 0x3b7b98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7B9Cu;
        goto label_3b7b9c;
    }
    ctx->pc = 0x3B7B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B7B9Cu);
        ctx->pc = 0x3B7B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7B94u;
        // 0x3b7b98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7B94u, 0x3B7B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7B9Cu;
label_3b7b9c:
    // 0x3b7b9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b7b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b7ba0:
    // 0x3b7ba0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3b7ba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3b7ba4:
    // 0x3b7ba4: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3b7ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3b7ba8:
    // 0x3b7ba8: 0xa0f809  jalr        $a1
label_3b7bac:
    if (ctx->pc == 0x3B7BACu) {
        ctx->pc = 0x3B7BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7BA8u;
        // 0x3b7bac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7BB0u;
        goto label_3b7bb0;
    }
    ctx->pc = 0x3B7BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B7BB0u);
        ctx->pc = 0x3B7BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7BA8u;
        // 0x3b7bac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7BA8u, 0x3B7BB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7BB0u;
label_3b7bb0:
    // 0x3b7bb0: 0xc0df54c  jal         func_37D530
label_3b7bb4:
    if (ctx->pc == 0x3B7BB4u) {
        ctx->pc = 0x3B7BB8u;
        goto label_3b7bb8;
    }
    ctx->pc = 0x3B7BB0u;
    SET_GPR_U32(ctx, 31, 0x3B7BB8u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3B7BB0u, 0x3B7BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7BB8u;
label_3b7bb8:
    // 0x3b7bb8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b7bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b7bbc:
    // 0x3b7bbc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3b7bbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3b7bc0:
    // 0x3b7bc0: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3b7bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3b7bc4:
    // 0x3b7bc4: 0xa0f809  jalr        $a1
label_3b7bc8:
    if (ctx->pc == 0x3B7BC8u) {
        ctx->pc = 0x3B7BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7BC4u;
        // 0x3b7bc8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7BCCu;
        goto label_3b7bcc;
    }
    ctx->pc = 0x3B7BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B7BCCu);
        ctx->pc = 0x3B7BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7BC4u;
        // 0x3b7bc8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7BC4u, 0x3B7BCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7BCCu;
label_3b7bcc:
    // 0x3b7bcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b7bccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b7bd0:
    // 0x3b7bd0: 0x8f85455c  lw          $a1, 0x455C($gp)
    ctx->pc = 0x3b7bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17756)));
label_3b7bd4:
    // 0x3b7bd4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7bd8:
    // 0x3b7bd8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7bd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7bdc:
    // 0x3b7bdc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7be0:
    // 0x3b7be0: 0x60f809  jalr        $v1
label_3b7be4:
    if (ctx->pc == 0x3B7BE4u) {
        ctx->pc = 0x3B7BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7BE0u;
        // 0x3b7be4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7BE8u;
        goto label_3b7be8;
    }
    ctx->pc = 0x3B7BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7BE8u);
        ctx->pc = 0x3B7BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7BE0u;
        // 0x3b7be4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7BE0u, 0x3B7BE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7BE8u;
label_3b7be8:
    // 0x3b7be8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7bec:
    // 0x3b7bec: 0x8f854560  lw          $a1, 0x4560($gp)
    ctx->pc = 0x3b7becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17760)));
label_3b7bf0:
    // 0x3b7bf0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7bf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7bf4:
    // 0x3b7bf4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7bf8:
    // 0x3b7bf8: 0x60f809  jalr        $v1
label_3b7bfc:
    if (ctx->pc == 0x3B7BFCu) {
        ctx->pc = 0x3B7BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7BF8u;
        // 0x3b7bfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7C00u;
        goto label_3b7c00;
    }
    ctx->pc = 0x3B7BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7C00u);
        ctx->pc = 0x3B7BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7BF8u;
        // 0x3b7bfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7BF8u, 0x3B7C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7C00u;
label_3b7c00:
    // 0x3b7c00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7c04:
    // 0x3b7c04: 0x8f854564  lw          $a1, 0x4564($gp)
    ctx->pc = 0x3b7c04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17764)));
label_3b7c08:
    // 0x3b7c08: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7c08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7c0c:
    // 0x3b7c0c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7c10:
    // 0x3b7c10: 0x60f809  jalr        $v1
label_3b7c14:
    if (ctx->pc == 0x3B7C14u) {
        ctx->pc = 0x3B7C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7C10u;
        // 0x3b7c14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7C18u;
        goto label_3b7c18;
    }
    ctx->pc = 0x3B7C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7C18u);
        ctx->pc = 0x3B7C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7C10u;
        // 0x3b7c14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7C10u, 0x3B7C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7C18u;
label_3b7c18:
    // 0x3b7c18: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7c1c:
    // 0x3b7c1c: 0x8f854568  lw          $a1, 0x4568($gp)
    ctx->pc = 0x3b7c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17768)));
label_3b7c20:
    // 0x3b7c20: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7c20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7c24:
    // 0x3b7c24: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7c28:
    // 0x3b7c28: 0x60f809  jalr        $v1
label_3b7c2c:
    if (ctx->pc == 0x3B7C2Cu) {
        ctx->pc = 0x3B7C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7C28u;
        // 0x3b7c2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7C30u;
        goto label_3b7c30;
    }
    ctx->pc = 0x3B7C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7C30u);
        ctx->pc = 0x3B7C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7C28u;
        // 0x3b7c2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7C28u, 0x3B7C30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7C30u;
label_3b7c30:
    // 0x3b7c30: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7c34:
    // 0x3b7c34: 0x8f85456c  lw          $a1, 0x456C($gp)
    ctx->pc = 0x3b7c34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
label_3b7c38:
    // 0x3b7c38: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7c38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7c3c:
    // 0x3b7c3c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7c40:
    // 0x3b7c40: 0x60f809  jalr        $v1
label_3b7c44:
    if (ctx->pc == 0x3B7C44u) {
        ctx->pc = 0x3B7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7C40u;
        // 0x3b7c44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7C48u;
        goto label_3b7c48;
    }
    ctx->pc = 0x3B7C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7C48u);
        ctx->pc = 0x3B7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7C40u;
        // 0x3b7c44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7C40u, 0x3B7C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7C48u;
label_3b7c48:
    // 0x3b7c48: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7c4c:
    // 0x3b7c4c: 0x8f854570  lw          $a1, 0x4570($gp)
    ctx->pc = 0x3b7c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17776)));
label_3b7c50:
    // 0x3b7c50: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7c50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7c54:
    // 0x3b7c54: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7c58:
    // 0x3b7c58: 0x60f809  jalr        $v1
label_3b7c5c:
    if (ctx->pc == 0x3B7C5Cu) {
        ctx->pc = 0x3B7C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7C58u;
        // 0x3b7c5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7C60u;
        goto label_3b7c60;
    }
    ctx->pc = 0x3B7C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7C60u);
        ctx->pc = 0x3B7C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7C58u;
        // 0x3b7c5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7C58u, 0x3B7C60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7C60u;
label_3b7c60:
    // 0x3b7c60: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7c64:
    // 0x3b7c64: 0x8f854574  lw          $a1, 0x4574($gp)
    ctx->pc = 0x3b7c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
label_3b7c68:
    // 0x3b7c68: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7c68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7c6c:
    // 0x3b7c6c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7c70:
    // 0x3b7c70: 0x60f809  jalr        $v1
label_3b7c74:
    if (ctx->pc == 0x3B7C74u) {
        ctx->pc = 0x3B7C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7C70u;
        // 0x3b7c74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7C78u;
        goto label_3b7c78;
    }
    ctx->pc = 0x3B7C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7C78u);
        ctx->pc = 0x3B7C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7C70u;
        // 0x3b7c74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7C70u, 0x3B7C78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7C78u;
label_3b7c78:
    // 0x3b7c78: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7c7c:
    // 0x3b7c7c: 0x8f854578  lw          $a1, 0x4578($gp)
    ctx->pc = 0x3b7c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
label_3b7c80:
    // 0x3b7c80: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7c80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7c84:
    // 0x3b7c84: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7c88:
    // 0x3b7c88: 0x60f809  jalr        $v1
label_3b7c8c:
    if (ctx->pc == 0x3B7C8Cu) {
        ctx->pc = 0x3B7C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7C88u;
        // 0x3b7c8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7C90u;
        goto label_3b7c90;
    }
    ctx->pc = 0x3B7C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7C90u);
        ctx->pc = 0x3B7C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7C88u;
        // 0x3b7c8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7C88u, 0x3B7C90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7C90u;
label_3b7c90:
    // 0x3b7c90: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7c94:
    // 0x3b7c94: 0x8f85457c  lw          $a1, 0x457C($gp)
    ctx->pc = 0x3b7c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
label_3b7c98:
    // 0x3b7c98: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7c98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7c9c:
    // 0x3b7c9c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7ca0:
    // 0x3b7ca0: 0x60f809  jalr        $v1
label_3b7ca4:
    if (ctx->pc == 0x3B7CA4u) {
        ctx->pc = 0x3B7CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7CA0u;
        // 0x3b7ca4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7CA8u;
        goto label_3b7ca8;
    }
    ctx->pc = 0x3B7CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7CA8u);
        ctx->pc = 0x3B7CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7CA0u;
        // 0x3b7ca4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7CA0u, 0x3B7CA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7CA8u;
label_3b7ca8:
    // 0x3b7ca8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7cac:
    // 0x3b7cac: 0x8f854580  lw          $a1, 0x4580($gp)
    ctx->pc = 0x3b7cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17792)));
label_3b7cb0:
    // 0x3b7cb0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7cb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7cb4:
    // 0x3b7cb4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7cb8:
    // 0x3b7cb8: 0x60f809  jalr        $v1
label_3b7cbc:
    if (ctx->pc == 0x3B7CBCu) {
        ctx->pc = 0x3B7CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7CB8u;
        // 0x3b7cbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7CC0u;
        goto label_3b7cc0;
    }
    ctx->pc = 0x3B7CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7CC0u);
        ctx->pc = 0x3B7CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7CB8u;
        // 0x3b7cbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7CB8u, 0x3B7CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7CC0u;
label_3b7cc0:
    // 0x3b7cc0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7cc4:
    // 0x3b7cc4: 0x8f854590  lw          $a1, 0x4590($gp)
    ctx->pc = 0x3b7cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
label_3b7cc8:
    // 0x3b7cc8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7cc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7ccc:
    // 0x3b7ccc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7cd0:
    // 0x3b7cd0: 0x60f809  jalr        $v1
label_3b7cd4:
    if (ctx->pc == 0x3B7CD4u) {
        ctx->pc = 0x3B7CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7CD0u;
        // 0x3b7cd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7CD8u;
        goto label_3b7cd8;
    }
    ctx->pc = 0x3B7CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7CD8u);
        ctx->pc = 0x3B7CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7CD0u;
        // 0x3b7cd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7CD0u, 0x3B7CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7CD8u;
label_3b7cd8:
    // 0x3b7cd8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7cdc:
    // 0x3b7cdc: 0x8f854594  lw          $a1, 0x4594($gp)
    ctx->pc = 0x3b7cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17812)));
label_3b7ce0:
    // 0x3b7ce0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7ce0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7ce4:
    // 0x3b7ce4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7ce8:
    // 0x3b7ce8: 0x60f809  jalr        $v1
label_3b7cec:
    if (ctx->pc == 0x3B7CECu) {
        ctx->pc = 0x3B7CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7CE8u;
        // 0x3b7cec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7CF0u;
        goto label_3b7cf0;
    }
    ctx->pc = 0x3B7CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7CF0u);
        ctx->pc = 0x3B7CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7CE8u;
        // 0x3b7cec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7CE8u, 0x3B7CF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7CF0u;
label_3b7cf0:
    // 0x3b7cf0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7cf4:
    // 0x3b7cf4: 0x8f854598  lw          $a1, 0x4598($gp)
    ctx->pc = 0x3b7cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17816)));
label_3b7cf8:
    // 0x3b7cf8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7cf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7cfc:
    // 0x3b7cfc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7d00:
    // 0x3b7d00: 0x60f809  jalr        $v1
label_3b7d04:
    if (ctx->pc == 0x3B7D04u) {
        ctx->pc = 0x3B7D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D00u;
        // 0x3b7d04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7D08u;
        goto label_3b7d08;
    }
    ctx->pc = 0x3B7D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7D08u);
        ctx->pc = 0x3B7D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D00u;
        // 0x3b7d04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7D00u, 0x3B7D08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7D08u;
label_3b7d08:
    // 0x3b7d08: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7d0c:
    // 0x3b7d0c: 0x8f85459c  lw          $a1, 0x459C($gp)
    ctx->pc = 0x3b7d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17820)));
label_3b7d10:
    // 0x3b7d10: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7d10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7d14:
    // 0x3b7d14: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7d18:
    // 0x3b7d18: 0x60f809  jalr        $v1
label_3b7d1c:
    if (ctx->pc == 0x3B7D1Cu) {
        ctx->pc = 0x3B7D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D18u;
        // 0x3b7d1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7D20u;
        goto label_3b7d20;
    }
    ctx->pc = 0x3B7D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7D20u);
        ctx->pc = 0x3B7D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D18u;
        // 0x3b7d1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7D18u, 0x3B7D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7D20u;
label_3b7d20:
    // 0x3b7d20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7d24:
    // 0x3b7d24: 0x8f8545a0  lw          $a1, 0x45A0($gp)
    ctx->pc = 0x3b7d24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17824)));
label_3b7d28:
    // 0x3b7d28: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7d28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7d2c:
    // 0x3b7d2c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7d30:
    // 0x3b7d30: 0x60f809  jalr        $v1
label_3b7d34:
    if (ctx->pc == 0x3B7D34u) {
        ctx->pc = 0x3B7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D30u;
        // 0x3b7d34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7D38u;
        goto label_3b7d38;
    }
    ctx->pc = 0x3B7D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7D38u);
        ctx->pc = 0x3B7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D30u;
        // 0x3b7d34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7D30u, 0x3B7D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7D38u;
label_3b7d38:
    // 0x3b7d38: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7d3c:
    // 0x3b7d3c: 0x8f8545a4  lw          $a1, 0x45A4($gp)
    ctx->pc = 0x3b7d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17828)));
label_3b7d40:
    // 0x3b7d40: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7d40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7d44:
    // 0x3b7d44: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7d48:
    // 0x3b7d48: 0x60f809  jalr        $v1
label_3b7d4c:
    if (ctx->pc == 0x3B7D4Cu) {
        ctx->pc = 0x3B7D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D48u;
        // 0x3b7d4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7D50u;
        goto label_3b7d50;
    }
    ctx->pc = 0x3B7D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7D50u);
        ctx->pc = 0x3B7D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D48u;
        // 0x3b7d4c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7D48u, 0x3B7D50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7D50u;
label_3b7d50:
    // 0x3b7d50: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7d54:
    // 0x3b7d54: 0x8f8545a8  lw          $a1, 0x45A8($gp)
    ctx->pc = 0x3b7d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17832)));
label_3b7d58:
    // 0x3b7d58: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7d58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7d5c:
    // 0x3b7d5c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7d60:
    // 0x3b7d60: 0x60f809  jalr        $v1
label_3b7d64:
    if (ctx->pc == 0x3B7D64u) {
        ctx->pc = 0x3B7D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D60u;
        // 0x3b7d64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7D68u;
        goto label_3b7d68;
    }
    ctx->pc = 0x3B7D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7D68u);
        ctx->pc = 0x3B7D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D60u;
        // 0x3b7d64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7D60u, 0x3B7D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7D68u;
label_3b7d68:
    // 0x3b7d68: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7d6c:
    // 0x3b7d6c: 0x8f8545ac  lw          $a1, 0x45AC($gp)
    ctx->pc = 0x3b7d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17836)));
label_3b7d70:
    // 0x3b7d70: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7d70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7d74:
    // 0x3b7d74: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7d78:
    // 0x3b7d78: 0x60f809  jalr        $v1
label_3b7d7c:
    if (ctx->pc == 0x3B7D7Cu) {
        ctx->pc = 0x3B7D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D78u;
        // 0x3b7d7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7D80u;
        goto label_3b7d80;
    }
    ctx->pc = 0x3B7D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7D80u);
        ctx->pc = 0x3B7D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D78u;
        // 0x3b7d7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7D78u, 0x3B7D80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7D80u;
label_3b7d80:
    // 0x3b7d80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7d84:
    // 0x3b7d84: 0x8f8545b0  lw          $a1, 0x45B0($gp)
    ctx->pc = 0x3b7d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17840)));
label_3b7d88:
    // 0x3b7d88: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7d88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7d8c:
    // 0x3b7d8c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7d90:
    // 0x3b7d90: 0x60f809  jalr        $v1
label_3b7d94:
    if (ctx->pc == 0x3B7D94u) {
        ctx->pc = 0x3B7D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D90u;
        // 0x3b7d94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7D98u;
        goto label_3b7d98;
    }
    ctx->pc = 0x3B7D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7D98u);
        ctx->pc = 0x3B7D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7D90u;
        // 0x3b7d94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7D90u, 0x3B7D98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7D98u;
label_3b7d98:
    // 0x3b7d98: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7d9c:
    // 0x3b7d9c: 0x8f8545b4  lw          $a1, 0x45B4($gp)
    ctx->pc = 0x3b7d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17844)));
label_3b7da0:
    // 0x3b7da0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7da0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7da4:
    // 0x3b7da4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7da8:
    // 0x3b7da8: 0x60f809  jalr        $v1
label_3b7dac:
    if (ctx->pc == 0x3B7DACu) {
        ctx->pc = 0x3B7DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7DA8u;
        // 0x3b7dac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7DB0u;
        goto label_3b7db0;
    }
    ctx->pc = 0x3B7DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7DB0u);
        ctx->pc = 0x3B7DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7DA8u;
        // 0x3b7dac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7DA8u, 0x3B7DB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7DB0u;
label_3b7db0:
    // 0x3b7db0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7db4:
    // 0x3b7db4: 0x8f8545b8  lw          $a1, 0x45B8($gp)
    ctx->pc = 0x3b7db4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17848)));
label_3b7db8:
    // 0x3b7db8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7db8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b7dbc:
    // 0x3b7dbc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b7dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7dc0:
    // 0x3b7dc0: 0x60f809  jalr        $v1
label_3b7dc4:
    if (ctx->pc == 0x3B7DC4u) {
        ctx->pc = 0x3B7DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7DC0u;
        // 0x3b7dc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7DC8u;
        goto label_3b7dc8;
    }
    ctx->pc = 0x3B7DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7DC8u);
        ctx->pc = 0x3B7DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7DC0u;
        // 0x3b7dc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7DC0u, 0x3B7DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7DC8u;
label_3b7dc8:
    // 0x3b7dc8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7dcc:
    // 0x3b7dcc: 0x8f85471c  lw          $a1, 0x471C($gp)
    ctx->pc = 0x3b7dccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18204)));
label_3b7dd0:
    // 0x3b7dd0: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x3b7dd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_3b7dd4:
    // 0x3b7dd4: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x3b7dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_3b7dd8:
    // 0x3b7dd8: 0x60f809  jalr        $v1
label_3b7ddc:
    if (ctx->pc == 0x3B7DDCu) {
        ctx->pc = 0x3B7DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7DD8u;
        // 0x3b7ddc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7DE0u;
        goto label_3b7de0;
    }
    ctx->pc = 0x3B7DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7DE0u);
        ctx->pc = 0x3B7DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7DD8u;
        // 0x3b7ddc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7DD8u, 0x3B7DE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7DE0u;
label_3b7de0:
    // 0x3b7de0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7de4:
    // 0x3b7de4: 0x8f854730  lw          $a1, 0x4730($gp)
    ctx->pc = 0x3b7de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18224)));
label_3b7de8:
    // 0x3b7de8: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x3b7de8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_3b7dec:
    // 0x3b7dec: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x3b7decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_3b7df0:
    // 0x3b7df0: 0x60f809  jalr        $v1
label_3b7df4:
    if (ctx->pc == 0x3B7DF4u) {
        ctx->pc = 0x3B7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7DF0u;
        // 0x3b7df4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7DF8u;
        goto label_3b7df8;
    }
    ctx->pc = 0x3B7DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7DF8u);
        ctx->pc = 0x3B7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7DF0u;
        // 0x3b7df4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7DF0u, 0x3B7DF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7DF8u;
label_3b7df8:
    // 0x3b7df8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b7df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b7dfc:
    // 0x3b7dfc: 0x8f854740  lw          $a1, 0x4740($gp)
    ctx->pc = 0x3b7dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18240)));
label_3b7e00:
    // 0x3b7e00: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x3b7e00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_3b7e04:
    // 0x3b7e04: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x3b7e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_3b7e08:
    // 0x3b7e08: 0x60f809  jalr        $v1
label_3b7e0c:
    if (ctx->pc == 0x3B7E0Cu) {
        ctx->pc = 0x3B7E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7E08u;
        // 0x3b7e0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7E10u;
        goto label_3b7e10;
    }
    ctx->pc = 0x3B7E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7E10u);
        ctx->pc = 0x3B7E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7E08u;
        // 0x3b7e0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7E08u, 0x3B7E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7E10u;
label_3b7e10:
    // 0x3b7e10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b7e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b7e14:
    // 0x3b7e14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b7e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b7e18:
    // 0x3b7e18: 0x3e00008  jr          $ra
label_3b7e1c:
    if (ctx->pc == 0x3B7E1Cu) {
        ctx->pc = 0x3B7E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7E18u;
        // 0x3b7e1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7E20u;
        goto label_fallthrough_0x3b7e18;
    }
    ctx->pc = 0x3B7E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B7E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7E18u;
        // 0x3b7e1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b7e18:
    ctx->pc = 0x3B7E20u;
}
