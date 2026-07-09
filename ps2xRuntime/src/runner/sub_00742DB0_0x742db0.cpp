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

// Function: sub_00742DB0
// Address: 0x742db0 - 0x742fc0
void sub_00742DB0_0x742db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00742DB0_0x742db0");
#endif

    switch (ctx->pc) {
        case 0x742db0u: goto label_742db0;
        case 0x742db4u: goto label_742db4;
        case 0x742db8u: goto label_742db8;
        case 0x742dbcu: goto label_742dbc;
        case 0x742dc0u: goto label_742dc0;
        case 0x742dc4u: goto label_742dc4;
        case 0x742dc8u: goto label_742dc8;
        case 0x742dccu: goto label_742dcc;
        case 0x742dd0u: goto label_742dd0;
        case 0x742dd4u: goto label_742dd4;
        case 0x742dd8u: goto label_742dd8;
        case 0x742ddcu: goto label_742ddc;
        case 0x742de0u: goto label_742de0;
        case 0x742de4u: goto label_742de4;
        case 0x742de8u: goto label_742de8;
        case 0x742decu: goto label_742dec;
        case 0x742df0u: goto label_742df0;
        case 0x742df4u: goto label_742df4;
        case 0x742df8u: goto label_742df8;
        case 0x742dfcu: goto label_742dfc;
        case 0x742e00u: goto label_742e00;
        case 0x742e04u: goto label_742e04;
        case 0x742e08u: goto label_742e08;
        case 0x742e0cu: goto label_742e0c;
        case 0x742e10u: goto label_742e10;
        case 0x742e14u: goto label_742e14;
        case 0x742e18u: goto label_742e18;
        case 0x742e1cu: goto label_742e1c;
        case 0x742e20u: goto label_742e20;
        case 0x742e24u: goto label_742e24;
        case 0x742e28u: goto label_742e28;
        case 0x742e2cu: goto label_742e2c;
        case 0x742e30u: goto label_742e30;
        case 0x742e34u: goto label_742e34;
        case 0x742e38u: goto label_742e38;
        case 0x742e3cu: goto label_742e3c;
        case 0x742e40u: goto label_742e40;
        case 0x742e44u: goto label_742e44;
        case 0x742e48u: goto label_742e48;
        case 0x742e4cu: goto label_742e4c;
        case 0x742e50u: goto label_742e50;
        case 0x742e54u: goto label_742e54;
        case 0x742e58u: goto label_742e58;
        case 0x742e5cu: goto label_742e5c;
        case 0x742e60u: goto label_742e60;
        case 0x742e64u: goto label_742e64;
        case 0x742e68u: goto label_742e68;
        case 0x742e6cu: goto label_742e6c;
        case 0x742e70u: goto label_742e70;
        case 0x742e74u: goto label_742e74;
        case 0x742e78u: goto label_742e78;
        case 0x742e7cu: goto label_742e7c;
        case 0x742e80u: goto label_742e80;
        case 0x742e84u: goto label_742e84;
        case 0x742e88u: goto label_742e88;
        case 0x742e8cu: goto label_742e8c;
        case 0x742e90u: goto label_742e90;
        case 0x742e94u: goto label_742e94;
        case 0x742e98u: goto label_742e98;
        case 0x742e9cu: goto label_742e9c;
        case 0x742ea0u: goto label_742ea0;
        case 0x742ea4u: goto label_742ea4;
        case 0x742ea8u: goto label_742ea8;
        case 0x742eacu: goto label_742eac;
        case 0x742eb0u: goto label_742eb0;
        case 0x742eb4u: goto label_742eb4;
        case 0x742eb8u: goto label_742eb8;
        case 0x742ebcu: goto label_742ebc;
        case 0x742ec0u: goto label_742ec0;
        case 0x742ec4u: goto label_742ec4;
        case 0x742ec8u: goto label_742ec8;
        case 0x742eccu: goto label_742ecc;
        case 0x742ed0u: goto label_742ed0;
        case 0x742ed4u: goto label_742ed4;
        case 0x742ed8u: goto label_742ed8;
        case 0x742edcu: goto label_742edc;
        case 0x742ee0u: goto label_742ee0;
        case 0x742ee4u: goto label_742ee4;
        case 0x742ee8u: goto label_742ee8;
        case 0x742eecu: goto label_742eec;
        case 0x742ef0u: goto label_742ef0;
        case 0x742ef4u: goto label_742ef4;
        case 0x742ef8u: goto label_742ef8;
        case 0x742efcu: goto label_742efc;
        case 0x742f00u: goto label_742f00;
        case 0x742f04u: goto label_742f04;
        case 0x742f08u: goto label_742f08;
        case 0x742f0cu: goto label_742f0c;
        case 0x742f10u: goto label_742f10;
        case 0x742f14u: goto label_742f14;
        case 0x742f18u: goto label_742f18;
        case 0x742f1cu: goto label_742f1c;
        case 0x742f20u: goto label_742f20;
        case 0x742f24u: goto label_742f24;
        case 0x742f28u: goto label_742f28;
        case 0x742f2cu: goto label_742f2c;
        case 0x742f30u: goto label_742f30;
        case 0x742f34u: goto label_742f34;
        case 0x742f38u: goto label_742f38;
        case 0x742f3cu: goto label_742f3c;
        case 0x742f40u: goto label_742f40;
        case 0x742f44u: goto label_742f44;
        case 0x742f48u: goto label_742f48;
        case 0x742f4cu: goto label_742f4c;
        case 0x742f50u: goto label_742f50;
        case 0x742f54u: goto label_742f54;
        case 0x742f58u: goto label_742f58;
        case 0x742f5cu: goto label_742f5c;
        case 0x742f60u: goto label_742f60;
        case 0x742f64u: goto label_742f64;
        case 0x742f68u: goto label_742f68;
        case 0x742f6cu: goto label_742f6c;
        case 0x742f70u: goto label_742f70;
        case 0x742f74u: goto label_742f74;
        case 0x742f78u: goto label_742f78;
        case 0x742f7cu: goto label_742f7c;
        case 0x742f80u: goto label_742f80;
        case 0x742f84u: goto label_742f84;
        case 0x742f88u: goto label_742f88;
        case 0x742f8cu: goto label_742f8c;
        case 0x742f90u: goto label_742f90;
        case 0x742f94u: goto label_742f94;
        case 0x742f98u: goto label_742f98;
        case 0x742f9cu: goto label_742f9c;
        case 0x742fa0u: goto label_742fa0;
        case 0x742fa4u: goto label_742fa4;
        case 0x742fa8u: goto label_742fa8;
        case 0x742facu: goto label_742fac;
        case 0x742fb0u: goto label_742fb0;
        case 0x742fb4u: goto label_742fb4;
        case 0x742fb8u: goto label_742fb8;
        case 0x742fbcu: goto label_742fbc;
        default: break;
    }

    ctx->pc = 0x742db0u;

label_742db0:
    // 0x742db0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x742db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_742db4:
    // 0x742db4: 0x3c02696e  lui         $v0, 0x696E
    ctx->pc = 0x742db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
label_742db8:
    // 0x742db8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x742db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_742dbc:
    // 0x742dbc: 0x34426974  ori         $v0, $v0, 0x6974
    ctx->pc = 0x742dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26996);
label_742dc0:
    // 0x742dc0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x742dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_742dc4:
    // 0x742dc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x742dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_742dc8:
    // 0x742dc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x742dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_742dcc:
    // 0x742dcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x742dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_742dd0:
    // 0x742dd0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x742dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_742dd4:
    // 0x742dd4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x742dd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_742dd8:
    // 0x742dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x742dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_742ddc:
    // 0x742ddc: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
label_742de0:
    if (ctx->pc == 0x742DE0u) {
        ctx->pc = 0x742DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742DDCu;
        // 0x742de0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742DE4u;
        goto label_742de4;
    }
    ctx->pc = 0x742DDCu;
    {
        const bool branch_taken_0x742ddc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x742DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742DDCu;
        // 0x742de0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742ddc) {
            ctx->pc = 0x742E0Cu;
            goto label_742e0c;
        }
    }
    ctx->pc = 0x742DE4u;
label_742de4:
    // 0x742de4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x742de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_742de8:
    // 0x742de8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x742de8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_742dec:
    // 0x742dec: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x742decu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
label_742df0:
    // 0x742df0: 0x24c6a4f0  addiu       $a2, $a2, -0x5B10
    ctx->pc = 0x742df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943984));
label_742df4:
    // 0x742df4: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x742df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_742df8:
    // 0x742df8: 0x34a56e66  ori         $a1, $a1, 0x6E66
    ctx->pc = 0x742df8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28262);
label_742dfc:
    // 0x742dfc: 0x40f809  jalr        $v0
label_742e00:
    if (ctx->pc == 0x742E00u) {
        ctx->pc = 0x742E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742DFCu;
        // 0x742e00: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742E04u;
        goto label_742e04;
    }
    ctx->pc = 0x742DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742E04u);
        ctx->pc = 0x742E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742DFCu;
        // 0x742e00: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742DFCu, 0x742E04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742E04u;
label_742e04:
    // 0x742e04: 0x10000006  b           . + 4 + (0x6 << 2)
label_742e08:
    if (ctx->pc == 0x742E08u) {
        ctx->pc = 0x742E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E04u;
        // 0x742e08: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742E0Cu;
        goto label_742e0c;
    }
    ctx->pc = 0x742E04u;
    {
        const bool branch_taken_0x742e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x742E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E04u;
        // 0x742e08: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742e04) {
            ctx->pc = 0x742E20u;
            goto label_742e20;
        }
    }
    ctx->pc = 0x742E0Cu;
label_742e0c:
    // 0x742e0c: 0x3c02636f  lui         $v0, 0x636F
    ctx->pc = 0x742e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25455 << 16));
label_742e10:
    // 0x742e10: 0x34426e66  ori         $v0, $v0, 0x6E66
    ctx->pc = 0x742e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28262);
label_742e14:
    // 0x742e14: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
label_742e18:
    if (ctx->pc == 0x742E18u) {
        ctx->pc = 0x742E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E14u;
        // 0x742e18: 0x3c027374  lui         $v0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742E1Cu;
        goto label_742e1c;
    }
    ctx->pc = 0x742E14u;
    {
        const bool branch_taken_0x742e14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x742E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E14u;
        // 0x742e18: 0x3c027374  lui         $v0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742e14) {
            ctx->pc = 0x742E3Cu;
            goto label_742e3c;
        }
    }
    ctx->pc = 0x742E1Cu;
label_742e1c:
    // 0x742e1c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x742e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_742e20:
    // 0x742e20: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x742e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_742e24:
    // 0x742e24: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x742e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_742e28:
    // 0x742e28: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_742e2c:
    if (ctx->pc == 0x742E2Cu) {
        ctx->pc = 0x742E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E28u;
        // 0x742e2c: 0x3c027374  lui         $v0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742E30u;
        goto label_742e30;
    }
    ctx->pc = 0x742E28u;
    {
        const bool branch_taken_0x742e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x742E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E28u;
        // 0x742e2c: 0x3c027374  lui         $v0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742e28) {
            ctx->pc = 0x742E3Cu;
            goto label_742e3c;
        }
    }
    ctx->pc = 0x742E30u;
label_742e30:
    // 0x742e30: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x742e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_742e34:
    // 0x742e34: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x742e34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_742e38:
    // 0x742e38: 0x3c027374  lui         $v0, 0x7374
    ctx->pc = 0x742e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
label_742e3c:
    // 0x742e3c: 0x34426f70  ori         $v0, $v0, 0x6F70
    ctx->pc = 0x742e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28528);
label_742e40:
    // 0x742e40: 0x16220010  bne         $s1, $v0, . + 4 + (0x10 << 2)
label_742e44:
    if (ctx->pc == 0x742E44u) {
        ctx->pc = 0x742E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E40u;
        // 0x742e44: 0x3c02756e  lui         $v0, 0x756E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30062 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742E48u;
        goto label_742e48;
    }
    ctx->pc = 0x742E40u;
    {
        const bool branch_taken_0x742e40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x742E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E40u;
        // 0x742e44: 0x3c02756e  lui         $v0, 0x756E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30062 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742e40) {
            ctx->pc = 0x742E84u;
            goto label_742e84;
        }
    }
    ctx->pc = 0x742E48u;
label_742e48:
    // 0x742e48: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x742e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_742e4c:
    // 0x742e4c: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x742e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_742e50:
    // 0x742e50: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x742e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_742e54:
    // 0x742e54: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_742e58:
    if (ctx->pc == 0x742E58u) {
        ctx->pc = 0x742E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E54u;
        // 0x742e58: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x742E5Cu;
        goto label_742e5c;
    }
    ctx->pc = 0x742E54u;
    {
        const bool branch_taken_0x742e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x742E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E54u;
        // 0x742e58: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x742e54) {
            ctx->pc = 0x742E80u;
            goto label_742e80;
        }
    }
    ctx->pc = 0x742E5Cu;
label_742e5c:
    // 0x742e5c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x742e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_742e60:
    // 0x742e60: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x742e60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_742e64:
    // 0x742e64: 0x3c05756e  lui         $a1, 0x756E
    ctx->pc = 0x742e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30062 << 16));
label_742e68:
    // 0x742e68: 0x24c6a4f0  addiu       $a2, $a2, -0x5B10
    ctx->pc = 0x742e68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943984));
label_742e6c:
    // 0x742e6c: 0x34a5646f  ori         $a1, $a1, 0x646F
    ctx->pc = 0x742e6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25711);
label_742e70:
    // 0x742e70: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x742e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_742e74:
    // 0x742e74: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x742e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_742e78:
    // 0x742e78: 0x40f809  jalr        $v0
label_742e7c:
    if (ctx->pc == 0x742E7Cu) {
        ctx->pc = 0x742E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E78u;
        // 0x742e7c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742E80u;
        goto label_742e80;
    }
    ctx->pc = 0x742E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742E80u);
        ctx->pc = 0x742E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E78u;
        // 0x742e7c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742E78u, 0x742E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742E80u;
label_742e80:
    // 0x742e80: 0x3c02756e  lui         $v0, 0x756E
    ctx->pc = 0x742e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30062 << 16));
label_742e84:
    // 0x742e84: 0x3442646f  ori         $v0, $v0, 0x646F
    ctx->pc = 0x742e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25711);
label_742e88:
    // 0x742e88: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
label_742e8c:
    if (ctx->pc == 0x742E8Cu) {
        ctx->pc = 0x742E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E88u;
        // 0x742e8c: 0x3c027379  lui         $v0, 0x7379 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29561 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742E90u;
        goto label_742e90;
    }
    ctx->pc = 0x742E88u;
    {
        const bool branch_taken_0x742e88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x742E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E88u;
        // 0x742e8c: 0x3c027379  lui         $v0, 0x7379 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29561 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742e88) {
            ctx->pc = 0x742EB0u;
            goto label_742eb0;
        }
    }
    ctx->pc = 0x742E90u;
label_742e90:
    // 0x742e90: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x742e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_742e94:
    // 0x742e94: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x742e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_742e98:
    // 0x742e98: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x742e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_742e9c:
    // 0x742e9c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_742ea0:
    if (ctx->pc == 0x742EA0u) {
        ctx->pc = 0x742EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E9Cu;
        // 0x742ea0: 0x3c027379  lui         $v0, 0x7379 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29561 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742EA4u;
        goto label_742ea4;
    }
    ctx->pc = 0x742E9Cu;
    {
        const bool branch_taken_0x742e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x742EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742E9Cu;
        // 0x742ea0: 0x3c027379  lui         $v0, 0x7379 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29561 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742e9c) {
            ctx->pc = 0x742EB0u;
            goto label_742eb0;
        }
    }
    ctx->pc = 0x742EA4u;
label_742ea4:
    // 0x742ea4: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x742ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_742ea8:
    // 0x742ea8: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x742ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_742eac:
    // 0x742eac: 0x3c027379  lui         $v0, 0x7379
    ctx->pc = 0x742eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29561 << 16));
label_742eb0:
    // 0x742eb0: 0x34426e63  ori         $v0, $v0, 0x6E63
    ctx->pc = 0x742eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28259);
label_742eb4:
    // 0x742eb4: 0x56220033  bnel        $s1, $v0, . + 4 + (0x33 << 2)
label_742eb8:
    if (ctx->pc == 0x742EB8u) {
        ctx->pc = 0x742EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742EB4u;
        // 0x742eb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742EBCu;
        goto label_742ebc;
    }
    ctx->pc = 0x742EB4u;
    {
        const bool branch_taken_0x742eb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x742eb4) {
            ctx->pc = 0x742EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x742EB4u;
            // 0x742eb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x742F84u;
            goto label_742f84;
        }
    }
    ctx->pc = 0x742EBCu;
label_742ebc:
    // 0x742ebc: 0x2a420041  slti        $v0, $s2, 0x41
    ctx->pc = 0x742ebcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)65) ? 1 : 0);
label_742ec0:
    // 0x742ec0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x742ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_742ec4:
    // 0x742ec4: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x742ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_742ec8:
    // 0x742ec8: 0x242300b  movn        $a2, $s2, $v0
    ctx->pc = 0x742ec8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 18));
label_742ecc:
    // 0x742ecc: 0xc1eb55c  jal         func_7AD570
label_742ed0:
    if (ctx->pc == 0x742ED0u) {
        ctx->pc = 0x742ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742ECCu;
        // 0x742ed0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742ED4u;
        goto label_742ed4;
    }
    ctx->pc = 0x742ECCu;
    SET_GPR_U32(ctx, 31, 0x742ED4u);
    ctx->pc = 0x742ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742ECCu;
    // 0x742ed0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x742ECCu, 0x742ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742ED4u;
label_742ed4:
    // 0x742ed4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x742ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_742ed8:
    // 0x742ed8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x742ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_742edc:
    // 0x742edc: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x742edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_742ee0:
    // 0x742ee0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_742ee4:
    if (ctx->pc == 0x742EE4u) {
        ctx->pc = 0x742EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742EE0u;
        // 0x742ee4: 0x34620004  ori         $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x742EE8u;
        goto label_742ee8;
    }
    ctx->pc = 0x742EE0u;
    {
        const bool branch_taken_0x742ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x742EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742EE0u;
        // 0x742ee4: 0x34620004  ori         $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x742ee0) {
            ctx->pc = 0x742F7Cu;
            goto label_742f7c;
        }
    }
    ctx->pc = 0x742EE8u;
label_742ee8:
    // 0x742ee8: 0x6a020023  ldl         $v0, 0x23($s0)
    ctx->pc = 0x742ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_742eec:
    // 0x742eec: 0x6e02001c  ldr         $v0, 0x1C($s0)
    ctx->pc = 0x742eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_742ef0:
    // 0x742ef0: 0x6a03002b  ldl         $v1, 0x2B($s0)
    ctx->pc = 0x742ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_742ef4:
    // 0x742ef4: 0x6e030024  ldr         $v1, 0x24($s0)
    ctx->pc = 0x742ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_742ef8:
    // 0x742ef8: 0x6a040033  ldl         $a0, 0x33($s0)
    ctx->pc = 0x742ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_742efc:
    // 0x742efc: 0x6e04002c  ldr         $a0, 0x2C($s0)
    ctx->pc = 0x742efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_742f00:
    // 0x742f00: 0x6a05003b  ldl         $a1, 0x3B($s0)
    ctx->pc = 0x742f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_742f04:
    // 0x742f04: 0x6e050034  ldr         $a1, 0x34($s0)
    ctx->pc = 0x742f04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_742f08:
    // 0x742f08: 0xb2020063  sdl         $v0, 0x63($s0)
    ctx->pc = 0x742f08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 99); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f0c:
    // 0x742f0c: 0xb602005c  sdr         $v0, 0x5C($s0)
    ctx->pc = 0x742f0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 92); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f10:
    // 0x742f10: 0xb203006b  sdl         $v1, 0x6B($s0)
    ctx->pc = 0x742f10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 107); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f14:
    // 0x742f14: 0xb6030064  sdr         $v1, 0x64($s0)
    ctx->pc = 0x742f14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 100); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f18:
    // 0x742f18: 0xb2040073  sdl         $a0, 0x73($s0)
    ctx->pc = 0x742f18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 115); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f1c:
    // 0x742f1c: 0xb604006c  sdr         $a0, 0x6C($s0)
    ctx->pc = 0x742f1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 108); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f20:
    // 0x742f20: 0xb205007b  sdl         $a1, 0x7B($s0)
    ctx->pc = 0x742f20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f24:
    // 0x742f24: 0xb6050074  sdr         $a1, 0x74($s0)
    ctx->pc = 0x742f24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f28:
    // 0x742f28: 0x6a020043  ldl         $v0, 0x43($s0)
    ctx->pc = 0x742f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_742f2c:
    // 0x742f2c: 0x6e02003c  ldr         $v0, 0x3C($s0)
    ctx->pc = 0x742f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_742f30:
    // 0x742f30: 0x6a03004b  ldl         $v1, 0x4B($s0)
    ctx->pc = 0x742f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 75); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_742f34:
    // 0x742f34: 0x6e030044  ldr         $v1, 0x44($s0)
    ctx->pc = 0x742f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 68); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_742f38:
    // 0x742f38: 0x6a040053  ldl         $a0, 0x53($s0)
    ctx->pc = 0x742f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 83); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_742f3c:
    // 0x742f3c: 0x6e04004c  ldr         $a0, 0x4C($s0)
    ctx->pc = 0x742f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 76); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_742f40:
    // 0x742f40: 0x6a05005b  ldl         $a1, 0x5B($s0)
    ctx->pc = 0x742f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 91); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_742f44:
    // 0x742f44: 0x6e050054  ldr         $a1, 0x54($s0)
    ctx->pc = 0x742f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 84); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_742f48:
    // 0x742f48: 0xb2020083  sdl         $v0, 0x83($s0)
    ctx->pc = 0x742f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 131); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f4c:
    // 0x742f4c: 0xb602007c  sdr         $v0, 0x7C($s0)
    ctx->pc = 0x742f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 124); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f50:
    // 0x742f50: 0xb203008b  sdl         $v1, 0x8B($s0)
    ctx->pc = 0x742f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f54:
    // 0x742f54: 0xb6030084  sdr         $v1, 0x84($s0)
    ctx->pc = 0x742f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f58:
    // 0x742f58: 0xb2040093  sdl         $a0, 0x93($s0)
    ctx->pc = 0x742f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f5c:
    // 0x742f5c: 0xb604008c  sdr         $a0, 0x8C($s0)
    ctx->pc = 0x742f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f60:
    // 0x742f60: 0xb205009b  sdl         $a1, 0x9B($s0)
    ctx->pc = 0x742f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f64:
    // 0x742f64: 0xb6050094  sdr         $a1, 0x94($s0)
    ctx->pc = 0x742f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_742f68:
    // 0x742f68: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x742f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_742f6c:
    // 0x742f6c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x742f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_742f70:
    // 0x742f70: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x742f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
label_742f74:
    // 0x742f74: 0x10000002  b           . + 4 + (0x2 << 2)
label_742f78:
    if (ctx->pc == 0x742F78u) {
        ctx->pc = 0x742F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742F74u;
        // 0x742f78: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742F7Cu;
        goto label_742f7c;
    }
    ctx->pc = 0x742F74u;
    {
        const bool branch_taken_0x742f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x742F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742F74u;
        // 0x742f78: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742f74) {
            ctx->pc = 0x742F80u;
            goto label_742f80;
        }
    }
    ctx->pc = 0x742F7Cu;
label_742f7c:
    // 0x742f7c: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x742f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_742f80:
    // 0x742f80: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x742f80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_742f84:
    // 0x742f84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x742f84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_742f88:
    // 0x742f88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x742f88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_742f8c:
    // 0x742f8c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x742f8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_742f90:
    // 0x742f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x742f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_742f94:
    // 0x742f94: 0x3e00008  jr          $ra
label_742f98:
    if (ctx->pc == 0x742F98u) {
        ctx->pc = 0x742F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742F94u;
        // 0x742f98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742F9Cu;
        goto label_742f9c;
    }
    ctx->pc = 0x742F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742F94u;
        // 0x742f98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x742F9Cu;
label_742f9c:
    // 0x742f9c: 0x0  nop
    ctx->pc = 0x742f9cu;
    // NOP
label_742fa0:
    // 0x742fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x742fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_742fa4:
    // 0x742fa4: 0x8f84cd84  lw          $a0, -0x327C($gp)
    ctx->pc = 0x742fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954372)));
label_742fa8:
    // 0x742fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x742fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_742fac:
    // 0x742fac: 0xc1d0bf0  jal         func_742FC0
label_742fb0:
    if (ctx->pc == 0x742FB0u) {
        ctx->pc = 0x742FB4u;
        goto label_742fb4;
    }
    ctx->pc = 0x742FACu;
    SET_GPR_U32(ctx, 31, 0x742FB4u);
    ctx->pc = 0x742FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742FC0u, 0x742FACu, 0x742FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742FB4u;
label_742fb4:
    // 0x742fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x742fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_742fb8:
    // 0x742fb8: 0x3e00008  jr          $ra
label_742fbc:
    if (ctx->pc == 0x742FBCu) {
        ctx->pc = 0x742FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742FB8u;
        // 0x742fbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742FC0u;
        goto label_fallthrough_0x742fb8;
    }
    ctx->pc = 0x742FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742FB8u;
        // 0x742fbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x742fb8:
    ctx->pc = 0x742FC0u;
}
