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

// Function: FUN_003e8c90
// Address: 0x3e8c90 - 0x3e8e70
void FUN_003e8c90_0x3e8c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e8c90_0x3e8c90");
#endif

    switch (ctx->pc) {
        case 0x3e8c90u: goto label_3e8c90;
        case 0x3e8c94u: goto label_3e8c94;
        case 0x3e8c98u: goto label_3e8c98;
        case 0x3e8c9cu: goto label_3e8c9c;
        case 0x3e8ca0u: goto label_3e8ca0;
        case 0x3e8ca4u: goto label_3e8ca4;
        case 0x3e8ca8u: goto label_3e8ca8;
        case 0x3e8cacu: goto label_3e8cac;
        case 0x3e8cb0u: goto label_3e8cb0;
        case 0x3e8cb4u: goto label_3e8cb4;
        case 0x3e8cb8u: goto label_3e8cb8;
        case 0x3e8cbcu: goto label_3e8cbc;
        case 0x3e8cc0u: goto label_3e8cc0;
        case 0x3e8cc4u: goto label_3e8cc4;
        case 0x3e8cc8u: goto label_3e8cc8;
        case 0x3e8cccu: goto label_3e8ccc;
        case 0x3e8cd0u: goto label_3e8cd0;
        case 0x3e8cd4u: goto label_3e8cd4;
        case 0x3e8cd8u: goto label_3e8cd8;
        case 0x3e8cdcu: goto label_3e8cdc;
        case 0x3e8ce0u: goto label_3e8ce0;
        case 0x3e8ce4u: goto label_3e8ce4;
        case 0x3e8ce8u: goto label_3e8ce8;
        case 0x3e8cecu: goto label_3e8cec;
        case 0x3e8cf0u: goto label_3e8cf0;
        case 0x3e8cf4u: goto label_3e8cf4;
        case 0x3e8cf8u: goto label_3e8cf8;
        case 0x3e8cfcu: goto label_3e8cfc;
        case 0x3e8d00u: goto label_3e8d00;
        case 0x3e8d04u: goto label_3e8d04;
        case 0x3e8d08u: goto label_3e8d08;
        case 0x3e8d0cu: goto label_3e8d0c;
        case 0x3e8d10u: goto label_3e8d10;
        case 0x3e8d14u: goto label_3e8d14;
        case 0x3e8d18u: goto label_3e8d18;
        case 0x3e8d1cu: goto label_3e8d1c;
        case 0x3e8d20u: goto label_3e8d20;
        case 0x3e8d24u: goto label_3e8d24;
        case 0x3e8d28u: goto label_3e8d28;
        case 0x3e8d2cu: goto label_3e8d2c;
        case 0x3e8d30u: goto label_3e8d30;
        case 0x3e8d34u: goto label_3e8d34;
        case 0x3e8d38u: goto label_3e8d38;
        case 0x3e8d3cu: goto label_3e8d3c;
        case 0x3e8d40u: goto label_3e8d40;
        case 0x3e8d44u: goto label_3e8d44;
        case 0x3e8d48u: goto label_3e8d48;
        case 0x3e8d4cu: goto label_3e8d4c;
        case 0x3e8d50u: goto label_3e8d50;
        case 0x3e8d54u: goto label_3e8d54;
        case 0x3e8d58u: goto label_3e8d58;
        case 0x3e8d5cu: goto label_3e8d5c;
        case 0x3e8d60u: goto label_3e8d60;
        case 0x3e8d64u: goto label_3e8d64;
        case 0x3e8d68u: goto label_3e8d68;
        case 0x3e8d6cu: goto label_3e8d6c;
        case 0x3e8d70u: goto label_3e8d70;
        case 0x3e8d74u: goto label_3e8d74;
        case 0x3e8d78u: goto label_3e8d78;
        case 0x3e8d7cu: goto label_3e8d7c;
        case 0x3e8d80u: goto label_3e8d80;
        case 0x3e8d84u: goto label_3e8d84;
        case 0x3e8d88u: goto label_3e8d88;
        case 0x3e8d8cu: goto label_3e8d8c;
        case 0x3e8d90u: goto label_3e8d90;
        case 0x3e8d94u: goto label_3e8d94;
        case 0x3e8d98u: goto label_3e8d98;
        case 0x3e8d9cu: goto label_3e8d9c;
        case 0x3e8da0u: goto label_3e8da0;
        case 0x3e8da4u: goto label_3e8da4;
        case 0x3e8da8u: goto label_3e8da8;
        case 0x3e8dacu: goto label_3e8dac;
        case 0x3e8db0u: goto label_3e8db0;
        case 0x3e8db4u: goto label_3e8db4;
        case 0x3e8db8u: goto label_3e8db8;
        case 0x3e8dbcu: goto label_3e8dbc;
        case 0x3e8dc0u: goto label_3e8dc0;
        case 0x3e8dc4u: goto label_3e8dc4;
        case 0x3e8dc8u: goto label_3e8dc8;
        case 0x3e8dccu: goto label_3e8dcc;
        case 0x3e8dd0u: goto label_3e8dd0;
        case 0x3e8dd4u: goto label_3e8dd4;
        case 0x3e8dd8u: goto label_3e8dd8;
        case 0x3e8ddcu: goto label_3e8ddc;
        case 0x3e8de0u: goto label_3e8de0;
        case 0x3e8de4u: goto label_3e8de4;
        case 0x3e8de8u: goto label_3e8de8;
        case 0x3e8decu: goto label_3e8dec;
        case 0x3e8df0u: goto label_3e8df0;
        case 0x3e8df4u: goto label_3e8df4;
        case 0x3e8df8u: goto label_3e8df8;
        case 0x3e8dfcu: goto label_3e8dfc;
        case 0x3e8e00u: goto label_3e8e00;
        case 0x3e8e04u: goto label_3e8e04;
        case 0x3e8e08u: goto label_3e8e08;
        case 0x3e8e0cu: goto label_3e8e0c;
        case 0x3e8e10u: goto label_3e8e10;
        case 0x3e8e14u: goto label_3e8e14;
        case 0x3e8e18u: goto label_3e8e18;
        case 0x3e8e1cu: goto label_3e8e1c;
        case 0x3e8e20u: goto label_3e8e20;
        case 0x3e8e24u: goto label_3e8e24;
        case 0x3e8e28u: goto label_3e8e28;
        case 0x3e8e2cu: goto label_3e8e2c;
        case 0x3e8e30u: goto label_3e8e30;
        case 0x3e8e34u: goto label_3e8e34;
        case 0x3e8e38u: goto label_3e8e38;
        case 0x3e8e3cu: goto label_3e8e3c;
        case 0x3e8e40u: goto label_3e8e40;
        case 0x3e8e44u: goto label_3e8e44;
        case 0x3e8e48u: goto label_3e8e48;
        case 0x3e8e4cu: goto label_3e8e4c;
        case 0x3e8e50u: goto label_3e8e50;
        case 0x3e8e54u: goto label_3e8e54;
        case 0x3e8e58u: goto label_3e8e58;
        case 0x3e8e5cu: goto label_3e8e5c;
        case 0x3e8e60u: goto label_3e8e60;
        case 0x3e8e64u: goto label_3e8e64;
        case 0x3e8e68u: goto label_3e8e68;
        case 0x3e8e6cu: goto label_3e8e6c;
        default: break;
    }

    ctx->pc = 0x3e8c90u;

label_3e8c90:
    // 0x3e8c90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3e8c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3e8c94:
    // 0x3e8c94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3e8c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3e8c98:
    // 0x3e8c98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3e8c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3e8c9c:
    // 0x3e8c9c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3e8c9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3e8ca0:
    // 0x3e8ca0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3e8ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3e8ca4:
    // 0x3e8ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e8ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3e8ca8:
    // 0x3e8ca8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3e8ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3e8cac:
    // 0x3e8cac: 0x8cb300ec  lw          $s3, 0xEC($a1)
    ctx->pc = 0x3e8cacu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 236)));
label_3e8cb0:
    // 0x3e8cb0: 0x12600068  beqz        $s3, . + 4 + (0x68 << 2)
label_3e8cb4:
    if (ctx->pc == 0x3E8CB4u) {
        ctx->pc = 0x3E8CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CB0u;
        // 0x3e8cb4: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8CB8u;
        goto label_3e8cb8;
    }
    ctx->pc = 0x3E8CB0u;
    {
        const bool branch_taken_0x3e8cb0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CB0u;
        // 0x3e8cb4: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8cb0) {
            ctx->pc = 0x3E8E54u;
            goto label_3e8e54;
        }
    }
    ctx->pc = 0x3E8CB8u;
label_3e8cb8:
    // 0x3e8cb8: 0x3c027067  lui         $v0, 0x7067
    ctx->pc = 0x3e8cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28775 << 16));
label_3e8cbc:
    // 0x3e8cbc: 0x34426574  ori         $v0, $v0, 0x6574
    ctx->pc = 0x3e8cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25972);
label_3e8cc0:
    // 0x3e8cc0: 0x14c2000a  bne         $a2, $v0, . + 4 + (0xA << 2)
label_3e8cc4:
    if (ctx->pc == 0x3E8CC4u) {
        ctx->pc = 0x3E8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CC0u;
        // 0x3e8cc4: 0x3c026769  lui         $v0, 0x6769 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26473 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8CC8u;
        goto label_3e8cc8;
    }
    ctx->pc = 0x3E8CC0u;
    {
        const bool branch_taken_0x3e8cc0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CC0u;
        // 0x3e8cc4: 0x3c026769  lui         $v0, 0x6769 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26473 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8cc0) {
            ctx->pc = 0x3E8CECu;
            goto label_3e8cec;
        }
    }
    ctx->pc = 0x3E8CC8u;
label_3e8cc8:
    // 0x3e8cc8: 0x8e220068  lw          $v0, 0x68($s1)
    ctx->pc = 0x3e8cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_3e8ccc:
    // 0x3e8ccc: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
label_3e8cd0:
    if (ctx->pc == 0x3E8CD0u) {
        ctx->pc = 0x3E8CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CCCu;
        // 0x3e8cd0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8CD4u;
        goto label_3e8cd4;
    }
    ctx->pc = 0x3E8CCCu;
    {
        const bool branch_taken_0x3e8ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CCCu;
        // 0x3e8cd0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8ccc) {
            ctx->pc = 0x3E8E54u;
            goto label_3e8e54;
        }
    }
    ctx->pc = 0x3E8CD4u;
label_3e8cd4:
    // 0x3e8cd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e8cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e8cd8:
    // 0x3e8cd8: 0x8c87006c  lw          $a3, 0x6C($a0)
    ctx->pc = 0x3e8cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
label_3e8cdc:
    // 0x3e8cdc: 0x40f809  jalr        $v0
label_3e8ce0:
    if (ctx->pc == 0x3E8CE0u) {
        ctx->pc = 0x3E8CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CDCu;
        // 0x3e8ce0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8CE4u;
        goto label_3e8ce4;
    }
    ctx->pc = 0x3E8CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E8CE4u);
        ctx->pc = 0x3E8CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CDCu;
        // 0x3e8ce0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8CDCu, 0x3E8CE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E8CE4u;
label_3e8ce4:
    // 0x3e8ce4: 0x1000005c  b           . + 4 + (0x5C << 2)
label_3e8ce8:
    if (ctx->pc == 0x3E8CE8u) {
        ctx->pc = 0x3E8CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CE4u;
        // 0x3e8ce8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8CECu;
        goto label_3e8cec;
    }
    ctx->pc = 0x3E8CE4u;
    {
        const bool branch_taken_0x3e8ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CE4u;
        // 0x3e8ce8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8ce4) {
            ctx->pc = 0x3E8E58u;
            goto label_3e8e58;
        }
    }
    ctx->pc = 0x3E8CECu;
label_3e8cec:
    // 0x3e8cec: 0x34426e76  ori         $v0, $v0, 0x6E76
    ctx->pc = 0x3e8cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28278);
label_3e8cf0:
    // 0x3e8cf0: 0x14c20059  bne         $a2, $v0, . + 4 + (0x59 << 2)
label_3e8cf4:
    if (ctx->pc == 0x3E8CF4u) {
        ctx->pc = 0x3E8CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CF0u;
        // 0x3e8cf4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8CF8u;
        goto label_3e8cf8;
    }
    ctx->pc = 0x3E8CF0u;
    {
        const bool branch_taken_0x3e8cf0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E8CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CF0u;
        // 0x3e8cf4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8cf0) {
            ctx->pc = 0x3E8E58u;
            goto label_3e8e58;
        }
    }
    ctx->pc = 0x3E8CF8u;
label_3e8cf8:
    // 0x3e8cf8: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x3e8cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
label_3e8cfc:
    // 0x3e8cfc: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
label_3e8d00:
    if (ctx->pc == 0x3E8D00u) {
        ctx->pc = 0x3E8D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CFCu;
        // 0x3e8d00: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8D04u;
        goto label_3e8d04;
    }
    ctx->pc = 0x3E8CFCu;
    {
        const bool branch_taken_0x3e8cfc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E8D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8CFCu;
        // 0x3e8d00: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8cfc) {
            ctx->pc = 0x3E8D18u;
            goto label_3e8d18;
        }
    }
    ctx->pc = 0x3E8D04u;
label_3e8d04:
    // 0x3e8d04: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x3e8d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3e8d08:
    // 0x3e8d08: 0x8c6200e4  lw          $v0, 0xE4($v1)
    ctx->pc = 0x3e8d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 228)));
label_3e8d0c:
    // 0x3e8d0c: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x3e8d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
label_3e8d10:
    // 0x3e8d10: 0xac6200e4  sw          $v0, 0xE4($v1)
    ctx->pc = 0x3e8d10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 228), GPR_U32(ctx, 2));
label_3e8d14:
    // 0x3e8d14: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x3e8d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3e8d18:
    // 0x3e8d18: 0x16420019  bne         $s2, $v0, . + 4 + (0x19 << 2)
label_3e8d1c:
    if (ctx->pc == 0x3E8D1Cu) {
        ctx->pc = 0x3E8D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D18u;
        // 0x3e8d1c: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8D20u;
        goto label_3e8d20;
    }
    ctx->pc = 0x3E8D18u;
    {
        const bool branch_taken_0x3e8d18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E8D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D18u;
        // 0x3e8d1c: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8d18) {
            ctx->pc = 0x3E8D80u;
            goto label_3e8d80;
        }
    }
    ctx->pc = 0x3E8D20u;
label_3e8d20:
    // 0x3e8d20: 0xc0fa610  jal         func_3E9840
label_3e8d24:
    if (ctx->pc == 0x3E8D24u) {
        ctx->pc = 0x3E8D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D20u;
        // 0x3e8d24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8D28u;
        goto label_3e8d28;
    }
    ctx->pc = 0x3E8D20u;
    SET_GPR_U32(ctx, 31, 0x3E8D28u);
    ctx->pc = 0x3E8D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8D20u;
    // 0x3e8d24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9840u, 0x3E8D20u, 0x3E8D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8D28u;
label_3e8d28:
    // 0x3e8d28: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_3e8d2c:
    if (ctx->pc == 0x3E8D2Cu) {
        ctx->pc = 0x3E8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D28u;
        // 0x3e8d2c: 0x8e2400bc  lw          $a0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8D30u;
        goto label_3e8d30;
    }
    ctx->pc = 0x3E8D28u;
    {
        const bool branch_taken_0x3e8d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e8d28) {
            ctx->pc = 0x3E8D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8D28u;
            // 0x3e8d2c: 0x8e2400bc  lw          $a0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8D48u;
            goto label_3e8d48;
        }
    }
    ctx->pc = 0x3E8D30u;
label_3e8d30:
    // 0x3e8d30: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x3e8d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3e8d34:
    // 0x3e8d34: 0x34128000  ori         $s2, $zero, 0x8000
    ctx->pc = 0x3e8d34u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_3e8d38:
    // 0x3e8d38: 0x8c6200e4  lw          $v0, 0xE4($v1)
    ctx->pc = 0x3e8d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 228)));
label_3e8d3c:
    // 0x3e8d3c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3e8d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_3e8d40:
    // 0x3e8d40: 0x1000000e  b           . + 4 + (0xE << 2)
label_3e8d44:
    if (ctx->pc == 0x3E8D44u) {
        ctx->pc = 0x3E8D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D40u;
        // 0x3e8d44: 0xac6200e4  sw          $v0, 0xE4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8D48u;
        goto label_3e8d48;
    }
    ctx->pc = 0x3E8D40u;
    {
        const bool branch_taken_0x3e8d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D40u;
        // 0x3e8d44: 0xac6200e4  sw          $v0, 0xE4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8d40) {
            ctx->pc = 0x3E8D7Cu;
            goto label_3e8d7c;
        }
    }
    ctx->pc = 0x3E8D48u;
label_3e8d48:
    // 0x3e8d48: 0x18800005  blez        $a0, . + 4 + (0x5 << 2)
label_3e8d4c:
    if (ctx->pc == 0x3E8D4Cu) {
        ctx->pc = 0x3E8D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D48u;
        // 0x3e8d4c: 0x240203e8  addiu       $v0, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8D50u;
        goto label_3e8d50;
    }
    ctx->pc = 0x3E8D48u;
    {
        const bool branch_taken_0x3e8d48 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x3E8D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D48u;
        // 0x3e8d4c: 0x240203e8  addiu       $v0, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8d48) {
            ctx->pc = 0x3E8D60u;
            goto label_3e8d60;
        }
    }
    ctx->pc = 0x3E8D50u;
label_3e8d50:
    // 0x3e8d50: 0x8e230058  lw          $v1, 0x58($s1)
    ctx->pc = 0x3e8d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_3e8d54:
    // 0x3e8d54: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x3e8d54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3e8d58:
    // 0x3e8d58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3e8d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3e8d5c:
    // 0x3e8d5c: 0xae230070  sw          $v1, 0x70($s1)
    ctx->pc = 0x3e8d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 3));
label_3e8d60:
    // 0x3e8d60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e8d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3e8d64:
    // 0x3e8d64: 0xc0fa594  jal         func_3E9650
label_3e8d68:
    if (ctx->pc == 0x3E8D68u) {
        ctx->pc = 0x3E8D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D64u;
        // 0x3e8d68: 0x26300074  addiu       $s0, $s1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8D6Cu;
        goto label_3e8d6c;
    }
    ctx->pc = 0x3E8D64u;
    SET_GPR_U32(ctx, 31, 0x3E8D6Cu);
    ctx->pc = 0x3E8D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8D64u;
    // 0x3e8d68: 0x26300074  addiu       $s0, $s1, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9650u, 0x3E8D64u, 0x3E8D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8D6Cu;
label_3e8d6c:
    // 0x3e8d6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e8d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e8d70:
    // 0x3e8d70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3e8d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e8d74:
    // 0x3e8d74: 0xc0f808a  jal         func_3E0228
label_3e8d78:
    if (ctx->pc == 0x3E8D78u) {
        ctx->pc = 0x3E8D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D74u;
        // 0x3e8d78: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8D7Cu;
        goto label_3e8d7c;
    }
    ctx->pc = 0x3E8D74u;
    SET_GPR_U32(ctx, 31, 0x3E8D7Cu);
    ctx->pc = 0x3E8D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8D74u;
    // 0x3e8d78: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E8D74u, 0x3E8D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8D7Cu;
label_3e8d7c:
    // 0x3e8d7c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3e8d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_3e8d80:
    // 0x3e8d80: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
label_3e8d84:
    if (ctx->pc == 0x3E8D84u) {
        ctx->pc = 0x3E8D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D80u;
        // 0x3e8d84: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8D88u;
        goto label_3e8d88;
    }
    ctx->pc = 0x3E8D80u;
    {
        const bool branch_taken_0x3e8d80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E8D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D80u;
        // 0x3e8d84: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8d80) {
            ctx->pc = 0x3E8D98u;
            goto label_3e8d98;
        }
    }
    ctx->pc = 0x3E8D88u;
label_3e8d88:
    // 0x3e8d88: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
label_3e8d8c:
    if (ctx->pc == 0x3E8D8Cu) {
        ctx->pc = 0x3E8D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D88u;
        // 0x3e8d8c: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8D90u;
        goto label_3e8d90;
    }
    ctx->pc = 0x3E8D88u;
    {
        const bool branch_taken_0x3e8d88 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E8D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D88u;
        // 0x3e8d8c: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8d88) {
            ctx->pc = 0x3E8D98u;
            goto label_3e8d98;
        }
    }
    ctx->pc = 0x3E8D90u;
label_3e8d90:
    // 0x3e8d90: 0x1642000d  bne         $s2, $v0, . + 4 + (0xD << 2)
label_3e8d94:
    if (ctx->pc == 0x3E8D94u) {
        ctx->pc = 0x3E8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D90u;
        // 0x3e8d94: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8D98u;
        goto label_3e8d98;
    }
    ctx->pc = 0x3E8D90u;
    {
        const bool branch_taken_0x3e8d90 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D90u;
        // 0x3e8d94: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8d90) {
            ctx->pc = 0x3E8DC8u;
            goto label_3e8dc8;
        }
    }
    ctx->pc = 0x3E8D98u;
label_3e8d98:
    // 0x3e8d98: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x3e8d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_3e8d9c:
    // 0x3e8d9c: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
label_3e8da0:
    if (ctx->pc == 0x3E8DA0u) {
        ctx->pc = 0x3E8DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D9Cu;
        // 0x3e8da0: 0xae200070  sw          $zero, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8DA4u;
        goto label_3e8da4;
    }
    ctx->pc = 0x3E8D9Cu;
    {
        const bool branch_taken_0x3e8d9c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E8DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8D9Cu;
        // 0x3e8da0: 0xae200070  sw          $zero, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8d9c) {
            ctx->pc = 0x3E8DC4u;
            goto label_3e8dc4;
        }
    }
    ctx->pc = 0x3E8DA4u;
label_3e8da4:
    // 0x3e8da4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3e8da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3e8da8:
    // 0x3e8da8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3e8da8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3e8dac:
    // 0x3e8dac: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x3e8dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3e8db0:
    // 0x3e8db0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e8db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e8db4:
    // 0x3e8db4: 0x8e2a0094  lw          $t2, 0x94($s1)
    ctx->pc = 0x3e8db4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
label_3e8db8:
    // 0x3e8db8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e8db8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e8dbc:
    // 0x3e8dbc: 0xc101cbc  jal         func_4072F0
label_3e8dc0:
    if (ctx->pc == 0x3E8DC0u) {
        ctx->pc = 0x3E8DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8DBCu;
        // 0x3e8dc0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8DC4u;
        goto label_3e8dc4;
    }
    ctx->pc = 0x3E8DBCu;
    SET_GPR_U32(ctx, 31, 0x3E8DC4u);
    ctx->pc = 0x3E8DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8DBCu;
    // 0x3e8dc0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4072F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4072F0u, 0x3E8DBCu, 0x3E8DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8DC4u;
label_3e8dc4:
    // 0x3e8dc4: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x3e8dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
label_3e8dc8:
    // 0x3e8dc8: 0x5642000f  bnel        $s2, $v0, . + 4 + (0xF << 2)
label_3e8dcc:
    if (ctx->pc == 0x3E8DCCu) {
        ctx->pc = 0x3E8DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8DC8u;
        // 0x3e8dcc: 0x8e220060  lw          $v0, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8DD0u;
        goto label_3e8dd0;
    }
    ctx->pc = 0x3E8DC8u;
    {
        const bool branch_taken_0x3e8dc8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e8dc8) {
            ctx->pc = 0x3E8DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8DC8u;
            // 0x3e8dcc: 0x8e220060  lw          $v0, 0x60($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8E08u;
            goto label_3e8e08;
        }
    }
    ctx->pc = 0x3E8DD0u;
label_3e8dd0:
    // 0x3e8dd0: 0xc0fa5b8  jal         func_3E96E0
label_3e8dd4:
    if (ctx->pc == 0x3E8DD4u) {
        ctx->pc = 0x3E8DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8DD0u;
        // 0x3e8dd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8DD8u;
        goto label_3e8dd8;
    }
    ctx->pc = 0x3E8DD0u;
    SET_GPR_U32(ctx, 31, 0x3E8DD8u);
    ctx->pc = 0x3E8DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8DD0u;
    // 0x3e8dd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E96E0u, 0x3E8DD0u, 0x3E8DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8DD8u;
label_3e8dd8:
    // 0x3e8dd8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3e8ddc:
    if (ctx->pc == 0x3E8DDCu) {
        ctx->pc = 0x3E8DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8DD8u;
        // 0x3e8ddc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8DE0u;
        goto label_3e8de0;
    }
    ctx->pc = 0x3E8DD8u;
    {
        const bool branch_taken_0x3e8dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8DD8u;
        // 0x3e8ddc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8dd8) {
            ctx->pc = 0x3E8E04u;
            goto label_3e8e04;
        }
    }
    ctx->pc = 0x3E8DE0u;
label_3e8de0:
    // 0x3e8de0: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x3e8de0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3e8de4:
    // 0x3e8de4: 0x8e2a0094  lw          $t2, 0x94($s1)
    ctx->pc = 0x3e8de4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
label_3e8de8:
    // 0x3e8de8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e8de8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e8dec:
    // 0x3e8dec: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3e8decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3e8df0:
    // 0x3e8df0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e8df0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e8df4:
    // 0x3e8df4: 0xc101cbc  jal         func_4072F0
label_3e8df8:
    if (ctx->pc == 0x3E8DF8u) {
        ctx->pc = 0x3E8DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8DF4u;
        // 0x3e8df8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8DFCu;
        goto label_3e8dfc;
    }
    ctx->pc = 0x3E8DF4u;
    SET_GPR_U32(ctx, 31, 0x3E8DFCu);
    ctx->pc = 0x3E8DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8DF4u;
    // 0x3e8df8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4072F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4072F0u, 0x3E8DF4u, 0x3E8DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8DFCu;
label_3e8dfc:
    // 0x3e8dfc: 0x10000016  b           . + 4 + (0x16 << 2)
label_3e8e00:
    if (ctx->pc == 0x3E8E00u) {
        ctx->pc = 0x3E8E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8DFCu;
        // 0x3e8e00: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8E04u;
        goto label_3e8e04;
    }
    ctx->pc = 0x3E8DFCu;
    {
        const bool branch_taken_0x3e8dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8DFCu;
        // 0x3e8e00: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8dfc) {
            ctx->pc = 0x3E8E58u;
            goto label_3e8e58;
        }
    }
    ctx->pc = 0x3E8E04u;
label_3e8e04:
    // 0x3e8e04: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x3e8e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_3e8e08:
    // 0x3e8e08: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3e8e0c:
    if (ctx->pc == 0x3E8E0Cu) {
        ctx->pc = 0x3E8E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8E08u;
        // 0x3e8e0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8E10u;
        goto label_3e8e10;
    }
    ctx->pc = 0x3E8E08u;
    {
        const bool branch_taken_0x3e8e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8E08u;
        // 0x3e8e0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8e08) {
            ctx->pc = 0x3E8E4Cu;
            goto label_3e8e4c;
        }
    }
    ctx->pc = 0x3E8E10u;
label_3e8e10:
    // 0x3e8e10: 0x8e270064  lw          $a3, 0x64($s1)
    ctx->pc = 0x3e8e10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_3e8e14:
    // 0x3e8e14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e8e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3e8e18:
    // 0x3e8e18: 0x40f809  jalr        $v0
label_3e8e1c:
    if (ctx->pc == 0x3E8E1Cu) {
        ctx->pc = 0x3E8E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8E18u;
        // 0x3e8e1c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8E20u;
        goto label_3e8e20;
    }
    ctx->pc = 0x3E8E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E8E20u);
        ctx->pc = 0x3E8E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8E18u;
        // 0x3e8e1c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8E18u, 0x3E8E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E8E20u;
label_3e8e20:
    // 0x3e8e20: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x3e8e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
label_3e8e24:
    // 0x3e8e24: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
label_3e8e28:
    if (ctx->pc == 0x3E8E28u) {
        ctx->pc = 0x3E8E2Cu;
        goto label_3e8e2c;
    }
    ctx->pc = 0x3E8E24u;
    {
        const bool branch_taken_0x3e8e24 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e8e24) {
            ctx->pc = 0x3E8E4Cu;
            goto label_3e8e4c;
        }
    }
    ctx->pc = 0x3E8E2Cu;
label_3e8e2c:
    // 0x3e8e2c: 0xc0fa594  jal         func_3E9650
label_3e8e30:
    if (ctx->pc == 0x3E8E30u) {
        ctx->pc = 0x3E8E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8E2Cu;
        // 0x3e8e30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8E34u;
        goto label_3e8e34;
    }
    ctx->pc = 0x3E8E2Cu;
    SET_GPR_U32(ctx, 31, 0x3E8E34u);
    ctx->pc = 0x3E8E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8E2Cu;
    // 0x3e8e30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9650u, 0x3E8E2Cu, 0x3E8E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8E34u;
label_3e8e34:
    // 0x3e8e34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3e8e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e8e38:
    // 0x3e8e38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e8e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e8e3c:
    // 0x3e8e3c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3e8e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3e8e40:
    // 0x3e8e40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e8e40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e8e44:
    // 0x3e8e44: 0xc0fa8aa  jal         func_3EA2A8
label_3e8e48:
    if (ctx->pc == 0x3E8E48u) {
        ctx->pc = 0x3E8E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8E44u;
        // 0x3e8e48: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8E4Cu;
        goto label_3e8e4c;
    }
    ctx->pc = 0x3E8E44u;
    SET_GPR_U32(ctx, 31, 0x3E8E4Cu);
    ctx->pc = 0x3E8E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8E44u;
    // 0x3e8e48: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA2A8u, 0x3E8E44u, 0x3E8E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8E4Cu;
label_3e8e4c:
    // 0x3e8e4c: 0xc0f9ab2  jal         func_3E6AC8
label_3e8e50:
    if (ctx->pc == 0x3E8E50u) {
        ctx->pc = 0x3E8E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8E4Cu;
        // 0x3e8e50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8E54u;
        goto label_3e8e54;
    }
    ctx->pc = 0x3E8E4Cu;
    SET_GPR_U32(ctx, 31, 0x3E8E54u);
    ctx->pc = 0x3E8E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8E4Cu;
    // 0x3e8e50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AC8u, 0x3E8E4Cu, 0x3E8E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8E54u;
label_3e8e54:
    // 0x3e8e54: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3e8e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3e8e58:
    // 0x3e8e58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3e8e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e8e5c:
    // 0x3e8e5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3e8e5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3e8e60:
    // 0x3e8e60: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3e8e60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e8e64:
    // 0x3e8e64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e8e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e8e68:
    // 0x3e8e68: 0x3e00008  jr          $ra
label_3e8e6c:
    if (ctx->pc == 0x3E8E6Cu) {
        ctx->pc = 0x3E8E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8E68u;
        // 0x3e8e6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E8E70u;
        goto label_fallthrough_0x3e8e68;
    }
    ctx->pc = 0x3E8E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E8E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8E68u;
        // 0x3e8e6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3e8e68:
    ctx->pc = 0x3E8E70u;
}
