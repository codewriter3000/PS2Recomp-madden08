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

// Function: sub_00199BE8
// Address: 0x199be8 - 0x199f18
void sub_00199BE8_0x199be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199BE8_0x199be8");
#endif

    switch (ctx->pc) {
        case 0x199be8u: goto label_199be8;
        case 0x199becu: goto label_199bec;
        case 0x199bf0u: goto label_199bf0;
        case 0x199bf4u: goto label_199bf4;
        case 0x199bf8u: goto label_199bf8;
        case 0x199bfcu: goto label_199bfc;
        case 0x199c00u: goto label_199c00;
        case 0x199c04u: goto label_199c04;
        case 0x199c08u: goto label_199c08;
        case 0x199c0cu: goto label_199c0c;
        case 0x199c10u: goto label_199c10;
        case 0x199c14u: goto label_199c14;
        case 0x199c18u: goto label_199c18;
        case 0x199c1cu: goto label_199c1c;
        case 0x199c20u: goto label_199c20;
        case 0x199c24u: goto label_199c24;
        case 0x199c28u: goto label_199c28;
        case 0x199c2cu: goto label_199c2c;
        case 0x199c30u: goto label_199c30;
        case 0x199c34u: goto label_199c34;
        case 0x199c38u: goto label_199c38;
        case 0x199c3cu: goto label_199c3c;
        case 0x199c40u: goto label_199c40;
        case 0x199c44u: goto label_199c44;
        case 0x199c48u: goto label_199c48;
        case 0x199c4cu: goto label_199c4c;
        case 0x199c50u: goto label_199c50;
        case 0x199c54u: goto label_199c54;
        case 0x199c58u: goto label_199c58;
        case 0x199c5cu: goto label_199c5c;
        case 0x199c60u: goto label_199c60;
        case 0x199c64u: goto label_199c64;
        case 0x199c68u: goto label_199c68;
        case 0x199c6cu: goto label_199c6c;
        case 0x199c70u: goto label_199c70;
        case 0x199c74u: goto label_199c74;
        case 0x199c78u: goto label_199c78;
        case 0x199c7cu: goto label_199c7c;
        case 0x199c80u: goto label_199c80;
        case 0x199c84u: goto label_199c84;
        case 0x199c88u: goto label_199c88;
        case 0x199c8cu: goto label_199c8c;
        case 0x199c90u: goto label_199c90;
        case 0x199c94u: goto label_199c94;
        case 0x199c98u: goto label_199c98;
        case 0x199c9cu: goto label_199c9c;
        case 0x199ca0u: goto label_199ca0;
        case 0x199ca4u: goto label_199ca4;
        case 0x199ca8u: goto label_199ca8;
        case 0x199cacu: goto label_199cac;
        case 0x199cb0u: goto label_199cb0;
        case 0x199cb4u: goto label_199cb4;
        case 0x199cb8u: goto label_199cb8;
        case 0x199cbcu: goto label_199cbc;
        case 0x199cc0u: goto label_199cc0;
        case 0x199cc4u: goto label_199cc4;
        case 0x199cc8u: goto label_199cc8;
        case 0x199cccu: goto label_199ccc;
        case 0x199cd0u: goto label_199cd0;
        case 0x199cd4u: goto label_199cd4;
        case 0x199cd8u: goto label_199cd8;
        case 0x199cdcu: goto label_199cdc;
        case 0x199ce0u: goto label_199ce0;
        case 0x199ce4u: goto label_199ce4;
        case 0x199ce8u: goto label_199ce8;
        case 0x199cecu: goto label_199cec;
        case 0x199cf0u: goto label_199cf0;
        case 0x199cf4u: goto label_199cf4;
        case 0x199cf8u: goto label_199cf8;
        case 0x199cfcu: goto label_199cfc;
        case 0x199d00u: goto label_199d00;
        case 0x199d04u: goto label_199d04;
        case 0x199d08u: goto label_199d08;
        case 0x199d0cu: goto label_199d0c;
        case 0x199d10u: goto label_199d10;
        case 0x199d14u: goto label_199d14;
        case 0x199d18u: goto label_199d18;
        case 0x199d1cu: goto label_199d1c;
        case 0x199d20u: goto label_199d20;
        case 0x199d24u: goto label_199d24;
        case 0x199d28u: goto label_199d28;
        case 0x199d2cu: goto label_199d2c;
        case 0x199d30u: goto label_199d30;
        case 0x199d34u: goto label_199d34;
        case 0x199d38u: goto label_199d38;
        case 0x199d3cu: goto label_199d3c;
        case 0x199d40u: goto label_199d40;
        case 0x199d44u: goto label_199d44;
        case 0x199d48u: goto label_199d48;
        case 0x199d4cu: goto label_199d4c;
        case 0x199d50u: goto label_199d50;
        case 0x199d54u: goto label_199d54;
        case 0x199d58u: goto label_199d58;
        case 0x199d5cu: goto label_199d5c;
        case 0x199d60u: goto label_199d60;
        case 0x199d64u: goto label_199d64;
        case 0x199d68u: goto label_199d68;
        case 0x199d6cu: goto label_199d6c;
        case 0x199d70u: goto label_199d70;
        case 0x199d74u: goto label_199d74;
        case 0x199d78u: goto label_199d78;
        case 0x199d7cu: goto label_199d7c;
        case 0x199d80u: goto label_199d80;
        case 0x199d84u: goto label_199d84;
        case 0x199d88u: goto label_199d88;
        case 0x199d8cu: goto label_199d8c;
        case 0x199d90u: goto label_199d90;
        case 0x199d94u: goto label_199d94;
        case 0x199d98u: goto label_199d98;
        case 0x199d9cu: goto label_199d9c;
        case 0x199da0u: goto label_199da0;
        case 0x199da4u: goto label_199da4;
        case 0x199da8u: goto label_199da8;
        case 0x199dacu: goto label_199dac;
        case 0x199db0u: goto label_199db0;
        case 0x199db4u: goto label_199db4;
        case 0x199db8u: goto label_199db8;
        case 0x199dbcu: goto label_199dbc;
        case 0x199dc0u: goto label_199dc0;
        case 0x199dc4u: goto label_199dc4;
        case 0x199dc8u: goto label_199dc8;
        case 0x199dccu: goto label_199dcc;
        case 0x199dd0u: goto label_199dd0;
        case 0x199dd4u: goto label_199dd4;
        case 0x199dd8u: goto label_199dd8;
        case 0x199ddcu: goto label_199ddc;
        case 0x199de0u: goto label_199de0;
        case 0x199de4u: goto label_199de4;
        case 0x199de8u: goto label_199de8;
        case 0x199decu: goto label_199dec;
        case 0x199df0u: goto label_199df0;
        case 0x199df4u: goto label_199df4;
        case 0x199df8u: goto label_199df8;
        case 0x199dfcu: goto label_199dfc;
        case 0x199e00u: goto label_199e00;
        case 0x199e04u: goto label_199e04;
        case 0x199e08u: goto label_199e08;
        case 0x199e0cu: goto label_199e0c;
        case 0x199e10u: goto label_199e10;
        case 0x199e14u: goto label_199e14;
        case 0x199e18u: goto label_199e18;
        case 0x199e1cu: goto label_199e1c;
        case 0x199e20u: goto label_199e20;
        case 0x199e24u: goto label_199e24;
        case 0x199e28u: goto label_199e28;
        case 0x199e2cu: goto label_199e2c;
        case 0x199e30u: goto label_199e30;
        case 0x199e34u: goto label_199e34;
        case 0x199e38u: goto label_199e38;
        case 0x199e3cu: goto label_199e3c;
        case 0x199e40u: goto label_199e40;
        case 0x199e44u: goto label_199e44;
        case 0x199e48u: goto label_199e48;
        case 0x199e4cu: goto label_199e4c;
        case 0x199e50u: goto label_199e50;
        case 0x199e54u: goto label_199e54;
        case 0x199e58u: goto label_199e58;
        case 0x199e5cu: goto label_199e5c;
        case 0x199e60u: goto label_199e60;
        case 0x199e64u: goto label_199e64;
        case 0x199e68u: goto label_199e68;
        case 0x199e6cu: goto label_199e6c;
        case 0x199e70u: goto label_199e70;
        case 0x199e74u: goto label_199e74;
        case 0x199e78u: goto label_199e78;
        case 0x199e7cu: goto label_199e7c;
        case 0x199e80u: goto label_199e80;
        case 0x199e84u: goto label_199e84;
        case 0x199e88u: goto label_199e88;
        case 0x199e8cu: goto label_199e8c;
        case 0x199e90u: goto label_199e90;
        case 0x199e94u: goto label_199e94;
        case 0x199e98u: goto label_199e98;
        case 0x199e9cu: goto label_199e9c;
        case 0x199ea0u: goto label_199ea0;
        case 0x199ea4u: goto label_199ea4;
        case 0x199ea8u: goto label_199ea8;
        case 0x199eacu: goto label_199eac;
        case 0x199eb0u: goto label_199eb0;
        case 0x199eb4u: goto label_199eb4;
        case 0x199eb8u: goto label_199eb8;
        case 0x199ebcu: goto label_199ebc;
        case 0x199ec0u: goto label_199ec0;
        case 0x199ec4u: goto label_199ec4;
        case 0x199ec8u: goto label_199ec8;
        case 0x199eccu: goto label_199ecc;
        case 0x199ed0u: goto label_199ed0;
        case 0x199ed4u: goto label_199ed4;
        case 0x199ed8u: goto label_199ed8;
        case 0x199edcu: goto label_199edc;
        case 0x199ee0u: goto label_199ee0;
        case 0x199ee4u: goto label_199ee4;
        case 0x199ee8u: goto label_199ee8;
        case 0x199eecu: goto label_199eec;
        case 0x199ef0u: goto label_199ef0;
        case 0x199ef4u: goto label_199ef4;
        case 0x199ef8u: goto label_199ef8;
        case 0x199efcu: goto label_199efc;
        case 0x199f00u: goto label_199f00;
        case 0x199f04u: goto label_199f04;
        case 0x199f08u: goto label_199f08;
        case 0x199f0cu: goto label_199f0c;
        case 0x199f10u: goto label_199f10;
        case 0x199f14u: goto label_199f14;
        default: break;
    }

    ctx->pc = 0x199be8u;

label_199be8:
    // 0x199be8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x199be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_199bec:
    // 0x199bec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x199becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199bf0:
    // 0x199bf0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x199bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_199bf4:
    // 0x199bf4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x199bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_199bf8:
    // 0x199bf8: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x199bf8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199bfc:
    // 0x199bfc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x199bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_199c00:
    // 0x199c00: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x199c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_199c04:
    // 0x199c04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x199c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_199c08:
    // 0x199c08: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x199c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_199c0c:
    // 0x199c0c: 0x241503ff  addiu       $s5, $zero, 0x3FF
    ctx->pc = 0x199c0cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_199c10:
    // 0x199c10: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x199c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_199c14:
    // 0x199c14: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x199c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_199c18:
    // 0x199c18: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x199c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_199c1c:
    // 0x199c1c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x199c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_199c20:
    // 0x199c20: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x199c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_199c24:
    // 0x199c24: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x199c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_199c28:
    // 0x199c28: 0xc1eb53a  jal         func_7AD4E8
label_199c2c:
    if (ctx->pc == 0x199C2Cu) {
        ctx->pc = 0x199C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C28u;
        // 0x199c2c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199C30u;
        goto label_199c30;
    }
    ctx->pc = 0x199C28u;
    SET_GPR_U32(ctx, 31, 0x199C30u);
    ctx->pc = 0x199C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199C28u;
    // 0x199c2c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x199C28u, 0x199C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199C30u;
label_199c30:
    // 0x199c30: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x199c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_199c34:
    // 0x199c34: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x199c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_199c38:
    // 0x199c38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x199c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_199c3c:
    // 0x199c3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x199c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199c40:
    // 0x199c40: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x199c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_199c44:
    // 0x199c44: 0xc1eb53a  jal         func_7AD4E8
label_199c48:
    if (ctx->pc == 0x199C48u) {
        ctx->pc = 0x199C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C44u;
        // 0x199c48: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199C4Cu;
        goto label_199c4c;
    }
    ctx->pc = 0x199C44u;
    SET_GPR_U32(ctx, 31, 0x199C4Cu);
    ctx->pc = 0x199C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199C44u;
    // 0x199c48: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x199C44u, 0x199C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199C4Cu;
label_199c4c:
    // 0x199c4c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x199c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_199c50:
    // 0x199c50: 0xa3a00022  sb          $zero, 0x22($sp)
    ctx->pc = 0x199c50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 0));
label_199c54:
    // 0x199c54: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x199c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_199c58:
    // 0x199c58: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x199c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_199c5c:
    // 0x199c5c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x199c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_199c60:
    // 0x199c60: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x199c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
label_199c64:
    // 0x199c64: 0xa3a00021  sb          $zero, 0x21($sp)
    ctx->pc = 0x199c64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
label_199c68:
    // 0x199c68: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x199c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_199c6c:
    // 0x199c6c: 0xc19e570  jal         func_6795C0
label_199c70:
    if (ctx->pc == 0x199C70u) {
        ctx->pc = 0x199C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C6Cu;
        // 0x199c70: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199C74u;
        goto label_199c74;
    }
    ctx->pc = 0x199C6Cu;
    SET_GPR_U32(ctx, 31, 0x199C74u);
    ctx->pc = 0x199C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199C6Cu;
    // 0x199c70: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x199C6Cu, 0x199C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199C74u;
label_199c74:
    // 0x199c74: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x199c74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_199c78:
    // 0x199c78: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_199c7c:
    if (ctx->pc == 0x199C7Cu) {
        ctx->pc = 0x199C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C78u;
        // 0x199c7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199C80u;
        goto label_199c80;
    }
    ctx->pc = 0x199C78u;
    {
        const bool branch_taken_0x199c78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x199C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C78u;
        // 0x199c7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199c78) {
            ctx->pc = 0x199C9Cu;
            goto label_199c9c;
        }
    }
    ctx->pc = 0x199C80u;
label_199c80:
    // 0x199c80: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_199c84:
    if (ctx->pc == 0x199C84u) {
        ctx->pc = 0x199C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C80u;
        // 0x199c84: 0x93a20021  lbu         $v0, 0x21($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199C88u;
        goto label_199c88;
    }
    ctx->pc = 0x199C80u;
    {
        const bool branch_taken_0x199c80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x199C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C80u;
        // 0x199c84: 0x93a20021  lbu         $v0, 0x21($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199c80) {
            ctx->pc = 0x199CB4u;
            goto label_199cb4;
        }
    }
    ctx->pc = 0x199C88u;
label_199c88:
    // 0x199c88: 0x27a40024  addiu       $a0, $sp, 0x24
    ctx->pc = 0x199c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_199c8c:
    // 0x199c8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x199c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199c90:
    // 0x199c90: 0xc19e74a  jal         func_679D28
label_199c94:
    if (ctx->pc == 0x199C94u) {
        ctx->pc = 0x199C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C90u;
        // 0x199c94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199C98u;
        goto label_199c98;
    }
    ctx->pc = 0x199C90u;
    SET_GPR_U32(ctx, 31, 0x199C98u);
    ctx->pc = 0x199C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199C90u;
    // 0x199c94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x199C90u, 0x199C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199C98u;
label_199c98:
    // 0x199c98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199c9c:
    // 0x199c9c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_199ca0:
    if (ctx->pc == 0x199CA0u) {
        ctx->pc = 0x199CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C9Cu;
        // 0x199ca0: 0x93a20021  lbu         $v0, 0x21($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199CA4u;
        goto label_199ca4;
    }
    ctx->pc = 0x199C9Cu;
    {
        const bool branch_taken_0x199c9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x199CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C9Cu;
        // 0x199ca0: 0x93a20021  lbu         $v0, 0x21($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199c9c) {
            ctx->pc = 0x199CB4u;
            goto label_199cb4;
        }
    }
    ctx->pc = 0x199CA4u;
label_199ca4:
    // 0x199ca4: 0xc065e1e  jal         func_197878
label_199ca8:
    if (ctx->pc == 0x199CA8u) {
        ctx->pc = 0x199CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CA4u;
        // 0x199ca8: 0x27a40021  addiu       $a0, $sp, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199CACu;
        goto label_199cac;
    }
    ctx->pc = 0x199CA4u;
    SET_GPR_U32(ctx, 31, 0x199CACu);
    ctx->pc = 0x199CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199CA4u;
    // 0x199ca8: 0x27a40021  addiu       $a0, $sp, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x199CA4u, 0x199CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199CACu;
label_199cac:
    // 0x199cac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199cb0:
    // 0x199cb0: 0x93a20021  lbu         $v0, 0x21($sp)
    ctx->pc = 0x199cb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
label_199cb4:
    // 0x199cb4: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_199cb8:
    if (ctx->pc == 0x199CB8u) {
        ctx->pc = 0x199CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CB4u;
        // 0x199cb8: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199CBCu;
        goto label_199cbc;
    }
    ctx->pc = 0x199CB4u;
    {
        const bool branch_taken_0x199cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CB4u;
        // 0x199cb8: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199cb4) {
            ctx->pc = 0x199D44u;
            goto label_199d44;
        }
    }
    ctx->pc = 0x199CBCu;
label_199cbc:
    // 0x199cbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x199cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199cc0:
    // 0x199cc0: 0xc1fe7b6  jal         func_7F9ED8
label_199cc4:
    if (ctx->pc == 0x199CC4u) {
        ctx->pc = 0x199CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CC0u;
        // 0x199cc4: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
        ctx->in_delay_slot = false;
        ctx->pc = 0x199CC8u;
        goto label_199cc8;
    }
    ctx->pc = 0x199CC0u;
    SET_GPR_U32(ctx, 31, 0x199CC8u);
    ctx->pc = 0x199CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199CC0u;
    // 0x199cc4: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x199CC0u, 0x199CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199CC8u;
label_199cc8:
    // 0x199cc8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_199ccc:
    if (ctx->pc == 0x199CCCu) {
        ctx->pc = 0x199CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CC8u;
        // 0x199ccc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199CD0u;
        goto label_199cd0;
    }
    ctx->pc = 0x199CC8u;
    {
        const bool branch_taken_0x199cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CC8u;
        // 0x199ccc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199cc8) {
            ctx->pc = 0x199CE4u;
            goto label_199ce4;
        }
    }
    ctx->pc = 0x199CD0u;
label_199cd0:
    // 0x199cd0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x199cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
label_199cd4:
    // 0x199cd4: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x199cd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
label_199cd8:
    // 0x199cd8: 0xc19bb3a  jal         func_66ECE8
label_199cdc:
    if (ctx->pc == 0x199CDCu) {
        ctx->pc = 0x199CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CD8u;
        // 0x199cdc: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199CE0u;
        goto label_199ce0;
    }
    ctx->pc = 0x199CD8u;
    SET_GPR_U32(ctx, 31, 0x199CE0u);
    ctx->pc = 0x199CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199CD8u;
    // 0x199cdc: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x199CD8u, 0x199CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199CE0u;
label_199ce0:
    // 0x199ce0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199ce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199ce4:
    // 0x199ce4: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x199ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
label_199ce8:
    // 0x199ce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x199ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199cec:
    // 0x199cec: 0xc1fe7b6  jal         func_7F9ED8
label_199cf0:
    if (ctx->pc == 0x199CF0u) {
        ctx->pc = 0x199CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CECu;
        // 0x199cf0: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x199CF4u;
        goto label_199cf4;
    }
    ctx->pc = 0x199CECu;
    SET_GPR_U32(ctx, 31, 0x199CF4u);
    ctx->pc = 0x199CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199CECu;
    // 0x199cf0: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x199CECu, 0x199CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199CF4u;
label_199cf4:
    // 0x199cf4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_199cf8:
    if (ctx->pc == 0x199CF8u) {
        ctx->pc = 0x199CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CF4u;
        // 0x199cf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199CFCu;
        goto label_199cfc;
    }
    ctx->pc = 0x199CF4u;
    {
        const bool branch_taken_0x199cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CF4u;
        // 0x199cf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199cf4) {
            ctx->pc = 0x199D14u;
            goto label_199d14;
        }
    }
    ctx->pc = 0x199CFCu;
label_199cfc:
    // 0x199cfc: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x199cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
label_199d00:
    // 0x199d00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x199d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199d04:
    // 0x199d04: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x199d04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
label_199d08:
    // 0x199d08: 0xc19bb3a  jal         func_66ECE8
label_199d0c:
    if (ctx->pc == 0x199D0Cu) {
        ctx->pc = 0x199D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D08u;
        // 0x199d0c: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D10u;
        goto label_199d10;
    }
    ctx->pc = 0x199D08u;
    SET_GPR_U32(ctx, 31, 0x199D10u);
    ctx->pc = 0x199D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D08u;
    // 0x199d0c: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x199D08u, 0x199D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D10u;
label_199d10:
    // 0x199d10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199d10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199d14:
    // 0x199d14: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x199d14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
label_199d18:
    // 0x199d18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x199d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199d1c:
    // 0x199d1c: 0xc1fe7b6  jal         func_7F9ED8
label_199d20:
    if (ctx->pc == 0x199D20u) {
        ctx->pc = 0x199D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D1Cu;
        // 0x199d20: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D24u;
        goto label_199d24;
    }
    ctx->pc = 0x199D1Cu;
    SET_GPR_U32(ctx, 31, 0x199D24u);
    ctx->pc = 0x199D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D1Cu;
    // 0x199d20: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x199D1Cu, 0x199D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D24u;
label_199d24:
    // 0x199d24: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_199d28:
    if (ctx->pc == 0x199D28u) {
        ctx->pc = 0x199D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D24u;
        // 0x199d28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D2Cu;
        goto label_199d2c;
    }
    ctx->pc = 0x199D24u;
    {
        const bool branch_taken_0x199d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D24u;
        // 0x199d28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199d24) {
            ctx->pc = 0x199D44u;
            goto label_199d44;
        }
    }
    ctx->pc = 0x199D2Cu;
label_199d2c:
    // 0x199d2c: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x199d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
label_199d30:
    // 0x199d30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x199d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199d34:
    // 0x199d34: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x199d34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
label_199d38:
    // 0x199d38: 0xc19bb3a  jal         func_66ECE8
label_199d3c:
    if (ctx->pc == 0x199D3Cu) {
        ctx->pc = 0x199D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D38u;
        // 0x199d3c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D40u;
        goto label_199d40;
    }
    ctx->pc = 0x199D38u;
    SET_GPR_U32(ctx, 31, 0x199D40u);
    ctx->pc = 0x199D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D38u;
    // 0x199d3c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x199D38u, 0x199D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D40u;
label_199d40:
    // 0x199d40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199d40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199d44:
    // 0x199d44: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x199d44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199d48:
    // 0x199d48: 0x1000004c  b           . + 4 + (0x4C << 2)
label_199d4c:
    if (ctx->pc == 0x199D4Cu) {
        ctx->pc = 0x199D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D48u;
        // 0x199d4c: 0x3c160011  lui         $s6, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D50u;
        goto label_199d50;
    }
    ctx->pc = 0x199D48u;
    {
        const bool branch_taken_0x199d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D48u;
        // 0x199d4c: 0x3c160011  lui         $s6, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199d48) {
            ctx->pc = 0x199E7Cu;
            goto label_199e7c;
        }
    }
    ctx->pc = 0x199D50u;
label_199d50:
    // 0x199d50: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
label_199d54:
    if (ctx->pc == 0x199D54u) {
        ctx->pc = 0x199D58u;
        goto label_199d58;
    }
    ctx->pc = 0x199D50u;
    {
        const bool branch_taken_0x199d50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x199d50) {
            ctx->pc = 0x199D74u;
            goto label_199d74;
        }
    }
    ctx->pc = 0x199D58u;
label_199d58:
    // 0x199d58: 0xc194700  jal         func_651C00
label_199d5c:
    if (ctx->pc == 0x199D5Cu) {
        ctx->pc = 0x199D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D58u;
        // 0x199d5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D60u;
        goto label_199d60;
    }
    ctx->pc = 0x199D58u;
    SET_GPR_U32(ctx, 31, 0x199D60u);
    ctx->pc = 0x199D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D58u;
    // 0x199d5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x199D58u, 0x199D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D60u;
label_199d60:
    // 0x199d60: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x199d60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199d64:
    // 0x199d64: 0x27a50022  addiu       $a1, $sp, 0x22
    ctx->pc = 0x199d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
label_199d68:
    // 0x199d68: 0xc19abd4  jal         func_66AF50
label_199d6c:
    if (ctx->pc == 0x199D6Cu) {
        ctx->pc = 0x199D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D68u;
        // 0x199d6c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D70u;
        goto label_199d70;
    }
    ctx->pc = 0x199D68u;
    SET_GPR_U32(ctx, 31, 0x199D70u);
    ctx->pc = 0x199D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D68u;
    // 0x199d6c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AF50u, 0x199D68u, 0x199D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D70u;
label_199d70:
    // 0x199d70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199d70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199d74:
    // 0x199d74: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x199d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_199d78:
    // 0x199d78: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x199d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_199d7c:
    // 0x199d7c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x199d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_199d80:
    // 0x199d80: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x199d80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_199d84:
    // 0x199d84: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x199d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_199d88:
    // 0x199d88: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
label_199d8c:
    if (ctx->pc == 0x199D8Cu) {
        ctx->pc = 0x199D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D88u;
        // 0x199d8c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D90u;
        goto label_199d90;
    }
    ctx->pc = 0x199D88u;
    {
        const bool branch_taken_0x199d88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x199D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D88u;
        // 0x199d8c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199d88) {
            ctx->pc = 0x199DC8u;
            goto label_199dc8;
        }
    }
    ctx->pc = 0x199D90u;
label_199d90:
    // 0x199d90: 0x93a20022  lbu         $v0, 0x22($sp)
    ctx->pc = 0x199d90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
label_199d94:
    // 0x199d94: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_199d98:
    if (ctx->pc == 0x199D98u) {
        ctx->pc = 0x199D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D94u;
        // 0x199d98: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D9Cu;
        goto label_199d9c;
    }
    ctx->pc = 0x199D94u;
    {
        const bool branch_taken_0x199d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D94u;
        // 0x199d98: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199d94) {
            ctx->pc = 0x199DCCu;
            goto label_199dcc;
        }
    }
    ctx->pc = 0x199D9Cu;
label_199d9c:
    // 0x199d9c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x199d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_199da0:
    // 0x199da0: 0x26c56eb0  addiu       $a1, $s6, 0x6EB0
    ctx->pc = 0x199da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 28336));
label_199da4:
    // 0x199da4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x199da4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_199da8:
    // 0x199da8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x199da8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_199dac:
    // 0x199dac: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x199dacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_199db0:
    // 0x199db0: 0xc1ff91c  jal         func_7FE470
label_199db4:
    if (ctx->pc == 0x199DB4u) {
        ctx->pc = 0x199DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DB0u;
        // 0x199db4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199DB8u;
        goto label_199db8;
    }
    ctx->pc = 0x199DB0u;
    SET_GPR_U32(ctx, 31, 0x199DB8u);
    ctx->pc = 0x199DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199DB0u;
    // 0x199db4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x199DB0u, 0x199DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199DB8u;
label_199db8:
    // 0x199db8: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x199db8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
label_199dbc:
    // 0x199dbc: 0x97b20010  lhu         $s2, 0x10($sp)
    ctx->pc = 0x199dbcu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_199dc0:
    // 0x199dc0: 0x10000002  b           . + 4 + (0x2 << 2)
label_199dc4:
    if (ctx->pc == 0x199DC4u) {
        ctx->pc = 0x199DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DC0u;
        // 0x199dc4: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199DC8u;
        goto label_199dc8;
    }
    ctx->pc = 0x199DC0u;
    {
        const bool branch_taken_0x199dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DC0u;
        // 0x199dc4: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199dc0) {
            ctx->pc = 0x199DCCu;
            goto label_199dcc;
        }
    }
    ctx->pc = 0x199DC8u;
label_199dc8:
    // 0x199dc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x199dc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199dcc:
    // 0x199dcc: 0x26330001  addiu       $s3, $s1, 0x1
    ctx->pc = 0x199dccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_199dd0:
    // 0x199dd0: 0x12400024  beqz        $s2, . + 4 + (0x24 << 2)
label_199dd4:
    if (ctx->pc == 0x199DD4u) {
        ctx->pc = 0x199DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DD0u;
        // 0x199dd4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199DD8u;
        goto label_199dd8;
    }
    ctx->pc = 0x199DD0u;
    {
        const bool branch_taken_0x199dd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x199DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DD0u;
        // 0x199dd4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199dd0) {
            ctx->pc = 0x199E64u;
            goto label_199e64;
        }
    }
    ctx->pc = 0x199DD8u;
label_199dd8:
    // 0x199dd8: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x199dd8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
label_199ddc:
    // 0x199ddc: 0x0  nop
    ctx->pc = 0x199ddcu;
    // NOP
label_199de0:
    // 0x199de0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
label_199de4:
    if (ctx->pc == 0x199DE4u) {
        ctx->pc = 0x199DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DE0u;
        // 0x199de4: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199DE8u;
        goto label_199de8;
    }
    ctx->pc = 0x199DE0u;
    {
        const bool branch_taken_0x199de0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x199DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DE0u;
        // 0x199de4: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199de0) {
            ctx->pc = 0x199E04u;
            goto label_199e04;
        }
    }
    ctx->pc = 0x199DE8u;
label_199de8:
    // 0x199de8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x199de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199dec:
    // 0x199dec: 0x26856e60  addiu       $a1, $s4, 0x6E60
    ctx->pc = 0x199decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 28256));
label_199df0:
    // 0x199df0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x199df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_199df4:
    // 0x199df4: 0xc1ff91c  jal         func_7FE470
label_199df8:
    if (ctx->pc == 0x199DF8u) {
        ctx->pc = 0x199DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DF4u;
        // 0x199df8: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199DFCu;
        goto label_199dfc;
    }
    ctx->pc = 0x199DF4u;
    SET_GPR_U32(ctx, 31, 0x199DFCu);
    ctx->pc = 0x199DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199DF4u;
    // 0x199df8: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x199DF4u, 0x199DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199DFCu;
label_199dfc:
    // 0x199dfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199dfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199e00:
    // 0x199e00: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x199e00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_199e04:
    // 0x199e04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_199e08:
    if (ctx->pc == 0x199E08u) {
        ctx->pc = 0x199E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E04u;
        // 0x199e08: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E0Cu;
        goto label_199e0c;
    }
    ctx->pc = 0x199E04u;
    {
        const bool branch_taken_0x199e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E04u;
        // 0x199e08: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e04) {
            ctx->pc = 0x199E18u;
            goto label_199e18;
        }
    }
    ctx->pc = 0x199E0Cu;
label_199e0c:
    // 0x199e0c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x199e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_199e10:
    // 0x199e10: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_199e14:
    if (ctx->pc == 0x199E14u) {
        ctx->pc = 0x199E18u;
        goto label_199e18;
    }
    ctx->pc = 0x199E10u;
    {
        const bool branch_taken_0x199e10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x199e10) {
            ctx->pc = 0x199E30u;
            goto label_199e30;
        }
    }
    ctx->pc = 0x199E18u;
label_199e18:
    // 0x199e18: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
label_199e1c:
    if (ctx->pc == 0x199E1Cu) {
        ctx->pc = 0x199E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E18u;
        // 0x199e1c: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E20u;
        goto label_199e20;
    }
    ctx->pc = 0x199E18u;
    {
        const bool branch_taken_0x199e18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x199E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E18u;
        // 0x199e1c: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e18) {
            ctx->pc = 0x199E50u;
            goto label_199e50;
        }
    }
    ctx->pc = 0x199E20u;
label_199e20:
    // 0x199e20: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x199e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_199e24:
    // 0x199e24: 0xc074f6e  jal         func_1D3DB8
label_199e28:
    if (ctx->pc == 0x199E28u) {
        ctx->pc = 0x199E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E24u;
        // 0x199e28: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E2Cu;
        goto label_199e2c;
    }
    ctx->pc = 0x199E24u;
    SET_GPR_U32(ctx, 31, 0x199E2Cu);
    ctx->pc = 0x199E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E24u;
    // 0x199e28: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB8u, 0x199E24u, 0x199E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E2Cu;
label_199e2c:
    // 0x199e2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199e30:
    // 0x199e30: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_199e34:
    if (ctx->pc == 0x199E34u) {
        ctx->pc = 0x199E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E30u;
        // 0x199e34: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E38u;
        goto label_199e38;
    }
    ctx->pc = 0x199E30u;
    {
        const bool branch_taken_0x199e30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x199E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E30u;
        // 0x199e34: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e30) {
            ctx->pc = 0x199E50u;
            goto label_199e50;
        }
    }
    ctx->pc = 0x199E38u;
label_199e38:
    // 0x199e38: 0x8f82d6f4  lw          $v0, -0x290C($gp)
    ctx->pc = 0x199e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956788)));
label_199e3c:
    // 0x199e3c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_199e40:
    if (ctx->pc == 0x199E40u) {
        ctx->pc = 0x199E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E3Cu;
        // 0x199e40: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E44u;
        goto label_199e44;
    }
    ctx->pc = 0x199E3Cu;
    {
        const bool branch_taken_0x199e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x199e3c) {
            ctx->pc = 0x199E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199E3Cu;
            // 0x199e40: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199E50u;
            goto label_199e50;
        }
    }
    ctx->pc = 0x199E44u;
label_199e44:
    // 0x199e44: 0x40f809  jalr        $v0
label_199e48:
    if (ctx->pc == 0x199E48u) {
        ctx->pc = 0x199E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E44u;
        // 0x199e48: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E4Cu;
        goto label_199e4c;
    }
    ctx->pc = 0x199E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x199E4Cu);
        ctx->pc = 0x199E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E44u;
        // 0x199e48: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199E44u, 0x199E4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x199E4Cu;
label_199e4c:
    // 0x199e4c: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x199e4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_199e50:
    // 0x199e50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x199e50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_199e54:
    // 0x199e54: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x199e54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_199e58:
    // 0x199e58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x199e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_199e5c:
    // 0x199e5c: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
label_199e60:
    if (ctx->pc == 0x199E60u) {
        ctx->pc = 0x199E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E5Cu;
        // 0x199e60: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E64u;
        goto label_199e64;
    }
    ctx->pc = 0x199E5Cu;
    {
        const bool branch_taken_0x199e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x199E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E5Cu;
        // 0x199e60: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e5c) {
            ctx->pc = 0x199DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_199de0;
        }
    }
    ctx->pc = 0x199E64u;
label_199e64:
    // 0x199e64: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x199e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_199e68:
    // 0x199e68: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_199e6c:
    if (ctx->pc == 0x199E6Cu) {
        ctx->pc = 0x199E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E68u;
        // 0x199e6c: 0x3271ffff  andi        $s1, $s3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E70u;
        goto label_199e70;
    }
    ctx->pc = 0x199E68u;
    {
        const bool branch_taken_0x199e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E68u;
        // 0x199e6c: 0x3271ffff  andi        $s1, $s3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e68) {
            ctx->pc = 0x199E7Cu;
            goto label_199e7c;
        }
    }
    ctx->pc = 0x199E70u;
label_199e70:
    // 0x199e70: 0xc1ff972  jal         func_7FE5C8
label_199e74:
    if (ctx->pc == 0x199E74u) {
        ctx->pc = 0x199E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E70u;
        // 0x199e74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E78u;
        goto label_199e78;
    }
    ctx->pc = 0x199E70u;
    SET_GPR_U32(ctx, 31, 0x199E78u);
    ctx->pc = 0x199E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E70u;
    // 0x199e74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x199E70u, 0x199E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E78u;
label_199e78:
    // 0x199e78: 0x3271ffff  andi        $s1, $s3, 0xFFFF
    ctx->pc = 0x199e78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
label_199e7c:
    // 0x199e7c: 0xc1946fe  jal         func_651BF8
label_199e80:
    if (ctx->pc == 0x199E80u) {
        ctx->pc = 0x199E84u;
        goto label_199e84;
    }
    ctx->pc = 0x199E7Cu;
    SET_GPR_U32(ctx, 31, 0x199E84u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x199E7Cu, 0x199E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199E84u;
label_199e84:
    // 0x199e84: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x199e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_199e88:
    // 0x199e88: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
label_199e8c:
    if (ctx->pc == 0x199E8Cu) {
        ctx->pc = 0x199E90u;
        goto label_199e90;
    }
    ctx->pc = 0x199E88u;
    {
        const bool branch_taken_0x199e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x199e88) {
            ctx->pc = 0x199D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_199d50;
        }
    }
    ctx->pc = 0x199E90u;
label_199e90:
    // 0x199e90: 0x13c00005  beqz        $fp, . + 4 + (0x5 << 2)
label_199e94:
    if (ctx->pc == 0x199E94u) {
        ctx->pc = 0x199E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E90u;
        // 0x199e94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199E98u;
        goto label_199e98;
    }
    ctx->pc = 0x199E90u;
    {
        const bool branch_taken_0x199e90 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x199E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E90u;
        // 0x199e94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199e90) {
            ctx->pc = 0x199EA8u;
            goto label_199ea8;
        }
    }
    ctx->pc = 0x199E98u;
label_199e98:
    // 0x199e98: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x199e98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
label_199e9c:
    // 0x199e9c: 0xc19bb72  jal         func_66EDC8
label_199ea0:
    if (ctx->pc == 0x199EA0u) {
        ctx->pc = 0x199EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199E9Cu;
        // 0x199ea0: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
        ctx->in_delay_slot = false;
        ctx->pc = 0x199EA4u;
        goto label_199ea4;
    }
    ctx->pc = 0x199E9Cu;
    SET_GPR_U32(ctx, 31, 0x199EA4u);
    ctx->pc = 0x199EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199E9Cu;
    // 0x199ea0: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x199E9Cu, 0x199EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199EA4u;
label_199ea4:
    // 0x199ea4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199ea8:
    // 0x199ea8: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x199ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_199eac:
    // 0x199eac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_199eb0:
    if (ctx->pc == 0x199EB0u) {
        ctx->pc = 0x199EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EACu;
        // 0x199eb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199EB4u;
        goto label_199eb4;
    }
    ctx->pc = 0x199EACu;
    {
        const bool branch_taken_0x199eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EACu;
        // 0x199eb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199eac) {
            ctx->pc = 0x199EC4u;
            goto label_199ec4;
        }
    }
    ctx->pc = 0x199EB4u;
label_199eb4:
    // 0x199eb4: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x199eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
label_199eb8:
    // 0x199eb8: 0xc19bb72  jal         func_66EDC8
label_199ebc:
    if (ctx->pc == 0x199EBCu) {
        ctx->pc = 0x199EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EB8u;
        // 0x199ebc: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x199EC0u;
        goto label_199ec0;
    }
    ctx->pc = 0x199EB8u;
    SET_GPR_U32(ctx, 31, 0x199EC0u);
    ctx->pc = 0x199EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199EB8u;
    // 0x199ebc: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x199EB8u, 0x199EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199EC0u;
label_199ec0:
    // 0x199ec0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199ec4:
    // 0x199ec4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x199ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_199ec8:
    // 0x199ec8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_199ecc:
    if (ctx->pc == 0x199ECCu) {
        ctx->pc = 0x199ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EC8u;
        // 0x199ecc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199ED0u;
        goto label_199ed0;
    }
    ctx->pc = 0x199EC8u;
    {
        const bool branch_taken_0x199ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199EC8u;
        // 0x199ecc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199ec8) {
            ctx->pc = 0x199EE0u;
            goto label_199ee0;
        }
    }
    ctx->pc = 0x199ED0u;
label_199ed0:
    // 0x199ed0: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x199ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
label_199ed4:
    // 0x199ed4: 0xc19bb72  jal         func_66EDC8
label_199ed8:
    if (ctx->pc == 0x199ED8u) {
        ctx->pc = 0x199ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199ED4u;
        // 0x199ed8: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x199EDCu;
        goto label_199edc;
    }
    ctx->pc = 0x199ED4u;
    SET_GPR_U32(ctx, 31, 0x199EDCu);
    ctx->pc = 0x199ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199ED4u;
    // 0x199ed8: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x199ED4u, 0x199EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199EDCu;
label_199edc:
    // 0x199edc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x199edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199ee0:
    // 0x199ee0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x199ee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_199ee4:
    // 0x199ee4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x199ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_199ee8:
    // 0x199ee8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x199ee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_199eec:
    // 0x199eec: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x199eecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_199ef0:
    // 0x199ef0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x199ef0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_199ef4:
    // 0x199ef4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x199ef4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_199ef8:
    // 0x199ef8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x199ef8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_199efc:
    // 0x199efc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x199efcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_199f00:
    // 0x199f00: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x199f00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_199f04:
    // 0x199f04: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x199f04u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_199f08:
    // 0x199f08: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x199f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_199f0c:
    // 0x199f0c: 0x3e00008  jr          $ra
label_199f10:
    if (ctx->pc == 0x199F10u) {
        ctx->pc = 0x199F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F0Cu;
        // 0x199f10: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199F14u;
        goto label_199f14;
    }
    ctx->pc = 0x199F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199F0Cu;
        // 0x199f10: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199F14u;
label_199f14:
    // 0x199f14: 0x0  nop
    ctx->pc = 0x199f14u;
    // NOP
}
