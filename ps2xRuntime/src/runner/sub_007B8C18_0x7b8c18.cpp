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

// Function: sub_007B8C18
// Address: 0x7b8c18 - 0x7b8ee0
void sub_007B8C18_0x7b8c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B8C18_0x7b8c18");
#endif

    switch (ctx->pc) {
        case 0x7b8c18u: goto label_7b8c18;
        case 0x7b8c1cu: goto label_7b8c1c;
        case 0x7b8c20u: goto label_7b8c20;
        case 0x7b8c24u: goto label_7b8c24;
        case 0x7b8c28u: goto label_7b8c28;
        case 0x7b8c2cu: goto label_7b8c2c;
        case 0x7b8c30u: goto label_7b8c30;
        case 0x7b8c34u: goto label_7b8c34;
        case 0x7b8c38u: goto label_7b8c38;
        case 0x7b8c3cu: goto label_7b8c3c;
        case 0x7b8c40u: goto label_7b8c40;
        case 0x7b8c44u: goto label_7b8c44;
        case 0x7b8c48u: goto label_7b8c48;
        case 0x7b8c4cu: goto label_7b8c4c;
        case 0x7b8c50u: goto label_7b8c50;
        case 0x7b8c54u: goto label_7b8c54;
        case 0x7b8c58u: goto label_7b8c58;
        case 0x7b8c5cu: goto label_7b8c5c;
        case 0x7b8c60u: goto label_7b8c60;
        case 0x7b8c64u: goto label_7b8c64;
        case 0x7b8c68u: goto label_7b8c68;
        case 0x7b8c6cu: goto label_7b8c6c;
        case 0x7b8c70u: goto label_7b8c70;
        case 0x7b8c74u: goto label_7b8c74;
        case 0x7b8c78u: goto label_7b8c78;
        case 0x7b8c7cu: goto label_7b8c7c;
        case 0x7b8c80u: goto label_7b8c80;
        case 0x7b8c84u: goto label_7b8c84;
        case 0x7b8c88u: goto label_7b8c88;
        case 0x7b8c8cu: goto label_7b8c8c;
        case 0x7b8c90u: goto label_7b8c90;
        case 0x7b8c94u: goto label_7b8c94;
        case 0x7b8c98u: goto label_7b8c98;
        case 0x7b8c9cu: goto label_7b8c9c;
        case 0x7b8ca0u: goto label_7b8ca0;
        case 0x7b8ca4u: goto label_7b8ca4;
        case 0x7b8ca8u: goto label_7b8ca8;
        case 0x7b8cacu: goto label_7b8cac;
        case 0x7b8cb0u: goto label_7b8cb0;
        case 0x7b8cb4u: goto label_7b8cb4;
        case 0x7b8cb8u: goto label_7b8cb8;
        case 0x7b8cbcu: goto label_7b8cbc;
        case 0x7b8cc0u: goto label_7b8cc0;
        case 0x7b8cc4u: goto label_7b8cc4;
        case 0x7b8cc8u: goto label_7b8cc8;
        case 0x7b8cccu: goto label_7b8ccc;
        case 0x7b8cd0u: goto label_7b8cd0;
        case 0x7b8cd4u: goto label_7b8cd4;
        case 0x7b8cd8u: goto label_7b8cd8;
        case 0x7b8cdcu: goto label_7b8cdc;
        case 0x7b8ce0u: goto label_7b8ce0;
        case 0x7b8ce4u: goto label_7b8ce4;
        case 0x7b8ce8u: goto label_7b8ce8;
        case 0x7b8cecu: goto label_7b8cec;
        case 0x7b8cf0u: goto label_7b8cf0;
        case 0x7b8cf4u: goto label_7b8cf4;
        case 0x7b8cf8u: goto label_7b8cf8;
        case 0x7b8cfcu: goto label_7b8cfc;
        case 0x7b8d00u: goto label_7b8d00;
        case 0x7b8d04u: goto label_7b8d04;
        case 0x7b8d08u: goto label_7b8d08;
        case 0x7b8d0cu: goto label_7b8d0c;
        case 0x7b8d10u: goto label_7b8d10;
        case 0x7b8d14u: goto label_7b8d14;
        case 0x7b8d18u: goto label_7b8d18;
        case 0x7b8d1cu: goto label_7b8d1c;
        case 0x7b8d20u: goto label_7b8d20;
        case 0x7b8d24u: goto label_7b8d24;
        case 0x7b8d28u: goto label_7b8d28;
        case 0x7b8d2cu: goto label_7b8d2c;
        case 0x7b8d30u: goto label_7b8d30;
        case 0x7b8d34u: goto label_7b8d34;
        case 0x7b8d38u: goto label_7b8d38;
        case 0x7b8d3cu: goto label_7b8d3c;
        case 0x7b8d40u: goto label_7b8d40;
        case 0x7b8d44u: goto label_7b8d44;
        case 0x7b8d48u: goto label_7b8d48;
        case 0x7b8d4cu: goto label_7b8d4c;
        case 0x7b8d50u: goto label_7b8d50;
        case 0x7b8d54u: goto label_7b8d54;
        case 0x7b8d58u: goto label_7b8d58;
        case 0x7b8d5cu: goto label_7b8d5c;
        case 0x7b8d60u: goto label_7b8d60;
        case 0x7b8d64u: goto label_7b8d64;
        case 0x7b8d68u: goto label_7b8d68;
        case 0x7b8d6cu: goto label_7b8d6c;
        case 0x7b8d70u: goto label_7b8d70;
        case 0x7b8d74u: goto label_7b8d74;
        case 0x7b8d78u: goto label_7b8d78;
        case 0x7b8d7cu: goto label_7b8d7c;
        case 0x7b8d80u: goto label_7b8d80;
        case 0x7b8d84u: goto label_7b8d84;
        case 0x7b8d88u: goto label_7b8d88;
        case 0x7b8d8cu: goto label_7b8d8c;
        case 0x7b8d90u: goto label_7b8d90;
        case 0x7b8d94u: goto label_7b8d94;
        case 0x7b8d98u: goto label_7b8d98;
        case 0x7b8d9cu: goto label_7b8d9c;
        case 0x7b8da0u: goto label_7b8da0;
        case 0x7b8da4u: goto label_7b8da4;
        case 0x7b8da8u: goto label_7b8da8;
        case 0x7b8dacu: goto label_7b8dac;
        case 0x7b8db0u: goto label_7b8db0;
        case 0x7b8db4u: goto label_7b8db4;
        case 0x7b8db8u: goto label_7b8db8;
        case 0x7b8dbcu: goto label_7b8dbc;
        case 0x7b8dc0u: goto label_7b8dc0;
        case 0x7b8dc4u: goto label_7b8dc4;
        case 0x7b8dc8u: goto label_7b8dc8;
        case 0x7b8dccu: goto label_7b8dcc;
        case 0x7b8dd0u: goto label_7b8dd0;
        case 0x7b8dd4u: goto label_7b8dd4;
        case 0x7b8dd8u: goto label_7b8dd8;
        case 0x7b8ddcu: goto label_7b8ddc;
        case 0x7b8de0u: goto label_7b8de0;
        case 0x7b8de4u: goto label_7b8de4;
        case 0x7b8de8u: goto label_7b8de8;
        case 0x7b8decu: goto label_7b8dec;
        case 0x7b8df0u: goto label_7b8df0;
        case 0x7b8df4u: goto label_7b8df4;
        case 0x7b8df8u: goto label_7b8df8;
        case 0x7b8dfcu: goto label_7b8dfc;
        case 0x7b8e00u: goto label_7b8e00;
        case 0x7b8e04u: goto label_7b8e04;
        case 0x7b8e08u: goto label_7b8e08;
        case 0x7b8e0cu: goto label_7b8e0c;
        case 0x7b8e10u: goto label_7b8e10;
        case 0x7b8e14u: goto label_7b8e14;
        case 0x7b8e18u: goto label_7b8e18;
        case 0x7b8e1cu: goto label_7b8e1c;
        case 0x7b8e20u: goto label_7b8e20;
        case 0x7b8e24u: goto label_7b8e24;
        case 0x7b8e28u: goto label_7b8e28;
        case 0x7b8e2cu: goto label_7b8e2c;
        case 0x7b8e30u: goto label_7b8e30;
        case 0x7b8e34u: goto label_7b8e34;
        case 0x7b8e38u: goto label_7b8e38;
        case 0x7b8e3cu: goto label_7b8e3c;
        case 0x7b8e40u: goto label_7b8e40;
        case 0x7b8e44u: goto label_7b8e44;
        case 0x7b8e48u: goto label_7b8e48;
        case 0x7b8e4cu: goto label_7b8e4c;
        case 0x7b8e50u: goto label_7b8e50;
        case 0x7b8e54u: goto label_7b8e54;
        case 0x7b8e58u: goto label_7b8e58;
        case 0x7b8e5cu: goto label_7b8e5c;
        case 0x7b8e60u: goto label_7b8e60;
        case 0x7b8e64u: goto label_7b8e64;
        case 0x7b8e68u: goto label_7b8e68;
        case 0x7b8e6cu: goto label_7b8e6c;
        case 0x7b8e70u: goto label_7b8e70;
        case 0x7b8e74u: goto label_7b8e74;
        case 0x7b8e78u: goto label_7b8e78;
        case 0x7b8e7cu: goto label_7b8e7c;
        case 0x7b8e80u: goto label_7b8e80;
        case 0x7b8e84u: goto label_7b8e84;
        case 0x7b8e88u: goto label_7b8e88;
        case 0x7b8e8cu: goto label_7b8e8c;
        case 0x7b8e90u: goto label_7b8e90;
        case 0x7b8e94u: goto label_7b8e94;
        case 0x7b8e98u: goto label_7b8e98;
        case 0x7b8e9cu: goto label_7b8e9c;
        case 0x7b8ea0u: goto label_7b8ea0;
        case 0x7b8ea4u: goto label_7b8ea4;
        case 0x7b8ea8u: goto label_7b8ea8;
        case 0x7b8eacu: goto label_7b8eac;
        case 0x7b8eb0u: goto label_7b8eb0;
        case 0x7b8eb4u: goto label_7b8eb4;
        case 0x7b8eb8u: goto label_7b8eb8;
        case 0x7b8ebcu: goto label_7b8ebc;
        case 0x7b8ec0u: goto label_7b8ec0;
        case 0x7b8ec4u: goto label_7b8ec4;
        case 0x7b8ec8u: goto label_7b8ec8;
        case 0x7b8eccu: goto label_7b8ecc;
        case 0x7b8ed0u: goto label_7b8ed0;
        case 0x7b8ed4u: goto label_7b8ed4;
        case 0x7b8ed8u: goto label_7b8ed8;
        case 0x7b8edcu: goto label_7b8edc;
        default: break;
    }

    ctx->pc = 0x7b8c18u;

label_7b8c18:
    // 0x7b8c18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b8c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7b8c1c:
    // 0x7b8c1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b8c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7b8c20:
    // 0x7b8c20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b8c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7b8c24:
    // 0x7b8c24: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7b8c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b8c28:
    // 0x7b8c28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b8c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7b8c2c:
    // 0x7b8c2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b8c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b8c30:
    // 0x7b8c30: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b8c30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b8c34:
    // 0x7b8c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b8c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b8c38:
    // 0x7b8c38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b8c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b8c3c:
    // 0x7b8c3c: 0xaf921b38  sw          $s2, 0x1B38($gp)
    ctx->pc = 0x7b8c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6968), GPR_U32(ctx, 18));
label_7b8c40:
    // 0x7b8c40: 0xaf911b34  sw          $s1, 0x1B34($gp)
    ctx->pc = 0x7b8c40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6964), GPR_U32(ctx, 17));
label_7b8c44:
    // 0x7b8c44: 0xc207e88  jal         func_81FA20
label_7b8c48:
    if (ctx->pc == 0x7B8C48u) {
        ctx->pc = 0x7B8C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8C44u;
        // 0x7b8c48: 0xaf901b3c  sw          $s0, 0x1B3C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 6972), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8C4Cu;
        goto label_7b8c4c;
    }
    ctx->pc = 0x7B8C44u;
    SET_GPR_U32(ctx, 31, 0x7B8C4Cu);
    ctx->pc = 0x7B8C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8C44u;
    // 0x7b8c48: 0xaf901b3c  sw          $s0, 0x1B3C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 6972), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7B8C44u, 0x7B8C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8C4Cu;
label_7b8c4c:
    // 0x7b8c4c: 0x122ac0  sll         $a1, $s2, 11
    ctx->pc = 0x7b8c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 11));
label_7b8c50:
    // 0x7b8c50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b8c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b8c54:
    // 0x7b8c54: 0xc208032  jal         func_8200C8
label_7b8c58:
    if (ctx->pc == 0x7B8C58u) {
        ctx->pc = 0x7B8C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8C54u;
        // 0x7b8c58: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8C5Cu;
        goto label_7b8c5c;
    }
    ctx->pc = 0x7B8C54u;
    SET_GPR_U32(ctx, 31, 0x7B8C5Cu);
    ctx->pc = 0x7B8C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8C54u;
    // 0x7b8c58: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8200C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8200C8u, 0x7B8C54u, 0x7B8C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8C5Cu;
label_7b8c5c:
    // 0x7b8c5c: 0x93821b40  lbu         $v0, 0x1B40($gp)
    ctx->pc = 0x7b8c5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6976)));
label_7b8c60:
    // 0x7b8c60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7b8c64:
    if (ctx->pc == 0x7B8C64u) {
        ctx->pc = 0x7B8C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8C60u;
        // 0x7b8c64: 0x8f821b44  lw          $v0, 0x1B44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6980)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8C68u;
        goto label_7b8c68;
    }
    ctx->pc = 0x7B8C60u;
    {
        const bool branch_taken_0x7b8c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8C60u;
        // 0x7b8c64: 0x8f821b44  lw          $v0, 0x1B44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6980)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8c60) {
            ctx->pc = 0x7B8C80u;
            goto label_7b8c80;
        }
    }
    ctx->pc = 0x7B8C68u;
label_7b8c68:
    // 0x7b8c68: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7b8c68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7b8c6c:
    // 0x7b8c6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7b8c70:
    if (ctx->pc == 0x7B8C70u) {
        ctx->pc = 0x7B8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8C6Cu;
        // 0x7b8c70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8C74u;
        goto label_7b8c74;
    }
    ctx->pc = 0x7B8C6Cu;
    {
        const bool branch_taken_0x7b8c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8C6Cu;
        // 0x7b8c70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8c6c) {
            ctx->pc = 0x7B8C80u;
            goto label_7b8c80;
        }
    }
    ctx->pc = 0x7B8C74u;
label_7b8c74:
    // 0x7b8c74: 0xa3801b49  sb          $zero, 0x1B49($gp)
    ctx->pc = 0x7b8c74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6985), (uint8_t)GPR_U32(ctx, 0));
label_7b8c78:
    // 0x7b8c78: 0x10000009  b           . + 4 + (0x9 << 2)
label_7b8c7c:
    if (ctx->pc == 0x7B8C7Cu) {
        ctx->pc = 0x7B8C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8C78u;
        // 0x7b8c7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8C80u;
        goto label_7b8c80;
    }
    ctx->pc = 0x7B8C78u;
    {
        const bool branch_taken_0x7b8c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8C78u;
        // 0x7b8c7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8c78) {
            ctx->pc = 0x7B8CA0u;
            goto label_7b8ca0;
        }
    }
    ctx->pc = 0x7B8C80u;
label_7b8c80:
    // 0x7b8c80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b8c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b8c84:
    // 0x7b8c84: 0xa3821b49  sb          $v0, 0x1B49($gp)
    ctx->pc = 0x7b8c84u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6985), (uint8_t)GPR_U32(ctx, 2));
label_7b8c88:
    // 0x7b8c88: 0x10000004  b           . + 4 + (0x4 << 2)
label_7b8c8c:
    if (ctx->pc == 0x7B8C8Cu) {
        ctx->pc = 0x7B8C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8C88u;
        // 0x7b8c8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8C90u;
        goto label_7b8c90;
    }
    ctx->pc = 0x7B8C88u;
    {
        const bool branch_taken_0x7b8c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8C88u;
        // 0x7b8c8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8c88) {
            ctx->pc = 0x7B8C9Cu;
            goto label_7b8c9c;
        }
    }
    ctx->pc = 0x7B8C90u;
label_7b8c90:
    // 0x7b8c90: 0xc207280  jal         func_81CA00
label_7b8c94:
    if (ctx->pc == 0x7B8C94u) {
        ctx->pc = 0x7B8C98u;
        goto label_7b8c98;
    }
    ctx->pc = 0x7B8C90u;
    SET_GPR_U32(ctx, 31, 0x7B8C98u);
    ctx->pc = 0x81CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CA00u, 0x7B8C90u, 0x7B8C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8C98u;
label_7b8c98:
    // 0x7b8c98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b8c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b8c9c:
    // 0x7b8c9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b8c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b8ca0:
    // 0x7b8ca0: 0x27871b48  addiu       $a3, $gp, 0x1B48
    ctx->pc = 0x7b8ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 6984));
label_7b8ca4:
    // 0x7b8ca4: 0xc2071ac  jal         func_81C6B0
label_7b8ca8:
    if (ctx->pc == 0x7B8CA8u) {
        ctx->pc = 0x7B8CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8CA4u;
        // 0x7b8ca8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8CACu;
        goto label_7b8cac;
    }
    ctx->pc = 0x7B8CA4u;
    SET_GPR_U32(ctx, 31, 0x7B8CACu);
    ctx->pc = 0x7B8CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8CA4u;
    // 0x7b8ca8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81C6B0u, 0x7B8CA4u, 0x7B8CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8CACu;
label_7b8cac:
    // 0x7b8cac: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
label_7b8cb0:
    if (ctx->pc == 0x7B8CB0u) {
        ctx->pc = 0x7B8CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8CACu;
        // 0x7b8cb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8CB4u;
        goto label_7b8cb4;
    }
    ctx->pc = 0x7B8CACu;
    {
        const bool branch_taken_0x7b8cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8CACu;
        // 0x7b8cb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8cac) {
            ctx->pc = 0x7B8C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8c90;
        }
    }
    ctx->pc = 0x7B8CB4u;
label_7b8cb4:
    // 0x7b8cb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b8cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b8cb8:
    // 0x7b8cb8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b8cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b8cbc:
    // 0x7b8cbc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b8cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b8cc0:
    // 0x7b8cc0: 0x3e00008  jr          $ra
label_7b8cc4:
    if (ctx->pc == 0x7B8CC4u) {
        ctx->pc = 0x7B8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8CC0u;
        // 0x7b8cc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8CC8u;
        goto label_7b8cc8;
    }
    ctx->pc = 0x7B8CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8CC0u;
        // 0x7b8cc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8CC8u;
label_7b8cc8:
    // 0x7b8cc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b8cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7b8ccc:
    // 0x7b8ccc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b8cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7b8cd0:
    // 0x7b8cd0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b8cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7b8cd4:
    // 0x7b8cd4: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x7b8cd4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_7b8cd8:
    // 0x7b8cd8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7b8cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_7b8cdc:
    // 0x7b8cdc: 0x3c120095  lui         $s2, 0x95
    ctx->pc = 0x7b8cdcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)149 << 16));
label_7b8ce0:
    // 0x7b8ce0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b8ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7b8ce4:
    // 0x7b8ce4: 0x2674c8f8  addiu       $s4, $s3, -0x3708
    ctx->pc = 0x7b8ce4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 4294953208));
label_7b8ce8:
    // 0x7b8ce8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b8ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7b8cec:
    // 0x7b8cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b8cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b8cf0:
    // 0x7b8cf0: 0xc207df8  jal         func_81F7E0
label_7b8cf4:
    if (ctx->pc == 0x7B8CF4u) {
        ctx->pc = 0x7B8CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8CF0u;
        // 0x7b8cf4: 0x8f845914  lw          $a0, 0x5914($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22804)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8CF8u;
        goto label_7b8cf8;
    }
    ctx->pc = 0x7B8CF0u;
    SET_GPR_U32(ctx, 31, 0x7B8CF8u);
    ctx->pc = 0x7B8CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8CF0u;
    // 0x7b8cf4: 0x8f845914  lw          $a0, 0x5914($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x7B8CF0u, 0x7B8CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8CF8u;
label_7b8cf8:
    // 0x7b8cf8: 0xc207280  jal         func_81CA00
label_7b8cfc:
    if (ctx->pc == 0x7B8CFCu) {
        ctx->pc = 0x7B8D00u;
        goto label_7b8d00;
    }
    ctx->pc = 0x7B8CF8u;
    SET_GPR_U32(ctx, 31, 0x7B8D00u);
    ctx->pc = 0x81CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CA00u, 0x7B8CF8u, 0x7B8D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8D00u;
label_7b8d00:
    // 0x7b8d00: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7b8d04:
    if (ctx->pc == 0x7B8D04u) {
        ctx->pc = 0x7B8D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8D00u;
        // 0x7b8d04: 0x8f841b34  lw          $a0, 0x1B34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6964)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8D08u;
        goto label_7b8d08;
    }
    ctx->pc = 0x7B8D00u;
    {
        const bool branch_taken_0x7b8d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8D00u;
        // 0x7b8d04: 0x8f841b34  lw          $a0, 0x1B34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8d00) {
            ctx->pc = 0x7B8D1Cu;
            goto label_7b8d1c;
        }
    }
    ctx->pc = 0x7B8D08u;
label_7b8d08:
    // 0x7b8d08: 0x8f851b38  lw          $a1, 0x1B38($gp)
    ctx->pc = 0x7b8d08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6968)));
label_7b8d0c:
    // 0x7b8d0c: 0xc1ee306  jal         func_7B8C18
label_7b8d10:
    if (ctx->pc == 0x7B8D10u) {
        ctx->pc = 0x7B8D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8D0Cu;
        // 0x7b8d10: 0x8f861b3c  lw          $a2, 0x1B3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6972)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8D14u;
        goto label_7b8d14;
    }
    ctx->pc = 0x7B8D0Cu;
    SET_GPR_U32(ctx, 31, 0x7B8D14u);
    ctx->pc = 0x7B8D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8D0Cu;
    // 0x7b8d10: 0x8f861b3c  lw          $a2, 0x1B3C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6972)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8C18u;
    goto label_7b8c18;
    ctx->pc = 0x7B8D14u;
label_7b8d14:
    // 0x7b8d14: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_7b8d18:
    if (ctx->pc == 0x7B8D18u) {
        ctx->pc = 0x7B8D1Cu;
        goto label_7b8d1c;
    }
    ctx->pc = 0x7B8D14u;
    {
        const bool branch_taken_0x7b8d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8d14) {
            ctx->pc = 0x7B8CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8cf0;
        }
    }
    ctx->pc = 0x7B8D1Cu;
label_7b8d1c:
    // 0x7b8d1c: 0x8e433100  lw          $v1, 0x3100($s2)
    ctx->pc = 0x7b8d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12544)));
label_7b8d20:
    // 0x7b8d20: 0x26503100  addiu       $s0, $s2, 0x3100
    ctx->pc = 0x7b8d20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12544));
label_7b8d24:
    // 0x7b8d24: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x7b8d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_7b8d28:
    // 0x7b8d28: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_7b8d2c:
    if (ctx->pc == 0x7B8D2Cu) {
        ctx->pc = 0x7B8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8D28u;
        // 0x7b8d2c: 0x3c110095  lui         $s1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8D30u;
        goto label_7b8d30;
    }
    ctx->pc = 0x7B8D28u;
    {
        const bool branch_taken_0x7b8d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8D28u;
        // 0x7b8d2c: 0x3c110095  lui         $s1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8d28) {
            ctx->pc = 0x7B8DCCu;
            goto label_7b8dcc;
        }
    }
    ctx->pc = 0x7B8D30u;
label_7b8d30:
    // 0x7b8d30: 0xc1ee0c6  jal         func_7B8318
label_7b8d34:
    if (ctx->pc == 0x7B8D34u) {
        ctx->pc = 0x7B8D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8D30u;
        // 0x7b8d34: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8D38u;
        goto label_7b8d38;
    }
    ctx->pc = 0x7B8D30u;
    SET_GPR_U32(ctx, 31, 0x7B8D38u);
    ctx->pc = 0x7B8D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8D30u;
    // 0x7b8d34: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8318u, 0x7B8D30u, 0x7B8D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8D38u;
label_7b8d38:
    // 0x7b8d38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b8d38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b8d3c:
    // 0x7b8d3c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7b8d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7b8d40:
    // 0x7b8d40: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x7b8d40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7b8d44:
    // 0x7b8d44: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7b8d44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b8d48:
    // 0x7b8d48: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x7b8d48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_7b8d4c:
    // 0x7b8d4c: 0xc1ee0a8  jal         func_7B82A0
label_7b8d50:
    if (ctx->pc == 0x7B8D50u) {
        ctx->pc = 0x7B8D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8D4Cu;
        // 0x7b8d50: 0x8e070010  lw          $a3, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8D54u;
        goto label_7b8d54;
    }
    ctx->pc = 0x7B8D4Cu;
    SET_GPR_U32(ctx, 31, 0x7B8D54u);
    ctx->pc = 0x7B8D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8D4Cu;
    // 0x7b8d50: 0x8e070010  lw          $a3, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B82A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B82A0u, 0x7B8D4Cu, 0x7B8D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8D54u;
label_7b8d54:
    // 0x7b8d54: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7b8d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7b8d58:
    // 0x7b8d58: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7b8d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7b8d5c:
    // 0x7b8d5c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7b8d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7b8d60:
    // 0x7b8d60: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x7b8d60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_7b8d64:
    // 0x7b8d64: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7b8d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7b8d68:
    // 0x7b8d68: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x7b8d68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_7b8d6c:
    // 0x7b8d6c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_7b8d70:
    if (ctx->pc == 0x7B8D70u) {
        ctx->pc = 0x7B8D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8D6Cu;
        // 0x7b8d70: 0xae040014  sw          $a0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8D74u;
        goto label_7b8d74;
    }
    ctx->pc = 0x7B8D6Cu;
    {
        const bool branch_taken_0x7b8d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8D6Cu;
        // 0x7b8d70: 0xae040014  sw          $a0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8d6c) {
            ctx->pc = 0x7B8DA8u;
            goto label_7b8da8;
        }
    }
    ctx->pc = 0x7B8D74u;
label_7b8d74:
    // 0x7b8d74: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7b8d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7b8d78:
    // 0x7b8d78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b8d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b8d7c:
    // 0x7b8d7c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7b8d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7b8d80:
    // 0x7b8d80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b8d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7b8d84:
    // 0x7b8d84: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7b8d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7b8d88:
    // 0x7b8d88: 0xc1ee0e4  jal         func_7B8390
label_7b8d8c:
    if (ctx->pc == 0x7B8D8Cu) {
        ctx->pc = 0x7B8D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8D88u;
        // 0x7b8d8c: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8D90u;
        goto label_7b8d90;
    }
    ctx->pc = 0x7B8D88u;
    SET_GPR_U32(ctx, 31, 0x7B8D90u);
    ctx->pc = 0x7B8D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8D88u;
    // 0x7b8d8c: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8390u, 0x7B8D88u, 0x7B8D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8D90u;
label_7b8d90:
    // 0x7b8d90: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x7b8d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7b8d94:
    // 0x7b8d94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b8d94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b8d98:
    // 0x7b8d98: 0xc1ee306  jal         func_7B8C18
label_7b8d9c:
    if (ctx->pc == 0x7B8D9Cu) {
        ctx->pc = 0x7B8D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8D98u;
        // 0x7b8d9c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8DA0u;
        goto label_7b8da0;
    }
    ctx->pc = 0x7B8D98u;
    SET_GPR_U32(ctx, 31, 0x7B8DA0u);
    ctx->pc = 0x7B8D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8D98u;
    // 0x7b8d9c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8C18u;
    goto label_7b8c18;
    ctx->pc = 0x7B8DA0u;
label_7b8da0:
    // 0x7b8da0: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_7b8da4:
    if (ctx->pc == 0x7B8DA4u) {
        ctx->pc = 0x7B8DA8u;
        goto label_7b8da8;
    }
    ctx->pc = 0x7B8DA0u;
    {
        const bool branch_taken_0x7b8da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8da0) {
            ctx->pc = 0x7B8CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8cf0;
        }
    }
    ctx->pc = 0x7B8DA8u;
label_7b8da8:
    // 0x7b8da8: 0xc207df0  jal         func_81F7C0
label_7b8dac:
    if (ctx->pc == 0x7B8DACu) {
        ctx->pc = 0x7B8DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8DA8u;
        // 0x7b8dac: 0x8f845918  lw          $a0, 0x5918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22808)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8DB0u;
        goto label_7b8db0;
    }
    ctx->pc = 0x7B8DA8u;
    SET_GPR_U32(ctx, 31, 0x7B8DB0u);
    ctx->pc = 0x7B8DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8DA8u;
    // 0x7b8dac: 0x8f845918  lw          $a0, 0x5918($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x7B8DA8u, 0x7B8DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8DB0u;
label_7b8db0:
    // 0x7b8db0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x7b8db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_7b8db4:
    // 0x7b8db4: 0x1040ffce  beqz        $v0, . + 4 + (-0x32 << 2)
label_7b8db8:
    if (ctx->pc == 0x7B8DB8u) {
        ctx->pc = 0x7B8DBCu;
        goto label_7b8dbc;
    }
    ctx->pc = 0x7B8DB4u;
    {
        const bool branch_taken_0x7b8db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8db4) {
            ctx->pc = 0x7B8CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8cf0;
        }
    }
    ctx->pc = 0x7B8DBCu;
label_7b8dbc:
    // 0x7b8dbc: 0x40f809  jalr        $v0
label_7b8dc0:
    if (ctx->pc == 0x7B8DC0u) {
        ctx->pc = 0x7B8DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8DBCu;
        // 0x7b8dc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8DC4u;
        goto label_7b8dc4;
    }
    ctx->pc = 0x7B8DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B8DC4u);
        ctx->pc = 0x7B8DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8DBCu;
        // 0x7b8dc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8DBCu, 0x7B8DC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B8DC4u;
label_7b8dc4:
    // 0x7b8dc4: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_7b8dc8:
    if (ctx->pc == 0x7B8DC8u) {
        ctx->pc = 0x7B8DCCu;
        goto label_7b8dcc;
    }
    ctx->pc = 0x7B8DC4u;
    {
        const bool branch_taken_0x7b8dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8dc4) {
            ctx->pc = 0x7B8CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8cf0;
        }
    }
    ctx->pc = 0x7B8DCCu;
label_7b8dcc:
    // 0x7b8dcc: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x7b8dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_7b8dd0:
    // 0x7b8dd0: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
label_7b8dd4:
    if (ctx->pc == 0x7B8DD4u) {
        ctx->pc = 0x7B8DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8DD0u;
        // 0x7b8dd4: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8DD8u;
        goto label_7b8dd8;
    }
    ctx->pc = 0x7B8DD0u;
    {
        const bool branch_taken_0x7b8dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8dd0) {
            ctx->pc = 0x7B8DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B8DD0u;
            // 0x7b8dd4: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B8E68u;
            goto label_7b8e68;
        }
    }
    ctx->pc = 0x7B8DD8u;
label_7b8dd8:
    // 0x7b8dd8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7b8dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7b8ddc:
    // 0x7b8ddc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_7b8de0:
    if (ctx->pc == 0x7B8DE0u) {
        ctx->pc = 0x7B8DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8DDCu;
        // 0x7b8de0: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8DE4u;
        goto label_7b8de4;
    }
    ctx->pc = 0x7B8DDCu;
    {
        const bool branch_taken_0x7b8ddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B8DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8DDCu;
        // 0x7b8de0: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8ddc) {
            ctx->pc = 0x7B8DECu;
            goto label_7b8dec;
        }
    }
    ctx->pc = 0x7B8DE4u;
label_7b8de4:
    // 0x7b8de4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_7b8de8:
    if (ctx->pc == 0x7B8DE8u) {
        ctx->pc = 0x7B8DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8DE4u;
        // 0x7b8de8: 0x8e423100  lw          $v0, 0x3100($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12544)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8DECu;
        goto label_7b8dec;
    }
    ctx->pc = 0x7B8DE4u;
    {
        const bool branch_taken_0x7b8de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8de4) {
            ctx->pc = 0x7B8DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B8DE4u;
            // 0x7b8de8: 0x8e423100  lw          $v0, 0x3100($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12544)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B8E0Cu;
            goto label_7b8e0c;
        }
    }
    ctx->pc = 0x7B8DECu;
label_7b8dec:
    // 0x7b8dec: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x7b8decu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b8df0:
    // 0x7b8df0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7b8df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7b8df4:
    // 0x7b8df4: 0x632c0  sll         $a2, $a2, 11
    ctx->pc = 0x7b8df4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 11));
label_7b8df8:
    // 0x7b8df8: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x7b8df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7b8dfc:
    // 0x7b8dfc: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x7b8dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_7b8e00:
    // 0x7b8e00: 0xc1eb55c  jal         func_7AD570
label_7b8e04:
    if (ctx->pc == 0x7B8E04u) {
        ctx->pc = 0x7B8E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8E00u;
        // 0x7b8e04: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8E08u;
        goto label_7b8e08;
    }
    ctx->pc = 0x7B8E00u;
    SET_GPR_U32(ctx, 31, 0x7B8E08u);
    ctx->pc = 0x7B8E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8E00u;
    // 0x7b8e04: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7B8E00u, 0x7B8E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8E08u;
label_7b8e08:
    // 0x7b8e08: 0x8e423100  lw          $v0, 0x3100($s2)
    ctx->pc = 0x7b8e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12544)));
label_7b8e0c:
    // 0x7b8e0c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7b8e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_7b8e10:
    // 0x7b8e10: 0x26453100  addiu       $a1, $s2, 0x3100
    ctx->pc = 0x7b8e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 12544));
label_7b8e14:
    // 0x7b8e14: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x7b8e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
label_7b8e18:
    // 0x7b8e18: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7b8e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_7b8e1c:
    // 0x7b8e1c: 0x8ca40010  lw          $a0, 0x10($a1)
    ctx->pc = 0x7b8e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_7b8e20:
    // 0x7b8e20: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
label_7b8e24:
    if (ctx->pc == 0x7B8E24u) {
        ctx->pc = 0x7B8E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8E20u;
        // 0x7b8e24: 0xae423100  sw          $v0, 0x3100($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12544), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8E28u;
        goto label_7b8e28;
    }
    ctx->pc = 0x7B8E20u;
    {
        const bool branch_taken_0x7b8e20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8E20u;
        // 0x7b8e24: 0xae423100  sw          $v0, 0x3100($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12544), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8e20) {
            ctx->pc = 0x7B8E58u;
            goto label_7b8e58;
        }
    }
    ctx->pc = 0x7B8E28u;
label_7b8e28:
    // 0x7b8e28: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x7b8e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_7b8e2c:
    // 0x7b8e2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7b8e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7b8e30:
    // 0x7b8e30: 0x8cb00018  lw          $s0, 0x18($a1)
    ctx->pc = 0x7b8e30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_7b8e34:
    // 0x7b8e34: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7b8e34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7b8e38:
    // 0x7b8e38: 0xc1ee0e4  jal         func_7B8390
label_7b8e3c:
    if (ctx->pc == 0x7B8E3Cu) {
        ctx->pc = 0x7B8E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8E38u;
        // 0x7b8e3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8E40u;
        goto label_7b8e40;
    }
    ctx->pc = 0x7B8E38u;
    SET_GPR_U32(ctx, 31, 0x7B8E40u);
    ctx->pc = 0x7B8E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8E38u;
    // 0x7b8e3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8390u, 0x7B8E38u, 0x7B8E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8E40u;
label_7b8e40:
    // 0x7b8e40: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x7b8e40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_7b8e44:
    // 0x7b8e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b8e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b8e48:
    // 0x7b8e48: 0xc1ee306  jal         func_7B8C18
label_7b8e4c:
    if (ctx->pc == 0x7B8E4Cu) {
        ctx->pc = 0x7B8E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8E48u;
        // 0x7b8e4c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8E50u;
        goto label_7b8e50;
    }
    ctx->pc = 0x7B8E48u;
    SET_GPR_U32(ctx, 31, 0x7B8E50u);
    ctx->pc = 0x7B8E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8E48u;
    // 0x7b8e4c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8C18u;
    goto label_7b8c18;
    ctx->pc = 0x7B8E50u;
label_7b8e50:
    // 0x7b8e50: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
label_7b8e54:
    if (ctx->pc == 0x7B8E54u) {
        ctx->pc = 0x7B8E58u;
        goto label_7b8e58;
    }
    ctx->pc = 0x7B8E50u;
    {
        const bool branch_taken_0x7b8e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8e50) {
            ctx->pc = 0x7B8CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8cf0;
        }
    }
    ctx->pc = 0x7B8E58u;
label_7b8e58:
    // 0x7b8e58: 0xc207df0  jal         func_81F7C0
label_7b8e5c:
    if (ctx->pc == 0x7B8E5Cu) {
        ctx->pc = 0x7B8E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8E58u;
        // 0x7b8e5c: 0x8f845914  lw          $a0, 0x5914($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22804)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8E60u;
        goto label_7b8e60;
    }
    ctx->pc = 0x7B8E58u;
    SET_GPR_U32(ctx, 31, 0x7B8E60u);
    ctx->pc = 0x7B8E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8E58u;
    // 0x7b8e5c: 0x8f845914  lw          $a0, 0x5914($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x7B8E58u, 0x7B8E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8E60u;
label_7b8e60:
    // 0x7b8e60: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
label_7b8e64:
    if (ctx->pc == 0x7B8E64u) {
        ctx->pc = 0x7B8E68u;
        goto label_7b8e68;
    }
    ctx->pc = 0x7B8E60u;
    {
        const bool branch_taken_0x7b8e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8e60) {
            ctx->pc = 0x7B8CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8cf0;
        }
    }
    ctx->pc = 0x7B8E68u;
label_7b8e68:
    // 0x7b8e68: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
label_7b8e6c:
    if (ctx->pc == 0x7B8E6Cu) {
        ctx->pc = 0x7B8E70u;
        goto label_7b8e70;
    }
    ctx->pc = 0x7B8E68u;
    {
        const bool branch_taken_0x7b8e68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8e68) {
            ctx->pc = 0x7B8EB0u;
            goto label_7b8eb0;
        }
    }
    ctx->pc = 0x7B8E70u;
label_7b8e70:
    // 0x7b8e70: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7b8e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b8e74:
    // 0x7b8e74: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7b8e78:
    if (ctx->pc == 0x7B8E78u) {
        ctx->pc = 0x7B8E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8E74u;
        // 0x7b8e78: 0x212c0  sll         $v0, $v0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8E7Cu;
        goto label_7b8e7c;
    }
    ctx->pc = 0x7B8E74u;
    {
        const bool branch_taken_0x7b8e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8E74u;
        // 0x7b8e78: 0x212c0  sll         $v0, $v0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8e74) {
            ctx->pc = 0x7B8E9Cu;
            goto label_7b8e9c;
        }
    }
    ctx->pc = 0x7B8E7Cu;
label_7b8e7c:
    // 0x7b8e7c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7b8e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7b8e80:
    // 0x7b8e80: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x7b8e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_7b8e84:
    // 0x7b8e84: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7b8e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7b8e88:
    // 0x7b8e88: 0x8e65c8f8  lw          $a1, -0x3708($s3)
    ctx->pc = 0x7b8e88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294953208)));
label_7b8e8c:
    // 0x7b8e8c: 0xc1eb55c  jal         func_7AD570
label_7b8e90:
    if (ctx->pc == 0x7B8E90u) {
        ctx->pc = 0x7B8E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8E8Cu;
        // 0x7b8e90: 0x832023  subu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8E94u;
        goto label_7b8e94;
    }
    ctx->pc = 0x7B8E8Cu;
    SET_GPR_U32(ctx, 31, 0x7B8E94u);
    ctx->pc = 0x7B8E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8E8Cu;
    // 0x7b8e90: 0x832023  subu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7B8E8Cu, 0x7B8E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8E94u;
label_7b8e94:
    // 0x7b8e94: 0x10000006  b           . + 4 + (0x6 << 2)
label_7b8e98:
    if (ctx->pc == 0x7B8E98u) {
        ctx->pc = 0x7B8E9Cu;
        goto label_7b8e9c;
    }
    ctx->pc = 0x7B8E94u;
    {
        const bool branch_taken_0x7b8e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8e94) {
            ctx->pc = 0x7B8EB0u;
            goto label_7b8eb0;
        }
    }
    ctx->pc = 0x7B8E9Cu;
label_7b8e9c:
    // 0x7b8e9c: 0x8e62c8f8  lw          $v0, -0x3708($s3)
    ctx->pc = 0x7b8e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294953208)));
label_7b8ea0:
    // 0x7b8ea0: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x7b8ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_7b8ea4:
    // 0x7b8ea4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7b8ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7b8ea8:
    // 0x7b8ea8: 0xc1eb55c  jal         func_7AD570
label_7b8eac:
    if (ctx->pc == 0x7B8EACu) {
        ctx->pc = 0x7B8EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8EA8u;
        // 0x7b8eac: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8EB0u;
        goto label_7b8eb0;
    }
    ctx->pc = 0x7B8EA8u;
    SET_GPR_U32(ctx, 31, 0x7B8EB0u);
    ctx->pc = 0x7B8EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8EA8u;
    // 0x7b8eac: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7B8EA8u, 0x7B8EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8EB0u;
label_7b8eb0:
    // 0x7b8eb0: 0xc207df0  jal         func_81F7C0
label_7b8eb4:
    if (ctx->pc == 0x7B8EB4u) {
        ctx->pc = 0x7B8EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8EB0u;
        // 0x7b8eb4: 0x8f845918  lw          $a0, 0x5918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22808)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8EB8u;
        goto label_7b8eb8;
    }
    ctx->pc = 0x7B8EB0u;
    SET_GPR_U32(ctx, 31, 0x7B8EB8u);
    ctx->pc = 0x7B8EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8EB0u;
    // 0x7b8eb4: 0x8f845918  lw          $a0, 0x5918($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x7B8EB0u, 0x7B8EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8EB8u;
label_7b8eb8:
    // 0x7b8eb8: 0x26233100  addiu       $v1, $s1, 0x3100
    ctx->pc = 0x7b8eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12544));
label_7b8ebc:
    // 0x7b8ebc: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x7b8ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_7b8ec0:
    // 0x7b8ec0: 0x1060ff8b  beqz        $v1, . + 4 + (-0x75 << 2)
label_7b8ec4:
    if (ctx->pc == 0x7B8EC4u) {
        ctx->pc = 0x7B8EC8u;
        goto label_7b8ec8;
    }
    ctx->pc = 0x7B8EC0u;
    {
        const bool branch_taken_0x7b8ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8ec0) {
            ctx->pc = 0x7B8CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8cf0;
        }
    }
    ctx->pc = 0x7B8EC8u;
label_7b8ec8:
    // 0x7b8ec8: 0x60f809  jalr        $v1
label_7b8ecc:
    if (ctx->pc == 0x7B8ECCu) {
        ctx->pc = 0x7B8ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8EC8u;
        // 0x7b8ecc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8ED0u;
        goto label_7b8ed0;
    }
    ctx->pc = 0x7B8EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7B8ED0u);
        ctx->pc = 0x7B8ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8EC8u;
        // 0x7b8ecc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8EC8u, 0x7B8ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B8ED0u;
label_7b8ed0:
    // 0x7b8ed0: 0x1000ff87  b           . + 4 + (-0x79 << 2)
label_7b8ed4:
    if (ctx->pc == 0x7B8ED4u) {
        ctx->pc = 0x7B8ED8u;
        goto label_7b8ed8;
    }
    ctx->pc = 0x7B8ED0u;
    {
        const bool branch_taken_0x7b8ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8ed0) {
            ctx->pc = 0x7B8CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8cf0;
        }
    }
    ctx->pc = 0x7B8ED8u;
label_7b8ed8:
    // 0x7b8ed8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7b8ed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b8edc:
    // 0x7b8edc: 0x0  nop
    ctx->pc = 0x7b8edcu;
    // NOP
}
