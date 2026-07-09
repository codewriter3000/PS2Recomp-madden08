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

// Function: FUN_00312d78
// Address: 0x312d78 - 0x312ee0
void FUN_00312d78_0x312d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00312d78_0x312d78");
#endif

    switch (ctx->pc) {
        case 0x312d78u: goto label_312d78;
        case 0x312d7cu: goto label_312d7c;
        case 0x312d80u: goto label_312d80;
        case 0x312d84u: goto label_312d84;
        case 0x312d88u: goto label_312d88;
        case 0x312d8cu: goto label_312d8c;
        case 0x312d90u: goto label_312d90;
        case 0x312d94u: goto label_312d94;
        case 0x312d98u: goto label_312d98;
        case 0x312d9cu: goto label_312d9c;
        case 0x312da0u: goto label_312da0;
        case 0x312da4u: goto label_312da4;
        case 0x312da8u: goto label_312da8;
        case 0x312dacu: goto label_312dac;
        case 0x312db0u: goto label_312db0;
        case 0x312db4u: goto label_312db4;
        case 0x312db8u: goto label_312db8;
        case 0x312dbcu: goto label_312dbc;
        case 0x312dc0u: goto label_312dc0;
        case 0x312dc4u: goto label_312dc4;
        case 0x312dc8u: goto label_312dc8;
        case 0x312dccu: goto label_312dcc;
        case 0x312dd0u: goto label_312dd0;
        case 0x312dd4u: goto label_312dd4;
        case 0x312dd8u: goto label_312dd8;
        case 0x312ddcu: goto label_312ddc;
        case 0x312de0u: goto label_312de0;
        case 0x312de4u: goto label_312de4;
        case 0x312de8u: goto label_312de8;
        case 0x312decu: goto label_312dec;
        case 0x312df0u: goto label_312df0;
        case 0x312df4u: goto label_312df4;
        case 0x312df8u: goto label_312df8;
        case 0x312dfcu: goto label_312dfc;
        case 0x312e00u: goto label_312e00;
        case 0x312e04u: goto label_312e04;
        case 0x312e08u: goto label_312e08;
        case 0x312e0cu: goto label_312e0c;
        case 0x312e10u: goto label_312e10;
        case 0x312e14u: goto label_312e14;
        case 0x312e18u: goto label_312e18;
        case 0x312e1cu: goto label_312e1c;
        case 0x312e20u: goto label_312e20;
        case 0x312e24u: goto label_312e24;
        case 0x312e28u: goto label_312e28;
        case 0x312e2cu: goto label_312e2c;
        case 0x312e30u: goto label_312e30;
        case 0x312e34u: goto label_312e34;
        case 0x312e38u: goto label_312e38;
        case 0x312e3cu: goto label_312e3c;
        case 0x312e40u: goto label_312e40;
        case 0x312e44u: goto label_312e44;
        case 0x312e48u: goto label_312e48;
        case 0x312e4cu: goto label_312e4c;
        case 0x312e50u: goto label_312e50;
        case 0x312e54u: goto label_312e54;
        case 0x312e58u: goto label_312e58;
        case 0x312e5cu: goto label_312e5c;
        case 0x312e60u: goto label_312e60;
        case 0x312e64u: goto label_312e64;
        case 0x312e68u: goto label_312e68;
        case 0x312e6cu: goto label_312e6c;
        case 0x312e70u: goto label_312e70;
        case 0x312e74u: goto label_312e74;
        case 0x312e78u: goto label_312e78;
        case 0x312e7cu: goto label_312e7c;
        case 0x312e80u: goto label_312e80;
        case 0x312e84u: goto label_312e84;
        case 0x312e88u: goto label_312e88;
        case 0x312e8cu: goto label_312e8c;
        case 0x312e90u: goto label_312e90;
        case 0x312e94u: goto label_312e94;
        case 0x312e98u: goto label_312e98;
        case 0x312e9cu: goto label_312e9c;
        case 0x312ea0u: goto label_312ea0;
        case 0x312ea4u: goto label_312ea4;
        case 0x312ea8u: goto label_312ea8;
        case 0x312eacu: goto label_312eac;
        case 0x312eb0u: goto label_312eb0;
        case 0x312eb4u: goto label_312eb4;
        case 0x312eb8u: goto label_312eb8;
        case 0x312ebcu: goto label_312ebc;
        case 0x312ec0u: goto label_312ec0;
        case 0x312ec4u: goto label_312ec4;
        case 0x312ec8u: goto label_312ec8;
        case 0x312eccu: goto label_312ecc;
        case 0x312ed0u: goto label_312ed0;
        case 0x312ed4u: goto label_312ed4;
        case 0x312ed8u: goto label_312ed8;
        case 0x312edcu: goto label_312edc;
        default: break;
    }

    ctx->pc = 0x312d78u;

label_312d78:
    // 0x312d78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x312d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_312d7c:
    // 0x312d7c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x312d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_312d80:
    // 0x312d80: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x312d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_312d84:
    // 0x312d84: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x312d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_312d88:
    // 0x312d88: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x312d88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_312d8c:
    // 0x312d8c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x312d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_312d90:
    // 0x312d90: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x312d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_312d94:
    // 0x312d94: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x312d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_312d98:
    // 0x312d98: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x312d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_312d9c:
    // 0x312d9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x312d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_312da0:
    // 0x312da0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x312da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_312da4:
    // 0x312da4: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x312da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_312da8:
    // 0x312da8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_312dac:
    if (ctx->pc == 0x312DACu) {
        ctx->pc = 0x312DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312DA8u;
        // 0x312dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312DB0u;
        goto label_312db0;
    }
    ctx->pc = 0x312DA8u;
    {
        const bool branch_taken_0x312da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x312DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312DA8u;
        // 0x312dac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312da8) {
            ctx->pc = 0x312DB8u;
            goto label_312db8;
        }
    }
    ctx->pc = 0x312DB0u;
label_312db0:
    // 0x312db0: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x312db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_312db4:
    // 0x312db4: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x312db4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_312db8:
    // 0x312db8: 0x10a0003f  beqz        $a1, . + 4 + (0x3F << 2)
label_312dbc:
    if (ctx->pc == 0x312DBCu) {
        ctx->pc = 0x312DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312DB8u;
        // 0x312dbc: 0x3c150097  lui         $s5, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312DC0u;
        goto label_312dc0;
    }
    ctx->pc = 0x312DB8u;
    {
        const bool branch_taken_0x312db8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x312DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312DB8u;
        // 0x312dbc: 0x3c150097  lui         $s5, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312db8) {
            ctx->pc = 0x312EB8u;
            goto label_312eb8;
        }
    }
    ctx->pc = 0x312DC0u;
label_312dc0:
    // 0x312dc0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x312dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_312dc4:
    // 0x312dc4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x312dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_312dc8:
    // 0x312dc8: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x312dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_312dcc:
    // 0x312dcc: 0x24c72cc8  addiu       $a3, $a2, 0x2CC8
    ctx->pc = 0x312dccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_312dd0:
    // 0x312dd0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x312dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_312dd4:
    // 0x312dd4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x312dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_312dd8:
    // 0x312dd8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x312dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_312ddc:
    // 0x312ddc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x312ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_312de0:
    // 0x312de0: 0x94c22cc8  lhu         $v0, 0x2CC8($a2)
    ctx->pc = 0x312de0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_312de4:
    // 0x312de4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x312de4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_312de8:
    // 0x312de8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x312de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_312dec:
    // 0x312dec: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x312decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_312df0:
    // 0x312df0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x312df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_312df4:
    // 0x312df4: 0xa4c22cc8  sh          $v0, 0x2CC8($a2)
    ctx->pc = 0x312df4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
label_312df8:
    // 0x312df8: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x312df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
label_312dfc:
    // 0x312dfc: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x312dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_312e00:
    // 0x312e00: 0xc0c5c68  jal         func_3171A0
label_312e04:
    if (ctx->pc == 0x312E04u) {
        ctx->pc = 0x312E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E00u;
        // 0x312e04: 0x24500008  addiu       $s0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E08u;
        goto label_312e08;
    }
    ctx->pc = 0x312E00u;
    SET_GPR_U32(ctx, 31, 0x312E08u);
    ctx->pc = 0x312E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312E00u;
    // 0x312e04: 0x24500008  addiu       $s0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x312E00u, 0x312E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312E08u;
label_312e08:
    // 0x312e08: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x312e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_312e0c:
    // 0x312e0c: 0x1840001f  blez        $v0, . + 4 + (0x1F << 2)
label_312e10:
    if (ctx->pc == 0x312E10u) {
        ctx->pc = 0x312E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E0Cu;
        // 0x312e10: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E14u;
        goto label_312e14;
    }
    ctx->pc = 0x312E0Cu;
    {
        const bool branch_taken_0x312e0c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x312E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E0Cu;
        // 0x312e10: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312e0c) {
            ctx->pc = 0x312E8Cu;
            goto label_312e8c;
        }
    }
    ctx->pc = 0x312E14u;
label_312e14:
    // 0x312e14: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x312e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_312e18:
    // 0x312e18: 0x1190c0  sll         $s2, $s1, 3
    ctx->pc = 0x312e18u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_312e1c:
    // 0x312e1c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x312e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_312e20:
    // 0x312e20: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x312e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_312e24:
    // 0x312e24: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x312e24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_312e28:
    // 0x312e28: 0xc1eba04  jal         func_7AE810
label_312e2c:
    if (ctx->pc == 0x312E2Cu) {
        ctx->pc = 0x312E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E28u;
        // 0x312e2c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E30u;
        goto label_312e30;
    }
    ctx->pc = 0x312E28u;
    SET_GPR_U32(ctx, 31, 0x312E30u);
    ctx->pc = 0x312E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312E28u;
    // 0x312e2c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x312E28u, 0x312E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312E30u;
label_312e30:
    // 0x312e30: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_312e34:
    if (ctx->pc == 0x312E34u) {
        ctx->pc = 0x312E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E30u;
        // 0x312e34: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E38u;
        goto label_312e38;
    }
    ctx->pc = 0x312E30u;
    {
        const bool branch_taken_0x312e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x312e30) {
            ctx->pc = 0x312E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312E30u;
            // 0x312e34: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312E7Cu;
            goto label_312e7c;
        }
    }
    ctx->pc = 0x312E38u;
label_312e38:
    // 0x312e38: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x312e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_312e3c:
    // 0x312e3c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x312e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_312e40:
    // 0x312e40: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x312e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_312e44:
    // 0x312e44: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x312e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_312e48:
    // 0x312e48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x312e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_312e4c:
    // 0x312e4c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x312e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_312e50:
    // 0x312e50: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x312e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_312e54:
    // 0x312e54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x312e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_312e58:
    // 0x312e58: 0x1474000d  bne         $v1, $s4, . + 4 + (0xD << 2)
label_312e5c:
    if (ctx->pc == 0x312E5Cu) {
        ctx->pc = 0x312E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E58u;
        // 0x312e5c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E60u;
        goto label_312e60;
    }
    ctx->pc = 0x312E58u;
    {
        const bool branch_taken_0x312e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x312E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E58u;
        // 0x312e5c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312e58) {
            ctx->pc = 0x312E90u;
            goto label_312e90;
        }
    }
    ctx->pc = 0x312E60u;
label_312e60:
    // 0x312e60: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x312e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_312e64:
    // 0x312e64: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x312e64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
label_312e68:
    // 0x312e68: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x312e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_312e6c:
    // 0x312e6c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x312e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_312e70:
    // 0x312e70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x312e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_312e74:
    // 0x312e74: 0x10000005  b           . + 4 + (0x5 << 2)
label_312e78:
    if (ctx->pc == 0x312E78u) {
        ctx->pc = 0x312E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E74u;
        // 0x312e78: 0xae620024  sw          $v0, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E7Cu;
        goto label_312e7c;
    }
    ctx->pc = 0x312E74u;
    {
        const bool branch_taken_0x312e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E74u;
        // 0x312e78: 0xae620024  sw          $v0, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312e74) {
            ctx->pc = 0x312E8Cu;
            goto label_312e8c;
        }
    }
    ctx->pc = 0x312E7Cu;
label_312e7c:
    // 0x312e7c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x312e7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_312e80:
    // 0x312e80: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x312e80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_312e84:
    // 0x312e84: 0x5440ffe4  bnel        $v0, $zero, . + 4 + (-0x1C << 2)
label_312e88:
    if (ctx->pc == 0x312E88u) {
        ctx->pc = 0x312E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E84u;
        // 0x312e88: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312E8Cu;
        goto label_312e8c;
    }
    ctx->pc = 0x312E84u;
    {
        const bool branch_taken_0x312e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x312e84) {
            ctx->pc = 0x312E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312E84u;
            // 0x312e88: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_312e18;
        }
    }
    ctx->pc = 0x312E8Cu;
label_312e8c:
    // 0x312e8c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x312e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_312e90:
    // 0x312e90: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x312e90u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_312e94:
    // 0x312e94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x312e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_312e98:
    // 0x312e98: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x312e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_312e9c:
    // 0x312e9c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_312ea0:
    if (ctx->pc == 0x312EA0u) {
        ctx->pc = 0x312EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E9Cu;
        // 0x312ea0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312EA4u;
        goto label_312ea4;
    }
    ctx->pc = 0x312E9Cu;
    {
        const bool branch_taken_0x312e9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x312EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312E9Cu;
        // 0x312ea0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312e9c) {
            ctx->pc = 0x312EB8u;
            goto label_312eb8;
        }
    }
    ctx->pc = 0x312EA4u;
label_312ea4:
    // 0x312ea4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x312ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_312ea8:
    // 0x312ea8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x312ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_312eac:
    // 0x312eac: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x312eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_312eb0:
    // 0x312eb0: 0xa0f809  jalr        $a1
label_312eb4:
    if (ctx->pc == 0x312EB4u) {
        ctx->pc = 0x312EB8u;
        goto label_312eb8;
    }
    ctx->pc = 0x312EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x312EB8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312EB0u, 0x312EB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x312EB8u;
label_312eb8:
    // 0x312eb8: 0x8ea243dc  lw          $v0, 0x43DC($s5)
    ctx->pc = 0x312eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17372)));
label_312ebc:
    // 0x312ebc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x312ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_312ec0:
    // 0x312ec0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x312ec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_312ec4:
    // 0x312ec4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x312ec4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_312ec8:
    // 0x312ec8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x312ec8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_312ecc:
    // 0x312ecc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x312eccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_312ed0:
    // 0x312ed0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x312ed0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_312ed4:
    // 0x312ed4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x312ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_312ed8:
    // 0x312ed8: 0x3e00008  jr          $ra
label_312edc:
    if (ctx->pc == 0x312EDCu) {
        ctx->pc = 0x312EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312ED8u;
        // 0x312edc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312EE0u;
        goto label_fallthrough_0x312ed8;
    }
    ctx->pc = 0x312ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312ED8u;
        // 0x312edc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x312ed8:
    ctx->pc = 0x312EE0u;
}
