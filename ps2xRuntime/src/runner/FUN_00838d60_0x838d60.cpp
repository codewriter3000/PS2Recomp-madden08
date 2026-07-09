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

// Function: FUN_00838d60
// Address: 0x838d60 - 0x838f40
void FUN_00838d60_0x838d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00838d60_0x838d60");
#endif

    switch (ctx->pc) {
        case 0x838d60u: goto label_838d60;
        case 0x838d64u: goto label_838d64;
        case 0x838d68u: goto label_838d68;
        case 0x838d6cu: goto label_838d6c;
        case 0x838d70u: goto label_838d70;
        case 0x838d74u: goto label_838d74;
        case 0x838d78u: goto label_838d78;
        case 0x838d7cu: goto label_838d7c;
        case 0x838d80u: goto label_838d80;
        case 0x838d84u: goto label_838d84;
        case 0x838d88u: goto label_838d88;
        case 0x838d8cu: goto label_838d8c;
        case 0x838d90u: goto label_838d90;
        case 0x838d94u: goto label_838d94;
        case 0x838d98u: goto label_838d98;
        case 0x838d9cu: goto label_838d9c;
        case 0x838da0u: goto label_838da0;
        case 0x838da4u: goto label_838da4;
        case 0x838da8u: goto label_838da8;
        case 0x838dacu: goto label_838dac;
        case 0x838db0u: goto label_838db0;
        case 0x838db4u: goto label_838db4;
        case 0x838db8u: goto label_838db8;
        case 0x838dbcu: goto label_838dbc;
        case 0x838dc0u: goto label_838dc0;
        case 0x838dc4u: goto label_838dc4;
        case 0x838dc8u: goto label_838dc8;
        case 0x838dccu: goto label_838dcc;
        case 0x838dd0u: goto label_838dd0;
        case 0x838dd4u: goto label_838dd4;
        case 0x838dd8u: goto label_838dd8;
        case 0x838ddcu: goto label_838ddc;
        case 0x838de0u: goto label_838de0;
        case 0x838de4u: goto label_838de4;
        case 0x838de8u: goto label_838de8;
        case 0x838decu: goto label_838dec;
        case 0x838df0u: goto label_838df0;
        case 0x838df4u: goto label_838df4;
        case 0x838df8u: goto label_838df8;
        case 0x838dfcu: goto label_838dfc;
        case 0x838e00u: goto label_838e00;
        case 0x838e04u: goto label_838e04;
        case 0x838e08u: goto label_838e08;
        case 0x838e0cu: goto label_838e0c;
        case 0x838e10u: goto label_838e10;
        case 0x838e14u: goto label_838e14;
        case 0x838e18u: goto label_838e18;
        case 0x838e1cu: goto label_838e1c;
        case 0x838e20u: goto label_838e20;
        case 0x838e24u: goto label_838e24;
        case 0x838e28u: goto label_838e28;
        case 0x838e2cu: goto label_838e2c;
        case 0x838e30u: goto label_838e30;
        case 0x838e34u: goto label_838e34;
        case 0x838e38u: goto label_838e38;
        case 0x838e3cu: goto label_838e3c;
        case 0x838e40u: goto label_838e40;
        case 0x838e44u: goto label_838e44;
        case 0x838e48u: goto label_838e48;
        case 0x838e4cu: goto label_838e4c;
        case 0x838e50u: goto label_838e50;
        case 0x838e54u: goto label_838e54;
        case 0x838e58u: goto label_838e58;
        case 0x838e5cu: goto label_838e5c;
        case 0x838e60u: goto label_838e60;
        case 0x838e64u: goto label_838e64;
        case 0x838e68u: goto label_838e68;
        case 0x838e6cu: goto label_838e6c;
        case 0x838e70u: goto label_838e70;
        case 0x838e74u: goto label_838e74;
        case 0x838e78u: goto label_838e78;
        case 0x838e7cu: goto label_838e7c;
        case 0x838e80u: goto label_838e80;
        case 0x838e84u: goto label_838e84;
        case 0x838e88u: goto label_838e88;
        case 0x838e8cu: goto label_838e8c;
        case 0x838e90u: goto label_838e90;
        case 0x838e94u: goto label_838e94;
        case 0x838e98u: goto label_838e98;
        case 0x838e9cu: goto label_838e9c;
        case 0x838ea0u: goto label_838ea0;
        case 0x838ea4u: goto label_838ea4;
        case 0x838ea8u: goto label_838ea8;
        case 0x838eacu: goto label_838eac;
        case 0x838eb0u: goto label_838eb0;
        case 0x838eb4u: goto label_838eb4;
        case 0x838eb8u: goto label_838eb8;
        case 0x838ebcu: goto label_838ebc;
        case 0x838ec0u: goto label_838ec0;
        case 0x838ec4u: goto label_838ec4;
        case 0x838ec8u: goto label_838ec8;
        case 0x838eccu: goto label_838ecc;
        case 0x838ed0u: goto label_838ed0;
        case 0x838ed4u: goto label_838ed4;
        case 0x838ed8u: goto label_838ed8;
        case 0x838edcu: goto label_838edc;
        case 0x838ee0u: goto label_838ee0;
        case 0x838ee4u: goto label_838ee4;
        case 0x838ee8u: goto label_838ee8;
        case 0x838eecu: goto label_838eec;
        case 0x838ef0u: goto label_838ef0;
        case 0x838ef4u: goto label_838ef4;
        case 0x838ef8u: goto label_838ef8;
        case 0x838efcu: goto label_838efc;
        case 0x838f00u: goto label_838f00;
        case 0x838f04u: goto label_838f04;
        case 0x838f08u: goto label_838f08;
        case 0x838f0cu: goto label_838f0c;
        case 0x838f10u: goto label_838f10;
        case 0x838f14u: goto label_838f14;
        case 0x838f18u: goto label_838f18;
        case 0x838f1cu: goto label_838f1c;
        case 0x838f20u: goto label_838f20;
        case 0x838f24u: goto label_838f24;
        case 0x838f28u: goto label_838f28;
        case 0x838f2cu: goto label_838f2c;
        case 0x838f30u: goto label_838f30;
        case 0x838f34u: goto label_838f34;
        case 0x838f38u: goto label_838f38;
        case 0x838f3cu: goto label_838f3c;
        default: break;
    }

    ctx->pc = 0x838d60u;

label_838d60:
    // 0x838d60: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x838d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_838d64:
    // 0x838d64: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x838d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_838d68:
    // 0x838d68: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x838d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_838d6c:
    // 0x838d6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x838d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_838d70:
    // 0x838d70: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x838d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_838d74:
    // 0x838d74: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x838d74u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_838d78:
    // 0x838d78: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x838d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_838d7c:
    // 0x838d7c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x838d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_838d80:
    // 0x838d80: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x838d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_838d84:
    // 0x838d84: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x838d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_838d88:
    // 0x838d88: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x838d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_838d8c:
    // 0x838d8c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x838d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_838d90:
    // 0x838d90: 0xc20e29a  jal         func_838A68
label_838d94:
    if (ctx->pc == 0x838D94u) {
        ctx->pc = 0x838D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D90u;
        // 0x838d94: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838D98u;
        goto label_838d98;
    }
    ctx->pc = 0x838D90u;
    SET_GPR_U32(ctx, 31, 0x838D98u);
    ctx->pc = 0x838D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838D90u;
    // 0x838d94: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x838A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x838A68u, 0x838D90u, 0x838D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838D98u;
label_838d98:
    // 0x838d98: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x838d98u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_838d9c:
    // 0x838d9c: 0x6e0005d  bltz        $s7, . + 4 + (0x5D << 2)
label_838da0:
    if (ctx->pc == 0x838DA0u) {
        ctx->pc = 0x838DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D9Cu;
        // 0x838da0: 0x32e5007f  andi        $a1, $s7, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        ctx->pc = 0x838DA4u;
        goto label_838da4;
    }
    ctx->pc = 0x838D9Cu;
    {
        const bool branch_taken_0x838d9c = (GPR_S32(ctx, 23) < 0);
        ctx->pc = 0x838DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838D9Cu;
        // 0x838da0: 0x32e5007f  andi        $a1, $s7, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x838d9c) {
            ctx->pc = 0x838F14u;
            goto label_838f14;
        }
    }
    ctx->pc = 0x838DA4u;
label_838da4:
    // 0x838da4: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x838da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_838da8:
    // 0x838da8: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x838da8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_838dac:
    // 0x838dac: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x838dacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_838db0:
    // 0x838db0: 0x8c83b4bc  lw          $v1, -0x4B44($a0)
    ctx->pc = 0x838db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294948028)));
label_838db4:
    // 0x838db4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x838db4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_838db8:
    // 0x838db8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x838db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_838dbc:
    // 0x838dbc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x838dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_838dc0:
    // 0x838dc0: 0x2e21026  xor         $v0, $s7, $v0
    ctx->pc = 0x838dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 2));
label_838dc4:
    // 0x838dc4: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x838dc4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_838dc8:
    // 0x838dc8: 0xc1e2ebe  jal         func_78BAF8
label_838dcc:
    if (ctx->pc == 0x838DCCu) {
        ctx->pc = 0x838DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838DC8u;
        // 0x838dcc: 0x8e840018  lw          $a0, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838DD0u;
        goto label_838dd0;
    }
    ctx->pc = 0x838DC8u;
    SET_GPR_U32(ctx, 31, 0x838DD0u);
    ctx->pc = 0x838DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838DC8u;
    // 0x838dcc: 0x8e840018  lw          $a0, 0x18($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x838DC8u, 0x838DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838DD0u;
label_838dd0:
    // 0x838dd0: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x838dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_838dd4:
    // 0x838dd4: 0xc1e32b6  jal         func_78CAD8
label_838dd8:
    if (ctx->pc == 0x838DD8u) {
        ctx->pc = 0x838DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838DD4u;
        // 0x838dd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838DDCu;
        goto label_838ddc;
    }
    ctx->pc = 0x838DD4u;
    SET_GPR_U32(ctx, 31, 0x838DDCu);
    ctx->pc = 0x838DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838DD4u;
    // 0x838dd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAD8u, 0x838DD4u, 0x838DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838DDCu;
label_838ddc:
    // 0x838ddc: 0x3c01c974  lui         $at, 0xC974
    ctx->pc = 0x838ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)51572 << 16));
label_838de0:
    // 0x838de0: 0x34212400  ori         $at, $at, 0x2400
    ctx->pc = 0x838de0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9216);
label_838de4:
    // 0x838de4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x838de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_838de8:
    // 0x838de8: 0x26c7001c  addiu       $a3, $s6, 0x1C
    ctx->pc = 0x838de8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 28));
label_838dec:
    // 0x838dec: 0xa60000f4  sh          $zero, 0xF4($s0)
    ctx->pc = 0x838decu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 244), (uint16_t)GPR_U32(ctx, 0));
label_838df0:
    // 0x838df0: 0x2602013c  addiu       $v0, $s0, 0x13C
    ctx->pc = 0x838df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 316));
label_838df4:
    // 0x838df4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x838df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_838df8:
    // 0x838df8: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x838df8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
label_838dfc:
    // 0x838dfc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x838dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_838e00:
    // 0x838e00: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x838e00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_838e04:
    // 0x838e04: 0x0  nop
    ctx->pc = 0x838e04u;
    // NOP
label_838e08:
    // 0x838e08: 0x0  nop
    ctx->pc = 0x838e08u;
    // NOP
label_838e0c:
    // 0x838e0c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
label_838e10:
    if (ctx->pc == 0x838E10u) {
        ctx->pc = 0x838E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838E0Cu;
        // 0x838e10: 0x24420024  addiu       $v0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838E14u;
        goto label_838e14;
    }
    ctx->pc = 0x838E0Cu;
    {
        const bool branch_taken_0x838e0c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x838E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838E0Cu;
        // 0x838e10: 0x24420024  addiu       $v0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838e0c) {
            ctx->pc = 0x838DF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838df8;
        }
    }
    ctx->pc = 0x838E14u;
label_838e14:
    // 0x838e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x838e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_838e18:
    // 0x838e18: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x838e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_838e1c:
    // 0x838e1c: 0xa2020012  sb          $v0, 0x12($s0)
    ctx->pc = 0x838e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 2));
label_838e20:
    // 0x838e20: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x838e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_838e24:
    // 0x838e24: 0xae910024  sw          $s1, 0x24($s4)
    ctx->pc = 0x838e24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 17));
label_838e28:
    // 0x838e28: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x838e28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_838e2c:
    // 0x838e2c: 0xae80003c  sw          $zero, 0x3C($s4)
    ctx->pc = 0x838e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 60), GPR_U32(ctx, 0));
label_838e30:
    // 0x838e30: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x838e30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_838e34:
    // 0x838e34: 0x26870030  addiu       $a3, $s4, 0x30
    ctx->pc = 0x838e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
label_838e38:
    // 0x838e38: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x838e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_838e3c:
    // 0x838e3c: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x838e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_838e40:
    // 0x838e40: 0xae830028  sw          $v1, 0x28($s4)
    ctx->pc = 0x838e40u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 3));
label_838e44:
    // 0x838e44: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x838e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_838e48:
    // 0x838e48: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x838e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_838e4c:
    // 0x838e4c: 0xa2800014  sb          $zero, 0x14($s4)
    ctx->pc = 0x838e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 20), (uint8_t)GPR_U32(ctx, 0));
label_838e50:
    // 0x838e50: 0xae83002c  sw          $v1, 0x2C($s4)
    ctx->pc = 0x838e50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 3));
label_838e54:
    // 0x838e54: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x838e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_838e58:
    // 0x838e58: 0x92c2000e  lbu         $v0, 0xE($s6)
    ctx->pc = 0x838e58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 14)));
label_838e5c:
    // 0x838e5c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x838e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
label_838e60:
    // 0x838e60: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x838e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_838e64:
    // 0x838e64: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x838e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_838e68:
    // 0x838e68: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x838e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_838e6c:
    // 0x838e6c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x838e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_838e70:
    // 0x838e70: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x838e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_838e74:
    // 0x838e74: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x838e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_838e78:
    // 0x838e78: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_838e7c:
    if (ctx->pc == 0x838E7Cu) {
        ctx->pc = 0x838E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838E78u;
        // 0x838e7c: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838E80u;
        goto label_838e80;
    }
    ctx->pc = 0x838E78u;
    {
        const bool branch_taken_0x838e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x838E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838E78u;
        // 0x838e7c: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838e78) {
            ctx->pc = 0x838EA8u;
            goto label_838ea8;
        }
    }
    ctx->pc = 0x838E80u;
label_838e80:
    // 0x838e80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x838e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_838e84:
    // 0x838e84: 0x0  nop
    ctx->pc = 0x838e84u;
    // NOP
label_838e88:
    // 0x838e88: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x838e88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_838e8c:
    // 0x838e8c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x838e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_838e90:
    // 0x838e90: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x838e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_838e94:
    // 0x838e94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x838e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_838e98:
    // 0x838e98: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x838e98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_838e9c:
    // 0x838e9c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x838e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_838ea0:
    // 0x838ea0: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
label_838ea4:
    if (ctx->pc == 0x838EA4u) {
        ctx->pc = 0x838EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EA0u;
        // 0x838ea4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838EA8u;
        goto label_838ea8;
    }
    ctx->pc = 0x838EA0u;
    {
        const bool branch_taken_0x838ea0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x838EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EA0u;
        // 0x838ea4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838ea0) {
            ctx->pc = 0x838E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838e88;
        }
    }
    ctx->pc = 0x838EA8u;
label_838ea8:
    // 0x838ea8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x838ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_838eac:
    // 0x838eac: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x838eacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_838eb0:
    // 0x838eb0: 0x24554330  addiu       $s5, $v0, 0x4330
    ctx->pc = 0x838eb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 17200));
label_838eb4:
    // 0x838eb4: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x838eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_838eb8:
    // 0x838eb8: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x838eb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_838ebc:
    // 0x838ebc: 0x0  nop
    ctx->pc = 0x838ebcu;
    // NOP
label_838ec0:
    // 0x838ec0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x838ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_838ec4:
    // 0x838ec4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x838ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_838ec8:
    // 0x838ec8: 0x50450007  beql        $v0, $a1, . + 4 + (0x7 << 2)
label_838ecc:
    if (ctx->pc == 0x838ECCu) {
        ctx->pc = 0x838ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EC8u;
        // 0x838ecc: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838ED0u;
        goto label_838ed0;
    }
    ctx->pc = 0x838EC8u;
    {
        const bool branch_taken_0x838ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x838ec8) {
            ctx->pc = 0x838ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838EC8u;
            // 0x838ecc: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838EE8u;
            goto label_838ee8;
        }
    }
    ctx->pc = 0x838ED0u;
label_838ed0:
    // 0x838ed0: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x838ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_838ed4:
    // 0x838ed4: 0x60f809  jalr        $v1
label_838ed8:
    if (ctx->pc == 0x838ED8u) {
        ctx->pc = 0x838ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838ED4u;
        // 0x838ed8: 0x8e840018  lw          $a0, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838EDCu;
        goto label_838edc;
    }
    ctx->pc = 0x838ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x838EDCu);
        ctx->pc = 0x838ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838ED4u;
        // 0x838ed8: 0x8e840018  lw          $a0, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838ED4u, 0x838EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x838EDCu;
label_838edc:
    // 0x838edc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x838edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_838ee0:
    // 0x838ee0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x838ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_838ee4:
    // 0x838ee4: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x838ee4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
label_838ee8:
    // 0x838ee8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x838ee8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_838eec:
    // 0x838eec: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x838eecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_838ef0:
    // 0x838ef0: 0x661fff3  bgez        $s3, . + 4 + (-0xD << 2)
label_838ef4:
    if (ctx->pc == 0x838EF4u) {
        ctx->pc = 0x838EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EF0u;
        // 0x838ef4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838EF8u;
        goto label_838ef8;
    }
    ctx->pc = 0x838EF0u;
    {
        const bool branch_taken_0x838ef0 = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x838EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EF0u;
        // 0x838ef4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838ef0) {
            ctx->pc = 0x838EC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838ec0;
        }
    }
    ctx->pc = 0x838EF8u;
label_838ef8:
    // 0x838ef8: 0x92c2000f  lbu         $v0, 0xF($s6)
    ctx->pc = 0x838ef8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 15)));
label_838efc:
    // 0x838efc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_838f00:
    if (ctx->pc == 0x838F00u) {
        ctx->pc = 0x838F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EFCu;
        // 0x838f00: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838F04u;
        goto label_838f04;
    }
    ctx->pc = 0x838EFCu;
    {
        const bool branch_taken_0x838efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x838F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838EFCu;
        // 0x838f00: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838efc) {
            ctx->pc = 0x838F10u;
            goto label_838f10;
        }
    }
    ctx->pc = 0x838F04u;
label_838f04:
    // 0x838f04: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x838f04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_838f08:
    // 0x838f08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x838f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_838f0c:
    // 0x838f0c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x838f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_838f10:
    // 0x838f10: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x838f10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_838f14:
    // 0x838f14: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x838f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_838f18:
    // 0x838f18: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x838f18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_838f1c:
    // 0x838f1c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x838f1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_838f20:
    // 0x838f20: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x838f20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_838f24:
    // 0x838f24: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x838f24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_838f28:
    // 0x838f28: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x838f28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_838f2c:
    // 0x838f2c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x838f2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_838f30:
    // 0x838f30: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x838f30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_838f34:
    // 0x838f34: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x838f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_838f38:
    // 0x838f38: 0x3e00008  jr          $ra
label_838f3c:
    if (ctx->pc == 0x838F3Cu) {
        ctx->pc = 0x838F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838F38u;
        // 0x838f3c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838F40u;
        goto label_fallthrough_0x838f38;
    }
    ctx->pc = 0x838F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838F38u;
        // 0x838f3c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x838f38:
    ctx->pc = 0x838F40u;
}
