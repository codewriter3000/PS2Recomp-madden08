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

// Function: sub_00362C40
// Address: 0x362c40 - 0x362f00
void sub_00362C40_0x362c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00362C40_0x362c40");
#endif

    switch (ctx->pc) {
        case 0x362c40u: goto label_362c40;
        case 0x362c44u: goto label_362c44;
        case 0x362c48u: goto label_362c48;
        case 0x362c4cu: goto label_362c4c;
        case 0x362c50u: goto label_362c50;
        case 0x362c54u: goto label_362c54;
        case 0x362c58u: goto label_362c58;
        case 0x362c5cu: goto label_362c5c;
        case 0x362c60u: goto label_362c60;
        case 0x362c64u: goto label_362c64;
        case 0x362c68u: goto label_362c68;
        case 0x362c6cu: goto label_362c6c;
        case 0x362c70u: goto label_362c70;
        case 0x362c74u: goto label_362c74;
        case 0x362c78u: goto label_362c78;
        case 0x362c7cu: goto label_362c7c;
        case 0x362c80u: goto label_362c80;
        case 0x362c84u: goto label_362c84;
        case 0x362c88u: goto label_362c88;
        case 0x362c8cu: goto label_362c8c;
        case 0x362c90u: goto label_362c90;
        case 0x362c94u: goto label_362c94;
        case 0x362c98u: goto label_362c98;
        case 0x362c9cu: goto label_362c9c;
        case 0x362ca0u: goto label_362ca0;
        case 0x362ca4u: goto label_362ca4;
        case 0x362ca8u: goto label_362ca8;
        case 0x362cacu: goto label_362cac;
        case 0x362cb0u: goto label_362cb0;
        case 0x362cb4u: goto label_362cb4;
        case 0x362cb8u: goto label_362cb8;
        case 0x362cbcu: goto label_362cbc;
        case 0x362cc0u: goto label_362cc0;
        case 0x362cc4u: goto label_362cc4;
        case 0x362cc8u: goto label_362cc8;
        case 0x362cccu: goto label_362ccc;
        case 0x362cd0u: goto label_362cd0;
        case 0x362cd4u: goto label_362cd4;
        case 0x362cd8u: goto label_362cd8;
        case 0x362cdcu: goto label_362cdc;
        case 0x362ce0u: goto label_362ce0;
        case 0x362ce4u: goto label_362ce4;
        case 0x362ce8u: goto label_362ce8;
        case 0x362cecu: goto label_362cec;
        case 0x362cf0u: goto label_362cf0;
        case 0x362cf4u: goto label_362cf4;
        case 0x362cf8u: goto label_362cf8;
        case 0x362cfcu: goto label_362cfc;
        case 0x362d00u: goto label_362d00;
        case 0x362d04u: goto label_362d04;
        case 0x362d08u: goto label_362d08;
        case 0x362d0cu: goto label_362d0c;
        case 0x362d10u: goto label_362d10;
        case 0x362d14u: goto label_362d14;
        case 0x362d18u: goto label_362d18;
        case 0x362d1cu: goto label_362d1c;
        case 0x362d20u: goto label_362d20;
        case 0x362d24u: goto label_362d24;
        case 0x362d28u: goto label_362d28;
        case 0x362d2cu: goto label_362d2c;
        case 0x362d30u: goto label_362d30;
        case 0x362d34u: goto label_362d34;
        case 0x362d38u: goto label_362d38;
        case 0x362d3cu: goto label_362d3c;
        case 0x362d40u: goto label_362d40;
        case 0x362d44u: goto label_362d44;
        case 0x362d48u: goto label_362d48;
        case 0x362d4cu: goto label_362d4c;
        case 0x362d50u: goto label_362d50;
        case 0x362d54u: goto label_362d54;
        case 0x362d58u: goto label_362d58;
        case 0x362d5cu: goto label_362d5c;
        case 0x362d60u: goto label_362d60;
        case 0x362d64u: goto label_362d64;
        case 0x362d68u: goto label_362d68;
        case 0x362d6cu: goto label_362d6c;
        case 0x362d70u: goto label_362d70;
        case 0x362d74u: goto label_362d74;
        case 0x362d78u: goto label_362d78;
        case 0x362d7cu: goto label_362d7c;
        case 0x362d80u: goto label_362d80;
        case 0x362d84u: goto label_362d84;
        case 0x362d88u: goto label_362d88;
        case 0x362d8cu: goto label_362d8c;
        case 0x362d90u: goto label_362d90;
        case 0x362d94u: goto label_362d94;
        case 0x362d98u: goto label_362d98;
        case 0x362d9cu: goto label_362d9c;
        case 0x362da0u: goto label_362da0;
        case 0x362da4u: goto label_362da4;
        case 0x362da8u: goto label_362da8;
        case 0x362dacu: goto label_362dac;
        case 0x362db0u: goto label_362db0;
        case 0x362db4u: goto label_362db4;
        case 0x362db8u: goto label_362db8;
        case 0x362dbcu: goto label_362dbc;
        case 0x362dc0u: goto label_362dc0;
        case 0x362dc4u: goto label_362dc4;
        case 0x362dc8u: goto label_362dc8;
        case 0x362dccu: goto label_362dcc;
        case 0x362dd0u: goto label_362dd0;
        case 0x362dd4u: goto label_362dd4;
        case 0x362dd8u: goto label_362dd8;
        case 0x362ddcu: goto label_362ddc;
        case 0x362de0u: goto label_362de0;
        case 0x362de4u: goto label_362de4;
        case 0x362de8u: goto label_362de8;
        case 0x362decu: goto label_362dec;
        case 0x362df0u: goto label_362df0;
        case 0x362df4u: goto label_362df4;
        case 0x362df8u: goto label_362df8;
        case 0x362dfcu: goto label_362dfc;
        case 0x362e00u: goto label_362e00;
        case 0x362e04u: goto label_362e04;
        case 0x362e08u: goto label_362e08;
        case 0x362e0cu: goto label_362e0c;
        case 0x362e10u: goto label_362e10;
        case 0x362e14u: goto label_362e14;
        case 0x362e18u: goto label_362e18;
        case 0x362e1cu: goto label_362e1c;
        case 0x362e20u: goto label_362e20;
        case 0x362e24u: goto label_362e24;
        case 0x362e28u: goto label_362e28;
        case 0x362e2cu: goto label_362e2c;
        case 0x362e30u: goto label_362e30;
        case 0x362e34u: goto label_362e34;
        case 0x362e38u: goto label_362e38;
        case 0x362e3cu: goto label_362e3c;
        case 0x362e40u: goto label_362e40;
        case 0x362e44u: goto label_362e44;
        case 0x362e48u: goto label_362e48;
        case 0x362e4cu: goto label_362e4c;
        case 0x362e50u: goto label_362e50;
        case 0x362e54u: goto label_362e54;
        case 0x362e58u: goto label_362e58;
        case 0x362e5cu: goto label_362e5c;
        case 0x362e60u: goto label_362e60;
        case 0x362e64u: goto label_362e64;
        case 0x362e68u: goto label_362e68;
        case 0x362e6cu: goto label_362e6c;
        case 0x362e70u: goto label_362e70;
        case 0x362e74u: goto label_362e74;
        case 0x362e78u: goto label_362e78;
        case 0x362e7cu: goto label_362e7c;
        case 0x362e80u: goto label_362e80;
        case 0x362e84u: goto label_362e84;
        case 0x362e88u: goto label_362e88;
        case 0x362e8cu: goto label_362e8c;
        case 0x362e90u: goto label_362e90;
        case 0x362e94u: goto label_362e94;
        case 0x362e98u: goto label_362e98;
        case 0x362e9cu: goto label_362e9c;
        case 0x362ea0u: goto label_362ea0;
        case 0x362ea4u: goto label_362ea4;
        case 0x362ea8u: goto label_362ea8;
        case 0x362eacu: goto label_362eac;
        case 0x362eb0u: goto label_362eb0;
        case 0x362eb4u: goto label_362eb4;
        case 0x362eb8u: goto label_362eb8;
        case 0x362ebcu: goto label_362ebc;
        case 0x362ec0u: goto label_362ec0;
        case 0x362ec4u: goto label_362ec4;
        case 0x362ec8u: goto label_362ec8;
        case 0x362eccu: goto label_362ecc;
        case 0x362ed0u: goto label_362ed0;
        case 0x362ed4u: goto label_362ed4;
        case 0x362ed8u: goto label_362ed8;
        case 0x362edcu: goto label_362edc;
        case 0x362ee0u: goto label_362ee0;
        case 0x362ee4u: goto label_362ee4;
        case 0x362ee8u: goto label_362ee8;
        case 0x362eecu: goto label_362eec;
        case 0x362ef0u: goto label_362ef0;
        case 0x362ef4u: goto label_362ef4;
        case 0x362ef8u: goto label_362ef8;
        case 0x362efcu: goto label_362efc;
        default: break;
    }

    ctx->pc = 0x362c40u;

label_362c40:
    // 0x362c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x362c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_362c44:
    // 0x362c44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x362c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_362c48:
    // 0x362c48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362c48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362c4c:
    // 0x362c4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x362c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_362c50:
    // 0x362c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362c54:
    // 0x362c54: 0xc115cd0  jal         func_457340
label_362c58:
    if (ctx->pc == 0x362C58u) {
        ctx->pc = 0x362C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362C54u;
        // 0x362c58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362C5Cu;
        goto label_362c5c;
    }
    ctx->pc = 0x362C54u;
    SET_GPR_U32(ctx, 31, 0x362C5Cu);
    ctx->pc = 0x362C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362C54u;
    // 0x362c58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x362C54u, 0x362C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362C5Cu;
label_362c5c:
    // 0x362c5c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x362c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_362c60:
    // 0x362c60: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x362c60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_362c64:
    // 0x362c64: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x362c64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_362c68:
    // 0x362c68: 0x2463a708  addiu       $v1, $v1, -0x58F8
    ctx->pc = 0x362c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944520));
label_362c6c:
    // 0x362c6c: 0x2484a6e0  addiu       $a0, $a0, -0x5920
    ctx->pc = 0x362c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944480));
label_362c70:
    // 0x362c70: 0x24a5a728  addiu       $a1, $a1, -0x58D8
    ctx->pc = 0x362c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944552));
label_362c74:
    // 0x362c74: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x362c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
label_362c78:
    // 0x362c78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x362c78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362c7c:
    // 0x362c7c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x362c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_362c80:
    // 0x362c80: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x362c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_362c84:
    // 0x362c84: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x362c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_362c88:
    // 0x362c88: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x362c88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_362c8c:
    // 0x362c8c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x362c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_362c90:
    // 0x362c90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x362c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362c94:
    // 0x362c94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x362c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362c98:
    // 0x362c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362c9c:
    // 0x362c9c: 0x3e00008  jr          $ra
label_362ca0:
    if (ctx->pc == 0x362CA0u) {
        ctx->pc = 0x362CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362C9Cu;
        // 0x362ca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362CA4u;
        goto label_362ca4;
    }
    ctx->pc = 0x362C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362C9Cu;
        // 0x362ca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362CA4u;
label_362ca4:
    // 0x362ca4: 0x0  nop
    ctx->pc = 0x362ca4u;
    // NOP
label_362ca8:
    // 0x362ca8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x362ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_362cac:
    // 0x362cac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x362cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_362cb0:
    // 0x362cb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x362cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_362cb4:
    // 0x362cb4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x362cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_362cb8:
    // 0x362cb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x362cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_362cbc:
    // 0x362cbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362cc0:
    // 0x362cc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362cc4:
    // 0x362cc4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x362cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_362cc8:
    // 0x362cc8: 0x2442a708  addiu       $v0, $v0, -0x58F8
    ctx->pc = 0x362cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944520));
label_362ccc:
    // 0x362ccc: 0x2463a6e0  addiu       $v1, $v1, -0x5920
    ctx->pc = 0x362cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944480));
label_362cd0:
    // 0x362cd0: 0x2484a728  addiu       $a0, $a0, -0x58D8
    ctx->pc = 0x362cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944552));
label_362cd4:
    // 0x362cd4: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x362cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_362cd8:
    // 0x362cd8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x362cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362cdc:
    // 0x362cdc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x362cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_362ce0:
    // 0x362ce0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x362ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_362ce4:
    // 0x362ce4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_362ce8:
    if (ctx->pc == 0x362CE8u) {
        ctx->pc = 0x362CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362CE4u;
        // 0x362ce8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362CECu;
        goto label_362cec;
    }
    ctx->pc = 0x362CE4u;
    {
        const bool branch_taken_0x362ce4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x362CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362CE4u;
        // 0x362ce8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362ce4) {
            ctx->pc = 0x362D00u;
            goto label_362d00;
        }
    }
    ctx->pc = 0x362CECu;
label_362cec:
    // 0x362cec: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x362cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_362cf0:
    // 0x362cf0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x362cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_362cf4:
    // 0x362cf4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x362cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_362cf8:
    // 0x362cf8: 0x60f809  jalr        $v1
label_362cfc:
    if (ctx->pc == 0x362CFCu) {
        ctx->pc = 0x362CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362CF8u;
        // 0x362cfc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D00u;
        goto label_362d00;
    }
    ctx->pc = 0x362CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362D00u);
        ctx->pc = 0x362CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362CF8u;
        // 0x362cfc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362CF8u, 0x362D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362D00u;
label_362d00:
    // 0x362d00: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x362d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_362d04:
    // 0x362d04: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_362d08:
    if (ctx->pc == 0x362D08u) {
        ctx->pc = 0x362D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D04u;
        // 0x362d08: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D0Cu;
        goto label_362d0c;
    }
    ctx->pc = 0x362D04u;
    {
        const bool branch_taken_0x362d04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x362D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D04u;
        // 0x362d08: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362d04) {
            ctx->pc = 0x362D18u;
            goto label_362d18;
        }
    }
    ctx->pc = 0x362D0Cu;
label_362d0c:
    // 0x362d0c: 0xc115d3c  jal         func_4574F0
label_362d10:
    if (ctx->pc == 0x362D10u) {
        ctx->pc = 0x362D14u;
        goto label_362d14;
    }
    ctx->pc = 0x362D0Cu;
    SET_GPR_U32(ctx, 31, 0x362D14u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x362D0Cu, 0x362D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362D14u;
label_362d14:
    // 0x362d14: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x362d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_362d18:
    // 0x362d18: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x362d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_362d1c:
    // 0x362d1c: 0x2442a768  addiu       $v0, $v0, -0x5898
    ctx->pc = 0x362d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944616));
label_362d20:
    // 0x362d20: 0x24639858  addiu       $v1, $v1, -0x67A8
    ctx->pc = 0x362d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940760));
label_362d24:
    // 0x362d24: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x362d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_362d28:
    // 0x362d28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x362d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362d2c:
    // 0x362d2c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x362d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_362d30:
    // 0x362d30: 0xc115cda  jal         func_457368
label_362d34:
    if (ctx->pc == 0x362D34u) {
        ctx->pc = 0x362D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D30u;
        // 0x362d34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D38u;
        goto label_362d38;
    }
    ctx->pc = 0x362D30u;
    SET_GPR_U32(ctx, 31, 0x362D38u);
    ctx->pc = 0x362D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362D30u;
    // 0x362d34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x362D30u, 0x362D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362D38u;
label_362d38:
    // 0x362d38: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x362d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_362d3c:
    // 0x362d3c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_362d40:
    if (ctx->pc == 0x362D40u) {
        ctx->pc = 0x362D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D3Cu;
        // 0x362d40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D44u;
        goto label_362d44;
    }
    ctx->pc = 0x362D3Cu;
    {
        const bool branch_taken_0x362d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x362d3c) {
            ctx->pc = 0x362D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x362D3Cu;
            // 0x362d40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x362D50u;
            goto label_362d50;
        }
    }
    ctx->pc = 0x362D44u;
label_362d44:
    // 0x362d44: 0xc115cfa  jal         func_4573E8
label_362d48:
    if (ctx->pc == 0x362D48u) {
        ctx->pc = 0x362D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D44u;
        // 0x362d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D4Cu;
        goto label_362d4c;
    }
    ctx->pc = 0x362D44u;
    SET_GPR_U32(ctx, 31, 0x362D4Cu);
    ctx->pc = 0x362D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362D44u;
    // 0x362d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x362D44u, 0x362D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362D4Cu;
label_362d4c:
    // 0x362d4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x362d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362d50:
    // 0x362d50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x362d50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362d54:
    // 0x362d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362d58:
    // 0x362d58: 0x3e00008  jr          $ra
label_362d5c:
    if (ctx->pc == 0x362D5Cu) {
        ctx->pc = 0x362D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D58u;
        // 0x362d5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D60u;
        goto label_362d60;
    }
    ctx->pc = 0x362D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D58u;
        // 0x362d5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362D60u;
label_362d60:
    // 0x362d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x362d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_362d64:
    // 0x362d64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x362d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_362d68:
    // 0x362d68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x362d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_362d6c:
    // 0x362d6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x362d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362d70:
    // 0x362d70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362d74:
    // 0x362d74: 0xc117a02  jal         func_45E808
label_362d78:
    if (ctx->pc == 0x362D78u) {
        ctx->pc = 0x362D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D74u;
        // 0x362d78: 0xae250010  sw          $a1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D7Cu;
        goto label_362d7c;
    }
    ctx->pc = 0x362D74u;
    SET_GPR_U32(ctx, 31, 0x362D7Cu);
    ctx->pc = 0x362D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362D74u;
    // 0x362d78: 0xae250010  sw          $a1, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x362D74u, 0x362D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362D7Cu;
label_362d7c:
    // 0x362d7c: 0xc117170  jal         func_45C5C0
label_362d80:
    if (ctx->pc == 0x362D80u) {
        ctx->pc = 0x362D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D7Cu;
        // 0x362d80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D84u;
        goto label_362d84;
    }
    ctx->pc = 0x362D7Cu;
    SET_GPR_U32(ctx, 31, 0x362D84u);
    ctx->pc = 0x362D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362D7Cu;
    // 0x362d80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x362D7Cu, 0x362D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362D84u;
label_362d84:
    // 0x362d84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x362d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362d88:
    // 0x362d88: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x362d88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362d8c:
    // 0x362d8c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x362d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_362d90:
    // 0x362d90: 0xc115ce6  jal         func_457398
label_362d94:
    if (ctx->pc == 0x362D94u) {
        ctx->pc = 0x362D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D90u;
        // 0x362d94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D98u;
        goto label_362d98;
    }
    ctx->pc = 0x362D90u;
    SET_GPR_U32(ctx, 31, 0x362D98u);
    ctx->pc = 0x362D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362D90u;
    // 0x362d94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x362D90u, 0x362D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362D98u;
label_362d98:
    // 0x362d98: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x362d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_362d9c:
    // 0x362d9c: 0xc0d8c76  jal         func_3631D8
label_362da0:
    if (ctx->pc == 0x362DA0u) {
        ctx->pc = 0x362DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D9Cu;
        // 0x362da0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362DA4u;
        goto label_362da4;
    }
    ctx->pc = 0x362D9Cu;
    SET_GPR_U32(ctx, 31, 0x362DA4u);
    ctx->pc = 0x362DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362D9Cu;
    // 0x362da0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3631D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3631D8u, 0x362D9Cu, 0x362DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362DA4u;
label_362da4:
    // 0x362da4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x362da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362da8:
    // 0x362da8: 0xc117a4c  jal         func_45E930
label_362dac:
    if (ctx->pc == 0x362DACu) {
        ctx->pc = 0x362DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362DA8u;
        // 0x362dac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362DB0u;
        goto label_362db0;
    }
    ctx->pc = 0x362DA8u;
    SET_GPR_U32(ctx, 31, 0x362DB0u);
    ctx->pc = 0x362DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362DA8u;
    // 0x362dac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x362DA8u, 0x362DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362DB0u;
label_362db0:
    // 0x362db0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x362db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_362db4:
    // 0x362db4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x362db4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_362db8:
    // 0x362db8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x362db8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_362dbc:
    // 0x362dbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x362dbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362dc0:
    // 0x362dc0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x362dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_362dc4:
    // 0x362dc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x362dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362dc8:
    // 0x362dc8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x362dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_362dcc:
    // 0x362dcc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x362dccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_362dd0:
    // 0x362dd0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x362dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_362dd4:
    // 0x362dd4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x362dd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_362dd8:
    // 0x362dd8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x362dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_362ddc:
    // 0x362ddc: 0x40f809  jalr        $v0
label_362de0:
    if (ctx->pc == 0x362DE0u) {
        ctx->pc = 0x362DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362DDCu;
        // 0x362de0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362DE4u;
        goto label_362de4;
    }
    ctx->pc = 0x362DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x362DE4u);
        ctx->pc = 0x362DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362DDCu;
        // 0x362de0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362DDCu, 0x362DE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362DE4u;
label_362de4:
    // 0x362de4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x362de4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362de8:
    // 0x362de8: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x362de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_362dec:
    // 0x362dec: 0xc115d5a  jal         func_457568
label_362df0:
    if (ctx->pc == 0x362DF0u) {
        ctx->pc = 0x362DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362DECu;
        // 0x362df0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362DF4u;
        goto label_362df4;
    }
    ctx->pc = 0x362DECu;
    SET_GPR_U32(ctx, 31, 0x362DF4u);
    ctx->pc = 0x362DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362DECu;
    // 0x362df0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x362DECu, 0x362DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362DF4u;
label_362df4:
    // 0x362df4: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x362df4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_362df8:
    // 0x362df8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x362df8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362dfc:
    // 0x362dfc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x362dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362e00:
    // 0x362e00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x362e00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362e04:
    // 0x362e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362e08:
    // 0x362e08: 0x3e00008  jr          $ra
label_362e0c:
    if (ctx->pc == 0x362E0Cu) {
        ctx->pc = 0x362E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E08u;
        // 0x362e0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362E10u;
        goto label_362e10;
    }
    ctx->pc = 0x362E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E08u;
        // 0x362e0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362E10u;
label_362e10:
    // 0x362e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x362e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_362e14:
    // 0x362e14: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x362e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_362e18:
    // 0x362e18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x362e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_362e1c:
    // 0x362e1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362e20:
    // 0x362e20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362e24:
    // 0x362e24: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x362e24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_362e28:
    // 0x362e28: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x362e28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_362e2c:
    // 0x362e2c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x362e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_362e30:
    // 0x362e30: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x362e30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_362e34:
    // 0x362e34: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x362e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_362e38:
    // 0x362e38: 0x60f809  jalr        $v1
label_362e3c:
    if (ctx->pc == 0x362E3Cu) {
        ctx->pc = 0x362E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E38u;
        // 0x362e3c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362E40u;
        goto label_362e40;
    }
    ctx->pc = 0x362E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362E40u);
        ctx->pc = 0x362E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E38u;
        // 0x362e3c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362E38u, 0x362E40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362E40u;
label_362e40:
    // 0x362e40: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x362e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_362e44:
    // 0x362e44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x362e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362e48:
    // 0x362e48: 0xc115d5a  jal         func_457568
label_362e4c:
    if (ctx->pc == 0x362E4Cu) {
        ctx->pc = 0x362E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E48u;
        // 0x362e4c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362E50u;
        goto label_362e50;
    }
    ctx->pc = 0x362E48u;
    SET_GPR_U32(ctx, 31, 0x362E50u);
    ctx->pc = 0x362E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362E48u;
    // 0x362e4c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x362E48u, 0x362E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362E50u;
label_362e50:
    // 0x362e50: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x362e50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_362e54:
    // 0x362e54: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x362e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_362e58:
    // 0x362e58: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x362e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_362e5c:
    // 0x362e5c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x362e5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_362e60:
    // 0x362e60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x362e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_362e64:
    // 0x362e64: 0x60f809  jalr        $v1
label_362e68:
    if (ctx->pc == 0x362E68u) {
        ctx->pc = 0x362E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E64u;
        // 0x362e68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362E6Cu;
        goto label_362e6c;
    }
    ctx->pc = 0x362E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362E6Cu);
        ctx->pc = 0x362E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E64u;
        // 0x362e68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362E64u, 0x362E6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362E6Cu;
label_362e6c:
    // 0x362e6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x362e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362e70:
    // 0x362e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362e74:
    // 0x362e74: 0x3e00008  jr          $ra
label_362e78:
    if (ctx->pc == 0x362E78u) {
        ctx->pc = 0x362E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E74u;
        // 0x362e78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362E7Cu;
        goto label_362e7c;
    }
    ctx->pc = 0x362E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362E74u;
        // 0x362e78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362E7Cu;
label_362e7c:
    // 0x362e7c: 0x0  nop
    ctx->pc = 0x362e7cu;
    // NOP
label_362e80:
    // 0x362e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x362e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_362e84:
    // 0x362e84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x362e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362e88:
    // 0x362e88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x362e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_362e8c:
    // 0x362e8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x362e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_362e90:
    // 0x362e90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362e94:
    // 0x362e94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362e98:
    // 0x362e98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x362e98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362e9c:
    // 0x362e9c: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x362e9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_362ea0:
    // 0x362ea0: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x362ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_362ea4:
    // 0x362ea4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x362ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_362ea8:
    // 0x362ea8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x362ea8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_362eac:
    // 0x362eac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x362eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_362eb0:
    // 0x362eb0: 0x60f809  jalr        $v1
label_362eb4:
    if (ctx->pc == 0x362EB4u) {
        ctx->pc = 0x362EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EB0u;
        // 0x362eb4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362EB8u;
        goto label_362eb8;
    }
    ctx->pc = 0x362EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362EB8u);
        ctx->pc = 0x362EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EB0u;
        // 0x362eb4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362EB0u, 0x362EB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362EB8u;
label_362eb8:
    // 0x362eb8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x362eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_362ebc:
    // 0x362ebc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x362ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362ec0:
    // 0x362ec0: 0xc115d5a  jal         func_457568
label_362ec4:
    if (ctx->pc == 0x362EC4u) {
        ctx->pc = 0x362EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EC0u;
        // 0x362ec4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362EC8u;
        goto label_362ec8;
    }
    ctx->pc = 0x362EC0u;
    SET_GPR_U32(ctx, 31, 0x362EC8u);
    ctx->pc = 0x362EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362EC0u;
    // 0x362ec4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x362EC0u, 0x362EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362EC8u;
label_362ec8:
    // 0x362ec8: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x362ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_362ecc:
    // 0x362ecc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x362eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_362ed0:
    // 0x362ed0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x362ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_362ed4:
    // 0x362ed4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x362ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_362ed8:
    // 0x362ed8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x362ed8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_362edc:
    // 0x362edc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x362edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_362ee0:
    // 0x362ee0: 0x60f809  jalr        $v1
label_362ee4:
    if (ctx->pc == 0x362EE4u) {
        ctx->pc = 0x362EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EE0u;
        // 0x362ee4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362EE8u;
        goto label_362ee8;
    }
    ctx->pc = 0x362EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362EE8u);
        ctx->pc = 0x362EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EE0u;
        // 0x362ee4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362EE0u, 0x362EE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362EE8u;
label_362ee8:
    // 0x362ee8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x362ee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362eec:
    // 0x362eec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x362eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362ef0:
    // 0x362ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362ef4:
    // 0x362ef4: 0x3e00008  jr          $ra
label_362ef8:
    if (ctx->pc == 0x362EF8u) {
        ctx->pc = 0x362EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EF4u;
        // 0x362ef8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362EFCu;
        goto label_362efc;
    }
    ctx->pc = 0x362EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EF4u;
        // 0x362ef8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362EFCu;
label_362efc:
    // 0x362efc: 0x0  nop
    ctx->pc = 0x362efcu;
    // NOP
}
