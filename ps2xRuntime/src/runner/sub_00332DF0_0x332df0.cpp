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

// Function: sub_00332DF0
// Address: 0x332df0 - 0x333020
void sub_00332DF0_0x332df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00332DF0_0x332df0");
#endif

    switch (ctx->pc) {
        case 0x332df0u: goto label_332df0;
        case 0x332df4u: goto label_332df4;
        case 0x332df8u: goto label_332df8;
        case 0x332dfcu: goto label_332dfc;
        case 0x332e00u: goto label_332e00;
        case 0x332e04u: goto label_332e04;
        case 0x332e08u: goto label_332e08;
        case 0x332e0cu: goto label_332e0c;
        case 0x332e10u: goto label_332e10;
        case 0x332e14u: goto label_332e14;
        case 0x332e18u: goto label_332e18;
        case 0x332e1cu: goto label_332e1c;
        case 0x332e20u: goto label_332e20;
        case 0x332e24u: goto label_332e24;
        case 0x332e28u: goto label_332e28;
        case 0x332e2cu: goto label_332e2c;
        case 0x332e30u: goto label_332e30;
        case 0x332e34u: goto label_332e34;
        case 0x332e38u: goto label_332e38;
        case 0x332e3cu: goto label_332e3c;
        case 0x332e40u: goto label_332e40;
        case 0x332e44u: goto label_332e44;
        case 0x332e48u: goto label_332e48;
        case 0x332e4cu: goto label_332e4c;
        case 0x332e50u: goto label_332e50;
        case 0x332e54u: goto label_332e54;
        case 0x332e58u: goto label_332e58;
        case 0x332e5cu: goto label_332e5c;
        case 0x332e60u: goto label_332e60;
        case 0x332e64u: goto label_332e64;
        case 0x332e68u: goto label_332e68;
        case 0x332e6cu: goto label_332e6c;
        case 0x332e70u: goto label_332e70;
        case 0x332e74u: goto label_332e74;
        case 0x332e78u: goto label_332e78;
        case 0x332e7cu: goto label_332e7c;
        case 0x332e80u: goto label_332e80;
        case 0x332e84u: goto label_332e84;
        case 0x332e88u: goto label_332e88;
        case 0x332e8cu: goto label_332e8c;
        case 0x332e90u: goto label_332e90;
        case 0x332e94u: goto label_332e94;
        case 0x332e98u: goto label_332e98;
        case 0x332e9cu: goto label_332e9c;
        case 0x332ea0u: goto label_332ea0;
        case 0x332ea4u: goto label_332ea4;
        case 0x332ea8u: goto label_332ea8;
        case 0x332eacu: goto label_332eac;
        case 0x332eb0u: goto label_332eb0;
        case 0x332eb4u: goto label_332eb4;
        case 0x332eb8u: goto label_332eb8;
        case 0x332ebcu: goto label_332ebc;
        case 0x332ec0u: goto label_332ec0;
        case 0x332ec4u: goto label_332ec4;
        case 0x332ec8u: goto label_332ec8;
        case 0x332eccu: goto label_332ecc;
        case 0x332ed0u: goto label_332ed0;
        case 0x332ed4u: goto label_332ed4;
        case 0x332ed8u: goto label_332ed8;
        case 0x332edcu: goto label_332edc;
        case 0x332ee0u: goto label_332ee0;
        case 0x332ee4u: goto label_332ee4;
        case 0x332ee8u: goto label_332ee8;
        case 0x332eecu: goto label_332eec;
        case 0x332ef0u: goto label_332ef0;
        case 0x332ef4u: goto label_332ef4;
        case 0x332ef8u: goto label_332ef8;
        case 0x332efcu: goto label_332efc;
        case 0x332f00u: goto label_332f00;
        case 0x332f04u: goto label_332f04;
        case 0x332f08u: goto label_332f08;
        case 0x332f0cu: goto label_332f0c;
        case 0x332f10u: goto label_332f10;
        case 0x332f14u: goto label_332f14;
        case 0x332f18u: goto label_332f18;
        case 0x332f1cu: goto label_332f1c;
        case 0x332f20u: goto label_332f20;
        case 0x332f24u: goto label_332f24;
        case 0x332f28u: goto label_332f28;
        case 0x332f2cu: goto label_332f2c;
        case 0x332f30u: goto label_332f30;
        case 0x332f34u: goto label_332f34;
        case 0x332f38u: goto label_332f38;
        case 0x332f3cu: goto label_332f3c;
        case 0x332f40u: goto label_332f40;
        case 0x332f44u: goto label_332f44;
        case 0x332f48u: goto label_332f48;
        case 0x332f4cu: goto label_332f4c;
        case 0x332f50u: goto label_332f50;
        case 0x332f54u: goto label_332f54;
        case 0x332f58u: goto label_332f58;
        case 0x332f5cu: goto label_332f5c;
        case 0x332f60u: goto label_332f60;
        case 0x332f64u: goto label_332f64;
        case 0x332f68u: goto label_332f68;
        case 0x332f6cu: goto label_332f6c;
        case 0x332f70u: goto label_332f70;
        case 0x332f74u: goto label_332f74;
        case 0x332f78u: goto label_332f78;
        case 0x332f7cu: goto label_332f7c;
        case 0x332f80u: goto label_332f80;
        case 0x332f84u: goto label_332f84;
        case 0x332f88u: goto label_332f88;
        case 0x332f8cu: goto label_332f8c;
        case 0x332f90u: goto label_332f90;
        case 0x332f94u: goto label_332f94;
        case 0x332f98u: goto label_332f98;
        case 0x332f9cu: goto label_332f9c;
        case 0x332fa0u: goto label_332fa0;
        case 0x332fa4u: goto label_332fa4;
        case 0x332fa8u: goto label_332fa8;
        case 0x332facu: goto label_332fac;
        case 0x332fb0u: goto label_332fb0;
        case 0x332fb4u: goto label_332fb4;
        case 0x332fb8u: goto label_332fb8;
        case 0x332fbcu: goto label_332fbc;
        case 0x332fc0u: goto label_332fc0;
        case 0x332fc4u: goto label_332fc4;
        case 0x332fc8u: goto label_332fc8;
        case 0x332fccu: goto label_332fcc;
        case 0x332fd0u: goto label_332fd0;
        case 0x332fd4u: goto label_332fd4;
        case 0x332fd8u: goto label_332fd8;
        case 0x332fdcu: goto label_332fdc;
        case 0x332fe0u: goto label_332fe0;
        case 0x332fe4u: goto label_332fe4;
        case 0x332fe8u: goto label_332fe8;
        case 0x332fecu: goto label_332fec;
        case 0x332ff0u: goto label_332ff0;
        case 0x332ff4u: goto label_332ff4;
        case 0x332ff8u: goto label_332ff8;
        case 0x332ffcu: goto label_332ffc;
        case 0x333000u: goto label_333000;
        case 0x333004u: goto label_333004;
        case 0x333008u: goto label_333008;
        case 0x33300cu: goto label_33300c;
        case 0x333010u: goto label_333010;
        case 0x333014u: goto label_333014;
        case 0x333018u: goto label_333018;
        case 0x33301cu: goto label_33301c;
        default: break;
    }

    ctx->pc = 0x332df0u;

label_332df0:
    // 0x332df0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x332df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_332df4:
    // 0x332df4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x332df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_332df8:
    // 0x332df8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x332df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_332dfc:
    // 0x332dfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x332dfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_332e00:
    // 0x332e00: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x332e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_332e04:
    // 0x332e04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x332e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_332e08:
    // 0x332e08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x332e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_332e0c:
    // 0x332e0c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x332e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_332e10:
    // 0x332e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x332e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_332e14:
    // 0x332e14: 0xc0cccbe  jal         func_3332F8
label_332e18:
    if (ctx->pc == 0x332E18u) {
        ctx->pc = 0x332E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332E14u;
        // 0x332e18: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332E1Cu;
        goto label_332e1c;
    }
    ctx->pc = 0x332E14u;
    SET_GPR_U32(ctx, 31, 0x332E1Cu);
    ctx->pc = 0x332E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332E14u;
    // 0x332e18: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3332F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3332F8u, 0x332E14u, 0x332E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332E1Cu;
label_332e1c:
    // 0x332e1c: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x332e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_332e20:
    // 0x332e20: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x332e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_332e24:
    // 0x332e24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x332e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_332e28:
    // 0x332e28: 0x2463d478  addiu       $v1, $v1, -0x2B88
    ctx->pc = 0x332e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956152));
label_332e2c:
    // 0x332e2c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x332e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_332e30:
    // 0x332e30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x332e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_332e34:
    // 0x332e34: 0xa2000038  sb          $zero, 0x38($s0)
    ctx->pc = 0x332e34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 0));
label_332e38:
    // 0x332e38: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x332e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_332e3c:
    // 0x332e3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x332e3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_332e40:
    // 0x332e40: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x332e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_332e44:
    // 0x332e44: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x332e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_332e48:
    // 0x332e48: 0xc1f1cc4  jal         func_7C7310
label_332e4c:
    if (ctx->pc == 0x332E4Cu) {
        ctx->pc = 0x332E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332E48u;
        // 0x332e4c: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332E50u;
        goto label_332e50;
    }
    ctx->pc = 0x332E48u;
    SET_GPR_U32(ctx, 31, 0x332E50u);
    ctx->pc = 0x332E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332E48u;
    // 0x332e4c: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x332E48u, 0x332E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332E50u;
label_332e50:
    // 0x332e50: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x332e50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_332e54:
    // 0x332e54: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x332e54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_332e58:
    // 0x332e58: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x332e58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_332e5c:
    // 0x332e5c: 0x24a5d458  addiu       $a1, $a1, -0x2BA8
    ctx->pc = 0x332e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956120));
label_332e60:
    // 0x332e60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_332e64:
    // 0x332e64: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x332e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_332e68:
    // 0x332e68: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x332e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_332e6c:
    // 0x332e6c: 0xc1eb582  jal         func_7AD608
label_332e70:
    if (ctx->pc == 0x332E70u) {
        ctx->pc = 0x332E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332E6Cu;
        // 0x332e70: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332E74u;
        goto label_332e74;
    }
    ctx->pc = 0x332E6Cu;
    SET_GPR_U32(ctx, 31, 0x332E74u);
    ctx->pc = 0x332E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332E6Cu;
    // 0x332e70: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x332E6Cu, 0x332E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332E74u;
label_332e74:
    // 0x332e74: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_332e78:
    if (ctx->pc == 0x332E78u) {
        ctx->pc = 0x332E7Cu;
        goto label_332e7c;
    }
    ctx->pc = 0x332E74u;
    {
        const bool branch_taken_0x332e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x332e74) {
            ctx->pc = 0x332E88u;
            goto label_332e88;
        }
    }
    ctx->pc = 0x332E7Cu;
label_332e7c:
    // 0x332e7c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x332e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_332e80:
    // 0x332e80: 0x10000004  b           . + 4 + (0x4 << 2)
label_332e84:
    if (ctx->pc == 0x332E84u) {
        ctx->pc = 0x332E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332E80u;
        // 0x332e84: 0x2229021  addu        $s2, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332E88u;
        goto label_332e88;
    }
    ctx->pc = 0x332E80u;
    {
        const bool branch_taken_0x332e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332E80u;
        // 0x332e84: 0x2229021  addu        $s2, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332e80) {
            ctx->pc = 0x332E94u;
            goto label_332e94;
        }
    }
    ctx->pc = 0x332E88u;
label_332e88:
    // 0x332e88: 0xc1f878c  jal         func_7E1E30
label_332e8c:
    if (ctx->pc == 0x332E8Cu) {
        ctx->pc = 0x332E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332E88u;
        // 0x332e8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332E90u;
        goto label_332e90;
    }
    ctx->pc = 0x332E88u;
    SET_GPR_U32(ctx, 31, 0x332E90u);
    ctx->pc = 0x332E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332E88u;
    // 0x332e8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x332E88u, 0x332E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332E90u;
label_332e90:
    // 0x332e90: 0x8e320018  lw          $s2, 0x18($s1)
    ctx->pc = 0x332e90u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_332e94:
    // 0x332e94: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x332e94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_332e98:
    // 0x332e98: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x332e98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_332e9c:
    // 0x332e9c: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
label_332ea0:
    if (ctx->pc == 0x332EA0u) {
        ctx->pc = 0x332EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332E9Cu;
        // 0x332ea0: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332EA4u;
        goto label_332ea4;
    }
    ctx->pc = 0x332E9Cu;
    {
        const bool branch_taken_0x332e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x332EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332E9Cu;
        // 0x332ea0: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332e9c) {
            ctx->pc = 0x332EB0u;
            goto label_332eb0;
        }
    }
    ctx->pc = 0x332EA4u;
label_332ea4:
    // 0x332ea4: 0xc1f86ae  jal         func_7E1AB8
label_332ea8:
    if (ctx->pc == 0x332EA8u) {
        ctx->pc = 0x332EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332EA4u;
        // 0x332ea8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332EACu;
        goto label_332eac;
    }
    ctx->pc = 0x332EA4u;
    SET_GPR_U32(ctx, 31, 0x332EACu);
    ctx->pc = 0x332EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332EA4u;
    // 0x332ea8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1AB8u, 0x332EA4u, 0x332EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332EACu;
label_332eac:
    // 0x332eac: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x332eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_332eb0:
    // 0x332eb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_332eb4:
    // 0x332eb4: 0xc1f8730  jal         func_7E1CC0
label_332eb8:
    if (ctx->pc == 0x332EB8u) {
        ctx->pc = 0x332EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332EB4u;
        // 0x332eb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332EBCu;
        goto label_332ebc;
    }
    ctx->pc = 0x332EB4u;
    SET_GPR_U32(ctx, 31, 0x332EBCu);
    ctx->pc = 0x332EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332EB4u;
    // 0x332eb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1CC0u, 0x332EB4u, 0x332EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332EBCu;
label_332ebc:
    // 0x332ebc: 0xc0cae78  jal         func_32B9E0
label_332ec0:
    if (ctx->pc == 0x332EC0u) {
        ctx->pc = 0x332EC4u;
        goto label_332ec4;
    }
    ctx->pc = 0x332EBCu;
    SET_GPR_U32(ctx, 31, 0x332EC4u);
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x332EBCu, 0x332EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332EC4u;
label_332ec4:
    // 0x332ec4: 0x8c4a0060  lw          $t2, 0x60($v0)
    ctx->pc = 0x332ec4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_332ec8:
    // 0x332ec8: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x332ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_332ecc:
    // 0x332ecc: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x332eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_332ed0:
    // 0x332ed0: 0x26070034  addiu       $a3, $s0, 0x34
    ctx->pc = 0x332ed0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_332ed4:
    // 0x332ed4: 0x85440070  lh          $a0, 0x70($t2)
    ctx->pc = 0x332ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 112)));
label_332ed8:
    // 0x332ed8: 0x26080018  addiu       $t0, $s0, 0x18
    ctx->pc = 0x332ed8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_332edc:
    // 0x332edc: 0x8d430074  lw          $v1, 0x74($t2)
    ctx->pc = 0x332edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 116)));
label_332ee0:
    // 0x332ee0: 0x26090020  addiu       $t1, $s0, 0x20
    ctx->pc = 0x332ee0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_332ee4:
    // 0x332ee4: 0x260a0028  addiu       $t2, $s0, 0x28
    ctx->pc = 0x332ee4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_332ee8:
    // 0x332ee8: 0x60f809  jalr        $v1
label_332eec:
    if (ctx->pc == 0x332EECu) {
        ctx->pc = 0x332EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332EE8u;
        // 0x332eec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332EF0u;
        goto label_332ef0;
    }
    ctx->pc = 0x332EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x332EF0u);
        ctx->pc = 0x332EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332EE8u;
        // 0x332eec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332EE8u, 0x332EF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x332EF0u;
label_332ef0:
    // 0x332ef0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_332ef4:
    if (ctx->pc == 0x332EF4u) {
        ctx->pc = 0x332EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332EF0u;
        // 0x332ef4: 0x96420006  lhu         $v0, 0x6($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332EF8u;
        goto label_332ef8;
    }
    ctx->pc = 0x332EF0u;
    {
        const bool branch_taken_0x332ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x332ef0) {
            ctx->pc = 0x332EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332EF0u;
            // 0x332ef4: 0x96420006  lhu         $v0, 0x6($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x332F08u;
            goto label_332f08;
        }
    }
    ctx->pc = 0x332EF8u;
label_332ef8:
    // 0x332ef8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x332ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_332efc:
    // 0x332efc: 0xc0ccc08  jal         func_333020
label_332f00:
    if (ctx->pc == 0x332F00u) {
        ctx->pc = 0x332F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332EFCu;
        // 0x332f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332F04u;
        goto label_332f04;
    }
    ctx->pc = 0x332EFCu;
    SET_GPR_U32(ctx, 31, 0x332F04u);
    ctx->pc = 0x332F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332EFCu;
    // 0x332f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333020u, 0x332EFCu, 0x332F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332F04u;
label_332f04:
    // 0x332f04: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x332f04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_332f08:
    // 0x332f08: 0x14530007  bne         $v0, $s3, . + 4 + (0x7 << 2)
label_332f0c:
    if (ctx->pc == 0x332F0Cu) {
        ctx->pc = 0x332F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F08u;
        // 0x332f0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332F10u;
        goto label_332f10;
    }
    ctx->pc = 0x332F08u;
    {
        const bool branch_taken_0x332f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x332F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F08u;
        // 0x332f0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332f08) {
            ctx->pc = 0x332F28u;
            goto label_332f28;
        }
    }
    ctx->pc = 0x332F10u;
label_332f10:
    // 0x332f10: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x332f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_332f14:
    // 0x332f14: 0xc1f03ea  jal         func_7C0FA8
label_332f18:
    if (ctx->pc == 0x332F18u) {
        ctx->pc = 0x332F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F14u;
        // 0x332f18: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332F1Cu;
        goto label_332f1c;
    }
    ctx->pc = 0x332F14u;
    SET_GPR_U32(ctx, 31, 0x332F1Cu);
    ctx->pc = 0x332F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332F14u;
    // 0x332f18: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0FA8u, 0x332F14u, 0x332F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332F1Cu;
label_332f1c:
    // 0x332f1c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x332f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_332f20:
    // 0x332f20: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x332f20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_332f24:
    // 0x332f24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x332f24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_332f28:
    // 0x332f28: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x332f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_332f2c:
    // 0x332f2c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x332f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_332f30:
    // 0x332f30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x332f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_332f34:
    // 0x332f34: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x332f34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_332f38:
    // 0x332f38: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x332f38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_332f3c:
    // 0x332f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x332f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_332f40:
    // 0x332f40: 0x3e00008  jr          $ra
label_332f44:
    if (ctx->pc == 0x332F44u) {
        ctx->pc = 0x332F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F40u;
        // 0x332f44: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332F48u;
        goto label_332f48;
    }
    ctx->pc = 0x332F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F40u;
        // 0x332f44: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x332F48u;
label_332f48:
    // 0x332f48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x332f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_332f4c:
    // 0x332f4c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x332f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_332f50:
    // 0x332f50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x332f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_332f54:
    // 0x332f54: 0x2442d478  addiu       $v0, $v0, -0x2B88
    ctx->pc = 0x332f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956152));
label_332f58:
    // 0x332f58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x332f58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_332f5c:
    // 0x332f5c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x332f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_332f60:
    // 0x332f60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x332f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_332f64:
    // 0x332f64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x332f64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_332f68:
    // 0x332f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x332f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_332f6c:
    // 0x332f6c: 0xc0cae78  jal         func_32B9E0
label_332f70:
    if (ctx->pc == 0x332F70u) {
        ctx->pc = 0x332F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F6Cu;
        // 0x332f70: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332F74u;
        goto label_332f74;
    }
    ctx->pc = 0x332F6Cu;
    SET_GPR_U32(ctx, 31, 0x332F74u);
    ctx->pc = 0x332F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332F6Cu;
    // 0x332f70: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x332F6Cu, 0x332F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332F74u;
label_332f74:
    // 0x332f74: 0x8c480060  lw          $t0, 0x60($v0)
    ctx->pc = 0x332f74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_332f78:
    // 0x332f78: 0x26260030  addiu       $a2, $s1, 0x30
    ctx->pc = 0x332f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_332f7c:
    // 0x332f7c: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x332f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_332f80:
    // 0x332f80: 0x26270034  addiu       $a3, $s1, 0x34
    ctx->pc = 0x332f80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_332f84:
    // 0x332f84: 0x85040080  lh          $a0, 0x80($t0)
    ctx->pc = 0x332f84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 128)));
label_332f88:
    // 0x332f88: 0x8d030084  lw          $v1, 0x84($t0)
    ctx->pc = 0x332f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 132)));
label_332f8c:
    // 0x332f8c: 0x60f809  jalr        $v1
label_332f90:
    if (ctx->pc == 0x332F90u) {
        ctx->pc = 0x332F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F8Cu;
        // 0x332f90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332F94u;
        goto label_332f94;
    }
    ctx->pc = 0x332F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x332F94u);
        ctx->pc = 0x332F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F8Cu;
        // 0x332f90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332F8Cu, 0x332F94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x332F94u;
label_332f94:
    // 0x332f94: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_332f98:
    if (ctx->pc == 0x332F98u) {
        ctx->pc = 0x332F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332F94u;
        // 0x332f98: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332F9Cu;
        goto label_332f9c;
    }
    ctx->pc = 0x332F94u;
    {
        const bool branch_taken_0x332f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x332f94) {
            ctx->pc = 0x332F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332F94u;
            // 0x332f98: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x332FDCu;
            goto label_332fdc;
        }
    }
    ctx->pc = 0x332F9Cu;
label_332f9c:
    // 0x332f9c: 0x92220038  lbu         $v0, 0x38($s1)
    ctx->pc = 0x332f9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
label_332fa0:
    // 0x332fa0: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_332fa4:
    if (ctx->pc == 0x332FA4u) {
        ctx->pc = 0x332FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332FA0u;
        // 0x332fa4: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332FA8u;
        goto label_332fa8;
    }
    ctx->pc = 0x332FA0u;
    {
        const bool branch_taken_0x332fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x332fa0) {
            ctx->pc = 0x332FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332FA0u;
            // 0x332fa4: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x332FDCu;
            goto label_332fdc;
        }
    }
    ctx->pc = 0x332FA8u;
label_332fa8:
    // 0x332fa8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x332fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_332fac:
    // 0x332fac: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x332facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_332fb0:
    // 0x332fb0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x332fb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
label_332fb4:
    // 0x332fb4: 0x50900004  beql        $a0, $s0, . + 4 + (0x4 << 2)
label_332fb8:
    if (ctx->pc == 0x332FB8u) {
        ctx->pc = 0x332FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332FB4u;
        // 0x332fb8: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332FBCu;
        goto label_332fbc;
    }
    ctx->pc = 0x332FB4u;
    {
        const bool branch_taken_0x332fb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x332fb4) {
            ctx->pc = 0x332FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332FB4u;
            // 0x332fb8: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x332FC8u;
            goto label_332fc8;
        }
    }
    ctx->pc = 0x332FBCu;
label_332fbc:
    // 0x332fbc: 0xc1fd622  jal         func_7F5888
label_332fc0:
    if (ctx->pc == 0x332FC0u) {
        ctx->pc = 0x332FC4u;
        goto label_332fc4;
    }
    ctx->pc = 0x332FBCu;
    SET_GPR_U32(ctx, 31, 0x332FC4u);
    ctx->pc = 0x7F5888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5888u, 0x332FBCu, 0x332FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332FC4u;
label_332fc4:
    // 0x332fc4: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x332fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_332fc8:
    // 0x332fc8: 0x50900004  beql        $a0, $s0, . + 4 + (0x4 << 2)
label_332fcc:
    if (ctx->pc == 0x332FCCu) {
        ctx->pc = 0x332FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332FC8u;
        // 0x332fcc: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332FD0u;
        goto label_332fd0;
    }
    ctx->pc = 0x332FC8u;
    {
        const bool branch_taken_0x332fc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x332fc8) {
            ctx->pc = 0x332FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332FC8u;
            // 0x332fcc: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x332FDCu;
            goto label_332fdc;
        }
    }
    ctx->pc = 0x332FD0u;
label_332fd0:
    // 0x332fd0: 0xc1fd622  jal         func_7F5888
label_332fd4:
    if (ctx->pc == 0x332FD4u) {
        ctx->pc = 0x332FD8u;
        goto label_332fd8;
    }
    ctx->pc = 0x332FD0u;
    SET_GPR_U32(ctx, 31, 0x332FD8u);
    ctx->pc = 0x7F5888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5888u, 0x332FD0u, 0x332FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332FD8u;
label_332fd8:
    // 0x332fd8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x332fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_332fdc:
    // 0x332fdc: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x332fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_332fe0:
    // 0x332fe0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_332fe4:
    if (ctx->pc == 0x332FE4u) {
        ctx->pc = 0x332FE8u;
        goto label_332fe8;
    }
    ctx->pc = 0x332FE0u;
    {
        const bool branch_taken_0x332fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x332fe0) {
            ctx->pc = 0x332FF0u;
            goto label_332ff0;
        }
    }
    ctx->pc = 0x332FE8u;
label_332fe8:
    // 0x332fe8: 0xc1f875e  jal         func_7E1D78
label_332fec:
    if (ctx->pc == 0x332FECu) {
        ctx->pc = 0x332FF0u;
        goto label_332ff0;
    }
    ctx->pc = 0x332FE8u;
    SET_GPR_U32(ctx, 31, 0x332FF0u);
    ctx->pc = 0x7E1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1D78u, 0x332FE8u, 0x332FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332FF0u;
label_332ff0:
    // 0x332ff0: 0xc1f1cd8  jal         func_7C7360
label_332ff4:
    if (ctx->pc == 0x332FF4u) {
        ctx->pc = 0x332FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332FF0u;
        // 0x332ff4: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x332FF8u;
        goto label_332ff8;
    }
    ctx->pc = 0x332FF0u;
    SET_GPR_U32(ctx, 31, 0x332FF8u);
    ctx->pc = 0x332FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332FF0u;
    // 0x332ff4: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x332FF0u, 0x332FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332FF8u;
label_332ff8:
    // 0x332ff8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_332ffc:
    // 0x332ffc: 0xc0cccc8  jal         func_333320
label_333000:
    if (ctx->pc == 0x333000u) {
        ctx->pc = 0x333000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332FFCu;
        // 0x333000: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x333004u;
        goto label_333004;
    }
    ctx->pc = 0x332FFCu;
    SET_GPR_U32(ctx, 31, 0x333004u);
    ctx->pc = 0x333000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332FFCu;
    // 0x333000: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333320u, 0x332FFCu, 0x333004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333004u;
label_333004:
    // 0x333004: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x333004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_333008:
    // 0x333008: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x333008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33300c:
    // 0x33300c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x33300cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_333010:
    // 0x333010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_333014:
    // 0x333014: 0x3e00008  jr          $ra
label_333018:
    if (ctx->pc == 0x333018u) {
        ctx->pc = 0x333018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333014u;
        // 0x333018: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33301Cu;
        goto label_33301c;
    }
    ctx->pc = 0x333014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333014u;
        // 0x333018: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33301Cu;
label_33301c:
    // 0x33301c: 0x0  nop
    ctx->pc = 0x33301cu;
    // NOP
}
