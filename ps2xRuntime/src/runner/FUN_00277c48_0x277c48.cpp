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

// Function: FUN_00277c48
// Address: 0x277c48 - 0x277ea8
void FUN_00277c48_0x277c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00277c48_0x277c48");
#endif

    switch (ctx->pc) {
        case 0x277c48u: goto label_277c48;
        case 0x277c4cu: goto label_277c4c;
        case 0x277c50u: goto label_277c50;
        case 0x277c54u: goto label_277c54;
        case 0x277c58u: goto label_277c58;
        case 0x277c5cu: goto label_277c5c;
        case 0x277c60u: goto label_277c60;
        case 0x277c64u: goto label_277c64;
        case 0x277c68u: goto label_277c68;
        case 0x277c6cu: goto label_277c6c;
        case 0x277c70u: goto label_277c70;
        case 0x277c74u: goto label_277c74;
        case 0x277c78u: goto label_277c78;
        case 0x277c7cu: goto label_277c7c;
        case 0x277c80u: goto label_277c80;
        case 0x277c84u: goto label_277c84;
        case 0x277c88u: goto label_277c88;
        case 0x277c8cu: goto label_277c8c;
        case 0x277c90u: goto label_277c90;
        case 0x277c94u: goto label_277c94;
        case 0x277c98u: goto label_277c98;
        case 0x277c9cu: goto label_277c9c;
        case 0x277ca0u: goto label_277ca0;
        case 0x277ca4u: goto label_277ca4;
        case 0x277ca8u: goto label_277ca8;
        case 0x277cacu: goto label_277cac;
        case 0x277cb0u: goto label_277cb0;
        case 0x277cb4u: goto label_277cb4;
        case 0x277cb8u: goto label_277cb8;
        case 0x277cbcu: goto label_277cbc;
        case 0x277cc0u: goto label_277cc0;
        case 0x277cc4u: goto label_277cc4;
        case 0x277cc8u: goto label_277cc8;
        case 0x277cccu: goto label_277ccc;
        case 0x277cd0u: goto label_277cd0;
        case 0x277cd4u: goto label_277cd4;
        case 0x277cd8u: goto label_277cd8;
        case 0x277cdcu: goto label_277cdc;
        case 0x277ce0u: goto label_277ce0;
        case 0x277ce4u: goto label_277ce4;
        case 0x277ce8u: goto label_277ce8;
        case 0x277cecu: goto label_277cec;
        case 0x277cf0u: goto label_277cf0;
        case 0x277cf4u: goto label_277cf4;
        case 0x277cf8u: goto label_277cf8;
        case 0x277cfcu: goto label_277cfc;
        case 0x277d00u: goto label_277d00;
        case 0x277d04u: goto label_277d04;
        case 0x277d08u: goto label_277d08;
        case 0x277d0cu: goto label_277d0c;
        case 0x277d10u: goto label_277d10;
        case 0x277d14u: goto label_277d14;
        case 0x277d18u: goto label_277d18;
        case 0x277d1cu: goto label_277d1c;
        case 0x277d20u: goto label_277d20;
        case 0x277d24u: goto label_277d24;
        case 0x277d28u: goto label_277d28;
        case 0x277d2cu: goto label_277d2c;
        case 0x277d30u: goto label_277d30;
        case 0x277d34u: goto label_277d34;
        case 0x277d38u: goto label_277d38;
        case 0x277d3cu: goto label_277d3c;
        case 0x277d40u: goto label_277d40;
        case 0x277d44u: goto label_277d44;
        case 0x277d48u: goto label_277d48;
        case 0x277d4cu: goto label_277d4c;
        case 0x277d50u: goto label_277d50;
        case 0x277d54u: goto label_277d54;
        case 0x277d58u: goto label_277d58;
        case 0x277d5cu: goto label_277d5c;
        case 0x277d60u: goto label_277d60;
        case 0x277d64u: goto label_277d64;
        case 0x277d68u: goto label_277d68;
        case 0x277d6cu: goto label_277d6c;
        case 0x277d70u: goto label_277d70;
        case 0x277d74u: goto label_277d74;
        case 0x277d78u: goto label_277d78;
        case 0x277d7cu: goto label_277d7c;
        case 0x277d80u: goto label_277d80;
        case 0x277d84u: goto label_277d84;
        case 0x277d88u: goto label_277d88;
        case 0x277d8cu: goto label_277d8c;
        case 0x277d90u: goto label_277d90;
        case 0x277d94u: goto label_277d94;
        case 0x277d98u: goto label_277d98;
        case 0x277d9cu: goto label_277d9c;
        case 0x277da0u: goto label_277da0;
        case 0x277da4u: goto label_277da4;
        case 0x277da8u: goto label_277da8;
        case 0x277dacu: goto label_277dac;
        case 0x277db0u: goto label_277db0;
        case 0x277db4u: goto label_277db4;
        case 0x277db8u: goto label_277db8;
        case 0x277dbcu: goto label_277dbc;
        case 0x277dc0u: goto label_277dc0;
        case 0x277dc4u: goto label_277dc4;
        case 0x277dc8u: goto label_277dc8;
        case 0x277dccu: goto label_277dcc;
        case 0x277dd0u: goto label_277dd0;
        case 0x277dd4u: goto label_277dd4;
        case 0x277dd8u: goto label_277dd8;
        case 0x277ddcu: goto label_277ddc;
        case 0x277de0u: goto label_277de0;
        case 0x277de4u: goto label_277de4;
        case 0x277de8u: goto label_277de8;
        case 0x277decu: goto label_277dec;
        case 0x277df0u: goto label_277df0;
        case 0x277df4u: goto label_277df4;
        case 0x277df8u: goto label_277df8;
        case 0x277dfcu: goto label_277dfc;
        case 0x277e00u: goto label_277e00;
        case 0x277e04u: goto label_277e04;
        case 0x277e08u: goto label_277e08;
        case 0x277e0cu: goto label_277e0c;
        case 0x277e10u: goto label_277e10;
        case 0x277e14u: goto label_277e14;
        case 0x277e18u: goto label_277e18;
        case 0x277e1cu: goto label_277e1c;
        case 0x277e20u: goto label_277e20;
        case 0x277e24u: goto label_277e24;
        case 0x277e28u: goto label_277e28;
        case 0x277e2cu: goto label_277e2c;
        case 0x277e30u: goto label_277e30;
        case 0x277e34u: goto label_277e34;
        case 0x277e38u: goto label_277e38;
        case 0x277e3cu: goto label_277e3c;
        case 0x277e40u: goto label_277e40;
        case 0x277e44u: goto label_277e44;
        case 0x277e48u: goto label_277e48;
        case 0x277e4cu: goto label_277e4c;
        case 0x277e50u: goto label_277e50;
        case 0x277e54u: goto label_277e54;
        case 0x277e58u: goto label_277e58;
        case 0x277e5cu: goto label_277e5c;
        case 0x277e60u: goto label_277e60;
        case 0x277e64u: goto label_277e64;
        case 0x277e68u: goto label_277e68;
        case 0x277e6cu: goto label_277e6c;
        case 0x277e70u: goto label_277e70;
        case 0x277e74u: goto label_277e74;
        case 0x277e78u: goto label_277e78;
        case 0x277e7cu: goto label_277e7c;
        case 0x277e80u: goto label_277e80;
        case 0x277e84u: goto label_277e84;
        case 0x277e88u: goto label_277e88;
        case 0x277e8cu: goto label_277e8c;
        case 0x277e90u: goto label_277e90;
        case 0x277e94u: goto label_277e94;
        case 0x277e98u: goto label_277e98;
        case 0x277e9cu: goto label_277e9c;
        case 0x277ea0u: goto label_277ea0;
        case 0x277ea4u: goto label_277ea4;
        default: break;
    }

    ctx->pc = 0x277c48u;

label_277c48:
    // 0x277c48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x277c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_277c4c:
    // 0x277c4c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x277c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_277c50:
    // 0x277c50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x277c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_277c54:
    // 0x277c54: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x277c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_277c58:
    // 0x277c58: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x277c58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_277c5c:
    // 0x277c5c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x277c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_277c60:
    // 0x277c60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x277c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_277c64:
    // 0x277c64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x277c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_277c68:
    // 0x277c68: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x277c68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_277c6c:
    // 0x277c6c: 0x10e20020  beq         $a3, $v0, . + 4 + (0x20 << 2)
label_277c70:
    if (ctx->pc == 0x277C70u) {
        ctx->pc = 0x277C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277C6Cu;
        // 0x277c70: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277C74u;
        goto label_277c74;
    }
    ctx->pc = 0x277C6Cu;
    {
        const bool branch_taken_0x277c6c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x277C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277C6Cu;
        // 0x277c70: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277c6c) {
            ctx->pc = 0x277CF0u;
            goto label_277cf0;
        }
    }
    ctx->pc = 0x277C74u;
label_277c74:
    // 0x277c74: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x277c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_277c78:
    // 0x277c78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x277c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_277c7c:
    // 0x277c7c: 0x24a5e518  addiu       $a1, $a1, -0x1AE8
    ctx->pc = 0x277c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960408));
label_277c80:
    // 0x277c80: 0xc1ff91c  jal         func_7FE470
label_277c84:
    if (ctx->pc == 0x277C84u) {
        ctx->pc = 0x277C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277C80u;
        // 0x277c84: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277C88u;
        goto label_277c88;
    }
    ctx->pc = 0x277C80u;
    SET_GPR_U32(ctx, 31, 0x277C88u);
    ctx->pc = 0x277C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277C80u;
    // 0x277c84: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x277C80u, 0x277C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277C88u;
label_277c88:
    // 0x277c88: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
label_277c8c:
    if (ctx->pc == 0x277C8Cu) {
        ctx->pc = 0x277C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277C88u;
        // 0x277c8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277C90u;
        goto label_277c90;
    }
    ctx->pc = 0x277C88u;
    {
        const bool branch_taken_0x277c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x277C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277C88u;
        // 0x277c8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277c88) {
            ctx->pc = 0x277CF4u;
            goto label_277cf4;
        }
    }
    ctx->pc = 0x277C90u;
label_277c90:
    // 0x277c90: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x277c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_277c94:
    // 0x277c94: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x277c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
label_277c98:
    // 0x277c98: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_277c9c:
    if (ctx->pc == 0x277C9Cu) {
        ctx->pc = 0x277C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277C98u;
        // 0x277c9c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277CA0u;
        goto label_277ca0;
    }
    ctx->pc = 0x277C98u;
    {
        const bool branch_taken_0x277c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x277C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277C98u;
        // 0x277c9c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277c98) {
            ctx->pc = 0x277CE8u;
            goto label_277ce8;
        }
    }
    ctx->pc = 0x277CA0u;
label_277ca0:
    // 0x277ca0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x277ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_277ca4:
    // 0x277ca4: 0x2442feb0  addiu       $v0, $v0, -0x150
    ctx->pc = 0x277ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966960));
label_277ca8:
    // 0x277ca8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x277ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_277cac:
    // 0x277cac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x277cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_277cb0:
    // 0x277cb0: 0x800008  jr          $a0
label_277cb4:
    if (ctx->pc == 0x277CB4u) {
        ctx->pc = 0x277CB8u;
        goto label_277cb8;
    }
    ctx->pc = 0x277CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x277CB8u: goto label_277cb8;
            case 0x277CC0u: goto label_277cc0;
            case 0x277CC8u: goto label_277cc8;
            case 0x277CD0u: goto label_277cd0;
            case 0x277CD8u: goto label_277cd8;
            case 0x277CE0u: goto label_277ce0;
            case 0x277CE8u: goto label_277ce8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277CB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x277CB8u;
label_277cb8:
    // 0x277cb8: 0x10000011  b           . + 4 + (0x11 << 2)
label_277cbc:
    if (ctx->pc == 0x277CBCu) {
        ctx->pc = 0x277CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CB8u;
        // 0x277cbc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277CC0u;
        goto label_277cc0;
    }
    ctx->pc = 0x277CB8u;
    {
        const bool branch_taken_0x277cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CB8u;
        // 0x277cbc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277cb8) {
            ctx->pc = 0x277D00u;
            goto label_277d00;
        }
    }
    ctx->pc = 0x277CC0u;
label_277cc0:
    // 0x277cc0: 0x1000000f  b           . + 4 + (0xF << 2)
label_277cc4:
    if (ctx->pc == 0x277CC4u) {
        ctx->pc = 0x277CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CC0u;
        // 0x277cc4: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277CC8u;
        goto label_277cc8;
    }
    ctx->pc = 0x277CC0u;
    {
        const bool branch_taken_0x277cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CC0u;
        // 0x277cc4: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277cc0) {
            ctx->pc = 0x277D00u;
            goto label_277d00;
        }
    }
    ctx->pc = 0x277CC8u;
label_277cc8:
    // 0x277cc8: 0x1000000d  b           . + 4 + (0xD << 2)
label_277ccc:
    if (ctx->pc == 0x277CCCu) {
        ctx->pc = 0x277CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CC8u;
        // 0x277ccc: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277CD0u;
        goto label_277cd0;
    }
    ctx->pc = 0x277CC8u;
    {
        const bool branch_taken_0x277cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CC8u;
        // 0x277ccc: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277cc8) {
            ctx->pc = 0x277D00u;
            goto label_277d00;
        }
    }
    ctx->pc = 0x277CD0u;
label_277cd0:
    // 0x277cd0: 0x1000000b  b           . + 4 + (0xB << 2)
label_277cd4:
    if (ctx->pc == 0x277CD4u) {
        ctx->pc = 0x277CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CD0u;
        // 0x277cd4: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277CD8u;
        goto label_277cd8;
    }
    ctx->pc = 0x277CD0u;
    {
        const bool branch_taken_0x277cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CD0u;
        // 0x277cd4: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277cd0) {
            ctx->pc = 0x277D00u;
            goto label_277d00;
        }
    }
    ctx->pc = 0x277CD8u;
label_277cd8:
    // 0x277cd8: 0x10000009  b           . + 4 + (0x9 << 2)
label_277cdc:
    if (ctx->pc == 0x277CDCu) {
        ctx->pc = 0x277CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CD8u;
        // 0x277cdc: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277CE0u;
        goto label_277ce0;
    }
    ctx->pc = 0x277CD8u;
    {
        const bool branch_taken_0x277cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CD8u;
        // 0x277cdc: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277cd8) {
            ctx->pc = 0x277D00u;
            goto label_277d00;
        }
    }
    ctx->pc = 0x277CE0u;
label_277ce0:
    // 0x277ce0: 0x10000007  b           . + 4 + (0x7 << 2)
label_277ce4:
    if (ctx->pc == 0x277CE4u) {
        ctx->pc = 0x277CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CE0u;
        // 0x277ce4: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277CE8u;
        goto label_277ce8;
    }
    ctx->pc = 0x277CE0u;
    {
        const bool branch_taken_0x277ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CE0u;
        // 0x277ce4: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277ce0) {
            ctx->pc = 0x277D00u;
            goto label_277d00;
        }
    }
    ctx->pc = 0x277CE8u;
label_277ce8:
    // 0x277ce8: 0x10000005  b           . + 4 + (0x5 << 2)
label_277cec:
    if (ctx->pc == 0x277CECu) {
        ctx->pc = 0x277CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CE8u;
        // 0x277cec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277CF0u;
        goto label_277cf0;
    }
    ctx->pc = 0x277CE8u;
    {
        const bool branch_taken_0x277ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CE8u;
        // 0x277cec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277ce8) {
            ctx->pc = 0x277D00u;
            goto label_277d00;
        }
    }
    ctx->pc = 0x277CF0u;
label_277cf0:
    // 0x277cf0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x277cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277cf4:
    // 0x277cf4: 0xc1d07e8  jal         func_741FA0
label_277cf8:
    if (ctx->pc == 0x277CF8u) {
        ctx->pc = 0x277CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277CF4u;
        // 0x277cf8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277CFCu;
        goto label_277cfc;
    }
    ctx->pc = 0x277CF4u;
    SET_GPR_U32(ctx, 31, 0x277CFCu);
    ctx->pc = 0x277CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277CF4u;
    // 0x277cf8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277CF4u, 0x277CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277CFCu;
label_277cfc:
    // 0x277cfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x277cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_277d00:
    // 0x277d00: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x277d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_277d04:
    // 0x277d04: 0x2e120007  sltiu       $s2, $s0, 0x7
    ctx->pc = 0x277d04u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_277d08:
    // 0x277d08: 0x1240002a  beqz        $s2, . + 4 + (0x2A << 2)
label_277d0c:
    if (ctx->pc == 0x277D0Cu) {
        ctx->pc = 0x277D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D08u;
        // 0x277d0c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277D10u;
        goto label_277d10;
    }
    ctx->pc = 0x277D08u;
    {
        const bool branch_taken_0x277d08 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x277D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D08u;
        // 0x277d0c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277d08) {
            ctx->pc = 0x277DB4u;
            goto label_277db4;
        }
    }
    ctx->pc = 0x277D10u;
label_277d10:
    // 0x277d10: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x277d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
label_277d14:
    // 0x277d14: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x277d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_277d18:
    // 0x277d18: 0x2442ff00  addiu       $v0, $v0, -0x100
    ctx->pc = 0x277d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967040));
label_277d1c:
    // 0x277d1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x277d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_277d20:
    // 0x277d20: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x277d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_277d24:
    // 0x277d24: 0x800008  jr          $a0
label_277d28:
    if (ctx->pc == 0x277D28u) {
        ctx->pc = 0x277D2Cu;
        goto label_277d2c;
    }
    ctx->pc = 0x277D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x277D2Cu: goto label_277d2c;
            case 0x277D3Cu: goto label_277d3c;
            case 0x277D4Cu: goto label_277d4c;
            case 0x277D5Cu: goto label_277d5c;
            case 0x277D6Cu: goto label_277d6c;
            case 0x277D7Cu: goto label_277d7c;
            case 0x277D9Cu: goto label_277d9c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277D24u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x277D2Cu;
label_277d2c:
    // 0x277d2c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_277d30:
    // 0x277d30: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x277d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_277d34:
    // 0x277d34: 0x10000014  b           . + 4 + (0x14 << 2)
label_277d38:
    if (ctx->pc == 0x277D38u) {
        ctx->pc = 0x277D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D34u;
        // 0x277d38: 0x24841888  addiu       $a0, $a0, 0x1888 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277D3Cu;
        goto label_277d3c;
    }
    ctx->pc = 0x277D34u;
    {
        const bool branch_taken_0x277d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D34u;
        // 0x277d38: 0x24841888  addiu       $a0, $a0, 0x1888 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277d34) {
            ctx->pc = 0x277D88u;
            goto label_277d88;
        }
    }
    ctx->pc = 0x277D3Cu;
label_277d3c:
    // 0x277d3c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_277d40:
    // 0x277d40: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x277d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_277d44:
    // 0x277d44: 0x10000010  b           . + 4 + (0x10 << 2)
label_277d48:
    if (ctx->pc == 0x277D48u) {
        ctx->pc = 0x277D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D44u;
        // 0x277d48: 0x248418b0  addiu       $a0, $a0, 0x18B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277D4Cu;
        goto label_277d4c;
    }
    ctx->pc = 0x277D44u;
    {
        const bool branch_taken_0x277d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D44u;
        // 0x277d48: 0x248418b0  addiu       $a0, $a0, 0x18B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277d44) {
            ctx->pc = 0x277D88u;
            goto label_277d88;
        }
    }
    ctx->pc = 0x277D4Cu;
label_277d4c:
    // 0x277d4c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_277d50:
    // 0x277d50: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x277d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_277d54:
    // 0x277d54: 0x1000000c  b           . + 4 + (0xC << 2)
label_277d58:
    if (ctx->pc == 0x277D58u) {
        ctx->pc = 0x277D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D54u;
        // 0x277d58: 0x248418c8  addiu       $a0, $a0, 0x18C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277D5Cu;
        goto label_277d5c;
    }
    ctx->pc = 0x277D54u;
    {
        const bool branch_taken_0x277d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D54u;
        // 0x277d58: 0x248418c8  addiu       $a0, $a0, 0x18C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277d54) {
            ctx->pc = 0x277D88u;
            goto label_277d88;
        }
    }
    ctx->pc = 0x277D5Cu;
label_277d5c:
    // 0x277d5c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_277d60:
    // 0x277d60: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x277d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_277d64:
    // 0x277d64: 0x10000008  b           . + 4 + (0x8 << 2)
label_277d68:
    if (ctx->pc == 0x277D68u) {
        ctx->pc = 0x277D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D64u;
        // 0x277d68: 0x24841918  addiu       $a0, $a0, 0x1918 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277D6Cu;
        goto label_277d6c;
    }
    ctx->pc = 0x277D64u;
    {
        const bool branch_taken_0x277d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D64u;
        // 0x277d68: 0x24841918  addiu       $a0, $a0, 0x1918 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277d64) {
            ctx->pc = 0x277D88u;
            goto label_277d88;
        }
    }
    ctx->pc = 0x277D6Cu;
label_277d6c:
    // 0x277d6c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_277d70:
    // 0x277d70: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x277d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_277d74:
    // 0x277d74: 0x10000004  b           . + 4 + (0x4 << 2)
label_277d78:
    if (ctx->pc == 0x277D78u) {
        ctx->pc = 0x277D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D74u;
        // 0x277d78: 0x24841938  addiu       $a0, $a0, 0x1938 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277D7Cu;
        goto label_277d7c;
    }
    ctx->pc = 0x277D74u;
    {
        const bool branch_taken_0x277d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D74u;
        // 0x277d78: 0x24841938  addiu       $a0, $a0, 0x1938 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277d74) {
            ctx->pc = 0x277D88u;
            goto label_277d88;
        }
    }
    ctx->pc = 0x277D7Cu;
label_277d7c:
    // 0x277d7c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_277d80:
    // 0x277d80: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x277d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_277d84:
    // 0x277d84: 0x24841978  addiu       $a0, $a0, 0x1978
    ctx->pc = 0x277d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6520));
label_277d88:
    // 0x277d88: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x277d88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_277d8c:
    // 0x277d8c: 0xc09e0d6  jal         func_278358
label_277d90:
    if (ctx->pc == 0x277D90u) {
        ctx->pc = 0x277D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D8Cu;
        // 0x277d90: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x277D94u;
        goto label_277d94;
    }
    ctx->pc = 0x277D8Cu;
    SET_GPR_U32(ctx, 31, 0x277D94u);
    ctx->pc = 0x277D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277D8Cu;
    // 0x277d90: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x277D8Cu, 0x277D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277D94u;
label_277d94:
    // 0x277d94: 0x10000008  b           . + 4 + (0x8 << 2)
label_277d98:
    if (ctx->pc == 0x277D98u) {
        ctx->pc = 0x277D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D94u;
        // 0x277d98: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277D9Cu;
        goto label_277d9c;
    }
    ctx->pc = 0x277D94u;
    {
        const bool branch_taken_0x277d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277D94u;
        // 0x277d98: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277d94) {
            ctx->pc = 0x277DB8u;
            goto label_277db8;
        }
    }
    ctx->pc = 0x277D9Cu;
label_277d9c:
    // 0x277d9c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
label_277da0:
    // 0x277da0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x277da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_277da4:
    // 0x277da4: 0x248418a0  addiu       $a0, $a0, 0x18A0
    ctx->pc = 0x277da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6304));
label_277da8:
    // 0x277da8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x277da8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_277dac:
    // 0x277dac: 0xc09e0d6  jal         func_278358
label_277db0:
    if (ctx->pc == 0x277DB0u) {
        ctx->pc = 0x277DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277DACu;
        // 0x277db0: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x277DB4u;
        goto label_277db4;
    }
    ctx->pc = 0x277DACu;
    SET_GPR_U32(ctx, 31, 0x277DB4u);
    ctx->pc = 0x277DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277DACu;
    // 0x277db0: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x277DACu, 0x277DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277DB4u;
label_277db4:
    // 0x277db4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x277db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_277db8:
    // 0x277db8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x277db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_277dbc:
    // 0x277dbc: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
label_277dc0:
    if (ctx->pc == 0x277DC0u) {
        ctx->pc = 0x277DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277DBCu;
        // 0x277dc0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277DC4u;
        goto label_277dc4;
    }
    ctx->pc = 0x277DBCu;
    {
        const bool branch_taken_0x277dbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x277DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277DBCu;
        // 0x277dc0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277dbc) {
            ctx->pc = 0x277E70u;
            goto label_277e70;
        }
    }
    ctx->pc = 0x277DC4u;
label_277dc4:
    // 0x277dc4: 0x12400023  beqz        $s2, . + 4 + (0x23 << 2)
label_277dc8:
    if (ctx->pc == 0x277DC8u) {
        ctx->pc = 0x277DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277DC4u;
        // 0x277dc8: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277DCCu;
        goto label_277dcc;
    }
    ctx->pc = 0x277DC4u;
    {
        const bool branch_taken_0x277dc4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x277DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277DC4u;
        // 0x277dc8: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277dc4) {
            ctx->pc = 0x277E54u;
            goto label_277e54;
        }
    }
    ctx->pc = 0x277DCCu;
label_277dcc:
    // 0x277dcc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x277dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_277dd0:
    // 0x277dd0: 0x2442ff20  addiu       $v0, $v0, -0xE0
    ctx->pc = 0x277dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967072));
label_277dd4:
    // 0x277dd4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x277dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_277dd8:
    // 0x277dd8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x277dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_277ddc:
    // 0x277ddc: 0x800008  jr          $a0
label_277de0:
    if (ctx->pc == 0x277DE0u) {
        ctx->pc = 0x277DE4u;
        goto label_277de4;
    }
    ctx->pc = 0x277DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277DDCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x277DE4u;
label_277de4:
    // 0x277de4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x277de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277de8:
    // 0x277de8: 0xc1d07e8  jal         func_741FA0
label_277dec:
    if (ctx->pc == 0x277DECu) {
        ctx->pc = 0x277DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277DE8u;
        // 0x277dec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277DF0u;
        goto label_277df0;
    }
    ctx->pc = 0x277DE8u;
    SET_GPR_U32(ctx, 31, 0x277DF0u);
    ctx->pc = 0x277DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277DE8u;
    // 0x277dec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277DE8u, 0x277DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277DF0u;
label_277df0:
    // 0x277df0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x277df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_277df4:
    // 0x277df4: 0x10000018  b           . + 4 + (0x18 << 2)
label_277df8:
    if (ctx->pc == 0x277DF8u) {
        ctx->pc = 0x277DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277DF4u;
        // 0x277df8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277DFCu;
        goto label_277dfc;
    }
    ctx->pc = 0x277DF4u;
    {
        const bool branch_taken_0x277df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277DF4u;
        // 0x277df8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277df4) {
            ctx->pc = 0x277E58u;
            goto label_277e58;
        }
    }
    ctx->pc = 0x277DFCu;
label_277dfc:
    // 0x277dfc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x277dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277e00:
    // 0x277e00: 0x1000000f  b           . + 4 + (0xF << 2)
label_277e04:
    if (ctx->pc == 0x277E04u) {
        ctx->pc = 0x277E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E00u;
        // 0x277e04: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277E08u;
        goto label_277e08;
    }
    ctx->pc = 0x277E00u;
    {
        const bool branch_taken_0x277e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E00u;
        // 0x277e04: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277e00) {
            ctx->pc = 0x277E40u;
            goto label_277e40;
        }
    }
    ctx->pc = 0x277E08u;
label_277e08:
    // 0x277e08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x277e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277e0c:
    // 0x277e0c: 0x10000012  b           . + 4 + (0x12 << 2)
label_277e10:
    if (ctx->pc == 0x277E10u) {
        ctx->pc = 0x277E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E0Cu;
        // 0x277e10: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277E14u;
        goto label_277e14;
    }
    ctx->pc = 0x277E0Cu;
    {
        const bool branch_taken_0x277e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E0Cu;
        // 0x277e10: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277e0c) {
            ctx->pc = 0x277E58u;
            goto label_277e58;
        }
    }
    ctx->pc = 0x277E14u;
label_277e14:
    // 0x277e14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x277e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277e18:
    // 0x277e18: 0xc1d07e8  jal         func_741FA0
label_277e1c:
    if (ctx->pc == 0x277E1Cu) {
        ctx->pc = 0x277E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E18u;
        // 0x277e1c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277E20u;
        goto label_277e20;
    }
    ctx->pc = 0x277E18u;
    SET_GPR_U32(ctx, 31, 0x277E20u);
    ctx->pc = 0x277E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277E18u;
    // 0x277e1c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277E18u, 0x277E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277E20u;
label_277e20:
    // 0x277e20: 0x2442000d  addiu       $v0, $v0, 0xD
    ctx->pc = 0x277e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13));
label_277e24:
    // 0x277e24: 0x1000000c  b           . + 4 + (0xC << 2)
label_277e28:
    if (ctx->pc == 0x277E28u) {
        ctx->pc = 0x277E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E24u;
        // 0x277e28: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277E2Cu;
        goto label_277e2c;
    }
    ctx->pc = 0x277E24u;
    {
        const bool branch_taken_0x277e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E24u;
        // 0x277e28: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277e24) {
            ctx->pc = 0x277E58u;
            goto label_277e58;
        }
    }
    ctx->pc = 0x277E2Cu;
label_277e2c:
    // 0x277e2c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x277e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_277e30:
    // 0x277e30: 0x10000009  b           . + 4 + (0x9 << 2)
label_277e34:
    if (ctx->pc == 0x277E34u) {
        ctx->pc = 0x277E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E30u;
        // 0x277e34: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277E38u;
        goto label_277e38;
    }
    ctx->pc = 0x277E30u;
    {
        const bool branch_taken_0x277e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E30u;
        // 0x277e34: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277e30) {
            ctx->pc = 0x277E58u;
            goto label_277e58;
        }
    }
    ctx->pc = 0x277E38u;
label_277e38:
    // 0x277e38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x277e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_277e3c:
    // 0x277e3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x277e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_277e40:
    // 0x277e40: 0xc1d07e8  jal         func_741FA0
label_277e44:
    if (ctx->pc == 0x277E44u) {
        ctx->pc = 0x277E48u;
        goto label_277e48;
    }
    ctx->pc = 0x277E40u;
    SET_GPR_U32(ctx, 31, 0x277E48u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277E40u, 0x277E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277E48u;
label_277e48:
    // 0x277e48: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x277e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
label_277e4c:
    // 0x277e4c: 0x10000002  b           . + 4 + (0x2 << 2)
label_277e50:
    if (ctx->pc == 0x277E50u) {
        ctx->pc = 0x277E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E4Cu;
        // 0x277e50: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277E54u;
        goto label_277e54;
    }
    ctx->pc = 0x277E4Cu;
    {
        const bool branch_taken_0x277e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E4Cu;
        // 0x277e50: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277e4c) {
            ctx->pc = 0x277E58u;
            goto label_277e58;
        }
    }
    ctx->pc = 0x277E54u;
label_277e54:
    // 0x277e54: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x277e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_277e58:
    // 0x277e58: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x277e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_277e5c:
    // 0x277e5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x277e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_277e60:
    // 0x277e60: 0xc09e0f2  jal         func_2783C8
label_277e64:
    if (ctx->pc == 0x277E64u) {
        ctx->pc = 0x277E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E60u;
        // 0x277e64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277E68u;
        goto label_277e68;
    }
    ctx->pc = 0x277E60u;
    SET_GPR_U32(ctx, 31, 0x277E68u);
    ctx->pc = 0x277E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277E60u;
    // 0x277e64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2783C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2783C8u, 0x277E60u, 0x277E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277E68u;
label_277e68:
    // 0x277e68: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x277e68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_277e6c:
    // 0x277e6c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x277e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_277e70:
    // 0x277e70: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x277e70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_277e74:
    // 0x277e74: 0xc09dcdc  jal         func_277370
label_277e78:
    if (ctx->pc == 0x277E78u) {
        ctx->pc = 0x277E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E74u;
        // 0x277e78: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277E7Cu;
        goto label_277e7c;
    }
    ctx->pc = 0x277E74u;
    SET_GPR_U32(ctx, 31, 0x277E7Cu);
    ctx->pc = 0x277E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277E74u;
    // 0x277e78: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x277370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x277370u, 0x277E74u, 0x277E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277E7Cu;
label_277e7c:
    // 0x277e7c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x277e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_277e80:
    // 0x277e80: 0xc1c484a  jal         func_712128
label_277e84:
    if (ctx->pc == 0x277E84u) {
        ctx->pc = 0x277E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277E80u;
        // 0x277e84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277E88u;
        goto label_277e88;
    }
    ctx->pc = 0x277E80u;
    SET_GPR_U32(ctx, 31, 0x277E88u);
    ctx->pc = 0x277E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277E80u;
    // 0x277e84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x277E80u, 0x277E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277E88u;
label_277e88:
    // 0x277e88: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x277e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_277e8c:
    // 0x277e8c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x277e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_277e90:
    // 0x277e90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x277e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_277e94:
    // 0x277e94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x277e94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_277e98:
    // 0x277e98: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x277e98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_277e9c:
    // 0x277e9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x277e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_277ea0:
    // 0x277ea0: 0x3e00008  jr          $ra
label_277ea4:
    if (ctx->pc == 0x277EA4u) {
        ctx->pc = 0x277EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277EA0u;
        // 0x277ea4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x277EA8u;
        goto label_fallthrough_0x277ea0;
    }
    ctx->pc = 0x277EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x277EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277EA0u;
        // 0x277ea4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x277ea0:
    ctx->pc = 0x277EA8u;
}
