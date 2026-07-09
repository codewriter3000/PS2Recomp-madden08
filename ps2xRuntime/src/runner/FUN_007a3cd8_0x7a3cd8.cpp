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

// Function: FUN_007a3cd8
// Address: 0x7a3cd8 - 0x7a3f28
void FUN_007a3cd8_0x7a3cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a3cd8_0x7a3cd8");
#endif

    switch (ctx->pc) {
        case 0x7a3cd8u: goto label_7a3cd8;
        case 0x7a3cdcu: goto label_7a3cdc;
        case 0x7a3ce0u: goto label_7a3ce0;
        case 0x7a3ce4u: goto label_7a3ce4;
        case 0x7a3ce8u: goto label_7a3ce8;
        case 0x7a3cecu: goto label_7a3cec;
        case 0x7a3cf0u: goto label_7a3cf0;
        case 0x7a3cf4u: goto label_7a3cf4;
        case 0x7a3cf8u: goto label_7a3cf8;
        case 0x7a3cfcu: goto label_7a3cfc;
        case 0x7a3d00u: goto label_7a3d00;
        case 0x7a3d04u: goto label_7a3d04;
        case 0x7a3d08u: goto label_7a3d08;
        case 0x7a3d0cu: goto label_7a3d0c;
        case 0x7a3d10u: goto label_7a3d10;
        case 0x7a3d14u: goto label_7a3d14;
        case 0x7a3d18u: goto label_7a3d18;
        case 0x7a3d1cu: goto label_7a3d1c;
        case 0x7a3d20u: goto label_7a3d20;
        case 0x7a3d24u: goto label_7a3d24;
        case 0x7a3d28u: goto label_7a3d28;
        case 0x7a3d2cu: goto label_7a3d2c;
        case 0x7a3d30u: goto label_7a3d30;
        case 0x7a3d34u: goto label_7a3d34;
        case 0x7a3d38u: goto label_7a3d38;
        case 0x7a3d3cu: goto label_7a3d3c;
        case 0x7a3d40u: goto label_7a3d40;
        case 0x7a3d44u: goto label_7a3d44;
        case 0x7a3d48u: goto label_7a3d48;
        case 0x7a3d4cu: goto label_7a3d4c;
        case 0x7a3d50u: goto label_7a3d50;
        case 0x7a3d54u: goto label_7a3d54;
        case 0x7a3d58u: goto label_7a3d58;
        case 0x7a3d5cu: goto label_7a3d5c;
        case 0x7a3d60u: goto label_7a3d60;
        case 0x7a3d64u: goto label_7a3d64;
        case 0x7a3d68u: goto label_7a3d68;
        case 0x7a3d6cu: goto label_7a3d6c;
        case 0x7a3d70u: goto label_7a3d70;
        case 0x7a3d74u: goto label_7a3d74;
        case 0x7a3d78u: goto label_7a3d78;
        case 0x7a3d7cu: goto label_7a3d7c;
        case 0x7a3d80u: goto label_7a3d80;
        case 0x7a3d84u: goto label_7a3d84;
        case 0x7a3d88u: goto label_7a3d88;
        case 0x7a3d8cu: goto label_7a3d8c;
        case 0x7a3d90u: goto label_7a3d90;
        case 0x7a3d94u: goto label_7a3d94;
        case 0x7a3d98u: goto label_7a3d98;
        case 0x7a3d9cu: goto label_7a3d9c;
        case 0x7a3da0u: goto label_7a3da0;
        case 0x7a3da4u: goto label_7a3da4;
        case 0x7a3da8u: goto label_7a3da8;
        case 0x7a3dacu: goto label_7a3dac;
        case 0x7a3db0u: goto label_7a3db0;
        case 0x7a3db4u: goto label_7a3db4;
        case 0x7a3db8u: goto label_7a3db8;
        case 0x7a3dbcu: goto label_7a3dbc;
        case 0x7a3dc0u: goto label_7a3dc0;
        case 0x7a3dc4u: goto label_7a3dc4;
        case 0x7a3dc8u: goto label_7a3dc8;
        case 0x7a3dccu: goto label_7a3dcc;
        case 0x7a3dd0u: goto label_7a3dd0;
        case 0x7a3dd4u: goto label_7a3dd4;
        case 0x7a3dd8u: goto label_7a3dd8;
        case 0x7a3ddcu: goto label_7a3ddc;
        case 0x7a3de0u: goto label_7a3de0;
        case 0x7a3de4u: goto label_7a3de4;
        case 0x7a3de8u: goto label_7a3de8;
        case 0x7a3decu: goto label_7a3dec;
        case 0x7a3df0u: goto label_7a3df0;
        case 0x7a3df4u: goto label_7a3df4;
        case 0x7a3df8u: goto label_7a3df8;
        case 0x7a3dfcu: goto label_7a3dfc;
        case 0x7a3e00u: goto label_7a3e00;
        case 0x7a3e04u: goto label_7a3e04;
        case 0x7a3e08u: goto label_7a3e08;
        case 0x7a3e0cu: goto label_7a3e0c;
        case 0x7a3e10u: goto label_7a3e10;
        case 0x7a3e14u: goto label_7a3e14;
        case 0x7a3e18u: goto label_7a3e18;
        case 0x7a3e1cu: goto label_7a3e1c;
        case 0x7a3e20u: goto label_7a3e20;
        case 0x7a3e24u: goto label_7a3e24;
        case 0x7a3e28u: goto label_7a3e28;
        case 0x7a3e2cu: goto label_7a3e2c;
        case 0x7a3e30u: goto label_7a3e30;
        case 0x7a3e34u: goto label_7a3e34;
        case 0x7a3e38u: goto label_7a3e38;
        case 0x7a3e3cu: goto label_7a3e3c;
        case 0x7a3e40u: goto label_7a3e40;
        case 0x7a3e44u: goto label_7a3e44;
        case 0x7a3e48u: goto label_7a3e48;
        case 0x7a3e4cu: goto label_7a3e4c;
        case 0x7a3e50u: goto label_7a3e50;
        case 0x7a3e54u: goto label_7a3e54;
        case 0x7a3e58u: goto label_7a3e58;
        case 0x7a3e5cu: goto label_7a3e5c;
        case 0x7a3e60u: goto label_7a3e60;
        case 0x7a3e64u: goto label_7a3e64;
        case 0x7a3e68u: goto label_7a3e68;
        case 0x7a3e6cu: goto label_7a3e6c;
        case 0x7a3e70u: goto label_7a3e70;
        case 0x7a3e74u: goto label_7a3e74;
        case 0x7a3e78u: goto label_7a3e78;
        case 0x7a3e7cu: goto label_7a3e7c;
        case 0x7a3e80u: goto label_7a3e80;
        case 0x7a3e84u: goto label_7a3e84;
        case 0x7a3e88u: goto label_7a3e88;
        case 0x7a3e8cu: goto label_7a3e8c;
        case 0x7a3e90u: goto label_7a3e90;
        case 0x7a3e94u: goto label_7a3e94;
        case 0x7a3e98u: goto label_7a3e98;
        case 0x7a3e9cu: goto label_7a3e9c;
        case 0x7a3ea0u: goto label_7a3ea0;
        case 0x7a3ea4u: goto label_7a3ea4;
        case 0x7a3ea8u: goto label_7a3ea8;
        case 0x7a3eacu: goto label_7a3eac;
        case 0x7a3eb0u: goto label_7a3eb0;
        case 0x7a3eb4u: goto label_7a3eb4;
        case 0x7a3eb8u: goto label_7a3eb8;
        case 0x7a3ebcu: goto label_7a3ebc;
        case 0x7a3ec0u: goto label_7a3ec0;
        case 0x7a3ec4u: goto label_7a3ec4;
        case 0x7a3ec8u: goto label_7a3ec8;
        case 0x7a3eccu: goto label_7a3ecc;
        case 0x7a3ed0u: goto label_7a3ed0;
        case 0x7a3ed4u: goto label_7a3ed4;
        case 0x7a3ed8u: goto label_7a3ed8;
        case 0x7a3edcu: goto label_7a3edc;
        case 0x7a3ee0u: goto label_7a3ee0;
        case 0x7a3ee4u: goto label_7a3ee4;
        case 0x7a3ee8u: goto label_7a3ee8;
        case 0x7a3eecu: goto label_7a3eec;
        case 0x7a3ef0u: goto label_7a3ef0;
        case 0x7a3ef4u: goto label_7a3ef4;
        case 0x7a3ef8u: goto label_7a3ef8;
        case 0x7a3efcu: goto label_7a3efc;
        case 0x7a3f00u: goto label_7a3f00;
        case 0x7a3f04u: goto label_7a3f04;
        case 0x7a3f08u: goto label_7a3f08;
        case 0x7a3f0cu: goto label_7a3f0c;
        case 0x7a3f10u: goto label_7a3f10;
        case 0x7a3f14u: goto label_7a3f14;
        case 0x7a3f18u: goto label_7a3f18;
        case 0x7a3f1cu: goto label_7a3f1c;
        case 0x7a3f20u: goto label_7a3f20;
        case 0x7a3f24u: goto label_7a3f24;
        default: break;
    }

    ctx->pc = 0x7a3cd8u;

label_7a3cd8:
    // 0x7a3cd8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7a3cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_7a3cdc:
    // 0x7a3cdc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a3cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7a3ce0:
    // 0x7a3ce0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7a3ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_7a3ce4:
    // 0x7a3ce4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7a3ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_7a3ce8:
    // 0x7a3ce8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7a3ce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7a3cec:
    // 0x7a3cec: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7a3cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_7a3cf0:
    // 0x7a3cf0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7a3cf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a3cf4:
    // 0x7a3cf4: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7a3cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_7a3cf8:
    // 0x7a3cf8: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x7a3cf8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7a3cfc:
    // 0x7a3cfc: 0x8c430a90  lw          $v1, 0xA90($v0)
    ctx->pc = 0x7a3cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2704)));
label_7a3d00:
    // 0x7a3d00: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x7a3d00u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a3d04:
    // 0x7a3d04: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7a3d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_7a3d08:
    // 0x7a3d08: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7a3d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_7a3d0c:
    // 0x7a3d0c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7a3d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_7a3d10:
    // 0x7a3d10: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x7a3d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_7a3d14:
    // 0x7a3d14: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7a3d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_7a3d18:
    // 0x7a3d18: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7a3d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_7a3d1c:
    // 0x7a3d1c: 0x10600075  beqz        $v1, . + 4 + (0x75 << 2)
label_7a3d20:
    if (ctx->pc == 0x7A3D20u) {
        ctx->pc = 0x7A3D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3D1Cu;
        // 0x7a3d20: 0xafa4002c  sw          $a0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3D24u;
        goto label_7a3d24;
    }
    ctx->pc = 0x7A3D1Cu;
    {
        const bool branch_taken_0x7a3d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3D1Cu;
        // 0x7a3d20: 0xafa4002c  sw          $a0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3d1c) {
            ctx->pc = 0x7A3EF4u;
            goto label_7a3ef4;
        }
    }
    ctx->pc = 0x7A3D24u;
label_7a3d24:
    // 0x7a3d24: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7a3d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7a3d28:
    // 0x7a3d28: 0xc1e84c6  jal         func_7A1318
label_7a3d2c:
    if (ctx->pc == 0x7A3D2Cu) {
        ctx->pc = 0x7A3D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3D28u;
        // 0x7a3d2c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3D30u;
        goto label_7a3d30;
    }
    ctx->pc = 0x7A3D28u;
    SET_GPR_U32(ctx, 31, 0x7A3D30u);
    ctx->pc = 0x7A3D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3D28u;
    // 0x7a3d2c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1318u, 0x7A3D28u, 0x7A3D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3D30u;
label_7a3d30:
    // 0x7a3d30: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
label_7a3d34:
    if (ctx->pc == 0x7A3D34u) {
        ctx->pc = 0x7A3D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3D30u;
        // 0x7a3d34: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3D38u;
        goto label_7a3d38;
    }
    ctx->pc = 0x7A3D30u;
    {
        const bool branch_taken_0x7a3d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3D30u;
        // 0x7a3d34: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3d30) {
            ctx->pc = 0x7A3EF4u;
            goto label_7a3ef4;
        }
    }
    ctx->pc = 0x7A3D38u;
label_7a3d38:
    // 0x7a3d38: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7a3d38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a3d3c:
    // 0x7a3d3c: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x7a3d3cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_7a3d40:
    // 0x7a3d40: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7a3d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7a3d44:
    // 0x7a3d44: 0x8c560004  lw          $s6, 0x4($v0)
    ctx->pc = 0x7a3d44u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7a3d48:
    // 0x7a3d48: 0x4a882  srl         $s5, $a0, 2
    ctx->pc = 0x7a3d48u;
    SET_GPR_S32(ctx, 21, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
label_7a3d4c:
    // 0x7a3d4c: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x7a3d4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
label_7a3d50:
    // 0x7a3d50: 0x12a00019  beqz        $s5, . + 4 + (0x19 << 2)
label_7a3d54:
    if (ctx->pc == 0x7A3D54u) {
        ctx->pc = 0x7A3D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3D50u;
        // 0x7a3d54: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3D58u;
        goto label_7a3d58;
    }
    ctx->pc = 0x7A3D50u;
    {
        const bool branch_taken_0x7a3d50 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3D50u;
        // 0x7a3d54: 0xafa30030  sw          $v1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3d50) {
            ctx->pc = 0x7A3DB8u;
            goto label_7a3db8;
        }
    }
    ctx->pc = 0x7A3D58u;
label_7a3d58:
    // 0x7a3d58: 0x240300a0  addiu       $v1, $zero, 0xA0
    ctx->pc = 0x7a3d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_7a3d5c:
    // 0x7a3d5c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a3d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7a3d60:
    // 0x7a3d60: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x7a3d60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7a3d64:
    // 0x7a3d64: 0x24420cb0  addiu       $v0, $v0, 0xCB0
    ctx->pc = 0x7a3d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3248));
label_7a3d68:
    // 0x7a3d68: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x7a3d68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_7a3d6c:
    // 0x7a3d6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a3d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7a3d70:
    // 0x7a3d70: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x7a3d70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7a3d74:
    // 0x7a3d74: 0x8e22c560  lw          $v0, -0x3AA0($s1)
    ctx->pc = 0x7a3d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294952288)));
label_7a3d78:
    // 0x7a3d78: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x7a3d78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7a3d7c:
    // 0x7a3d7c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7a3d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7a3d80:
    // 0x7a3d80: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7a3d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_7a3d84:
    // 0x7a3d84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a3d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7a3d88:
    // 0x7a3d88: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7a3d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7a3d8c:
    // 0x7a3d8c: 0x50850007  beql        $a0, $a1, . + 4 + (0x7 << 2)
label_7a3d90:
    if (ctx->pc == 0x7A3D90u) {
        ctx->pc = 0x7A3D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3D8Cu;
        // 0x7a3d90: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3D94u;
        goto label_7a3d94;
    }
    ctx->pc = 0x7A3D8Cu;
    {
        const bool branch_taken_0x7a3d8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x7a3d8c) {
            ctx->pc = 0x7A3D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A3D8Cu;
            // 0x7a3d90: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A3DACu;
            goto label_7a3dac;
        }
    }
    ctx->pc = 0x7A3D94u;
label_7a3d94:
    // 0x7a3d94: 0xc1e8386  jal         func_7A0E18
label_7a3d98:
    if (ctx->pc == 0x7A3D98u) {
        ctx->pc = 0x7A3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3D94u;
        // 0x7a3d98: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3D9Cu;
        goto label_7a3d9c;
    }
    ctx->pc = 0x7A3D94u;
    SET_GPR_U32(ctx, 31, 0x7A3D9Cu);
    ctx->pc = 0x7A3D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3D94u;
    // 0x7a3d98: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0E18u, 0x7A3D94u, 0x7A3D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3D9Cu;
label_7a3d9c:
    // 0x7a3d9c: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x7a3d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_7a3da0:
    // 0x7a3da0: 0x4600054  bltz        $v1, . + 4 + (0x54 << 2)
label_7a3da4:
    if (ctx->pc == 0x7A3DA4u) {
        ctx->pc = 0x7A3DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3DA0u;
        // 0x7a3da4: 0xa6020004  sh          $v0, 0x4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3DA8u;
        goto label_7a3da8;
    }
    ctx->pc = 0x7A3DA0u;
    {
        const bool branch_taken_0x7a3da0 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7A3DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3DA0u;
        // 0x7a3da4: 0xa6020004  sh          $v0, 0x4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3da0) {
            ctx->pc = 0x7A3EF4u;
            goto label_7a3ef4;
        }
    }
    ctx->pc = 0x7A3DA8u;
label_7a3da8:
    // 0x7a3da8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7a3da8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_7a3dac:
    // 0x7a3dac: 0x275102a  slt         $v0, $s3, $s5
    ctx->pc = 0x7a3dacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_7a3db0:
    // 0x7a3db0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_7a3db4:
    if (ctx->pc == 0x7A3DB4u) {
        ctx->pc = 0x7A3DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3DB0u;
        // 0x7a3db4: 0x2603000c  addiu       $v1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3DB8u;
        goto label_7a3db8;
    }
    ctx->pc = 0x7A3DB0u;
    {
        const bool branch_taken_0x7a3db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3DB0u;
        // 0x7a3db4: 0x2603000c  addiu       $v1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3db0) {
            ctx->pc = 0x7A3D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3d70;
        }
    }
    ctx->pc = 0x7A3DB8u;
label_7a3db8:
    // 0x7a3db8: 0x12a0004b  beqz        $s5, . + 4 + (0x4B << 2)
label_7a3dbc:
    if (ctx->pc == 0x7A3DBCu) {
        ctx->pc = 0x7A3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3DB8u;
        // 0x7a3dbc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3DC0u;
        goto label_7a3dc0;
    }
    ctx->pc = 0x7A3DB8u;
    {
        const bool branch_taken_0x7a3db8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3DB8u;
        // 0x7a3dbc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3db8) {
            ctx->pc = 0x7A3EE8u;
            goto label_7a3ee8;
        }
    }
    ctx->pc = 0x7A3DC0u;
label_7a3dc0:
    // 0x7a3dc0: 0x240300a0  addiu       $v1, $zero, 0xA0
    ctx->pc = 0x7a3dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_7a3dc4:
    // 0x7a3dc4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a3dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7a3dc8:
    // 0x7a3dc8: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x7a3dc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7a3dcc:
    // 0x7a3dcc: 0x24420cb0  addiu       $v0, $v0, 0xCB0
    ctx->pc = 0x7a3dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3248));
label_7a3dd0:
    // 0x7a3dd0: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x7a3dd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7a3dd4:
    // 0x7a3dd4: 0x0  nop
    ctx->pc = 0x7a3dd4u;
    // NOP
label_7a3dd8:
    // 0x7a3dd8: 0x86230004  lh          $v1, 0x4($s1)
    ctx->pc = 0x7a3dd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_7a3ddc:
    // 0x7a3ddc: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7a3ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_7a3de0:
    // 0x7a3de0: 0x8c82c560  lw          $v0, -0x3AA0($a0)
    ctx->pc = 0x7a3de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294952288)));
label_7a3de4:
    // 0x7a3de4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7a3de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_7a3de8:
    // 0x7a3de8: 0x96320008  lhu         $s2, 0x8($s1)
    ctx->pc = 0x7a3de8u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_7a3dec:
    // 0x7a3dec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a3decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7a3df0:
    // 0x7a3df0: 0x8c700004  lw          $s0, 0x4($v1)
    ctx->pc = 0x7a3df0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7a3df4:
    // 0x7a3df4: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x7a3df4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_7a3df8:
    // 0x7a3df8: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x7a3df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
label_7a3dfc:
    // 0x7a3dfc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7a3e00:
    if (ctx->pc == 0x7A3E00u) {
        ctx->pc = 0x7A3E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3DFCu;
        // 0x7a3e00: 0x8e340000  lw          $s4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3E04u;
        goto label_7a3e04;
    }
    ctx->pc = 0x7A3DFCu;
    {
        const bool branch_taken_0x7a3dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3DFCu;
        // 0x7a3e00: 0x8e340000  lw          $s4, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3dfc) {
            ctx->pc = 0x7A3E1Cu;
            goto label_7a3e1c;
        }
    }
    ctx->pc = 0x7A3E04u;
label_7a3e04:
    // 0x7a3e04: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x7a3e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_7a3e08:
    // 0x7a3e08: 0x8ca2c574  lw          $v0, -0x3A8C($a1)
    ctx->pc = 0x7a3e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294952308)));
label_7a3e0c:
    // 0x7a3e0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7a3e10:
    if (ctx->pc == 0x7A3E10u) {
        ctx->pc = 0x7A3E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3E0Cu;
        // 0x7a3e10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3E14u;
        goto label_7a3e14;
    }
    ctx->pc = 0x7A3E0Cu;
    {
        const bool branch_taken_0x7a3e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3E0Cu;
        // 0x7a3e10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3e0c) {
            ctx->pc = 0x7A3E1Cu;
            goto label_7a3e1c;
        }
    }
    ctx->pc = 0x7A3E14u;
label_7a3e14:
    // 0x7a3e14: 0xc1e8a78  jal         func_7A29E0
label_7a3e18:
    if (ctx->pc == 0x7A3E18u) {
        ctx->pc = 0x7A3E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3E14u;
        // 0x7a3e18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3E1Cu;
        goto label_7a3e1c;
    }
    ctx->pc = 0x7A3E14u;
    SET_GPR_U32(ctx, 31, 0x7A3E1Cu);
    ctx->pc = 0x7A3E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3E14u;
    // 0x7a3e18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A29E0u, 0x7A3E14u, 0x7A3E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3E1Cu;
label_7a3e1c:
    // 0x7a3e1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a3e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7a3e20:
    // 0x7a3e20: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7a3e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7a3e24:
    // 0x7a3e24: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x7a3e24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_7a3e28:
    // 0x7a3e28: 0xc1e94d8  jal         func_7A5360
label_7a3e2c:
    if (ctx->pc == 0x7A3E2Cu) {
        ctx->pc = 0x7A3E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3E28u;
        // 0x7a3e2c: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3E30u;
        goto label_7a3e30;
    }
    ctx->pc = 0x7A3E28u;
    SET_GPR_U32(ctx, 31, 0x7A3E30u);
    ctx->pc = 0x7A3E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3E28u;
    // 0x7a3e2c: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5360u, 0x7A3E28u, 0x7A3E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3E30u;
label_7a3e30:
    // 0x7a3e30: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
label_7a3e34:
    if (ctx->pc == 0x7A3E34u) {
        ctx->pc = 0x7A3E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3E30u;
        // 0x7a3e34: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3E38u;
        goto label_7a3e38;
    }
    ctx->pc = 0x7A3E30u;
    {
        const bool branch_taken_0x7a3e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a3e30) {
            ctx->pc = 0x7A3E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A3E30u;
            // 0x7a3e34: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A3EDCu;
            goto label_7a3edc;
        }
    }
    ctx->pc = 0x7A3E38u;
label_7a3e38:
    // 0x7a3e38: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x7a3e38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
label_7a3e3c:
    // 0x7a3e3c: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x7a3e3cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_7a3e40:
    // 0x7a3e40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a3e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7a3e44:
    // 0x7a3e44: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x7a3e44u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
label_7a3e48:
    // 0x7a3e48: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7a3e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7a3e4c:
    // 0x7a3e4c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x7a3e4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7a3e50:
    // 0x7a3e50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a3e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7a3e54:
    // 0x7a3e54: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
label_7a3e58:
    if (ctx->pc == 0x7A3E58u) {
        ctx->pc = 0x7A3E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3E54u;
        // 0x7a3e58: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3E5Cu;
        goto label_7a3e5c;
    }
    ctx->pc = 0x7A3E54u;
    {
        const bool branch_taken_0x7a3e54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A3E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3E54u;
        // 0x7a3e58: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3e54) {
            ctx->pc = 0x7A3E64u;
            goto label_7a3e64;
        }
    }
    ctx->pc = 0x7A3E5Cu;
label_7a3e5c:
    // 0x7a3e5c: 0xa31018  mult        $v0, $a1, $v1
    ctx->pc = 0x7a3e5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7a3e60:
    // 0x7a3e60: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x7a3e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7a3e64:
    // 0x7a3e64: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x7a3e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_7a3e68:
    // 0x7a3e68: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x7a3e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_7a3e6c:
    // 0x7a3e6c: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x7a3e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_7a3e70:
    // 0x7a3e70: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x7a3e70u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_7a3e74:
    // 0x7a3e74: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7a3e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_7a3e78:
    // 0x7a3e78: 0x8ae30003  lwl         $v1, 0x3($s7)
    ctx->pc = 0x7a3e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_7a3e7c:
    // 0x7a3e7c: 0x9ae30000  lwr         $v1, 0x0($s7)
    ctx->pc = 0x7a3e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_7a3e80:
    // 0x7a3e80: 0xaba3000f  swl         $v1, 0xF($sp)
    ctx->pc = 0x7a3e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7a3e84:
    // 0x7a3e84: 0xbba3000c  swr         $v1, 0xC($sp)
    ctx->pc = 0x7a3e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 12); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7a3e88:
    // 0x7a3e88: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x7a3e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7a3e8c:
    // 0x7a3e8c: 0xafb60010  sw          $s6, 0x10($sp)
    ctx->pc = 0x7a3e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
label_7a3e90:
    // 0x7a3e90: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x7a3e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_7a3e94:
    // 0x7a3e94: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x7a3e94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_7a3e98:
    // 0x7a3e98: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
label_7a3e9c:
    if (ctx->pc == 0x7A3E9Cu) {
        ctx->pc = 0x7A3E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3E98u;
        // 0x7a3e9c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3EA0u;
        goto label_7a3ea0;
    }
    ctx->pc = 0x7A3E98u;
    {
        const bool branch_taken_0x7a3e98 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3E98u;
        // 0x7a3e9c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3e98) {
            ctx->pc = 0x7A3EB8u;
            goto label_7a3eb8;
        }
    }
    ctx->pc = 0x7A3EA0u;
label_7a3ea0:
    // 0x7a3ea0: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x7a3ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_7a3ea4:
    // 0x7a3ea4: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x7a3ea4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
label_7a3ea8:
    // 0x7a3ea8: 0x21142  srl         $v0, $v0, 5
    ctx->pc = 0x7a3ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
label_7a3eac:
    // 0x7a3eac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7a3eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7a3eb0:
    // 0x7a3eb0: 0x10000002  b           . + 4 + (0x2 << 2)
label_7a3eb4:
    if (ctx->pc == 0x7A3EB4u) {
        ctx->pc = 0x7A3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3EB0u;
        // 0x7a3eb4: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3EB8u;
        goto label_7a3eb8;
    }
    ctx->pc = 0x7A3EB0u;
    {
        const bool branch_taken_0x7a3eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3EB0u;
        // 0x7a3eb4: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3eb0) {
            ctx->pc = 0x7A3EBCu;
            goto label_7a3ebc;
        }
    }
    ctx->pc = 0x7A3EB8u;
label_7a3eb8:
    // 0x7a3eb8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x7a3eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_7a3ebc:
    // 0x7a3ebc: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7a3ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
label_7a3ec0:
    // 0x7a3ec0: 0x8ca20a90  lw          $v0, 0xA90($a1)
    ctx->pc = 0x7a3ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2704)));
label_7a3ec4:
    // 0x7a3ec4: 0x40f809  jalr        $v0
label_7a3ec8:
    if (ctx->pc == 0x7A3EC8u) {
        ctx->pc = 0x7A3EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3EC4u;
        // 0x7a3ec8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3ECCu;
        goto label_7a3ecc;
    }
    ctx->pc = 0x7A3EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A3ECCu);
        ctx->pc = 0x7A3EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3EC4u;
        // 0x7a3ec8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A3EC4u, 0x7A3ECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A3ECCu;
label_7a3ecc:
    // 0x7a3ecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a3eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7a3ed0:
    // 0x7a3ed0: 0xc1e83c2  jal         func_7A0F08
label_7a3ed4:
    if (ctx->pc == 0x7A3ED4u) {
        ctx->pc = 0x7A3ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3ED0u;
        // 0x7a3ed4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3ED8u;
        goto label_7a3ed8;
    }
    ctx->pc = 0x7A3ED0u;
    SET_GPR_U32(ctx, 31, 0x7A3ED8u);
    ctx->pc = 0x7A3ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3ED0u;
    // 0x7a3ed4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0F08u, 0x7A3ED0u, 0x7A3ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3ED8u;
label_7a3ed8:
    // 0x7a3ed8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7a3ed8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_7a3edc:
    // 0x7a3edc: 0x275102a  slt         $v0, $s3, $s5
    ctx->pc = 0x7a3edcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_7a3ee0:
    // 0x7a3ee0: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
label_7a3ee4:
    if (ctx->pc == 0x7A3EE4u) {
        ctx->pc = 0x7A3EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3EE0u;
        // 0x7a3ee4: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3EE8u;
        goto label_7a3ee8;
    }
    ctx->pc = 0x7A3EE0u;
    {
        const bool branch_taken_0x7a3ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3EE0u;
        // 0x7a3ee4: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3ee0) {
            ctx->pc = 0x7A3DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3dd8;
        }
    }
    ctx->pc = 0x7A3EE8u;
label_7a3ee8:
    // 0x7a3ee8: 0xc1e8ba4  jal         func_7A2E90
label_7a3eec:
    if (ctx->pc == 0x7A3EECu) {
        ctx->pc = 0x7A3EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3EE8u;
        // 0x7a3eec: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3EF0u;
        goto label_7a3ef0;
    }
    ctx->pc = 0x7A3EE8u;
    SET_GPR_U32(ctx, 31, 0x7A3EF0u);
    ctx->pc = 0x7A3EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3EE8u;
    // 0x7a3eec: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2E90u, 0x7A3EE8u, 0x7A3EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3EF0u;
label_7a3ef0:
    // 0x7a3ef0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a3ef0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a3ef4:
    // 0x7a3ef4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7a3ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7a3ef8:
    // 0x7a3ef8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7a3ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_7a3efc:
    // 0x7a3efc: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7a3efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7a3f00:
    // 0x7a3f00: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7a3f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7a3f04:
    // 0x7a3f04: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7a3f04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7a3f08:
    // 0x7a3f08: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7a3f08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7a3f0c:
    // 0x7a3f0c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x7a3f0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7a3f10:
    // 0x7a3f10: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x7a3f10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7a3f14:
    // 0x7a3f14: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x7a3f14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7a3f18:
    // 0x7a3f18: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x7a3f18u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7a3f1c:
    // 0x7a3f1c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7a3f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_7a3f20:
    // 0x7a3f20: 0x3e00008  jr          $ra
label_7a3f24:
    if (ctx->pc == 0x7A3F24u) {
        ctx->pc = 0x7A3F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3F20u;
        // 0x7a3f24: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A3F28u;
        goto label_fallthrough_0x7a3f20;
    }
    ctx->pc = 0x7A3F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A3F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3F20u;
        // 0x7a3f24: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A3F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7a3f20:
    ctx->pc = 0x7A3F28u;
}
