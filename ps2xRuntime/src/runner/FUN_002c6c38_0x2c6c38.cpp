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

// Function: FUN_002c6c38
// Address: 0x2c6c38 - 0x2c6ed8
void FUN_002c6c38_0x2c6c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c6c38_0x2c6c38");
#endif

    switch (ctx->pc) {
        case 0x2c6c38u: goto label_2c6c38;
        case 0x2c6c3cu: goto label_2c6c3c;
        case 0x2c6c40u: goto label_2c6c40;
        case 0x2c6c44u: goto label_2c6c44;
        case 0x2c6c48u: goto label_2c6c48;
        case 0x2c6c4cu: goto label_2c6c4c;
        case 0x2c6c50u: goto label_2c6c50;
        case 0x2c6c54u: goto label_2c6c54;
        case 0x2c6c58u: goto label_2c6c58;
        case 0x2c6c5cu: goto label_2c6c5c;
        case 0x2c6c60u: goto label_2c6c60;
        case 0x2c6c64u: goto label_2c6c64;
        case 0x2c6c68u: goto label_2c6c68;
        case 0x2c6c6cu: goto label_2c6c6c;
        case 0x2c6c70u: goto label_2c6c70;
        case 0x2c6c74u: goto label_2c6c74;
        case 0x2c6c78u: goto label_2c6c78;
        case 0x2c6c7cu: goto label_2c6c7c;
        case 0x2c6c80u: goto label_2c6c80;
        case 0x2c6c84u: goto label_2c6c84;
        case 0x2c6c88u: goto label_2c6c88;
        case 0x2c6c8cu: goto label_2c6c8c;
        case 0x2c6c90u: goto label_2c6c90;
        case 0x2c6c94u: goto label_2c6c94;
        case 0x2c6c98u: goto label_2c6c98;
        case 0x2c6c9cu: goto label_2c6c9c;
        case 0x2c6ca0u: goto label_2c6ca0;
        case 0x2c6ca4u: goto label_2c6ca4;
        case 0x2c6ca8u: goto label_2c6ca8;
        case 0x2c6cacu: goto label_2c6cac;
        case 0x2c6cb0u: goto label_2c6cb0;
        case 0x2c6cb4u: goto label_2c6cb4;
        case 0x2c6cb8u: goto label_2c6cb8;
        case 0x2c6cbcu: goto label_2c6cbc;
        case 0x2c6cc0u: goto label_2c6cc0;
        case 0x2c6cc4u: goto label_2c6cc4;
        case 0x2c6cc8u: goto label_2c6cc8;
        case 0x2c6cccu: goto label_2c6ccc;
        case 0x2c6cd0u: goto label_2c6cd0;
        case 0x2c6cd4u: goto label_2c6cd4;
        case 0x2c6cd8u: goto label_2c6cd8;
        case 0x2c6cdcu: goto label_2c6cdc;
        case 0x2c6ce0u: goto label_2c6ce0;
        case 0x2c6ce4u: goto label_2c6ce4;
        case 0x2c6ce8u: goto label_2c6ce8;
        case 0x2c6cecu: goto label_2c6cec;
        case 0x2c6cf0u: goto label_2c6cf0;
        case 0x2c6cf4u: goto label_2c6cf4;
        case 0x2c6cf8u: goto label_2c6cf8;
        case 0x2c6cfcu: goto label_2c6cfc;
        case 0x2c6d00u: goto label_2c6d00;
        case 0x2c6d04u: goto label_2c6d04;
        case 0x2c6d08u: goto label_2c6d08;
        case 0x2c6d0cu: goto label_2c6d0c;
        case 0x2c6d10u: goto label_2c6d10;
        case 0x2c6d14u: goto label_2c6d14;
        case 0x2c6d18u: goto label_2c6d18;
        case 0x2c6d1cu: goto label_2c6d1c;
        case 0x2c6d20u: goto label_2c6d20;
        case 0x2c6d24u: goto label_2c6d24;
        case 0x2c6d28u: goto label_2c6d28;
        case 0x2c6d2cu: goto label_2c6d2c;
        case 0x2c6d30u: goto label_2c6d30;
        case 0x2c6d34u: goto label_2c6d34;
        case 0x2c6d38u: goto label_2c6d38;
        case 0x2c6d3cu: goto label_2c6d3c;
        case 0x2c6d40u: goto label_2c6d40;
        case 0x2c6d44u: goto label_2c6d44;
        case 0x2c6d48u: goto label_2c6d48;
        case 0x2c6d4cu: goto label_2c6d4c;
        case 0x2c6d50u: goto label_2c6d50;
        case 0x2c6d54u: goto label_2c6d54;
        case 0x2c6d58u: goto label_2c6d58;
        case 0x2c6d5cu: goto label_2c6d5c;
        case 0x2c6d60u: goto label_2c6d60;
        case 0x2c6d64u: goto label_2c6d64;
        case 0x2c6d68u: goto label_2c6d68;
        case 0x2c6d6cu: goto label_2c6d6c;
        case 0x2c6d70u: goto label_2c6d70;
        case 0x2c6d74u: goto label_2c6d74;
        case 0x2c6d78u: goto label_2c6d78;
        case 0x2c6d7cu: goto label_2c6d7c;
        case 0x2c6d80u: goto label_2c6d80;
        case 0x2c6d84u: goto label_2c6d84;
        case 0x2c6d88u: goto label_2c6d88;
        case 0x2c6d8cu: goto label_2c6d8c;
        case 0x2c6d90u: goto label_2c6d90;
        case 0x2c6d94u: goto label_2c6d94;
        case 0x2c6d98u: goto label_2c6d98;
        case 0x2c6d9cu: goto label_2c6d9c;
        case 0x2c6da0u: goto label_2c6da0;
        case 0x2c6da4u: goto label_2c6da4;
        case 0x2c6da8u: goto label_2c6da8;
        case 0x2c6dacu: goto label_2c6dac;
        case 0x2c6db0u: goto label_2c6db0;
        case 0x2c6db4u: goto label_2c6db4;
        case 0x2c6db8u: goto label_2c6db8;
        case 0x2c6dbcu: goto label_2c6dbc;
        case 0x2c6dc0u: goto label_2c6dc0;
        case 0x2c6dc4u: goto label_2c6dc4;
        case 0x2c6dc8u: goto label_2c6dc8;
        case 0x2c6dccu: goto label_2c6dcc;
        case 0x2c6dd0u: goto label_2c6dd0;
        case 0x2c6dd4u: goto label_2c6dd4;
        case 0x2c6dd8u: goto label_2c6dd8;
        case 0x2c6ddcu: goto label_2c6ddc;
        case 0x2c6de0u: goto label_2c6de0;
        case 0x2c6de4u: goto label_2c6de4;
        case 0x2c6de8u: goto label_2c6de8;
        case 0x2c6decu: goto label_2c6dec;
        case 0x2c6df0u: goto label_2c6df0;
        case 0x2c6df4u: goto label_2c6df4;
        case 0x2c6df8u: goto label_2c6df8;
        case 0x2c6dfcu: goto label_2c6dfc;
        case 0x2c6e00u: goto label_2c6e00;
        case 0x2c6e04u: goto label_2c6e04;
        case 0x2c6e08u: goto label_2c6e08;
        case 0x2c6e0cu: goto label_2c6e0c;
        case 0x2c6e10u: goto label_2c6e10;
        case 0x2c6e14u: goto label_2c6e14;
        case 0x2c6e18u: goto label_2c6e18;
        case 0x2c6e1cu: goto label_2c6e1c;
        case 0x2c6e20u: goto label_2c6e20;
        case 0x2c6e24u: goto label_2c6e24;
        case 0x2c6e28u: goto label_2c6e28;
        case 0x2c6e2cu: goto label_2c6e2c;
        case 0x2c6e30u: goto label_2c6e30;
        case 0x2c6e34u: goto label_2c6e34;
        case 0x2c6e38u: goto label_2c6e38;
        case 0x2c6e3cu: goto label_2c6e3c;
        case 0x2c6e40u: goto label_2c6e40;
        case 0x2c6e44u: goto label_2c6e44;
        case 0x2c6e48u: goto label_2c6e48;
        case 0x2c6e4cu: goto label_2c6e4c;
        case 0x2c6e50u: goto label_2c6e50;
        case 0x2c6e54u: goto label_2c6e54;
        case 0x2c6e58u: goto label_2c6e58;
        case 0x2c6e5cu: goto label_2c6e5c;
        case 0x2c6e60u: goto label_2c6e60;
        case 0x2c6e64u: goto label_2c6e64;
        case 0x2c6e68u: goto label_2c6e68;
        case 0x2c6e6cu: goto label_2c6e6c;
        case 0x2c6e70u: goto label_2c6e70;
        case 0x2c6e74u: goto label_2c6e74;
        case 0x2c6e78u: goto label_2c6e78;
        case 0x2c6e7cu: goto label_2c6e7c;
        case 0x2c6e80u: goto label_2c6e80;
        case 0x2c6e84u: goto label_2c6e84;
        case 0x2c6e88u: goto label_2c6e88;
        case 0x2c6e8cu: goto label_2c6e8c;
        case 0x2c6e90u: goto label_2c6e90;
        case 0x2c6e94u: goto label_2c6e94;
        case 0x2c6e98u: goto label_2c6e98;
        case 0x2c6e9cu: goto label_2c6e9c;
        case 0x2c6ea0u: goto label_2c6ea0;
        case 0x2c6ea4u: goto label_2c6ea4;
        case 0x2c6ea8u: goto label_2c6ea8;
        case 0x2c6eacu: goto label_2c6eac;
        case 0x2c6eb0u: goto label_2c6eb0;
        case 0x2c6eb4u: goto label_2c6eb4;
        case 0x2c6eb8u: goto label_2c6eb8;
        case 0x2c6ebcu: goto label_2c6ebc;
        case 0x2c6ec0u: goto label_2c6ec0;
        case 0x2c6ec4u: goto label_2c6ec4;
        case 0x2c6ec8u: goto label_2c6ec8;
        case 0x2c6eccu: goto label_2c6ecc;
        case 0x2c6ed0u: goto label_2c6ed0;
        case 0x2c6ed4u: goto label_2c6ed4;
        default: break;
    }

    ctx->pc = 0x2c6c38u;

label_2c6c38:
    // 0x2c6c38: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2c6c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2c6c3c:
    // 0x2c6c3c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2c6c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2c6c40:
    // 0x2c6c40: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2c6c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2c6c44:
    // 0x2c6c44: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2c6c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2c6c48:
    // 0x2c6c48: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c6c48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c6c4c:
    // 0x2c6c4c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2c6c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_2c6c50:
    // 0x2c6c50: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2c6c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2c6c54:
    // 0x2c6c54: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2c6c54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2c6c58:
    // 0x2c6c58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c6c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2c6c5c:
    // 0x2c6c5c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2c6c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_2c6c60:
    // 0x2c6c60: 0x8e550004  lw          $s5, 0x4($s2)
    ctx->pc = 0x2c6c60u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2c6c64:
    // 0x2c6c64: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x2c6c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_2c6c68:
    // 0x2c6c68: 0xc0b131a  jal         func_2C4C68
label_2c6c6c:
    if (ctx->pc == 0x2C6C6Cu) {
        ctx->pc = 0x2C6C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C68u;
        // 0x2c6c6c: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6C70u;
        goto label_2c6c70;
    }
    ctx->pc = 0x2C6C68u;
    SET_GPR_U32(ctx, 31, 0x2C6C70u);
    ctx->pc = 0x2C6C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6C68u;
    // 0x2c6c6c: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4C68u, 0x2C6C68u, 0x2C6C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6C70u;
label_2c6c70:
    // 0x2c6c70: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2c6c70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c6c74:
    // 0x2c6c74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c6c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c6c78:
    // 0x2c6c78: 0xc0b15dc  jal         func_2C5770
label_2c6c7c:
    if (ctx->pc == 0x2C6C7Cu) {
        ctx->pc = 0x2C6C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C78u;
        // 0x2c6c7c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6C80u;
        goto label_2c6c80;
    }
    ctx->pc = 0x2C6C78u;
    SET_GPR_U32(ctx, 31, 0x2C6C80u);
    ctx->pc = 0x2C6C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6C78u;
    // 0x2c6c7c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5770u, 0x2C6C78u, 0x2C6C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6C80u;
label_2c6c80:
    // 0x2c6c80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c6c80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c6c84:
    // 0x2c6c84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c6c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c6c88:
    // 0x2c6c88: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
label_2c6c8c:
    if (ctx->pc == 0x2C6C8Cu) {
        ctx->pc = 0x2C6C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C88u;
        // 0x2c6c8c: 0xa2020022  sb          $v0, 0x22($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 34), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6C90u;
        goto label_2c6c90;
    }
    ctx->pc = 0x2C6C88u;
    {
        const bool branch_taken_0x2c6c88 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C88u;
        // 0x2c6c8c: 0xa2020022  sb          $v0, 0x22($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 34), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6c88) {
            ctx->pc = 0x2C6CA8u;
            goto label_2c6ca8;
        }
    }
    ctx->pc = 0x2C6C90u;
label_2c6c90:
    // 0x2c6c90: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x2c6c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_2c6c94:
    // 0x2c6c94: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2c6c98:
    if (ctx->pc == 0x2C6C98u) {
        ctx->pc = 0x2C6C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C94u;
        // 0x2c6c98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6C9Cu;
        goto label_2c6c9c;
    }
    ctx->pc = 0x2C6C94u;
    {
        const bool branch_taken_0x2c6c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6C94u;
        // 0x2c6c98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6c94) {
            ctx->pc = 0x2C6CA8u;
            goto label_2c6ca8;
        }
    }
    ctx->pc = 0x2C6C9Cu;
label_2c6c9c:
    // 0x2c6c9c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c6c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c6ca0:
    // 0x2c6ca0: 0x40f809  jalr        $v0
label_2c6ca4:
    if (ctx->pc == 0x2C6CA4u) {
        ctx->pc = 0x2C6CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6CA0u;
        // 0x2c6ca4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6CA8u;
        goto label_2c6ca8;
    }
    ctx->pc = 0x2C6CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C6CA8u);
        ctx->pc = 0x2C6CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6CA0u;
        // 0x2c6ca4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6CA0u, 0x2C6CA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C6CA8u;
label_2c6ca8:
    // 0x2c6ca8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2c6ca8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_2c6cac:
    // 0x2c6cac: 0xa622000a  sh          $v0, 0xA($s1)
    ctx->pc = 0x2c6cacu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 2));
label_2c6cb0:
    // 0x2c6cb0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c6cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2c6cb4:
    // 0x2c6cb4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2c6cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2c6cb8:
    // 0x2c6cb8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x2c6cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_2c6cbc:
    // 0x2c6cbc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2c6cbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2c6cc0:
    // 0x2c6cc0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c6cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2c6cc4:
    // 0x2c6cc4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x2c6cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_2c6cc8:
    // 0x2c6cc8: 0x96240004  lhu         $a0, 0x4($s1)
    ctx->pc = 0x2c6cc8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_2c6ccc:
    // 0x2c6ccc: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x2c6cccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_2c6cd0:
    // 0x2c6cd0: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
label_2c6cd4:
    if (ctx->pc == 0x2C6CD4u) {
        ctx->pc = 0x2C6CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6CD0u;
        // 0x2c6cd4: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6CD8u;
        goto label_2c6cd8;
    }
    ctx->pc = 0x2C6CD0u;
    {
        const bool branch_taken_0x2c6cd0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c6cd0) {
            ctx->pc = 0x2C6CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6CD0u;
            // 0x2c6cd4: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6CE8u;
            goto label_2c6ce8;
        }
    }
    ctx->pc = 0x2C6CD8u;
label_2c6cd8:
    // 0x2c6cd8: 0x9623000a  lhu         $v1, 0xA($s1)
    ctx->pc = 0x2c6cd8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
label_2c6cdc:
    // 0x2c6cdc: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x2c6cdcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
label_2c6ce0:
    // 0x2c6ce0: 0x1062003d  beq         $v1, $v0, . + 4 + (0x3D << 2)
label_2c6ce4:
    if (ctx->pc == 0x2C6CE4u) {
        ctx->pc = 0x2C6CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6CE0u;
        // 0x2c6ce4: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6CE8u;
        goto label_2c6ce8;
    }
    ctx->pc = 0x2C6CE0u;
    {
        const bool branch_taken_0x2c6ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C6CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6CE0u;
        // 0x2c6ce4: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6ce0) {
            ctx->pc = 0x2C6DD8u;
            goto label_2c6dd8;
        }
    }
    ctx->pc = 0x2C6CE8u;
label_2c6ce8:
    // 0x2c6ce8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c6ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2c6cec:
    // 0x2c6cec: 0x54400072  bnel        $v0, $zero, . + 4 + (0x72 << 2)
label_2c6cf0:
    if (ctx->pc == 0x2C6CF0u) {
        ctx->pc = 0x2C6CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6CECu;
        // 0x2c6cf0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6CF4u;
        goto label_2c6cf4;
    }
    ctx->pc = 0x2C6CECu;
    {
        const bool branch_taken_0x2c6cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c6cec) {
            ctx->pc = 0x2C6CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C6CECu;
            // 0x2c6cf0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C6EB8u;
            goto label_2c6eb8;
        }
    }
    ctx->pc = 0x2C6CF4u;
label_2c6cf4:
    // 0x2c6cf4: 0x8f8406e0  lw          $a0, 0x6E0($gp)
    ctx->pc = 0x2c6cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1760)));
label_2c6cf8:
    // 0x2c6cf8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2c6cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c6cfc:
    // 0x2c6cfc: 0x96250004  lhu         $a1, 0x4($s1)
    ctx->pc = 0x2c6cfcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_2c6d00:
    // 0x2c6d00: 0xc1b6e60  jal         func_6DB980
label_2c6d04:
    if (ctx->pc == 0x2C6D04u) {
        ctx->pc = 0x2C6D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6D00u;
        // 0x2c6d04: 0x9626000a  lhu         $a2, 0xA($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6D08u;
        goto label_2c6d08;
    }
    ctx->pc = 0x2C6D00u;
    SET_GPR_U32(ctx, 31, 0x2C6D08u);
    ctx->pc = 0x2C6D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6D00u;
    // 0x2c6d04: 0x9626000a  lhu         $a2, 0xA($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB980u, 0x2C6D00u, 0x2C6D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6D08u;
label_2c6d08:
    // 0x2c6d08: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2c6d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2c6d0c:
    // 0x2c6d0c: 0x2686fff4  addiu       $a2, $s4, -0xC
    ctx->pc = 0x2c6d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967284));
label_2c6d10:
    // 0x2c6d10: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x2c6d10u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_2c6d14:
    // 0x2c6d14: 0x2cc50007  sltiu       $a1, $a2, 0x7
    ctx->pc = 0x2c6d14u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_2c6d18:
    // 0x2c6d18: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c6d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2c6d1c:
    // 0x2c6d1c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x2c6d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_2c6d20:
    // 0x2c6d20: 0x97a40000  lhu         $a0, 0x0($sp)
    ctx->pc = 0x2c6d20u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_2c6d24:
    // 0x2c6d24: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x2c6d24u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
label_2c6d28:
    // 0x2c6d28: 0xa6240006  sh          $a0, 0x6($s1)
    ctx->pc = 0x2c6d28u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 4));
label_2c6d2c:
    // 0x2c6d2c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c6d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2c6d30:
    // 0x2c6d30: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2c6d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2c6d34:
    // 0x2c6d34: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x2c6d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_2c6d38:
    // 0x2c6d38: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2c6d38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2c6d3c:
    // 0x2c6d3c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c6d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2c6d40:
    // 0x2c6d40: 0x10a0005c  beqz        $a1, . + 4 + (0x5C << 2)
label_2c6d44:
    if (ctx->pc == 0x2C6D44u) {
        ctx->pc = 0x2C6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6D40u;
        // 0x2c6d44: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6D48u;
        goto label_2c6d48;
    }
    ctx->pc = 0x2C6D40u;
    {
        const bool branch_taken_0x2c6d40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6D40u;
        // 0x2c6d44: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6d40) {
            ctx->pc = 0x2C6EB4u;
            goto label_2c6eb4;
        }
    }
    ctx->pc = 0x2C6D48u;
label_2c6d48:
    // 0x2c6d48: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c6d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_2c6d4c:
    // 0x2c6d4c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2c6d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2c6d50:
    // 0x2c6d50: 0x24425f70  addiu       $v0, $v0, 0x5F70
    ctx->pc = 0x2c6d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24432));
label_2c6d54:
    // 0x2c6d54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c6d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c6d58:
    // 0x2c6d58: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c6d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c6d5c:
    // 0x2c6d5c: 0x800008  jr          $a0
label_2c6d60:
    if (ctx->pc == 0x2C6D60u) {
        ctx->pc = 0x2C6D64u;
        goto label_2c6d64;
    }
    ctx->pc = 0x2C6D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C6D64u: goto label_2c6d64;
            case 0x2C6D78u: goto label_2c6d78;
            case 0x2C6D8Cu: goto label_2c6d8c;
            case 0x2C6DA0u: goto label_2c6da0;
            case 0x2C6DC4u: goto label_2c6dc4;
            case 0x2C6EB4u: goto label_2c6eb4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6D5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C6D64u;
label_2c6d64:
    // 0x2c6d64: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c6d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2c6d68:
    // 0x2c6d68: 0x9062001c  lbu         $v0, 0x1C($v1)
    ctx->pc = 0x2c6d68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
label_2c6d6c:
    // 0x2c6d6c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c6d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2c6d70:
    // 0x2c6d70: 0x10000050  b           . + 4 + (0x50 << 2)
label_2c6d74:
    if (ctx->pc == 0x2C6D74u) {
        ctx->pc = 0x2C6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6D70u;
        // 0x2c6d74: 0xa062001c  sb          $v0, 0x1C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6D78u;
        goto label_2c6d78;
    }
    ctx->pc = 0x2C6D70u;
    {
        const bool branch_taken_0x2c6d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6D70u;
        // 0x2c6d74: 0xa062001c  sb          $v0, 0x1C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6d70) {
            ctx->pc = 0x2C6EB4u;
            goto label_2c6eb4;
        }
    }
    ctx->pc = 0x2C6D78u;
label_2c6d78:
    // 0x2c6d78: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c6d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2c6d7c:
    // 0x2c6d7c: 0x90620021  lbu         $v0, 0x21($v1)
    ctx->pc = 0x2c6d7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 33)));
label_2c6d80:
    // 0x2c6d80: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c6d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2c6d84:
    // 0x2c6d84: 0x1000004b  b           . + 4 + (0x4B << 2)
label_2c6d88:
    if (ctx->pc == 0x2C6D88u) {
        ctx->pc = 0x2C6D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6D84u;
        // 0x2c6d88: 0xa0620021  sb          $v0, 0x21($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6D8Cu;
        goto label_2c6d8c;
    }
    ctx->pc = 0x2C6D84u;
    {
        const bool branch_taken_0x2c6d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6D84u;
        // 0x2c6d88: 0xa0620021  sb          $v0, 0x21($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6d84) {
            ctx->pc = 0x2C6EB4u;
            goto label_2c6eb4;
        }
    }
    ctx->pc = 0x2C6D8Cu;
label_2c6d8c:
    // 0x2c6d8c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c6d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2c6d90:
    // 0x2c6d90: 0x9062001d  lbu         $v0, 0x1D($v1)
    ctx->pc = 0x2c6d90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29)));
label_2c6d94:
    // 0x2c6d94: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c6d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2c6d98:
    // 0x2c6d98: 0x10000046  b           . + 4 + (0x46 << 2)
label_2c6d9c:
    if (ctx->pc == 0x2C6D9Cu) {
        ctx->pc = 0x2C6D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6D98u;
        // 0x2c6d9c: 0xa062001d  sb          $v0, 0x1D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6DA0u;
        goto label_2c6da0;
    }
    ctx->pc = 0x2C6D98u;
    {
        const bool branch_taken_0x2c6d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6D98u;
        // 0x2c6d9c: 0xa062001d  sb          $v0, 0x1D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6d98) {
            ctx->pc = 0x2C6EB4u;
            goto label_2c6eb4;
        }
    }
    ctx->pc = 0x2C6DA0u;
label_2c6da0:
    // 0x2c6da0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c6da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2c6da4:
    // 0x2c6da4: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x2c6da4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
label_2c6da8:
    // 0x2c6da8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c6da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2c6dac:
    // 0x2c6dac: 0xa062001e  sb          $v0, 0x1E($v1)
    ctx->pc = 0x2c6dacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 30), (uint8_t)GPR_U32(ctx, 2));
label_2c6db0:
    // 0x2c6db0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2c6db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2c6db4:
    // 0x2c6db4: 0x9082001f  lbu         $v0, 0x1F($a0)
    ctx->pc = 0x2c6db4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
label_2c6db8:
    // 0x2c6db8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c6db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2c6dbc:
    // 0x2c6dbc: 0x1000003d  b           . + 4 + (0x3D << 2)
label_2c6dc0:
    if (ctx->pc == 0x2C6DC0u) {
        ctx->pc = 0x2C6DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6DBCu;
        // 0x2c6dc0: 0xa082001f  sb          $v0, 0x1F($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 31), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6DC4u;
        goto label_2c6dc4;
    }
    ctx->pc = 0x2C6DBCu;
    {
        const bool branch_taken_0x2c6dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6DBCu;
        // 0x2c6dc0: 0xa082001f  sb          $v0, 0x1F($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 31), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6dbc) {
            ctx->pc = 0x2C6EB4u;
            goto label_2c6eb4;
        }
    }
    ctx->pc = 0x2C6DC4u;
label_2c6dc4:
    // 0x2c6dc4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c6dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2c6dc8:
    // 0x2c6dc8: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x2c6dc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
label_2c6dcc:
    // 0x2c6dcc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c6dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2c6dd0:
    // 0x2c6dd0: 0x10000038  b           . + 4 + (0x38 << 2)
label_2c6dd4:
    if (ctx->pc == 0x2C6DD4u) {
        ctx->pc = 0x2C6DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6DD0u;
        // 0x2c6dd4: 0xa0620020  sb          $v0, 0x20($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6DD8u;
        goto label_2c6dd8;
    }
    ctx->pc = 0x2C6DD0u;
    {
        const bool branch_taken_0x2c6dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6DD0u;
        // 0x2c6dd4: 0xa0620020  sb          $v0, 0x20($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6dd0) {
            ctx->pc = 0x2C6EB4u;
            goto label_2c6eb4;
        }
    }
    ctx->pc = 0x2C6DD8u;
label_2c6dd8:
    // 0x2c6dd8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c6dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2c6ddc:
    // 0x2c6ddc: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
label_2c6de0:
    if (ctx->pc == 0x2C6DE0u) {
        ctx->pc = 0x2C6DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6DDCu;
        // 0x2c6de0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6DE4u;
        goto label_2c6de4;
    }
    ctx->pc = 0x2C6DDCu;
    {
        const bool branch_taken_0x2c6ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C6DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6DDCu;
        // 0x2c6de0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6ddc) {
            ctx->pc = 0x2C6EB8u;
            goto label_2c6eb8;
        }
    }
    ctx->pc = 0x2C6DE4u;
label_2c6de4:
    // 0x2c6de4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2c6de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2c6de8:
    // 0x2c6de8: 0x3c04504c  lui         $a0, 0x504C
    ctx->pc = 0x2c6de8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20556 << 16));
label_2c6dec:
    // 0x2c6dec: 0x34845952  ori         $a0, $a0, 0x5952
    ctx->pc = 0x2c6decu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22866);
label_2c6df0:
    // 0x2c6df0: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x2c6df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_2c6df4:
    // 0x2c6df4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2c6df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_2c6df8:
    // 0x2c6df8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2c6df8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2c6dfc:
    // 0x2c6dfc: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x2c6dfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
label_2c6e00:
    // 0x2c6e00: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x2c6e00u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_2c6e04:
    // 0x2c6e04: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2c6e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2c6e08:
    // 0x2c6e08: 0x1064002b  beq         $v1, $a0, . + 4 + (0x2B << 2)
label_2c6e0c:
    if (ctx->pc == 0x2C6E0Cu) {
        ctx->pc = 0x2C6E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E08u;
        // 0x2c6e0c: 0x3c024156  lui         $v0, 0x4156 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6E10u;
        goto label_2c6e10;
    }
    ctx->pc = 0x2C6E08u;
    {
        const bool branch_taken_0x2c6e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2C6E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E08u;
        // 0x2c6e0c: 0x3c024156  lui         $v0, 0x4156 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6e08) {
            ctx->pc = 0x2C6EB8u;
            goto label_2c6eb8;
        }
    }
    ctx->pc = 0x2C6E10u;
label_2c6e10:
    // 0x2c6e10: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c6e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
label_2c6e14:
    // 0x2c6e14: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
label_2c6e18:
    if (ctx->pc == 0x2C6E18u) {
        ctx->pc = 0x2C6E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E14u;
        // 0x2c6e18: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6E1Cu;
        goto label_2c6e1c;
    }
    ctx->pc = 0x2C6E14u;
    {
        const bool branch_taken_0x2c6e14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C6E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E14u;
        // 0x2c6e18: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6e14) {
            ctx->pc = 0x2C6EB8u;
            goto label_2c6eb8;
        }
    }
    ctx->pc = 0x2C6E1Cu;
label_2c6e1c:
    // 0x2c6e1c: 0x92b10764  lbu         $s1, 0x764($s5)
    ctx->pc = 0x2c6e1cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1892)));
label_2c6e20:
    // 0x2c6e20: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2c6e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2c6e24:
    // 0x2c6e24: 0xc162404  jal         func_589010
label_2c6e28:
    if (ctx->pc == 0x2C6E28u) {
        ctx->pc = 0x2C6E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E24u;
        // 0x2c6e28: 0x26b00704  addiu       $s0, $s5, 0x704 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 1796));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6E2Cu;
        goto label_2c6e2c;
    }
    ctx->pc = 0x2C6E24u;
    SET_GPR_U32(ctx, 31, 0x2C6E2Cu);
    ctx->pc = 0x2C6E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6E24u;
    // 0x2c6e28: 0x26b00704  addiu       $s0, $s5, 0x704 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 1796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x2C6E24u, 0x2C6E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6E2Cu;
label_2c6e2c:
    // 0x2c6e2c: 0x26b201fc  addiu       $s2, $s5, 0x1FC
    ctx->pc = 0x2c6e2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 508));
label_2c6e30:
    // 0x2c6e30: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2c6e30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c6e34:
    // 0x2c6e34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c6e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c6e38:
    // 0x2c6e38: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x2c6e38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2c6e3c:
    // 0x2c6e3c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2c6e3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c6e40:
    // 0x2c6e40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c6e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c6e44:
    // 0x2c6e44: 0xc204d68  jal         func_8135A0
label_2c6e48:
    if (ctx->pc == 0x2C6E48u) {
        ctx->pc = 0x2C6E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E44u;
        // 0x2c6e48: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6E4Cu;
        goto label_2c6e4c;
    }
    ctx->pc = 0x2C6E44u;
    SET_GPR_U32(ctx, 31, 0x2C6E4Cu);
    ctx->pc = 0x2C6E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6E44u;
    // 0x2c6e48: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x2C6E44u, 0x2C6E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6E4Cu;
label_2c6e4c:
    // 0x2c6e4c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c6e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2c6e50:
    // 0x2c6e50: 0xc162404  jal         func_589010
label_2c6e54:
    if (ctx->pc == 0x2C6E54u) {
        ctx->pc = 0x2C6E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E50u;
        // 0x2c6e54: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6E58u;
        goto label_2c6e58;
    }
    ctx->pc = 0x2C6E50u;
    SET_GPR_U32(ctx, 31, 0x2C6E58u);
    ctx->pc = 0x2C6E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6E50u;
    // 0x2c6e54: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x2C6E50u, 0x2C6E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6E58u;
label_2c6e58:
    // 0x2c6e58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2c6e58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c6e5c:
    // 0x2c6e5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c6e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c6e60:
    // 0x2c6e60: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2c6e60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c6e64:
    // 0x2c6e64: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2c6e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2c6e68:
    // 0x2c6e68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c6e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c6e6c:
    // 0x2c6e6c: 0xc204d68  jal         func_8135A0
label_2c6e70:
    if (ctx->pc == 0x2C6E70u) {
        ctx->pc = 0x2C6E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E6Cu;
        // 0x2c6e70: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6E74u;
        goto label_2c6e74;
    }
    ctx->pc = 0x2C6E6Cu;
    SET_GPR_U32(ctx, 31, 0x2C6E74u);
    ctx->pc = 0x2C6E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6E6Cu;
    // 0x2c6e70: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x2C6E6Cu, 0x2C6E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6E74u;
label_2c6e74:
    // 0x2c6e74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c6e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c6e78:
    // 0x2c6e78: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c6e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2c6e7c:
    // 0x2c6e7c: 0xc204702  jal         func_811C08
label_2c6e80:
    if (ctx->pc == 0x2C6E80u) {
        ctx->pc = 0x2C6E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E7Cu;
        // 0x2c6e80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6E84u;
        goto label_2c6e84;
    }
    ctx->pc = 0x2C6E7Cu;
    SET_GPR_U32(ctx, 31, 0x2C6E84u);
    ctx->pc = 0x2C6E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6E7Cu;
    // 0x2c6e80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x2C6E7Cu, 0x2C6E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6E84u;
label_2c6e84:
    // 0x2c6e84: 0x92a2076b  lbu         $v0, 0x76B($s5)
    ctx->pc = 0x2c6e84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1899)));
label_2c6e88:
    // 0x2c6e88: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2c6e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_2c6e8c:
    // 0x2c6e8c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2c6e90:
    if (ctx->pc == 0x2C6E90u) {
        ctx->pc = 0x2C6E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E8Cu;
        // 0x2c6e90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6E94u;
        goto label_2c6e94;
    }
    ctx->pc = 0x2C6E8Cu;
    {
        const bool branch_taken_0x2c6e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E8Cu;
        // 0x2c6e90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6e8c) {
            ctx->pc = 0x2C6EA8u;
            goto label_2c6ea8;
        }
    }
    ctx->pc = 0x2C6E94u;
label_2c6e94:
    // 0x2c6e94: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2c6e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2c6e98:
    // 0x2c6e98: 0xc204702  jal         func_811C08
label_2c6e9c:
    if (ctx->pc == 0x2C6E9Cu) {
        ctx->pc = 0x2C6E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6E98u;
        // 0x2c6e9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6EA0u;
        goto label_2c6ea0;
    }
    ctx->pc = 0x2C6E98u;
    SET_GPR_U32(ctx, 31, 0x2C6EA0u);
    ctx->pc = 0x2C6E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6E98u;
    // 0x2c6e9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x2C6E98u, 0x2C6EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6EA0u;
label_2c6ea0:
    // 0x2c6ea0: 0x10000005  b           . + 4 + (0x5 << 2)
label_2c6ea4:
    if (ctx->pc == 0x2C6EA4u) {
        ctx->pc = 0x2C6EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6EA0u;
        // 0x2c6ea4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6EA8u;
        goto label_2c6ea8;
    }
    ctx->pc = 0x2C6EA0u;
    {
        const bool branch_taken_0x2c6ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6EA0u;
        // 0x2c6ea4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6ea0) {
            ctx->pc = 0x2C6EB8u;
            goto label_2c6eb8;
        }
    }
    ctx->pc = 0x2C6EA8u;
label_2c6ea8:
    // 0x2c6ea8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2c6ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2c6eac:
    // 0x2c6eac: 0xc204702  jal         func_811C08
label_2c6eb0:
    if (ctx->pc == 0x2C6EB0u) {
        ctx->pc = 0x2C6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6EACu;
        // 0x2c6eb0: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6EB4u;
        goto label_2c6eb4;
    }
    ctx->pc = 0x2C6EACu;
    SET_GPR_U32(ctx, 31, 0x2C6EB4u);
    ctx->pc = 0x2C6EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6EACu;
    // 0x2c6eb0: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x2C6EACu, 0x2C6EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6EB4u;
label_2c6eb4:
    // 0x2c6eb4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2c6eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2c6eb8:
    // 0x2c6eb8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2c6eb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2c6ebc:
    // 0x2c6ebc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2c6ebcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2c6ec0:
    // 0x2c6ec0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2c6ec0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2c6ec4:
    // 0x2c6ec4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2c6ec4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c6ec8:
    // 0x2c6ec8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2c6ec8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c6ecc:
    // 0x2c6ecc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c6eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c6ed0:
    // 0x2c6ed0: 0x3e00008  jr          $ra
label_2c6ed4:
    if (ctx->pc == 0x2C6ED4u) {
        ctx->pc = 0x2C6ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6ED0u;
        // 0x2c6ed4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6ED8u;
        goto label_fallthrough_0x2c6ed0;
    }
    ctx->pc = 0x2C6ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C6ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6ED0u;
        // 0x2c6ed4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2c6ed0:
    ctx->pc = 0x2C6ED8u;
}
