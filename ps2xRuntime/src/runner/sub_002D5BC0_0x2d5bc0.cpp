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

// Function: sub_002D5BC0
// Address: 0x2d5bc0 - 0x2d5f30
void sub_002D5BC0_0x2d5bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D5BC0_0x2d5bc0");
#endif

    switch (ctx->pc) {
        case 0x2d5bc0u: goto label_2d5bc0;
        case 0x2d5bc4u: goto label_2d5bc4;
        case 0x2d5bc8u: goto label_2d5bc8;
        case 0x2d5bccu: goto label_2d5bcc;
        case 0x2d5bd0u: goto label_2d5bd0;
        case 0x2d5bd4u: goto label_2d5bd4;
        case 0x2d5bd8u: goto label_2d5bd8;
        case 0x2d5bdcu: goto label_2d5bdc;
        case 0x2d5be0u: goto label_2d5be0;
        case 0x2d5be4u: goto label_2d5be4;
        case 0x2d5be8u: goto label_2d5be8;
        case 0x2d5becu: goto label_2d5bec;
        case 0x2d5bf0u: goto label_2d5bf0;
        case 0x2d5bf4u: goto label_2d5bf4;
        case 0x2d5bf8u: goto label_2d5bf8;
        case 0x2d5bfcu: goto label_2d5bfc;
        case 0x2d5c00u: goto label_2d5c00;
        case 0x2d5c04u: goto label_2d5c04;
        case 0x2d5c08u: goto label_2d5c08;
        case 0x2d5c0cu: goto label_2d5c0c;
        case 0x2d5c10u: goto label_2d5c10;
        case 0x2d5c14u: goto label_2d5c14;
        case 0x2d5c18u: goto label_2d5c18;
        case 0x2d5c1cu: goto label_2d5c1c;
        case 0x2d5c20u: goto label_2d5c20;
        case 0x2d5c24u: goto label_2d5c24;
        case 0x2d5c28u: goto label_2d5c28;
        case 0x2d5c2cu: goto label_2d5c2c;
        case 0x2d5c30u: goto label_2d5c30;
        case 0x2d5c34u: goto label_2d5c34;
        case 0x2d5c38u: goto label_2d5c38;
        case 0x2d5c3cu: goto label_2d5c3c;
        case 0x2d5c40u: goto label_2d5c40;
        case 0x2d5c44u: goto label_2d5c44;
        case 0x2d5c48u: goto label_2d5c48;
        case 0x2d5c4cu: goto label_2d5c4c;
        case 0x2d5c50u: goto label_2d5c50;
        case 0x2d5c54u: goto label_2d5c54;
        case 0x2d5c58u: goto label_2d5c58;
        case 0x2d5c5cu: goto label_2d5c5c;
        case 0x2d5c60u: goto label_2d5c60;
        case 0x2d5c64u: goto label_2d5c64;
        case 0x2d5c68u: goto label_2d5c68;
        case 0x2d5c6cu: goto label_2d5c6c;
        case 0x2d5c70u: goto label_2d5c70;
        case 0x2d5c74u: goto label_2d5c74;
        case 0x2d5c78u: goto label_2d5c78;
        case 0x2d5c7cu: goto label_2d5c7c;
        case 0x2d5c80u: goto label_2d5c80;
        case 0x2d5c84u: goto label_2d5c84;
        case 0x2d5c88u: goto label_2d5c88;
        case 0x2d5c8cu: goto label_2d5c8c;
        case 0x2d5c90u: goto label_2d5c90;
        case 0x2d5c94u: goto label_2d5c94;
        case 0x2d5c98u: goto label_2d5c98;
        case 0x2d5c9cu: goto label_2d5c9c;
        case 0x2d5ca0u: goto label_2d5ca0;
        case 0x2d5ca4u: goto label_2d5ca4;
        case 0x2d5ca8u: goto label_2d5ca8;
        case 0x2d5cacu: goto label_2d5cac;
        case 0x2d5cb0u: goto label_2d5cb0;
        case 0x2d5cb4u: goto label_2d5cb4;
        case 0x2d5cb8u: goto label_2d5cb8;
        case 0x2d5cbcu: goto label_2d5cbc;
        case 0x2d5cc0u: goto label_2d5cc0;
        case 0x2d5cc4u: goto label_2d5cc4;
        case 0x2d5cc8u: goto label_2d5cc8;
        case 0x2d5cccu: goto label_2d5ccc;
        case 0x2d5cd0u: goto label_2d5cd0;
        case 0x2d5cd4u: goto label_2d5cd4;
        case 0x2d5cd8u: goto label_2d5cd8;
        case 0x2d5cdcu: goto label_2d5cdc;
        case 0x2d5ce0u: goto label_2d5ce0;
        case 0x2d5ce4u: goto label_2d5ce4;
        case 0x2d5ce8u: goto label_2d5ce8;
        case 0x2d5cecu: goto label_2d5cec;
        case 0x2d5cf0u: goto label_2d5cf0;
        case 0x2d5cf4u: goto label_2d5cf4;
        case 0x2d5cf8u: goto label_2d5cf8;
        case 0x2d5cfcu: goto label_2d5cfc;
        case 0x2d5d00u: goto label_2d5d00;
        case 0x2d5d04u: goto label_2d5d04;
        case 0x2d5d08u: goto label_2d5d08;
        case 0x2d5d0cu: goto label_2d5d0c;
        case 0x2d5d10u: goto label_2d5d10;
        case 0x2d5d14u: goto label_2d5d14;
        case 0x2d5d18u: goto label_2d5d18;
        case 0x2d5d1cu: goto label_2d5d1c;
        case 0x2d5d20u: goto label_2d5d20;
        case 0x2d5d24u: goto label_2d5d24;
        case 0x2d5d28u: goto label_2d5d28;
        case 0x2d5d2cu: goto label_2d5d2c;
        case 0x2d5d30u: goto label_2d5d30;
        case 0x2d5d34u: goto label_2d5d34;
        case 0x2d5d38u: goto label_2d5d38;
        case 0x2d5d3cu: goto label_2d5d3c;
        case 0x2d5d40u: goto label_2d5d40;
        case 0x2d5d44u: goto label_2d5d44;
        case 0x2d5d48u: goto label_2d5d48;
        case 0x2d5d4cu: goto label_2d5d4c;
        case 0x2d5d50u: goto label_2d5d50;
        case 0x2d5d54u: goto label_2d5d54;
        case 0x2d5d58u: goto label_2d5d58;
        case 0x2d5d5cu: goto label_2d5d5c;
        case 0x2d5d60u: goto label_2d5d60;
        case 0x2d5d64u: goto label_2d5d64;
        case 0x2d5d68u: goto label_2d5d68;
        case 0x2d5d6cu: goto label_2d5d6c;
        case 0x2d5d70u: goto label_2d5d70;
        case 0x2d5d74u: goto label_2d5d74;
        case 0x2d5d78u: goto label_2d5d78;
        case 0x2d5d7cu: goto label_2d5d7c;
        case 0x2d5d80u: goto label_2d5d80;
        case 0x2d5d84u: goto label_2d5d84;
        case 0x2d5d88u: goto label_2d5d88;
        case 0x2d5d8cu: goto label_2d5d8c;
        case 0x2d5d90u: goto label_2d5d90;
        case 0x2d5d94u: goto label_2d5d94;
        case 0x2d5d98u: goto label_2d5d98;
        case 0x2d5d9cu: goto label_2d5d9c;
        case 0x2d5da0u: goto label_2d5da0;
        case 0x2d5da4u: goto label_2d5da4;
        case 0x2d5da8u: goto label_2d5da8;
        case 0x2d5dacu: goto label_2d5dac;
        case 0x2d5db0u: goto label_2d5db0;
        case 0x2d5db4u: goto label_2d5db4;
        case 0x2d5db8u: goto label_2d5db8;
        case 0x2d5dbcu: goto label_2d5dbc;
        case 0x2d5dc0u: goto label_2d5dc0;
        case 0x2d5dc4u: goto label_2d5dc4;
        case 0x2d5dc8u: goto label_2d5dc8;
        case 0x2d5dccu: goto label_2d5dcc;
        case 0x2d5dd0u: goto label_2d5dd0;
        case 0x2d5dd4u: goto label_2d5dd4;
        case 0x2d5dd8u: goto label_2d5dd8;
        case 0x2d5ddcu: goto label_2d5ddc;
        case 0x2d5de0u: goto label_2d5de0;
        case 0x2d5de4u: goto label_2d5de4;
        case 0x2d5de8u: goto label_2d5de8;
        case 0x2d5decu: goto label_2d5dec;
        case 0x2d5df0u: goto label_2d5df0;
        case 0x2d5df4u: goto label_2d5df4;
        case 0x2d5df8u: goto label_2d5df8;
        case 0x2d5dfcu: goto label_2d5dfc;
        case 0x2d5e00u: goto label_2d5e00;
        case 0x2d5e04u: goto label_2d5e04;
        case 0x2d5e08u: goto label_2d5e08;
        case 0x2d5e0cu: goto label_2d5e0c;
        case 0x2d5e10u: goto label_2d5e10;
        case 0x2d5e14u: goto label_2d5e14;
        case 0x2d5e18u: goto label_2d5e18;
        case 0x2d5e1cu: goto label_2d5e1c;
        case 0x2d5e20u: goto label_2d5e20;
        case 0x2d5e24u: goto label_2d5e24;
        case 0x2d5e28u: goto label_2d5e28;
        case 0x2d5e2cu: goto label_2d5e2c;
        case 0x2d5e30u: goto label_2d5e30;
        case 0x2d5e34u: goto label_2d5e34;
        case 0x2d5e38u: goto label_2d5e38;
        case 0x2d5e3cu: goto label_2d5e3c;
        case 0x2d5e40u: goto label_2d5e40;
        case 0x2d5e44u: goto label_2d5e44;
        case 0x2d5e48u: goto label_2d5e48;
        case 0x2d5e4cu: goto label_2d5e4c;
        case 0x2d5e50u: goto label_2d5e50;
        case 0x2d5e54u: goto label_2d5e54;
        case 0x2d5e58u: goto label_2d5e58;
        case 0x2d5e5cu: goto label_2d5e5c;
        case 0x2d5e60u: goto label_2d5e60;
        case 0x2d5e64u: goto label_2d5e64;
        case 0x2d5e68u: goto label_2d5e68;
        case 0x2d5e6cu: goto label_2d5e6c;
        case 0x2d5e70u: goto label_2d5e70;
        case 0x2d5e74u: goto label_2d5e74;
        case 0x2d5e78u: goto label_2d5e78;
        case 0x2d5e7cu: goto label_2d5e7c;
        case 0x2d5e80u: goto label_2d5e80;
        case 0x2d5e84u: goto label_2d5e84;
        case 0x2d5e88u: goto label_2d5e88;
        case 0x2d5e8cu: goto label_2d5e8c;
        case 0x2d5e90u: goto label_2d5e90;
        case 0x2d5e94u: goto label_2d5e94;
        case 0x2d5e98u: goto label_2d5e98;
        case 0x2d5e9cu: goto label_2d5e9c;
        case 0x2d5ea0u: goto label_2d5ea0;
        case 0x2d5ea4u: goto label_2d5ea4;
        case 0x2d5ea8u: goto label_2d5ea8;
        case 0x2d5eacu: goto label_2d5eac;
        case 0x2d5eb0u: goto label_2d5eb0;
        case 0x2d5eb4u: goto label_2d5eb4;
        case 0x2d5eb8u: goto label_2d5eb8;
        case 0x2d5ebcu: goto label_2d5ebc;
        case 0x2d5ec0u: goto label_2d5ec0;
        case 0x2d5ec4u: goto label_2d5ec4;
        case 0x2d5ec8u: goto label_2d5ec8;
        case 0x2d5eccu: goto label_2d5ecc;
        case 0x2d5ed0u: goto label_2d5ed0;
        case 0x2d5ed4u: goto label_2d5ed4;
        case 0x2d5ed8u: goto label_2d5ed8;
        case 0x2d5edcu: goto label_2d5edc;
        case 0x2d5ee0u: goto label_2d5ee0;
        case 0x2d5ee4u: goto label_2d5ee4;
        case 0x2d5ee8u: goto label_2d5ee8;
        case 0x2d5eecu: goto label_2d5eec;
        case 0x2d5ef0u: goto label_2d5ef0;
        case 0x2d5ef4u: goto label_2d5ef4;
        case 0x2d5ef8u: goto label_2d5ef8;
        case 0x2d5efcu: goto label_2d5efc;
        case 0x2d5f00u: goto label_2d5f00;
        case 0x2d5f04u: goto label_2d5f04;
        case 0x2d5f08u: goto label_2d5f08;
        case 0x2d5f0cu: goto label_2d5f0c;
        case 0x2d5f10u: goto label_2d5f10;
        case 0x2d5f14u: goto label_2d5f14;
        case 0x2d5f18u: goto label_2d5f18;
        case 0x2d5f1cu: goto label_2d5f1c;
        case 0x2d5f20u: goto label_2d5f20;
        case 0x2d5f24u: goto label_2d5f24;
        case 0x2d5f28u: goto label_2d5f28;
        case 0x2d5f2cu: goto label_2d5f2c;
        default: break;
    }

    ctx->pc = 0x2d5bc0u;

label_2d5bc0:
    // 0x2d5bc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2d5bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2d5bc4:
    // 0x2d5bc4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2d5bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2d5bc8:
    // 0x2d5bc8: 0x14a20039  bne         $a1, $v0, . + 4 + (0x39 << 2)
label_2d5bcc:
    if (ctx->pc == 0x2D5BCCu) {
        ctx->pc = 0x2D5BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5BC8u;
        // 0x2d5bcc: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5BD0u;
        goto label_2d5bd0;
    }
    ctx->pc = 0x2D5BC8u;
    {
        const bool branch_taken_0x2d5bc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D5BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5BC8u;
        // 0x2d5bcc: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5bc8) {
            ctx->pc = 0x2D5CB0u;
            goto label_2d5cb0;
        }
    }
    ctx->pc = 0x2D5BD0u;
label_2d5bd0:
    // 0x2d5bd0: 0x10800037  beqz        $a0, . + 4 + (0x37 << 2)
label_2d5bd4:
    if (ctx->pc == 0x2D5BD4u) {
        ctx->pc = 0x2D5BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5BD0u;
        // 0x2d5bd4: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5BD8u;
        goto label_2d5bd8;
    }
    ctx->pc = 0x2D5BD0u;
    {
        const bool branch_taken_0x2d5bd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5BD0u;
        // 0x2d5bd4: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5bd0) {
            ctx->pc = 0x2D5CB0u;
            goto label_2d5cb0;
        }
    }
    ctx->pc = 0x2D5BD8u;
label_2d5bd8:
    // 0x2d5bd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2d5bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d5bdc:
    // 0x2d5bdc: 0x24427c10  addiu       $v0, $v0, 0x7C10
    ctx->pc = 0x2d5bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31760));
label_2d5be0:
    // 0x2d5be0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d5be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d5be4:
    // 0x2d5be4: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x2d5be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_2d5be8:
    // 0x2d5be8: 0xc1eb53a  jal         func_7AD4E8
label_2d5bec:
    if (ctx->pc == 0x2D5BECu) {
        ctx->pc = 0x2D5BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5BE8u;
        // 0x2d5bec: 0xaf8257f8  sw          $v0, 0x57F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22520), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5BF0u;
        goto label_2d5bf0;
    }
    ctx->pc = 0x2D5BE8u;
    SET_GPR_U32(ctx, 31, 0x2D5BF0u);
    ctx->pc = 0x2D5BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5BE8u;
    // 0x2d5bec: 0xaf8257f8  sw          $v0, 0x57F8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22520), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2D5BE8u, 0x2D5BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5BF0u;
label_2d5bf0:
    // 0x2d5bf0: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x2d5bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
label_2d5bf4:
    // 0x2d5bf4: 0x3c03002d  lui         $v1, 0x2D
    ctx->pc = 0x2d5bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45 << 16));
label_2d5bf8:
    // 0x2d5bf8: 0x24425870  addiu       $v0, $v0, 0x5870
    ctx->pc = 0x2d5bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22640));
label_2d5bfc:
    // 0x2d5bfc: 0x246358c8  addiu       $v1, $v1, 0x58C8
    ctx->pc = 0x2d5bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22728));
label_2d5c00:
    // 0x2d5c00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2d5c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2d5c04:
    // 0x2d5c04: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2d5c04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
label_2d5c08:
    // 0x2d5c08: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x2d5c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_2d5c0c:
    // 0x2d5c0c: 0x278257f8  addiu       $v0, $gp, 0x57F8
    ctx->pc = 0x2d5c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 22520));
label_2d5c10:
    // 0x2d5c10: 0x24cb7018  addiu       $t3, $a2, 0x7018
    ctx->pc = 0x2d5c10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 28696));
label_2d5c14:
    // 0x2d5c14: 0x69680007  ldl         $t0, 0x7($t3)
    ctx->pc = 0x2d5c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_2d5c18:
    // 0x2d5c18: 0x6d680000  ldr         $t0, 0x0($t3)
    ctx->pc = 0x2d5c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_2d5c1c:
    // 0x2d5c1c: 0x6969000f  ldl         $t1, 0xF($t3)
    ctx->pc = 0x2d5c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_2d5c20:
    // 0x2d5c20: 0x6d690008  ldr         $t1, 0x8($t3)
    ctx->pc = 0x2d5c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_2d5c24:
    // 0x2d5c24: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x2d5c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5c28:
    // 0x2d5c28: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x2d5c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5c2c:
    // 0x2d5c2c: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x2d5c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5c30:
    // 0x2d5c30: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x2d5c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5c34:
    // 0x2d5c34: 0x240307d0  addiu       $v1, $zero, 0x7D0
    ctx->pc = 0x2d5c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
label_2d5c38:
    // 0x2d5c38: 0x24040bb8  addiu       $a0, $zero, 0xBB8
    ctx->pc = 0x2d5c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
label_2d5c3c:
    // 0x2d5c3c: 0x240503e8  addiu       $a1, $zero, 0x3E8
    ctx->pc = 0x2d5c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_2d5c40:
    // 0x2d5c40: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x2d5c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_2d5c44:
    // 0x2d5c44: 0x3c070094  lui         $a3, 0x94
    ctx->pc = 0x2d5c44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)148 << 16));
label_2d5c48:
    // 0x2d5c48: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2d5c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_2d5c4c:
    // 0x2d5c4c: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x2d5c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
label_2d5c50:
    // 0x2d5c50: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x2d5c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
label_2d5c54:
    // 0x2d5c54: 0x24e53740  addiu       $a1, $a3, 0x3740
    ctx->pc = 0x2d5c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 14144));
label_2d5c58:
    // 0x2d5c58: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x2d5c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_2d5c5c:
    // 0x2d5c5c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x2d5c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_2d5c60:
    // 0x2d5c60: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x2d5c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_2d5c64:
    // 0x2d5c64: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x2d5c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_2d5c68:
    // 0x2d5c68: 0x6ba40017  ldl         $a0, 0x17($sp)
    ctx->pc = 0x2d5c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_2d5c6c:
    // 0x2d5c6c: 0x6fa40010  ldr         $a0, 0x10($sp)
    ctx->pc = 0x2d5c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_2d5c70:
    // 0x2d5c70: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x2d5c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5c74:
    // 0x2d5c74: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x2d5c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5c78:
    // 0x2d5c78: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x2d5c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5c7c:
    // 0x2d5c7c: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x2d5c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5c80:
    // 0x2d5c80: 0xb0a40017  sdl         $a0, 0x17($a1)
    ctx->pc = 0x2d5c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5c84:
    // 0x2d5c84: 0xb4a40010  sdr         $a0, 0x10($a1)
    ctx->pc = 0x2d5c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5c88:
    // 0x2d5c88: 0x6ba2001f  ldl         $v0, 0x1F($sp)
    ctx->pc = 0x2d5c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_2d5c8c:
    // 0x2d5c8c: 0x6fa20018  ldr         $v0, 0x18($sp)
    ctx->pc = 0x2d5c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_2d5c90:
    // 0x2d5c90: 0x6ba30027  ldl         $v1, 0x27($sp)
    ctx->pc = 0x2d5c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_2d5c94:
    // 0x2d5c94: 0x6fa30020  ldr         $v1, 0x20($sp)
    ctx->pc = 0x2d5c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_2d5c98:
    // 0x2d5c98: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x2d5c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_2d5c9c:
    // 0x2d5c9c: 0xb0a2001f  sdl         $v0, 0x1F($a1)
    ctx->pc = 0x2d5c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5ca0:
    // 0x2d5ca0: 0xb4a20018  sdr         $v0, 0x18($a1)
    ctx->pc = 0x2d5ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5ca4:
    // 0x2d5ca4: 0xb0a30027  sdl         $v1, 0x27($a1)
    ctx->pc = 0x2d5ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5ca8:
    // 0x2d5ca8: 0xb4a30020  sdr         $v1, 0x20($a1)
    ctx->pc = 0x2d5ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2d5cac:
    // 0x2d5cac: 0xaca40028  sw          $a0, 0x28($a1)
    ctx->pc = 0x2d5cacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 4));
label_2d5cb0:
    // 0x2d5cb0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d5cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d5cb4:
    // 0x2d5cb4: 0x3e00008  jr          $ra
label_2d5cb8:
    if (ctx->pc == 0x2D5CB8u) {
        ctx->pc = 0x2D5CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5CB4u;
        // 0x2d5cb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5CBCu;
        goto label_2d5cbc;
    }
    ctx->pc = 0x2D5CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5CB4u;
        // 0x2d5cb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5CBCu;
label_2d5cbc:
    // 0x2d5cbc: 0x0  nop
    ctx->pc = 0x2d5cbcu;
    // NOP
label_2d5cc0:
    // 0x2d5cc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2d5cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2d5cc4:
    // 0x2d5cc4: 0x24040810  addiu       $a0, $zero, 0x810
    ctx->pc = 0x2d5cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2064));
label_2d5cc8:
    // 0x2d5cc8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2d5cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2d5ccc:
    // 0x2d5ccc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2d5cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2d5cd0:
    // 0x2d5cd0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2d5cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d5cd4:
    // 0x2d5cd4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2d5cd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d5cd8:
    // 0x2d5cd8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2d5cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2d5cdc:
    // 0x2d5cdc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2d5cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2d5ce0:
    // 0x2d5ce0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d5ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2d5ce4:
    // 0x2d5ce4: 0xc1f1cc4  jal         func_7C7310
label_2d5ce8:
    if (ctx->pc == 0x2D5CE8u) {
        ctx->pc = 0x2D5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5CE4u;
        // 0x2d5ce8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5CECu;
        goto label_2d5cec;
    }
    ctx->pc = 0x2D5CE4u;
    SET_GPR_U32(ctx, 31, 0x2D5CECu);
    ctx->pc = 0x2D5CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5CE4u;
    // 0x2d5ce8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2D5CE4u, 0x2D5CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5CECu;
label_2d5cec:
    // 0x2d5cec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d5cecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d5cf0:
    // 0x2d5cf0: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x2d5cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_2d5cf4:
    // 0x2d5cf4: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x2d5cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_2d5cf8:
    // 0x2d5cf8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2d5cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_2d5cfc:
    // 0x2d5cfc: 0x24a5d770  addiu       $a1, $a1, -0x2890
    ctx->pc = 0x2d5cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956912));
label_2d5d00:
    // 0x2d5d00: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x2d5d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
label_2d5d04:
    // 0x2d5d04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2d5d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d5d08:
    // 0x2d5d08: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x2d5d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_2d5d0c:
    // 0x2d5d0c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x2d5d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_2d5d10:
    // 0x2d5d10: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x2d5d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_2d5d14:
    // 0x2d5d14: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x2d5d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
label_2d5d18:
    // 0x2d5d18: 0xc207d68  jal         func_81F5A0
label_2d5d1c:
    if (ctx->pc == 0x2D5D1Cu) {
        ctx->pc = 0x2D5D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D18u;
        // 0x2d5d1c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5D20u;
        goto label_2d5d20;
    }
    ctx->pc = 0x2D5D18u;
    SET_GPR_U32(ctx, 31, 0x2D5D20u);
    ctx->pc = 0x2D5D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5D18u;
    // 0x2d5d1c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5A0u, 0x2D5D18u, 0x2D5D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5D20u;
label_2d5d20:
    // 0x2d5d20: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
label_2d5d24:
    if (ctx->pc == 0x2D5D24u) {
        ctx->pc = 0x2D5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D20u;
        // 0x2d5d24: 0xae220800  sw          $v0, 0x800($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2048), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5D28u;
        goto label_2d5d28;
    }
    ctx->pc = 0x2D5D20u;
    {
        const bool branch_taken_0x2d5d20 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2D5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D20u;
        // 0x2d5d24: 0xae220800  sw          $v0, 0x800($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2048), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5d20) {
            ctx->pc = 0x2D5D34u;
            goto label_2d5d34;
        }
    }
    ctx->pc = 0x2D5D28u;
label_2d5d28:
    // 0x2d5d28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d5d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d5d2c:
    // 0x2d5d2c: 0xc20818c  jal         func_820630
label_2d5d30:
    if (ctx->pc == 0x2D5D30u) {
        ctx->pc = 0x2D5D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D2Cu;
        // 0x2d5d30: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5D34u;
        goto label_2d5d34;
    }
    ctx->pc = 0x2D5D2Cu;
    SET_GPR_U32(ctx, 31, 0x2D5D34u);
    ctx->pc = 0x2D5D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5D2Cu;
    // 0x2d5d30: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820630u, 0x2D5D2Cu, 0x2D5D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5D34u;
label_2d5d34:
    // 0x2d5d34: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2d5d34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d5d38:
    // 0x2d5d38: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2d5d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d5d3c:
    // 0x2d5d3c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2d5d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d5d40:
    // 0x2d5d40: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2d5d40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d5d44:
    // 0x2d5d44: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d5d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d5d48:
    // 0x2d5d48: 0x3e00008  jr          $ra
label_2d5d4c:
    if (ctx->pc == 0x2D5D4Cu) {
        ctx->pc = 0x2D5D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D48u;
        // 0x2d5d4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5D50u;
        goto label_2d5d50;
    }
    ctx->pc = 0x2D5D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D48u;
        // 0x2d5d4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5D50u;
label_2d5d50:
    // 0x2d5d50: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2d5d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2d5d54:
    // 0x2d5d54: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2d5d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2d5d58:
    // 0x2d5d58: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2d5d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2d5d5c:
    // 0x2d5d5c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2d5d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d5d60:
    // 0x2d5d60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2d5d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2d5d64:
    // 0x2d5d64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d5d64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d5d68:
    // 0x2d5d68: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2d5d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2d5d6c:
    // 0x2d5d6c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2d5d6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d5d70:
    // 0x2d5d70: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2d5d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2d5d74:
    // 0x2d5d74: 0x2412003c  addiu       $s2, $zero, 0x3C
    ctx->pc = 0x2d5d74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_2d5d78:
    // 0x2d5d78: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2d5d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2d5d7c:
    // 0x2d5d7c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d5d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2d5d80:
    // 0x2d5d80: 0xc1f8016  jal         func_7E0058
label_2d5d84:
    if (ctx->pc == 0x2D5D84u) {
        ctx->pc = 0x2D5D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D80u;
        // 0x2d5d84: 0x241503e8  addiu       $s5, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5D88u;
        goto label_2d5d88;
    }
    ctx->pc = 0x2D5D80u;
    SET_GPR_U32(ctx, 31, 0x2D5D88u);
    ctx->pc = 0x2D5D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5D80u;
    // 0x2d5d84: 0x241503e8  addiu       $s5, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x2D5D80u, 0x2D5D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5D88u;
label_2d5d88:
    // 0x2d5d88: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2d5d88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d5d8c:
    // 0x2d5d8c: 0x8e840800  lw          $a0, 0x800($s4)
    ctx->pc = 0x2d5d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2048)));
label_2d5d90:
    // 0x2d5d90: 0xc207da8  jal         func_81F6A0
label_2d5d94:
    if (ctx->pc == 0x2D5D94u) {
        ctx->pc = 0x2D5D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5D90u;
        // 0x2d5d94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5D98u;
        goto label_2d5d98;
    }
    ctx->pc = 0x2D5D90u;
    SET_GPR_U32(ctx, 31, 0x2D5D98u);
    ctx->pc = 0x2D5D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5D90u;
    // 0x2d5d94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6A0u, 0x2D5D90u, 0x2D5D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5D98u;
label_2d5d98:
    // 0x2d5d98: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2d5d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d5d9c:
    // 0x2d5d9c: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x2d5d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_2d5da0:
    // 0x2d5da0: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_2d5da4:
    if (ctx->pc == 0x2D5DA4u) {
        ctx->pc = 0x2D5DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DA0u;
        // 0x2d5da4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5DA8u;
        goto label_2d5da8;
    }
    ctx->pc = 0x2D5DA0u;
    {
        const bool branch_taken_0x2d5da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5da0) {
            ctx->pc = 0x2D5DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5DA0u;
            // 0x2d5da4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5DFCu;
            goto label_2d5dfc;
        }
    }
    ctx->pc = 0x2D5DA8u;
label_2d5da8:
    // 0x2d5da8: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_2d5dac:
    if (ctx->pc == 0x2D5DACu) {
        ctx->pc = 0x2D5DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DA8u;
        // 0x2d5dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5DB0u;
        goto label_2d5db0;
    }
    ctx->pc = 0x2D5DA8u;
    {
        const bool branch_taken_0x2d5da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DA8u;
        // 0x2d5dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5da8) {
            ctx->pc = 0x2D5DF8u;
            goto label_2d5df8;
        }
    }
    ctx->pc = 0x2D5DB0u;
label_2d5db0:
    // 0x2d5db0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2d5db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2d5db4:
    // 0x2d5db4: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x2d5db4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_2d5db8:
    // 0x2d5db8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x2d5db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_2d5dbc:
    // 0x2d5dbc: 0x60f809  jalr        $v1
label_2d5dc0:
    if (ctx->pc == 0x2D5DC0u) {
        ctx->pc = 0x2D5DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DBCu;
        // 0x2d5dc0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5DC4u;
        goto label_2d5dc4;
    }
    ctx->pc = 0x2D5DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D5DC4u);
        ctx->pc = 0x2D5DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DBCu;
        // 0x2d5dc0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5DBCu, 0x2D5DC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D5DC4u;
label_2d5dc4:
    // 0x2d5dc4: 0xc1f8016  jal         func_7E0058
label_2d5dc8:
    if (ctx->pc == 0x2D5DC8u) {
        ctx->pc = 0x2D5DCCu;
        goto label_2d5dcc;
    }
    ctx->pc = 0x2D5DC4u;
    SET_GPR_U32(ctx, 31, 0x2D5DCCu);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x2D5DC4u, 0x2D5DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5DCCu;
label_2d5dcc:
    // 0x2d5dcc: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x2d5dccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_2d5dd0:
    // 0x2d5dd0: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
label_2d5dd4:
    if (ctx->pc == 0x2D5DD4u) {
        ctx->pc = 0x2D5DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DD0u;
        // 0x2d5dd4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5DD8u;
        goto label_2d5dd8;
    }
    ctx->pc = 0x2D5DD0u;
    {
        const bool branch_taken_0x2d5dd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5dd0) {
            ctx->pc = 0x2D5DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5DD0u;
            // 0x2d5dd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5DD8u;
            goto label_2d5dd8;
        }
    }
    ctx->pc = 0x2D5DD8u;
label_2d5dd8:
    // 0x2d5dd8: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x2d5dd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2d5ddc:
    // 0x2d5ddc: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x2d5ddcu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_2d5de0:
    // 0x2d5de0: 0x1012  mflo        $v0
    ctx->pc = 0x2d5de0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_2d5de4:
    // 0x2d5de4: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x2d5de4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_2d5de8:
    // 0x2d5de8: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
label_2d5dec:
    if (ctx->pc == 0x2D5DECu) {
        ctx->pc = 0x2D5DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DE8u;
        // 0x2d5dec: 0x8e840800  lw          $a0, 0x800($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2048)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5DF0u;
        goto label_2d5df0;
    }
    ctx->pc = 0x2D5DE8u;
    {
        const bool branch_taken_0x2d5de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5de8) {
            ctx->pc = 0x2D5DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5DE8u;
            // 0x2d5dec: 0x8e840800  lw          $a0, 0x800($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2048)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d5d90;
        }
    }
    ctx->pc = 0x2D5DF0u;
label_2d5df0:
    // 0x2d5df0: 0x5200ffe7  beql        $s0, $zero, . + 4 + (-0x19 << 2)
label_2d5df4:
    if (ctx->pc == 0x2D5DF4u) {
        ctx->pc = 0x2D5DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5DF0u;
        // 0x2d5df4: 0x8e840800  lw          $a0, 0x800($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2048)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5DF8u;
        goto label_2d5df8;
    }
    ctx->pc = 0x2D5DF0u;
    {
        const bool branch_taken_0x2d5df0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5df0) {
            ctx->pc = 0x2D5DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5DF0u;
            // 0x2d5df4: 0x8e840800  lw          $a0, 0x800($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2048)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d5d90;
        }
    }
    ctx->pc = 0x2D5DF8u;
label_2d5df8:
    // 0x2d5df8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2d5df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2d5dfc:
    // 0x2d5dfc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2d5dfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2d5e00:
    // 0x2d5e00: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2d5e00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2d5e04:
    // 0x2d5e04: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2d5e04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d5e08:
    // 0x2d5e08: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2d5e08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d5e0c:
    // 0x2d5e0c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2d5e0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d5e10:
    // 0x2d5e10: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d5e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d5e14:
    // 0x2d5e14: 0x3e00008  jr          $ra
label_2d5e18:
    if (ctx->pc == 0x2D5E18u) {
        ctx->pc = 0x2D5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E14u;
        // 0x2d5e18: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5E1Cu;
        goto label_2d5e1c;
    }
    ctx->pc = 0x2D5E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E14u;
        // 0x2d5e18: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5E1Cu;
label_2d5e1c:
    // 0x2d5e1c: 0x0  nop
    ctx->pc = 0x2d5e1cu;
    // NOP
label_2d5e20:
    // 0x2d5e20: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x2d5e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_2d5e24:
    // 0x2d5e24: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d5e24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2d5e28:
    // 0x2d5e28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d5e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d5e2c:
    // 0x2d5e2c: 0xc20815a  jal         func_820568
label_2d5e30:
    if (ctx->pc == 0x2D5E30u) {
        ctx->pc = 0x2D5E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E2Cu;
        // 0x2d5e30: 0xa42018  mult        $a0, $a1, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5E34u;
        goto label_2d5e34;
    }
    ctx->pc = 0x2D5E2Cu;
    SET_GPR_U32(ctx, 31, 0x2D5E34u);
    ctx->pc = 0x2D5E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5E2Cu;
    // 0x2d5e30: 0xa42018  mult        $a0, $a1, $a0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x820568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820568u, 0x2D5E2Cu, 0x2D5E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5E34u;
label_2d5e34:
    // 0x2d5e34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d5e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d5e38:
    // 0x2d5e38: 0x3e00008  jr          $ra
label_2d5e3c:
    if (ctx->pc == 0x2D5E3Cu) {
        ctx->pc = 0x2D5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E38u;
        // 0x2d5e3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5E40u;
        goto label_2d5e40;
    }
    ctx->pc = 0x2D5E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E38u;
        // 0x2d5e3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5E40u;
label_2d5e40:
    // 0x2d5e40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2d5e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2d5e44:
    // 0x2d5e44: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2d5e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2d5e48:
    // 0x2d5e48: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d5e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2d5e4c:
    // 0x2d5e4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2d5e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d5e50:
    // 0x2d5e50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2d5e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d5e54:
    // 0x2d5e54: 0xc207da8  jal         func_81F6A0
label_2d5e58:
    if (ctx->pc == 0x2D5E58u) {
        ctx->pc = 0x2D5E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E54u;
        // 0x2d5e58: 0x8e040800  lw          $a0, 0x800($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2048)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5E5Cu;
        goto label_2d5e5c;
    }
    ctx->pc = 0x2D5E54u;
    SET_GPR_U32(ctx, 31, 0x2D5E5Cu);
    ctx->pc = 0x2D5E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5E54u;
    // 0x2d5e58: 0x8e040800  lw          $a0, 0x800($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6A0u, 0x2D5E54u, 0x2D5E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5E5Cu;
label_2d5e5c:
    // 0x2d5e5c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2d5e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d5e60:
    // 0x2d5e60: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x2d5e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
label_2d5e64:
    // 0x2d5e64: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_2d5e68:
    if (ctx->pc == 0x2D5E68u) {
        ctx->pc = 0x2D5E6Cu;
        goto label_2d5e6c;
    }
    ctx->pc = 0x2D5E64u;
    {
        const bool branch_taken_0x2d5e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d5e64) {
            ctx->pc = 0x2D5E74u;
            goto label_2d5e74;
        }
    }
    ctx->pc = 0x2D5E6Cu;
label_2d5e6c:
    // 0x2d5e6c: 0xc207d7c  jal         func_81F5F0
label_2d5e70:
    if (ctx->pc == 0x2D5E70u) {
        ctx->pc = 0x2D5E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E6Cu;
        // 0x2d5e70: 0x8e040800  lw          $a0, 0x800($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2048)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5E74u;
        goto label_2d5e74;
    }
    ctx->pc = 0x2D5E6Cu;
    SET_GPR_U32(ctx, 31, 0x2D5E74u);
    ctx->pc = 0x2D5E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5E6Cu;
    // 0x2d5e70: 0x8e040800  lw          $a0, 0x800($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5F0u, 0x2D5E6Cu, 0x2D5E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5E74u;
label_2d5e74:
    // 0x2d5e74: 0xc207d6c  jal         func_81F5B0
label_2d5e78:
    if (ctx->pc == 0x2D5E78u) {
        ctx->pc = 0x2D5E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E74u;
        // 0x2d5e78: 0x8e040800  lw          $a0, 0x800($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2048)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5E7Cu;
        goto label_2d5e7c;
    }
    ctx->pc = 0x2D5E74u;
    SET_GPR_U32(ctx, 31, 0x2D5E7Cu);
    ctx->pc = 0x2D5E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5E74u;
    // 0x2d5e78: 0x8e040800  lw          $a0, 0x800($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5B0u, 0x2D5E74u, 0x2D5E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5E7Cu;
label_2d5e7c:
    // 0x2d5e7c: 0xc1f1cd8  jal         func_7C7360
label_2d5e80:
    if (ctx->pc == 0x2D5E80u) {
        ctx->pc = 0x2D5E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E7Cu;
        // 0x2d5e80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5E84u;
        goto label_2d5e84;
    }
    ctx->pc = 0x2D5E7Cu;
    SET_GPR_U32(ctx, 31, 0x2D5E84u);
    ctx->pc = 0x2D5E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5E7Cu;
    // 0x2d5e80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2D5E7Cu, 0x2D5E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5E84u;
label_2d5e84:
    // 0x2d5e84: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2d5e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d5e88:
    // 0x2d5e88: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d5e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d5e8c:
    // 0x2d5e8c: 0x3e00008  jr          $ra
label_2d5e90:
    if (ctx->pc == 0x2D5E90u) {
        ctx->pc = 0x2D5E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E8Cu;
        // 0x2d5e90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5E94u;
        goto label_2d5e94;
    }
    ctx->pc = 0x2D5E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5E8Cu;
        // 0x2d5e90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5E94u;
label_2d5e94:
    // 0x2d5e94: 0x0  nop
    ctx->pc = 0x2d5e94u;
    // NOP
label_2d5e98:
    // 0x2d5e98: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2d5e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d5e9c:
    // 0x2d5e9c: 0x24c2fff0  addiu       $v0, $a2, -0x10
    ctx->pc = 0x2d5e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967280));
label_2d5ea0:
    // 0x2d5ea0: 0x2c4200f1  sltiu       $v0, $v0, 0xF1
    ctx->pc = 0x2d5ea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)241) ? 1 : 0);
label_2d5ea4:
    // 0x2d5ea4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d5ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d5ea8:
    // 0x2d5ea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d5ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2d5eac:
    // 0x2d5eac: 0xc2280b  movn        $a1, $a2, $v0
    ctx->pc = 0x2d5eacu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
label_2d5eb0:
    // 0x2d5eb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d5eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d5eb4:
    // 0x2d5eb4: 0xc1f1cc4  jal         func_7C7310
label_2d5eb8:
    if (ctx->pc == 0x2D5EB8u) {
        ctx->pc = 0x2D5EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5EB4u;
        // 0x2d5eb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5EBCu;
        goto label_2d5ebc;
    }
    ctx->pc = 0x2D5EB4u;
    SET_GPR_U32(ctx, 31, 0x2D5EBCu);
    ctx->pc = 0x2D5EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5EB4u;
    // 0x2d5eb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2D5EB4u, 0x2D5EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5EBCu;
label_2d5ebc:
    // 0x2d5ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d5ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d5ec0:
    // 0x2d5ec0: 0x3e00008  jr          $ra
label_2d5ec4:
    if (ctx->pc == 0x2D5EC4u) {
        ctx->pc = 0x2D5EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5EC0u;
        // 0x2d5ec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5EC8u;
        goto label_2d5ec8;
    }
    ctx->pc = 0x2D5EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5EC0u;
        // 0x2d5ec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5EC8u;
label_2d5ec8:
    // 0x2d5ec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d5ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2d5ecc:
    // 0x2d5ecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d5eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d5ed0:
    // 0x2d5ed0: 0xc1f1cd8  jal         func_7C7360
label_2d5ed4:
    if (ctx->pc == 0x2D5ED4u) {
        ctx->pc = 0x2D5ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5ED0u;
        // 0x2d5ed4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5ED8u;
        goto label_2d5ed8;
    }
    ctx->pc = 0x2D5ED0u;
    SET_GPR_U32(ctx, 31, 0x2D5ED8u);
    ctx->pc = 0x2D5ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5ED0u;
    // 0x2d5ed4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2D5ED0u, 0x2D5ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5ED8u;
label_2d5ed8:
    // 0x2d5ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d5ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d5edc:
    // 0x2d5edc: 0x3e00008  jr          $ra
label_2d5ee0:
    if (ctx->pc == 0x2D5EE0u) {
        ctx->pc = 0x2D5EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5EDCu;
        // 0x2d5ee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5EE4u;
        goto label_2d5ee4;
    }
    ctx->pc = 0x2D5EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5EDCu;
        // 0x2d5ee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5EE4u;
label_2d5ee4:
    // 0x2d5ee4: 0x0  nop
    ctx->pc = 0x2d5ee4u;
    // NOP
label_2d5ee8:
    // 0x2d5ee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d5ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2d5eec:
    // 0x2d5eec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d5eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d5ef0:
    // 0x2d5ef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d5ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d5ef4:
    // 0x2d5ef4: 0xc0b56f0  jal         func_2D5BC0
label_2d5ef8:
    if (ctx->pc == 0x2D5EF8u) {
        ctx->pc = 0x2D5EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5EF4u;
        // 0x2d5ef8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5EFCu;
        goto label_2d5efc;
    }
    ctx->pc = 0x2D5EF4u;
    SET_GPR_U32(ctx, 31, 0x2D5EFCu);
    ctx->pc = 0x2D5EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5EF4u;
    // 0x2d5ef8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D5BC0u;
    goto label_2d5bc0;
    ctx->pc = 0x2D5EFCu;
label_2d5efc:
    // 0x2d5efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d5efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d5f00:
    // 0x2d5f00: 0x3e00008  jr          $ra
label_2d5f04:
    if (ctx->pc == 0x2D5F04u) {
        ctx->pc = 0x2D5F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5F00u;
        // 0x2d5f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5F08u;
        goto label_2d5f08;
    }
    ctx->pc = 0x2D5F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5F00u;
        // 0x2d5f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5F08u;
label_2d5f08:
    // 0x2d5f08: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d5f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d5f0c:
    // 0x2d5f0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d5f0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2d5f10:
    // 0x2d5f10: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x2d5f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_2d5f14:
    // 0x2d5f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d5f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d5f18:
    // 0x2d5f18: 0x40f809  jalr        $v0
label_2d5f1c:
    if (ctx->pc == 0x2D5F1Cu) {
        ctx->pc = 0x2D5F20u;
        goto label_2d5f20;
    }
    ctx->pc = 0x2D5F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D5F20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5F18u, 0x2D5F20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D5F20u;
label_2d5f20:
    // 0x2d5f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d5f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d5f24:
    // 0x2d5f24: 0x3e00008  jr          $ra
label_2d5f28:
    if (ctx->pc == 0x2D5F28u) {
        ctx->pc = 0x2D5F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5F24u;
        // 0x2d5f28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5F2Cu;
        goto label_2d5f2c;
    }
    ctx->pc = 0x2D5F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5F24u;
        // 0x2d5f28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5F2Cu;
label_2d5f2c:
    // 0x2d5f2c: 0x0  nop
    ctx->pc = 0x2d5f2cu;
    // NOP
}
