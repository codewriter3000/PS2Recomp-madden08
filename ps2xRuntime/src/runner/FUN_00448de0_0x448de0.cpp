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

// Function: FUN_00448de0
// Address: 0x448de0 - 0x449120
void FUN_00448de0_0x448de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00448de0_0x448de0");
#endif

    switch (ctx->pc) {
        case 0x448de0u: goto label_448de0;
        case 0x448de4u: goto label_448de4;
        case 0x448de8u: goto label_448de8;
        case 0x448decu: goto label_448dec;
        case 0x448df0u: goto label_448df0;
        case 0x448df4u: goto label_448df4;
        case 0x448df8u: goto label_448df8;
        case 0x448dfcu: goto label_448dfc;
        case 0x448e00u: goto label_448e00;
        case 0x448e04u: goto label_448e04;
        case 0x448e08u: goto label_448e08;
        case 0x448e0cu: goto label_448e0c;
        case 0x448e10u: goto label_448e10;
        case 0x448e14u: goto label_448e14;
        case 0x448e18u: goto label_448e18;
        case 0x448e1cu: goto label_448e1c;
        case 0x448e20u: goto label_448e20;
        case 0x448e24u: goto label_448e24;
        case 0x448e28u: goto label_448e28;
        case 0x448e2cu: goto label_448e2c;
        case 0x448e30u: goto label_448e30;
        case 0x448e34u: goto label_448e34;
        case 0x448e38u: goto label_448e38;
        case 0x448e3cu: goto label_448e3c;
        case 0x448e40u: goto label_448e40;
        case 0x448e44u: goto label_448e44;
        case 0x448e48u: goto label_448e48;
        case 0x448e4cu: goto label_448e4c;
        case 0x448e50u: goto label_448e50;
        case 0x448e54u: goto label_448e54;
        case 0x448e58u: goto label_448e58;
        case 0x448e5cu: goto label_448e5c;
        case 0x448e60u: goto label_448e60;
        case 0x448e64u: goto label_448e64;
        case 0x448e68u: goto label_448e68;
        case 0x448e6cu: goto label_448e6c;
        case 0x448e70u: goto label_448e70;
        case 0x448e74u: goto label_448e74;
        case 0x448e78u: goto label_448e78;
        case 0x448e7cu: goto label_448e7c;
        case 0x448e80u: goto label_448e80;
        case 0x448e84u: goto label_448e84;
        case 0x448e88u: goto label_448e88;
        case 0x448e8cu: goto label_448e8c;
        case 0x448e90u: goto label_448e90;
        case 0x448e94u: goto label_448e94;
        case 0x448e98u: goto label_448e98;
        case 0x448e9cu: goto label_448e9c;
        case 0x448ea0u: goto label_448ea0;
        case 0x448ea4u: goto label_448ea4;
        case 0x448ea8u: goto label_448ea8;
        case 0x448eacu: goto label_448eac;
        case 0x448eb0u: goto label_448eb0;
        case 0x448eb4u: goto label_448eb4;
        case 0x448eb8u: goto label_448eb8;
        case 0x448ebcu: goto label_448ebc;
        case 0x448ec0u: goto label_448ec0;
        case 0x448ec4u: goto label_448ec4;
        case 0x448ec8u: goto label_448ec8;
        case 0x448eccu: goto label_448ecc;
        case 0x448ed0u: goto label_448ed0;
        case 0x448ed4u: goto label_448ed4;
        case 0x448ed8u: goto label_448ed8;
        case 0x448edcu: goto label_448edc;
        case 0x448ee0u: goto label_448ee0;
        case 0x448ee4u: goto label_448ee4;
        case 0x448ee8u: goto label_448ee8;
        case 0x448eecu: goto label_448eec;
        case 0x448ef0u: goto label_448ef0;
        case 0x448ef4u: goto label_448ef4;
        case 0x448ef8u: goto label_448ef8;
        case 0x448efcu: goto label_448efc;
        case 0x448f00u: goto label_448f00;
        case 0x448f04u: goto label_448f04;
        case 0x448f08u: goto label_448f08;
        case 0x448f0cu: goto label_448f0c;
        case 0x448f10u: goto label_448f10;
        case 0x448f14u: goto label_448f14;
        case 0x448f18u: goto label_448f18;
        case 0x448f1cu: goto label_448f1c;
        case 0x448f20u: goto label_448f20;
        case 0x448f24u: goto label_448f24;
        case 0x448f28u: goto label_448f28;
        case 0x448f2cu: goto label_448f2c;
        case 0x448f30u: goto label_448f30;
        case 0x448f34u: goto label_448f34;
        case 0x448f38u: goto label_448f38;
        case 0x448f3cu: goto label_448f3c;
        case 0x448f40u: goto label_448f40;
        case 0x448f44u: goto label_448f44;
        case 0x448f48u: goto label_448f48;
        case 0x448f4cu: goto label_448f4c;
        case 0x448f50u: goto label_448f50;
        case 0x448f54u: goto label_448f54;
        case 0x448f58u: goto label_448f58;
        case 0x448f5cu: goto label_448f5c;
        case 0x448f60u: goto label_448f60;
        case 0x448f64u: goto label_448f64;
        case 0x448f68u: goto label_448f68;
        case 0x448f6cu: goto label_448f6c;
        case 0x448f70u: goto label_448f70;
        case 0x448f74u: goto label_448f74;
        case 0x448f78u: goto label_448f78;
        case 0x448f7cu: goto label_448f7c;
        case 0x448f80u: goto label_448f80;
        case 0x448f84u: goto label_448f84;
        case 0x448f88u: goto label_448f88;
        case 0x448f8cu: goto label_448f8c;
        case 0x448f90u: goto label_448f90;
        case 0x448f94u: goto label_448f94;
        case 0x448f98u: goto label_448f98;
        case 0x448f9cu: goto label_448f9c;
        case 0x448fa0u: goto label_448fa0;
        case 0x448fa4u: goto label_448fa4;
        case 0x448fa8u: goto label_448fa8;
        case 0x448facu: goto label_448fac;
        case 0x448fb0u: goto label_448fb0;
        case 0x448fb4u: goto label_448fb4;
        case 0x448fb8u: goto label_448fb8;
        case 0x448fbcu: goto label_448fbc;
        case 0x448fc0u: goto label_448fc0;
        case 0x448fc4u: goto label_448fc4;
        case 0x448fc8u: goto label_448fc8;
        case 0x448fccu: goto label_448fcc;
        case 0x448fd0u: goto label_448fd0;
        case 0x448fd4u: goto label_448fd4;
        case 0x448fd8u: goto label_448fd8;
        case 0x448fdcu: goto label_448fdc;
        case 0x448fe0u: goto label_448fe0;
        case 0x448fe4u: goto label_448fe4;
        case 0x448fe8u: goto label_448fe8;
        case 0x448fecu: goto label_448fec;
        case 0x448ff0u: goto label_448ff0;
        case 0x448ff4u: goto label_448ff4;
        case 0x448ff8u: goto label_448ff8;
        case 0x448ffcu: goto label_448ffc;
        case 0x449000u: goto label_449000;
        case 0x449004u: goto label_449004;
        case 0x449008u: goto label_449008;
        case 0x44900cu: goto label_44900c;
        case 0x449010u: goto label_449010;
        case 0x449014u: goto label_449014;
        case 0x449018u: goto label_449018;
        case 0x44901cu: goto label_44901c;
        case 0x449020u: goto label_449020;
        case 0x449024u: goto label_449024;
        case 0x449028u: goto label_449028;
        case 0x44902cu: goto label_44902c;
        case 0x449030u: goto label_449030;
        case 0x449034u: goto label_449034;
        case 0x449038u: goto label_449038;
        case 0x44903cu: goto label_44903c;
        case 0x449040u: goto label_449040;
        case 0x449044u: goto label_449044;
        case 0x449048u: goto label_449048;
        case 0x44904cu: goto label_44904c;
        case 0x449050u: goto label_449050;
        case 0x449054u: goto label_449054;
        case 0x449058u: goto label_449058;
        case 0x44905cu: goto label_44905c;
        case 0x449060u: goto label_449060;
        case 0x449064u: goto label_449064;
        case 0x449068u: goto label_449068;
        case 0x44906cu: goto label_44906c;
        case 0x449070u: goto label_449070;
        case 0x449074u: goto label_449074;
        case 0x449078u: goto label_449078;
        case 0x44907cu: goto label_44907c;
        case 0x449080u: goto label_449080;
        case 0x449084u: goto label_449084;
        case 0x449088u: goto label_449088;
        case 0x44908cu: goto label_44908c;
        case 0x449090u: goto label_449090;
        case 0x449094u: goto label_449094;
        case 0x449098u: goto label_449098;
        case 0x44909cu: goto label_44909c;
        case 0x4490a0u: goto label_4490a0;
        case 0x4490a4u: goto label_4490a4;
        case 0x4490a8u: goto label_4490a8;
        case 0x4490acu: goto label_4490ac;
        case 0x4490b0u: goto label_4490b0;
        case 0x4490b4u: goto label_4490b4;
        case 0x4490b8u: goto label_4490b8;
        case 0x4490bcu: goto label_4490bc;
        case 0x4490c0u: goto label_4490c0;
        case 0x4490c4u: goto label_4490c4;
        case 0x4490c8u: goto label_4490c8;
        case 0x4490ccu: goto label_4490cc;
        case 0x4490d0u: goto label_4490d0;
        case 0x4490d4u: goto label_4490d4;
        case 0x4490d8u: goto label_4490d8;
        case 0x4490dcu: goto label_4490dc;
        case 0x4490e0u: goto label_4490e0;
        case 0x4490e4u: goto label_4490e4;
        case 0x4490e8u: goto label_4490e8;
        case 0x4490ecu: goto label_4490ec;
        case 0x4490f0u: goto label_4490f0;
        case 0x4490f4u: goto label_4490f4;
        case 0x4490f8u: goto label_4490f8;
        case 0x4490fcu: goto label_4490fc;
        case 0x449100u: goto label_449100;
        case 0x449104u: goto label_449104;
        case 0x449108u: goto label_449108;
        case 0x44910cu: goto label_44910c;
        case 0x449110u: goto label_449110;
        case 0x449114u: goto label_449114;
        case 0x449118u: goto label_449118;
        case 0x44911cu: goto label_44911c;
        default: break;
    }

    ctx->pc = 0x448de0u;

label_448de0:
    // 0x448de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x448de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_448de4:
    // 0x448de4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x448de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_448de8:
    // 0x448de8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x448de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_448dec:
    // 0x448dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x448decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_448df0:
    // 0x448df0: 0xc0df54c  jal         func_37D530
label_448df4:
    if (ctx->pc == 0x448DF4u) {
        ctx->pc = 0x448DF8u;
        goto label_448df8;
    }
    ctx->pc = 0x448DF0u;
    SET_GPR_U32(ctx, 31, 0x448DF8u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x448DF0u, 0x448DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448DF8u;
label_448df8:
    // 0x448df8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x448df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_448dfc:
    // 0x448dfc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x448dfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_448e00:
    // 0x448e00: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x448e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_448e04:
    // 0x448e04: 0xa0f809  jalr        $a1
label_448e08:
    if (ctx->pc == 0x448E08u) {
        ctx->pc = 0x448E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448E04u;
        // 0x448e08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448E0Cu;
        goto label_448e0c;
    }
    ctx->pc = 0x448E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x448E0Cu);
        ctx->pc = 0x448E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448E04u;
        // 0x448e08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448E04u, 0x448E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448E0Cu;
label_448e0c:
    // 0x448e0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x448e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448e10:
    // 0x448e10: 0x8f8512e8  lw          $a1, 0x12E8($gp)
    ctx->pc = 0x448e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
label_448e14:
    // 0x448e14: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448e18:
    // 0x448e18: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x448e18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_448e1c:
    // 0x448e1c: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448e1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448e20:
    // 0x448e20: 0x24c6f5c0  addiu       $a2, $a2, -0xA40
    ctx->pc = 0x448e20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964672));
label_448e24:
    // 0x448e24: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448e24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448e28:
    // 0x448e28: 0x24e7f5d8  addiu       $a3, $a3, -0xA28
    ctx->pc = 0x448e28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964696));
label_448e2c:
    // 0x448e2c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448e30:
    // 0x448e30: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x448e30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448e34:
    // 0x448e34: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x448e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_448e38:
    // 0x448e38: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x448e38u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448e3c:
    // 0x448e3c: 0x60f809  jalr        $v1
label_448e40:
    if (ctx->pc == 0x448E40u) {
        ctx->pc = 0x448E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448E3Cu;
        // 0x448e40: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448E44u;
        goto label_448e44;
    }
    ctx->pc = 0x448E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448E44u);
        ctx->pc = 0x448E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448E3Cu;
        // 0x448e40: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448E3Cu, 0x448E44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448E44u;
label_448e44:
    // 0x448e44: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448e48:
    // 0x448e48: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x448e48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_448e4c:
    // 0x448e4c: 0x8f8512f4  lw          $a1, 0x12F4($gp)
    ctx->pc = 0x448e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_448e50:
    // 0x448e50: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448e50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448e54:
    // 0x448e54: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448e54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448e58:
    // 0x448e58: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x448e58u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_448e5c:
    // 0x448e5c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448e60:
    // 0x448e60: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x448e60u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_448e64:
    // 0x448e64: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x448e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_448e68:
    // 0x448e68: 0x24c6e588  addiu       $a2, $a2, -0x1A78
    ctx->pc = 0x448e68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960520));
label_448e6c:
    // 0x448e6c: 0x24e7f5f8  addiu       $a3, $a3, -0xA08
    ctx->pc = 0x448e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964728));
label_448e70:
    // 0x448e70: 0x2529f270  addiu       $t1, $t1, -0xD90
    ctx->pc = 0x448e70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294963824));
label_448e74:
    // 0x448e74: 0x254af2b0  addiu       $t2, $t2, -0xD50
    ctx->pc = 0x448e74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294963888));
label_448e78:
    // 0x448e78: 0x60f809  jalr        $v1
label_448e7c:
    if (ctx->pc == 0x448E7Cu) {
        ctx->pc = 0x448E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448E78u;
        // 0x448e7c: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448E80u;
        goto label_448e80;
    }
    ctx->pc = 0x448E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448E80u);
        ctx->pc = 0x448E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448E78u;
        // 0x448e7c: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448E78u, 0x448E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448E80u;
label_448e80:
    // 0x448e80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448e84:
    // 0x448e84: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x448e84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_448e88:
    // 0x448e88: 0x8f851310  lw          $a1, 0x1310($gp)
    ctx->pc = 0x448e88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4880)));
label_448e8c:
    // 0x448e8c: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448e8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448e90:
    // 0x448e90: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448e90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448e94:
    // 0x448e94: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x448e94u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_448e98:
    // 0x448e98: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448e9c:
    // 0x448e9c: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x448e9cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_448ea0:
    // 0x448ea0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x448ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_448ea4:
    // 0x448ea4: 0x24c6e878  addiu       $a2, $a2, -0x1788
    ctx->pc = 0x448ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961272));
label_448ea8:
    // 0x448ea8: 0x24e7ea08  addiu       $a3, $a3, -0x15F8
    ctx->pc = 0x448ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961672));
label_448eac:
    // 0x448eac: 0x2529f330  addiu       $t1, $t1, -0xCD0
    ctx->pc = 0x448eacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964016));
label_448eb0:
    // 0x448eb0: 0x254af340  addiu       $t2, $t2, -0xCC0
    ctx->pc = 0x448eb0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964032));
label_448eb4:
    // 0x448eb4: 0x60f809  jalr        $v1
label_448eb8:
    if (ctx->pc == 0x448EB8u) {
        ctx->pc = 0x448EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448EB4u;
        // 0x448eb8: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448EBCu;
        goto label_448ebc;
    }
    ctx->pc = 0x448EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448EBCu);
        ctx->pc = 0x448EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448EB4u;
        // 0x448eb8: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448EB4u, 0x448EBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448EBCu;
label_448ebc:
    // 0x448ebc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448ec0:
    // 0x448ec0: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x448ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_448ec4:
    // 0x448ec4: 0x8f851324  lw          $a1, 0x1324($gp)
    ctx->pc = 0x448ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4900)));
label_448ec8:
    // 0x448ec8: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448ecc:
    // 0x448ecc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448eccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448ed0:
    // 0x448ed0: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x448ed0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_448ed4:
    // 0x448ed4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448ed8:
    // 0x448ed8: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x448ed8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_448edc:
    // 0x448edc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x448edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_448ee0:
    // 0x448ee0: 0x24c6e598  addiu       $a2, $a2, -0x1A68
    ctx->pc = 0x448ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960536));
label_448ee4:
    // 0x448ee4: 0x24e7ea48  addiu       $a3, $a3, -0x15B8
    ctx->pc = 0x448ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961736));
label_448ee8:
    // 0x448ee8: 0x2529f350  addiu       $t1, $t1, -0xCB0
    ctx->pc = 0x448ee8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964048));
label_448eec:
    // 0x448eec: 0x254af360  addiu       $t2, $t2, -0xCA0
    ctx->pc = 0x448eecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964064));
label_448ef0:
    // 0x448ef0: 0x60f809  jalr        $v1
label_448ef4:
    if (ctx->pc == 0x448EF4u) {
        ctx->pc = 0x448EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448EF0u;
        // 0x448ef4: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448EF8u;
        goto label_448ef8;
    }
    ctx->pc = 0x448EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448EF8u);
        ctx->pc = 0x448EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448EF0u;
        // 0x448ef4: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448EF0u, 0x448EF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448EF8u;
label_448ef8:
    // 0x448ef8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448efc:
    // 0x448efc: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x448efcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_448f00:
    // 0x448f00: 0x8f851328  lw          $a1, 0x1328($gp)
    ctx->pc = 0x448f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4904)));
label_448f04:
    // 0x448f04: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448f04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448f08:
    // 0x448f08: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448f08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448f0c:
    // 0x448f0c: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x448f0cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_448f10:
    // 0x448f10: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448f14:
    // 0x448f14: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x448f14u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_448f18:
    // 0x448f18: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x448f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_448f1c:
    // 0x448f1c: 0x24c6e5a8  addiu       $a2, $a2, -0x1A58
    ctx->pc = 0x448f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960552));
label_448f20:
    // 0x448f20: 0x24e7e9c8  addiu       $a3, $a3, -0x1638
    ctx->pc = 0x448f20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961608));
label_448f24:
    // 0x448f24: 0x2529f370  addiu       $t1, $t1, -0xC90
    ctx->pc = 0x448f24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964080));
label_448f28:
    // 0x448f28: 0x254af4a0  addiu       $t2, $t2, -0xB60
    ctx->pc = 0x448f28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964384));
label_448f2c:
    // 0x448f2c: 0x60f809  jalr        $v1
label_448f30:
    if (ctx->pc == 0x448F30u) {
        ctx->pc = 0x448F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448F2Cu;
        // 0x448f30: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448F34u;
        goto label_448f34;
    }
    ctx->pc = 0x448F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448F34u);
        ctx->pc = 0x448F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448F2Cu;
        // 0x448f30: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448F2Cu, 0x448F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448F34u;
label_448f34:
    // 0x448f34: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448f38:
    // 0x448f38: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x448f38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_448f3c:
    // 0x448f3c: 0x8f85132c  lw          $a1, 0x132C($gp)
    ctx->pc = 0x448f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4908)));
label_448f40:
    // 0x448f40: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448f40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448f44:
    // 0x448f44: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448f44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448f48:
    // 0x448f48: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x448f48u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_448f4c:
    // 0x448f4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448f50:
    // 0x448f50: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x448f50u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_448f54:
    // 0x448f54: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x448f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_448f58:
    // 0x448f58: 0x24c6e5b8  addiu       $a2, $a2, -0x1A48
    ctx->pc = 0x448f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960568));
label_448f5c:
    // 0x448f5c: 0x24e7ea88  addiu       $a3, $a3, -0x1578
    ctx->pc = 0x448f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961800));
label_448f60:
    // 0x448f60: 0x2529f4e0  addiu       $t1, $t1, -0xB20
    ctx->pc = 0x448f60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964448));
label_448f64:
    // 0x448f64: 0x254af508  addiu       $t2, $t2, -0xAF8
    ctx->pc = 0x448f64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964488));
label_448f68:
    // 0x448f68: 0x60f809  jalr        $v1
label_448f6c:
    if (ctx->pc == 0x448F6Cu) {
        ctx->pc = 0x448F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448F68u;
        // 0x448f6c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448F70u;
        goto label_448f70;
    }
    ctx->pc = 0x448F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448F70u);
        ctx->pc = 0x448F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448F68u;
        // 0x448f6c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448F68u, 0x448F70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448F70u;
label_448f70:
    // 0x448f70: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x448f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448f74:
    // 0x448f74: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x448f74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_448f78:
    // 0x448f78: 0x8f851348  lw          $a1, 0x1348($gp)
    ctx->pc = 0x448f78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4936)));
label_448f7c:
    // 0x448f7c: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x448f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
label_448f80:
    // 0x448f80: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448f80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448f84:
    // 0x448f84: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x448f84u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
label_448f88:
    // 0x448f88: 0x8c4b0014  lw          $t3, 0x14($v0)
    ctx->pc = 0x448f88u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448f8c:
    // 0x448f8c: 0x3c0a0011  lui         $t2, 0x11
    ctx->pc = 0x448f8cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17 << 16));
label_448f90:
    // 0x448f90: 0x24e7eac8  addiu       $a3, $a3, -0x1538
    ctx->pc = 0x448f90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961864));
label_448f94:
    // 0x448f94: 0x2529f520  addiu       $t1, $t1, -0xAE0
    ctx->pc = 0x448f94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964512));
label_448f98:
    // 0x448f98: 0x254af530  addiu       $t2, $t2, -0xAD0
    ctx->pc = 0x448f98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294964528));
label_448f9c:
    // 0x448f9c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x448f9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448fa0:
    // 0x448fa0: 0x24c6e5d0  addiu       $a2, $a2, -0x1A30
    ctx->pc = 0x448fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960592));
label_448fa4:
    // 0x448fa4: 0x160f809  jalr        $t3
label_448fa8:
    if (ctx->pc == 0x448FA8u) {
        ctx->pc = 0x448FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FA4u;
        // 0x448fa8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448FACu;
        goto label_448fac;
    }
    ctx->pc = 0x448FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 11);
        SET_GPR_U32(ctx, 31, 0x448FACu);
        ctx->pc = 0x448FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FA4u;
        // 0x448fa8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448FA4u, 0x448FACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448FACu;
label_448fac:
    // 0x448fac: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x448facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448fb0:
    // 0x448fb0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448fb4:
    // 0x448fb4: 0x8ca509a0  lw          $a1, 0x9A0($a1)
    ctx->pc = 0x448fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2464)));
label_448fb8:
    // 0x448fb8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x448fb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_448fbc:
    // 0x448fbc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x448fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_448fc0:
    // 0x448fc0: 0x40f809  jalr        $v0
label_448fc4:
    if (ctx->pc == 0x448FC4u) {
        ctx->pc = 0x448FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FC0u;
        // 0x448fc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448FC8u;
        goto label_448fc8;
    }
    ctx->pc = 0x448FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448FC8u);
        ctx->pc = 0x448FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FC0u;
        // 0x448fc4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448FC0u, 0x448FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448FC8u;
label_448fc8:
    // 0x448fc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x448fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448fcc:
    // 0x448fcc: 0xc0e087e  jal         func_3821F8
label_448fd0:
    if (ctx->pc == 0x448FD0u) {
        ctx->pc = 0x448FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FCCu;
        // 0x448fd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448FD4u;
        goto label_448fd4;
    }
    ctx->pc = 0x448FCCu;
    SET_GPR_U32(ctx, 31, 0x448FD4u);
    ctx->pc = 0x448FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448FCCu;
    // 0x448fd0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x448FCCu, 0x448FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448FD4u;
label_448fd4:
    // 0x448fd4: 0x8f8512e8  lw          $a1, 0x12E8($gp)
    ctx->pc = 0x448fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
label_448fd8:
    // 0x448fd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x448fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448fdc:
    // 0x448fdc: 0xc0e07b2  jal         func_381EC8
label_448fe0:
    if (ctx->pc == 0x448FE0u) {
        ctx->pc = 0x448FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FDCu;
        // 0x448fe0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448FE4u;
        goto label_448fe4;
    }
    ctx->pc = 0x448FDCu;
    SET_GPR_U32(ctx, 31, 0x448FE4u);
    ctx->pc = 0x448FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448FDCu;
    // 0x448fe0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x448FDCu, 0x448FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448FE4u;
label_448fe4:
    // 0x448fe4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x448fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_448fe8:
    // 0x448fe8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448fec:
    // 0x448fec: 0x8ca509f8  lw          $a1, 0x9F8($a1)
    ctx->pc = 0x448fecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2552)));
label_448ff0:
    // 0x448ff0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x448ff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_448ff4:
    // 0x448ff4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x448ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_448ff8:
    // 0x448ff8: 0x40f809  jalr        $v0
label_448ffc:
    if (ctx->pc == 0x448FFCu) {
        ctx->pc = 0x448FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FF8u;
        // 0x448ffc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449000u;
        goto label_449000;
    }
    ctx->pc = 0x448FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449000u);
        ctx->pc = 0x448FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448FF8u;
        // 0x448ffc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448FF8u, 0x449000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449000u;
label_449000:
    // 0x449000: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x449000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_449004:
    // 0x449004: 0xc0e087e  jal         func_3821F8
label_449008:
    if (ctx->pc == 0x449008u) {
        ctx->pc = 0x449008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449004u;
        // 0x449008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44900Cu;
        goto label_44900c;
    }
    ctx->pc = 0x449004u;
    SET_GPR_U32(ctx, 31, 0x44900Cu);
    ctx->pc = 0x449008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449004u;
    // 0x449008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x449004u, 0x44900Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44900Cu;
label_44900c:
    // 0x44900c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44900cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_449010:
    // 0x449010: 0x8f8512f4  lw          $a1, 0x12F4($gp)
    ctx->pc = 0x449010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_449014:
    // 0x449014: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449018:
    // 0x449018: 0xc0e07b2  jal         func_381EC8
label_44901c:
    if (ctx->pc == 0x44901Cu) {
        ctx->pc = 0x44901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449018u;
        // 0x44901c: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449020u;
        goto label_449020;
    }
    ctx->pc = 0x449018u;
    SET_GPR_U32(ctx, 31, 0x449020u);
    ctx->pc = 0x44901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449018u;
    // 0x44901c: 0x24060bb8  addiu       $a2, $zero, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x449018u, 0x449020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449020u;
label_449020:
    // 0x449020: 0x8f85132c  lw          $a1, 0x132C($gp)
    ctx->pc = 0x449020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4908)));
label_449024:
    // 0x449024: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449028:
    // 0x449028: 0xc0e07b2  jal         func_381EC8
label_44902c:
    if (ctx->pc == 0x44902Cu) {
        ctx->pc = 0x44902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449028u;
        // 0x44902c: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449030u;
        goto label_449030;
    }
    ctx->pc = 0x449028u;
    SET_GPR_U32(ctx, 31, 0x449030u);
    ctx->pc = 0x44902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449028u;
    // 0x44902c: 0x24060fa0  addiu       $a2, $zero, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x449028u, 0x449030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449030u;
label_449030:
    // 0x449030: 0x8f851328  lw          $a1, 0x1328($gp)
    ctx->pc = 0x449030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4904)));
label_449034:
    // 0x449034: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449038:
    // 0x449038: 0xc0e07b2  jal         func_381EC8
label_44903c:
    if (ctx->pc == 0x44903Cu) {
        ctx->pc = 0x44903Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449038u;
        // 0x44903c: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449040u;
        goto label_449040;
    }
    ctx->pc = 0x449038u;
    SET_GPR_U32(ctx, 31, 0x449040u);
    ctx->pc = 0x44903Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449038u;
    // 0x44903c: 0x24061388  addiu       $a2, $zero, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x449038u, 0x449040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449040u;
label_449040:
    // 0x449040: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x449040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_449044:
    // 0x449044: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x449044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_449048:
    // 0x449048: 0x8ca509f8  lw          $a1, 0x9F8($a1)
    ctx->pc = 0x449048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2552)));
label_44904c:
    // 0x44904c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x44904cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_449050:
    // 0x449050: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x449050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_449054:
    // 0x449054: 0x40f809  jalr        $v0
label_449058:
    if (ctx->pc == 0x449058u) {
        ctx->pc = 0x449058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449054u;
        // 0x449058: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44905Cu;
        goto label_44905c;
    }
    ctx->pc = 0x449054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44905Cu);
        ctx->pc = 0x449058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449054u;
        // 0x449058: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449054u, 0x44905Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44905Cu;
label_44905c:
    // 0x44905c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44905cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_449060:
    // 0x449060: 0xc0e087e  jal         func_3821F8
label_449064:
    if (ctx->pc == 0x449064u) {
        ctx->pc = 0x449064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449060u;
        // 0x449064: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449068u;
        goto label_449068;
    }
    ctx->pc = 0x449060u;
    SET_GPR_U32(ctx, 31, 0x449068u);
    ctx->pc = 0x449064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449060u;
    // 0x449064: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x449060u, 0x449068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449068u;
label_449068:
    // 0x449068: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x449068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44906c:
    // 0x44906c: 0x8f851310  lw          $a1, 0x1310($gp)
    ctx->pc = 0x44906cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4880)));
label_449070:
    // 0x449070: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449074:
    // 0x449074: 0xc0e07b2  jal         func_381EC8
label_449078:
    if (ctx->pc == 0x449078u) {
        ctx->pc = 0x449078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449074u;
        // 0x449078: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44907Cu;
        goto label_44907c;
    }
    ctx->pc = 0x449074u;
    SET_GPR_U32(ctx, 31, 0x44907Cu);
    ctx->pc = 0x449078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449074u;
    // 0x449078: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x449074u, 0x44907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44907Cu;
label_44907c:
    // 0x44907c: 0x8f851324  lw          $a1, 0x1324($gp)
    ctx->pc = 0x44907cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4900)));
label_449080:
    // 0x449080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x449080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_449084:
    // 0x449084: 0xc0e07b2  jal         func_381EC8
label_449088:
    if (ctx->pc == 0x449088u) {
        ctx->pc = 0x449088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449084u;
        // 0x449088: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44908Cu;
        goto label_44908c;
    }
    ctx->pc = 0x449084u;
    SET_GPR_U32(ctx, 31, 0x44908Cu);
    ctx->pc = 0x449088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449084u;
    // 0x449088: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x449084u, 0x44908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44908Cu;
label_44908c:
    // 0x44908c: 0x8f851348  lw          $a1, 0x1348($gp)
    ctx->pc = 0x44908cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4936)));
label_449090:
    // 0x449090: 0x24060bb8  addiu       $a2, $zero, 0xBB8
    ctx->pc = 0x449090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
label_449094:
    // 0x449094: 0xc0e07b2  jal         func_381EC8
label_449098:
    if (ctx->pc == 0x449098u) {
        ctx->pc = 0x449098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449094u;
        // 0x449098: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44909Cu;
        goto label_44909c;
    }
    ctx->pc = 0x449094u;
    SET_GPR_U32(ctx, 31, 0x44909Cu);
    ctx->pc = 0x449098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449094u;
    // 0x449098: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381EC8u, 0x449094u, 0x44909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44909Cu;
label_44909c:
    // 0x44909c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44909cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4490a0:
    // 0x4490a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4490a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4490a4:
    // 0x4490a4: 0x8ca509b8  lw          $a1, 0x9B8($a1)
    ctx->pc = 0x4490a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2488)));
label_4490a8:
    // 0x4490a8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4490a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4490ac:
    // 0x4490ac: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x4490acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4490b0:
    // 0x4490b0: 0x40f809  jalr        $v0
label_4490b4:
    if (ctx->pc == 0x4490B4u) {
        ctx->pc = 0x4490B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490B0u;
        // 0x4490b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4490B8u;
        goto label_4490b8;
    }
    ctx->pc = 0x4490B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4490B8u);
        ctx->pc = 0x4490B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490B0u;
        // 0x4490b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4490B0u, 0x4490B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4490B8u;
label_4490b8:
    // 0x4490b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4490b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4490bc:
    // 0x4490bc: 0xc0e087e  jal         func_3821F8
label_4490c0:
    if (ctx->pc == 0x4490C0u) {
        ctx->pc = 0x4490C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490BCu;
        // 0x4490c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4490C4u;
        goto label_4490c4;
    }
    ctx->pc = 0x4490BCu;
    SET_GPR_U32(ctx, 31, 0x4490C4u);
    ctx->pc = 0x4490C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4490BCu;
    // 0x4490c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x4490BCu, 0x4490C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4490C4u;
label_4490c4:
    // 0x4490c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4490c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4490c8:
    // 0x4490c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4490c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4490cc:
    // 0x4490cc: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x4490ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4490d0:
    // 0x4490d0: 0xc0e07fa  jal         func_381FE8
label_4490d4:
    if (ctx->pc == 0x4490D4u) {
        ctx->pc = 0x4490D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490D0u;
        // 0x4490d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4490D8u;
        goto label_4490d8;
    }
    ctx->pc = 0x4490D0u;
    SET_GPR_U32(ctx, 31, 0x4490D8u);
    ctx->pc = 0x4490D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4490D0u;
    // 0x4490d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x4490D0u, 0x4490D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4490D8u;
label_4490d8:
    // 0x4490d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4490d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4490dc:
    // 0x4490dc: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x4490dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_4490e0:
    // 0x4490e0: 0xc0e07fa  jal         func_381FE8
label_4490e4:
    if (ctx->pc == 0x4490E4u) {
        ctx->pc = 0x4490E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490E0u;
        // 0x4490e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4490E8u;
        goto label_4490e8;
    }
    ctx->pc = 0x4490E0u;
    SET_GPR_U32(ctx, 31, 0x4490E8u);
    ctx->pc = 0x4490E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4490E0u;
    // 0x4490e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381FE8u, 0x4490E0u, 0x4490E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4490E8u;
label_4490e8:
    // 0x4490e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4490e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4490ec:
    // 0x4490ec: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x4490ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
label_4490f0:
    // 0x4490f0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x4490f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_4490f4:
    // 0x4490f4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4490f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4490f8:
    // 0x4490f8: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x4490f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4490fc:
    // 0x4490fc: 0x40f809  jalr        $v0
label_449100:
    if (ctx->pc == 0x449100u) {
        ctx->pc = 0x449100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490FCu;
        // 0x449100: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449104u;
        goto label_449104;
    }
    ctx->pc = 0x4490FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449104u);
        ctx->pc = 0x449100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4490FCu;
        // 0x449100: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4490FCu, 0x449104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449104u;
label_449104:
    // 0x449104: 0xc110f62  jal         func_443D88
label_449108:
    if (ctx->pc == 0x449108u) {
        ctx->pc = 0x449108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449104u;
        // 0x449108: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44910Cu;
        goto label_44910c;
    }
    ctx->pc = 0x449104u;
    SET_GPR_U32(ctx, 31, 0x44910Cu);
    ctx->pc = 0x449108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449104u;
    // 0x449108: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x443D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x443D88u, 0x449104u, 0x44910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44910Cu;
label_44910c:
    // 0x44910c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44910cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_449110:
    // 0x449110: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x449110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_449114:
    // 0x449114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_449118:
    // 0x449118: 0x3e00008  jr          $ra
label_44911c:
    if (ctx->pc == 0x44911Cu) {
        ctx->pc = 0x44911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449118u;
        // 0x44911c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449120u;
        goto label_fallthrough_0x449118;
    }
    ctx->pc = 0x449118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449118u;
        // 0x44911c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x449118:
    ctx->pc = 0x449120u;
}
