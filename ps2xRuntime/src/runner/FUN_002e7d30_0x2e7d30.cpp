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

// Function: FUN_002e7d30
// Address: 0x2e7d30 - 0x2e7f28
void FUN_002e7d30_0x2e7d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e7d30_0x2e7d30");
#endif

    switch (ctx->pc) {
        case 0x2e7d30u: goto label_2e7d30;
        case 0x2e7d34u: goto label_2e7d34;
        case 0x2e7d38u: goto label_2e7d38;
        case 0x2e7d3cu: goto label_2e7d3c;
        case 0x2e7d40u: goto label_2e7d40;
        case 0x2e7d44u: goto label_2e7d44;
        case 0x2e7d48u: goto label_2e7d48;
        case 0x2e7d4cu: goto label_2e7d4c;
        case 0x2e7d50u: goto label_2e7d50;
        case 0x2e7d54u: goto label_2e7d54;
        case 0x2e7d58u: goto label_2e7d58;
        case 0x2e7d5cu: goto label_2e7d5c;
        case 0x2e7d60u: goto label_2e7d60;
        case 0x2e7d64u: goto label_2e7d64;
        case 0x2e7d68u: goto label_2e7d68;
        case 0x2e7d6cu: goto label_2e7d6c;
        case 0x2e7d70u: goto label_2e7d70;
        case 0x2e7d74u: goto label_2e7d74;
        case 0x2e7d78u: goto label_2e7d78;
        case 0x2e7d7cu: goto label_2e7d7c;
        case 0x2e7d80u: goto label_2e7d80;
        case 0x2e7d84u: goto label_2e7d84;
        case 0x2e7d88u: goto label_2e7d88;
        case 0x2e7d8cu: goto label_2e7d8c;
        case 0x2e7d90u: goto label_2e7d90;
        case 0x2e7d94u: goto label_2e7d94;
        case 0x2e7d98u: goto label_2e7d98;
        case 0x2e7d9cu: goto label_2e7d9c;
        case 0x2e7da0u: goto label_2e7da0;
        case 0x2e7da4u: goto label_2e7da4;
        case 0x2e7da8u: goto label_2e7da8;
        case 0x2e7dacu: goto label_2e7dac;
        case 0x2e7db0u: goto label_2e7db0;
        case 0x2e7db4u: goto label_2e7db4;
        case 0x2e7db8u: goto label_2e7db8;
        case 0x2e7dbcu: goto label_2e7dbc;
        case 0x2e7dc0u: goto label_2e7dc0;
        case 0x2e7dc4u: goto label_2e7dc4;
        case 0x2e7dc8u: goto label_2e7dc8;
        case 0x2e7dccu: goto label_2e7dcc;
        case 0x2e7dd0u: goto label_2e7dd0;
        case 0x2e7dd4u: goto label_2e7dd4;
        case 0x2e7dd8u: goto label_2e7dd8;
        case 0x2e7ddcu: goto label_2e7ddc;
        case 0x2e7de0u: goto label_2e7de0;
        case 0x2e7de4u: goto label_2e7de4;
        case 0x2e7de8u: goto label_2e7de8;
        case 0x2e7decu: goto label_2e7dec;
        case 0x2e7df0u: goto label_2e7df0;
        case 0x2e7df4u: goto label_2e7df4;
        case 0x2e7df8u: goto label_2e7df8;
        case 0x2e7dfcu: goto label_2e7dfc;
        case 0x2e7e00u: goto label_2e7e00;
        case 0x2e7e04u: goto label_2e7e04;
        case 0x2e7e08u: goto label_2e7e08;
        case 0x2e7e0cu: goto label_2e7e0c;
        case 0x2e7e10u: goto label_2e7e10;
        case 0x2e7e14u: goto label_2e7e14;
        case 0x2e7e18u: goto label_2e7e18;
        case 0x2e7e1cu: goto label_2e7e1c;
        case 0x2e7e20u: goto label_2e7e20;
        case 0x2e7e24u: goto label_2e7e24;
        case 0x2e7e28u: goto label_2e7e28;
        case 0x2e7e2cu: goto label_2e7e2c;
        case 0x2e7e30u: goto label_2e7e30;
        case 0x2e7e34u: goto label_2e7e34;
        case 0x2e7e38u: goto label_2e7e38;
        case 0x2e7e3cu: goto label_2e7e3c;
        case 0x2e7e40u: goto label_2e7e40;
        case 0x2e7e44u: goto label_2e7e44;
        case 0x2e7e48u: goto label_2e7e48;
        case 0x2e7e4cu: goto label_2e7e4c;
        case 0x2e7e50u: goto label_2e7e50;
        case 0x2e7e54u: goto label_2e7e54;
        case 0x2e7e58u: goto label_2e7e58;
        case 0x2e7e5cu: goto label_2e7e5c;
        case 0x2e7e60u: goto label_2e7e60;
        case 0x2e7e64u: goto label_2e7e64;
        case 0x2e7e68u: goto label_2e7e68;
        case 0x2e7e6cu: goto label_2e7e6c;
        case 0x2e7e70u: goto label_2e7e70;
        case 0x2e7e74u: goto label_2e7e74;
        case 0x2e7e78u: goto label_2e7e78;
        case 0x2e7e7cu: goto label_2e7e7c;
        case 0x2e7e80u: goto label_2e7e80;
        case 0x2e7e84u: goto label_2e7e84;
        case 0x2e7e88u: goto label_2e7e88;
        case 0x2e7e8cu: goto label_2e7e8c;
        case 0x2e7e90u: goto label_2e7e90;
        case 0x2e7e94u: goto label_2e7e94;
        case 0x2e7e98u: goto label_2e7e98;
        case 0x2e7e9cu: goto label_2e7e9c;
        case 0x2e7ea0u: goto label_2e7ea0;
        case 0x2e7ea4u: goto label_2e7ea4;
        case 0x2e7ea8u: goto label_2e7ea8;
        case 0x2e7eacu: goto label_2e7eac;
        case 0x2e7eb0u: goto label_2e7eb0;
        case 0x2e7eb4u: goto label_2e7eb4;
        case 0x2e7eb8u: goto label_2e7eb8;
        case 0x2e7ebcu: goto label_2e7ebc;
        case 0x2e7ec0u: goto label_2e7ec0;
        case 0x2e7ec4u: goto label_2e7ec4;
        case 0x2e7ec8u: goto label_2e7ec8;
        case 0x2e7eccu: goto label_2e7ecc;
        case 0x2e7ed0u: goto label_2e7ed0;
        case 0x2e7ed4u: goto label_2e7ed4;
        case 0x2e7ed8u: goto label_2e7ed8;
        case 0x2e7edcu: goto label_2e7edc;
        case 0x2e7ee0u: goto label_2e7ee0;
        case 0x2e7ee4u: goto label_2e7ee4;
        case 0x2e7ee8u: goto label_2e7ee8;
        case 0x2e7eecu: goto label_2e7eec;
        case 0x2e7ef0u: goto label_2e7ef0;
        case 0x2e7ef4u: goto label_2e7ef4;
        case 0x2e7ef8u: goto label_2e7ef8;
        case 0x2e7efcu: goto label_2e7efc;
        case 0x2e7f00u: goto label_2e7f00;
        case 0x2e7f04u: goto label_2e7f04;
        case 0x2e7f08u: goto label_2e7f08;
        case 0x2e7f0cu: goto label_2e7f0c;
        case 0x2e7f10u: goto label_2e7f10;
        case 0x2e7f14u: goto label_2e7f14;
        case 0x2e7f18u: goto label_2e7f18;
        case 0x2e7f1cu: goto label_2e7f1c;
        case 0x2e7f20u: goto label_2e7f20;
        case 0x2e7f24u: goto label_2e7f24;
        default: break;
    }

    ctx->pc = 0x2e7d30u;

label_2e7d30:
    // 0x2e7d30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e7d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e7d34:
    // 0x2e7d34: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2e7d34u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2e7d38:
    // 0x2e7d38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e7d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e7d3c:
    // 0x2e7d3c: 0x25092cc8  addiu       $t1, $t0, 0x2CC8
    ctx->pc = 0x2e7d3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 11464));
label_2e7d40:
    // 0x2e7d40: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e7d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e7d44:
    // 0x2e7d44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e7d44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e7d48:
    // 0x2e7d48: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e7d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e7d4c:
    // 0x2e7d4c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2e7d4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e7d50:
    // 0x2e7d50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e7d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e7d54:
    // 0x2e7d54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e7d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e7d58:
    // 0x2e7d58: 0x95062cc8  lhu         $a2, 0x2CC8($t0)
    ctx->pc = 0x2e7d58u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 11464)));
label_2e7d5c:
    // 0x2e7d5c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e7d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e7d60:
    // 0x2e7d60: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x2e7d60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e7d64:
    // 0x2e7d64: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2e7d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2e7d68:
    // 0x2e7d68: 0x2445fffe  addiu       $a1, $v0, -0x2
    ctx->pc = 0x2e7d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e7d6c:
    // 0x2e7d6c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2e7d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e7d70:
    // 0x2e7d70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e7d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e7d74:
    // 0x2e7d74: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2e7d74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2e7d78:
    // 0x2e7d78: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e7d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e7d7c:
    // 0x2e7d7c: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x2e7d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_2e7d80:
    // 0x2e7d80: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2e7d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_2e7d84:
    // 0x2e7d84: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2e7d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2e7d88:
    // 0x2e7d88: 0x8cb0fffc  lw          $s0, -0x4($a1)
    ctx->pc = 0x2e7d88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_2e7d8c:
    // 0x2e7d8c: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2e7d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e7d90:
    // 0x2e7d90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e7d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e7d94:
    // 0x2e7d94: 0x8c52fffc  lw          $s2, -0x4($v0)
    ctx->pc = 0x2e7d94u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e7d98:
    // 0x2e7d98: 0xa5062cc8  sh          $a2, 0x2CC8($t0)
    ctx->pc = 0x2e7d98u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 11464), (uint16_t)GPR_U32(ctx, 6));
label_2e7d9c:
    // 0x2e7d9c: 0xc0c5c68  jal         func_3171A0
label_2e7da0:
    if (ctx->pc == 0x2E7DA0u) {
        ctx->pc = 0x2E7DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7D9Cu;
        // 0x2e7da0: 0xafa90000  sw          $t1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7DA4u;
        goto label_2e7da4;
    }
    ctx->pc = 0x2E7D9Cu;
    SET_GPR_U32(ctx, 31, 0x2E7DA4u);
    ctx->pc = 0x2E7DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7D9Cu;
    // 0x2e7da0: 0xafa90000  sw          $t1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E7D9Cu, 0x2E7DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7DA4u;
label_2e7da4:
    // 0x2e7da4: 0xc0c5b7a  jal         func_316DE8
label_2e7da8:
    if (ctx->pc == 0x2E7DA8u) {
        ctx->pc = 0x2E7DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7DA4u;
        // 0x2e7da8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7DACu;
        goto label_2e7dac;
    }
    ctx->pc = 0x2E7DA4u;
    SET_GPR_U32(ctx, 31, 0x2E7DACu);
    ctx->pc = 0x2E7DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7DA4u;
    // 0x2e7da8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E7DA4u, 0x2E7DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7DACu;
label_2e7dac:
    // 0x2e7dac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e7dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e7db0:
    // 0x2e7db0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e7db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e7db4:
    // 0x2e7db4: 0x1840001c  blez        $v0, . + 4 + (0x1C << 2)
label_2e7db8:
    if (ctx->pc == 0x2E7DB8u) {
        ctx->pc = 0x2E7DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7DB4u;
        // 0x2e7db8: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7DBCu;
        goto label_2e7dbc;
    }
    ctx->pc = 0x2E7DB4u;
    {
        const bool branch_taken_0x2e7db4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E7DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7DB4u;
        // 0x2e7db8: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7db4) {
            ctx->pc = 0x2E7E28u;
            goto label_2e7e28;
        }
    }
    ctx->pc = 0x2E7DBCu;
label_2e7dbc:
    // 0x2e7dbc: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e7dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e7dc0:
    // 0x2e7dc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e7dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e7dc4:
    // 0x2e7dc4: 0x8c45fffc  lw          $a1, -0x4($v0)
    ctx->pc = 0x2e7dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e7dc8:
    // 0x2e7dc8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2e7dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e7dcc:
    // 0x2e7dcc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e7dccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e7dd0:
    // 0x2e7dd0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2e7dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e7dd4:
    // 0x2e7dd4: 0x40f809  jalr        $v0
label_2e7dd8:
    if (ctx->pc == 0x2E7DD8u) {
        ctx->pc = 0x2E7DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7DD4u;
        // 0x2e7dd8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7DDCu;
        goto label_2e7ddc;
    }
    ctx->pc = 0x2E7DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E7DDCu);
        ctx->pc = 0x2E7DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7DD4u;
        // 0x2e7dd8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7DD4u, 0x2E7DDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7DDCu;
label_2e7ddc:
    // 0x2e7ddc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e7ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e7de0:
    // 0x2e7de0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2e7de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e7de4:
    // 0x2e7de4: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
label_2e7de8:
    if (ctx->pc == 0x2E7DE8u) {
        ctx->pc = 0x2E7DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7DE4u;
        // 0x2e7de8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7DECu;
        goto label_2e7dec;
    }
    ctx->pc = 0x2E7DE4u;
    {
        const bool branch_taken_0x2e7de4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E7DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7DE4u;
        // 0x2e7de8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7de4) {
            ctx->pc = 0x2E7E28u;
            goto label_2e7e28;
        }
    }
    ctx->pc = 0x2E7DECu;
label_2e7dec:
    // 0x2e7dec: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x2e7decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2e7df0:
    // 0x2e7df0: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
label_2e7df4:
    if (ctx->pc == 0x2E7DF4u) {
        ctx->pc = 0x2E7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7DF0u;
        // 0x2e7df4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7DF8u;
        goto label_2e7df8;
    }
    ctx->pc = 0x2E7DF0u;
    {
        const bool branch_taken_0x2e7df0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7DF0u;
        // 0x2e7df4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7df0) {
            ctx->pc = 0x2E7E28u;
            goto label_2e7e28;
        }
    }
    ctx->pc = 0x2E7DF8u;
label_2e7df8:
    // 0x2e7df8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e7df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e7dfc:
    // 0x2e7dfc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e7dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e7e00:
    // 0x2e7e00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e7e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e7e04:
    // 0x2e7e04: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e7e04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e7e08:
    // 0x2e7e08: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e7e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e7e0c:
    // 0x2e7e0c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e7e0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e7e10:
    // 0x2e7e10: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e7e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e7e14:
    // 0x2e7e14: 0xa0f809  jalr        $a1
label_2e7e18:
    if (ctx->pc == 0x2E7E18u) {
        ctx->pc = 0x2E7E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7E14u;
        // 0x2e7e18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7E1Cu;
        goto label_2e7e1c;
    }
    ctx->pc = 0x2E7E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E7E1Cu);
        ctx->pc = 0x2E7E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7E14u;
        // 0x2e7e18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7E14u, 0x2E7E1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7E1Cu;
label_2e7e1c:
    // 0x2e7e1c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e7e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e7e20:
    // 0x2e7e20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e7e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e7e24:
    // 0x2e7e24: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e7e24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e7e28:
    // 0x2e7e28: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x2e7e28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e7e2c:
    // 0x2e7e2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e7e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e7e30:
    // 0x2e7e30: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2e7e30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e7e34:
    // 0x2e7e34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2e7e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e7e38:
    // 0x2e7e38: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e7e38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e7e3c:
    // 0x2e7e3c: 0xc0b71ea  jal         func_2DC7A8
label_2e7e40:
    if (ctx->pc == 0x2E7E40u) {
        ctx->pc = 0x2E7E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7E3Cu;
        // 0x2e7e40: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7E44u;
        goto label_2e7e44;
    }
    ctx->pc = 0x2E7E3Cu;
    SET_GPR_U32(ctx, 31, 0x2E7E44u);
    ctx->pc = 0x2E7E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7E3Cu;
    // 0x2e7e40: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC7A8u, 0x2E7E3Cu, 0x2E7E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7E44u;
label_2e7e44:
    // 0x2e7e44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e7e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e7e48:
    // 0x2e7e48: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e7e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e7e4c:
    // 0x2e7e4c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2e7e4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2e7e50:
    // 0x2e7e50: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2e7e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2e7e54:
    // 0x2e7e54: 0x60f809  jalr        $v1
label_2e7e58:
    if (ctx->pc == 0x2E7E58u) {
        ctx->pc = 0x2E7E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7E54u;
        // 0x2e7e58: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7E5Cu;
        goto label_2e7e5c;
    }
    ctx->pc = 0x2E7E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E7E5Cu);
        ctx->pc = 0x2E7E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7E54u;
        // 0x2e7e58: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7E54u, 0x2E7E5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7E5Cu;
label_2e7e5c:
    // 0x2e7e5c: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_2e7e60:
    if (ctx->pc == 0x2E7E60u) {
        ctx->pc = 0x2E7E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7E5Cu;
        // 0x2e7e60: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7E64u;
        goto label_2e7e64;
    }
    ctx->pc = 0x2E7E5Cu;
    {
        const bool branch_taken_0x2e7e5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7E5Cu;
        // 0x2e7e60: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7e5c) {
            ctx->pc = 0x2E7EACu;
            goto label_2e7eac;
        }
    }
    ctx->pc = 0x2E7E64u;
label_2e7e64:
    // 0x2e7e64: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e7e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e7e68:
    // 0x2e7e68: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e7e68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e7e6c:
    // 0x2e7e6c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e7e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e7e70:
    // 0x2e7e70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e7e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e7e74:
    // 0x2e7e74: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2e7e74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2e7e78:
    // 0x2e7e78: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e7e78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e7e7c:
    // 0x2e7e7c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2e7e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e7e80:
    // 0x2e7e80: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e7e80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e7e84:
    // 0x2e7e84: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e7e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e7e88:
    // 0x2e7e88: 0x60f809  jalr        $v1
label_2e7e8c:
    if (ctx->pc == 0x2E7E8Cu) {
        ctx->pc = 0x2E7E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7E88u;
        // 0x2e7e8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7E90u;
        goto label_2e7e90;
    }
    ctx->pc = 0x2E7E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E7E90u);
        ctx->pc = 0x2E7E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7E88u;
        // 0x2e7e8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7E88u, 0x2E7E90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7E90u;
label_2e7e90:
    // 0x2e7e90: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2e7e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e7e94:
    // 0x2e7e94: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2e7e94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2e7e98:
    // 0x2e7e98: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2e7e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2e7e9c:
    // 0x2e7e9c: 0x60f809  jalr        $v1
label_2e7ea0:
    if (ctx->pc == 0x2E7EA0u) {
        ctx->pc = 0x2E7EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7E9Cu;
        // 0x2e7ea0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7EA4u;
        goto label_2e7ea4;
    }
    ctx->pc = 0x2E7E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E7EA4u);
        ctx->pc = 0x2E7EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7E9Cu;
        // 0x2e7ea0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7E9Cu, 0x2E7EA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7EA4u;
label_2e7ea4:
    // 0x2e7ea4: 0x1000000f  b           . + 4 + (0xF << 2)
label_2e7ea8:
    if (ctx->pc == 0x2E7EA8u) {
        ctx->pc = 0x2E7EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7EA4u;
        // 0x2e7ea8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7EACu;
        goto label_2e7eac;
    }
    ctx->pc = 0x2E7EA4u;
    {
        const bool branch_taken_0x2e7ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7EA4u;
        // 0x2e7ea8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7ea4) {
            ctx->pc = 0x2E7EE4u;
            goto label_2e7ee4;
        }
    }
    ctx->pc = 0x2E7EACu;
label_2e7eac:
    // 0x2e7eac: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2e7eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2e7eb0:
    // 0x2e7eb0: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2e7eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e7eb4:
    // 0x2e7eb4: 0x8c8543dc  lw          $a1, 0x43DC($a0)
    ctx->pc = 0x2e7eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17372)));
label_2e7eb8:
    // 0x2e7eb8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e7eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e7ebc:
    // 0x2e7ebc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2e7ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2e7ec0:
    // 0x2e7ec0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e7ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e7ec4:
    // 0x2e7ec4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e7ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e7ec8:
    // 0x2e7ec8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e7ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e7ecc:
    // 0x2e7ecc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e7eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e7ed0:
    // 0x2e7ed0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e7ed0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e7ed4:
    // 0x2e7ed4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e7ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e7ed8:
    // 0x2e7ed8: 0x60f809  jalr        $v1
label_2e7edc:
    if (ctx->pc == 0x2E7EDCu) {
        ctx->pc = 0x2E7EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7ED8u;
        // 0x2e7edc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7EE0u;
        goto label_2e7ee0;
    }
    ctx->pc = 0x2E7ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E7EE0u);
        ctx->pc = 0x2E7EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7ED8u;
        // 0x2e7edc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7ED8u, 0x2E7EE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7EE0u;
label_2e7ee0:
    // 0x2e7ee0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e7ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e7ee4:
    // 0x2e7ee4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e7ee4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e7ee8:
    // 0x2e7ee8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e7ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e7eec:
    // 0x2e7eec: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e7eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e7ef0:
    // 0x2e7ef0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e7ef4:
    if (ctx->pc == 0x2E7EF4u) {
        ctx->pc = 0x2E7EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7EF0u;
        // 0x2e7ef4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7EF8u;
        goto label_2e7ef8;
    }
    ctx->pc = 0x2E7EF0u;
    {
        const bool branch_taken_0x2e7ef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E7EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7EF0u;
        // 0x2e7ef4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7ef0) {
            ctx->pc = 0x2E7F0Cu;
            goto label_2e7f0c;
        }
    }
    ctx->pc = 0x2E7EF8u;
label_2e7ef8:
    // 0x2e7ef8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e7ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e7efc:
    // 0x2e7efc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e7efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e7f00:
    // 0x2e7f00: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e7f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e7f04:
    // 0x2e7f04: 0xa0f809  jalr        $a1
label_2e7f08:
    if (ctx->pc == 0x2E7F08u) {
        ctx->pc = 0x2E7F0Cu;
        goto label_2e7f0c;
    }
    ctx->pc = 0x2E7F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E7F0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7F04u, 0x2E7F0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7F0Cu;
label_2e7f0c:
    // 0x2e7f0c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2e7f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e7f10:
    // 0x2e7f10: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2e7f10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e7f14:
    // 0x2e7f14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e7f14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e7f18:
    // 0x2e7f18: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2e7f18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e7f1c:
    // 0x2e7f1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e7f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e7f20:
    // 0x2e7f20: 0x3e00008  jr          $ra
label_2e7f24:
    if (ctx->pc == 0x2E7F24u) {
        ctx->pc = 0x2E7F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7F20u;
        // 0x2e7f24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7F28u;
        goto label_fallthrough_0x2e7f20;
    }
    ctx->pc = 0x2E7F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7F20u;
        // 0x2e7f24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e7f20:
    ctx->pc = 0x2E7F28u;
}
