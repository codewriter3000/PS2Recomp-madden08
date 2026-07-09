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

// Function: FUN_00445d80
// Address: 0x445d80 - 0x4460e0
void FUN_00445d80_0x445d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00445d80_0x445d80");
#endif

    switch (ctx->pc) {
        case 0x445d80u: goto label_445d80;
        case 0x445d84u: goto label_445d84;
        case 0x445d88u: goto label_445d88;
        case 0x445d8cu: goto label_445d8c;
        case 0x445d90u: goto label_445d90;
        case 0x445d94u: goto label_445d94;
        case 0x445d98u: goto label_445d98;
        case 0x445d9cu: goto label_445d9c;
        case 0x445da0u: goto label_445da0;
        case 0x445da4u: goto label_445da4;
        case 0x445da8u: goto label_445da8;
        case 0x445dacu: goto label_445dac;
        case 0x445db0u: goto label_445db0;
        case 0x445db4u: goto label_445db4;
        case 0x445db8u: goto label_445db8;
        case 0x445dbcu: goto label_445dbc;
        case 0x445dc0u: goto label_445dc0;
        case 0x445dc4u: goto label_445dc4;
        case 0x445dc8u: goto label_445dc8;
        case 0x445dccu: goto label_445dcc;
        case 0x445dd0u: goto label_445dd0;
        case 0x445dd4u: goto label_445dd4;
        case 0x445dd8u: goto label_445dd8;
        case 0x445ddcu: goto label_445ddc;
        case 0x445de0u: goto label_445de0;
        case 0x445de4u: goto label_445de4;
        case 0x445de8u: goto label_445de8;
        case 0x445decu: goto label_445dec;
        case 0x445df0u: goto label_445df0;
        case 0x445df4u: goto label_445df4;
        case 0x445df8u: goto label_445df8;
        case 0x445dfcu: goto label_445dfc;
        case 0x445e00u: goto label_445e00;
        case 0x445e04u: goto label_445e04;
        case 0x445e08u: goto label_445e08;
        case 0x445e0cu: goto label_445e0c;
        case 0x445e10u: goto label_445e10;
        case 0x445e14u: goto label_445e14;
        case 0x445e18u: goto label_445e18;
        case 0x445e1cu: goto label_445e1c;
        case 0x445e20u: goto label_445e20;
        case 0x445e24u: goto label_445e24;
        case 0x445e28u: goto label_445e28;
        case 0x445e2cu: goto label_445e2c;
        case 0x445e30u: goto label_445e30;
        case 0x445e34u: goto label_445e34;
        case 0x445e38u: goto label_445e38;
        case 0x445e3cu: goto label_445e3c;
        case 0x445e40u: goto label_445e40;
        case 0x445e44u: goto label_445e44;
        case 0x445e48u: goto label_445e48;
        case 0x445e4cu: goto label_445e4c;
        case 0x445e50u: goto label_445e50;
        case 0x445e54u: goto label_445e54;
        case 0x445e58u: goto label_445e58;
        case 0x445e5cu: goto label_445e5c;
        case 0x445e60u: goto label_445e60;
        case 0x445e64u: goto label_445e64;
        case 0x445e68u: goto label_445e68;
        case 0x445e6cu: goto label_445e6c;
        case 0x445e70u: goto label_445e70;
        case 0x445e74u: goto label_445e74;
        case 0x445e78u: goto label_445e78;
        case 0x445e7cu: goto label_445e7c;
        case 0x445e80u: goto label_445e80;
        case 0x445e84u: goto label_445e84;
        case 0x445e88u: goto label_445e88;
        case 0x445e8cu: goto label_445e8c;
        case 0x445e90u: goto label_445e90;
        case 0x445e94u: goto label_445e94;
        case 0x445e98u: goto label_445e98;
        case 0x445e9cu: goto label_445e9c;
        case 0x445ea0u: goto label_445ea0;
        case 0x445ea4u: goto label_445ea4;
        case 0x445ea8u: goto label_445ea8;
        case 0x445eacu: goto label_445eac;
        case 0x445eb0u: goto label_445eb0;
        case 0x445eb4u: goto label_445eb4;
        case 0x445eb8u: goto label_445eb8;
        case 0x445ebcu: goto label_445ebc;
        case 0x445ec0u: goto label_445ec0;
        case 0x445ec4u: goto label_445ec4;
        case 0x445ec8u: goto label_445ec8;
        case 0x445eccu: goto label_445ecc;
        case 0x445ed0u: goto label_445ed0;
        case 0x445ed4u: goto label_445ed4;
        case 0x445ed8u: goto label_445ed8;
        case 0x445edcu: goto label_445edc;
        case 0x445ee0u: goto label_445ee0;
        case 0x445ee4u: goto label_445ee4;
        case 0x445ee8u: goto label_445ee8;
        case 0x445eecu: goto label_445eec;
        case 0x445ef0u: goto label_445ef0;
        case 0x445ef4u: goto label_445ef4;
        case 0x445ef8u: goto label_445ef8;
        case 0x445efcu: goto label_445efc;
        case 0x445f00u: goto label_445f00;
        case 0x445f04u: goto label_445f04;
        case 0x445f08u: goto label_445f08;
        case 0x445f0cu: goto label_445f0c;
        case 0x445f10u: goto label_445f10;
        case 0x445f14u: goto label_445f14;
        case 0x445f18u: goto label_445f18;
        case 0x445f1cu: goto label_445f1c;
        case 0x445f20u: goto label_445f20;
        case 0x445f24u: goto label_445f24;
        case 0x445f28u: goto label_445f28;
        case 0x445f2cu: goto label_445f2c;
        case 0x445f30u: goto label_445f30;
        case 0x445f34u: goto label_445f34;
        case 0x445f38u: goto label_445f38;
        case 0x445f3cu: goto label_445f3c;
        case 0x445f40u: goto label_445f40;
        case 0x445f44u: goto label_445f44;
        case 0x445f48u: goto label_445f48;
        case 0x445f4cu: goto label_445f4c;
        case 0x445f50u: goto label_445f50;
        case 0x445f54u: goto label_445f54;
        case 0x445f58u: goto label_445f58;
        case 0x445f5cu: goto label_445f5c;
        case 0x445f60u: goto label_445f60;
        case 0x445f64u: goto label_445f64;
        case 0x445f68u: goto label_445f68;
        case 0x445f6cu: goto label_445f6c;
        case 0x445f70u: goto label_445f70;
        case 0x445f74u: goto label_445f74;
        case 0x445f78u: goto label_445f78;
        case 0x445f7cu: goto label_445f7c;
        case 0x445f80u: goto label_445f80;
        case 0x445f84u: goto label_445f84;
        case 0x445f88u: goto label_445f88;
        case 0x445f8cu: goto label_445f8c;
        case 0x445f90u: goto label_445f90;
        case 0x445f94u: goto label_445f94;
        case 0x445f98u: goto label_445f98;
        case 0x445f9cu: goto label_445f9c;
        case 0x445fa0u: goto label_445fa0;
        case 0x445fa4u: goto label_445fa4;
        case 0x445fa8u: goto label_445fa8;
        case 0x445facu: goto label_445fac;
        case 0x445fb0u: goto label_445fb0;
        case 0x445fb4u: goto label_445fb4;
        case 0x445fb8u: goto label_445fb8;
        case 0x445fbcu: goto label_445fbc;
        case 0x445fc0u: goto label_445fc0;
        case 0x445fc4u: goto label_445fc4;
        case 0x445fc8u: goto label_445fc8;
        case 0x445fccu: goto label_445fcc;
        case 0x445fd0u: goto label_445fd0;
        case 0x445fd4u: goto label_445fd4;
        case 0x445fd8u: goto label_445fd8;
        case 0x445fdcu: goto label_445fdc;
        case 0x445fe0u: goto label_445fe0;
        case 0x445fe4u: goto label_445fe4;
        case 0x445fe8u: goto label_445fe8;
        case 0x445fecu: goto label_445fec;
        case 0x445ff0u: goto label_445ff0;
        case 0x445ff4u: goto label_445ff4;
        case 0x445ff8u: goto label_445ff8;
        case 0x445ffcu: goto label_445ffc;
        case 0x446000u: goto label_446000;
        case 0x446004u: goto label_446004;
        case 0x446008u: goto label_446008;
        case 0x44600cu: goto label_44600c;
        case 0x446010u: goto label_446010;
        case 0x446014u: goto label_446014;
        case 0x446018u: goto label_446018;
        case 0x44601cu: goto label_44601c;
        case 0x446020u: goto label_446020;
        case 0x446024u: goto label_446024;
        case 0x446028u: goto label_446028;
        case 0x44602cu: goto label_44602c;
        case 0x446030u: goto label_446030;
        case 0x446034u: goto label_446034;
        case 0x446038u: goto label_446038;
        case 0x44603cu: goto label_44603c;
        case 0x446040u: goto label_446040;
        case 0x446044u: goto label_446044;
        case 0x446048u: goto label_446048;
        case 0x44604cu: goto label_44604c;
        case 0x446050u: goto label_446050;
        case 0x446054u: goto label_446054;
        case 0x446058u: goto label_446058;
        case 0x44605cu: goto label_44605c;
        case 0x446060u: goto label_446060;
        case 0x446064u: goto label_446064;
        case 0x446068u: goto label_446068;
        case 0x44606cu: goto label_44606c;
        case 0x446070u: goto label_446070;
        case 0x446074u: goto label_446074;
        case 0x446078u: goto label_446078;
        case 0x44607cu: goto label_44607c;
        case 0x446080u: goto label_446080;
        case 0x446084u: goto label_446084;
        case 0x446088u: goto label_446088;
        case 0x44608cu: goto label_44608c;
        case 0x446090u: goto label_446090;
        case 0x446094u: goto label_446094;
        case 0x446098u: goto label_446098;
        case 0x44609cu: goto label_44609c;
        case 0x4460a0u: goto label_4460a0;
        case 0x4460a4u: goto label_4460a4;
        case 0x4460a8u: goto label_4460a8;
        case 0x4460acu: goto label_4460ac;
        case 0x4460b0u: goto label_4460b0;
        case 0x4460b4u: goto label_4460b4;
        case 0x4460b8u: goto label_4460b8;
        case 0x4460bcu: goto label_4460bc;
        case 0x4460c0u: goto label_4460c0;
        case 0x4460c4u: goto label_4460c4;
        case 0x4460c8u: goto label_4460c8;
        case 0x4460ccu: goto label_4460cc;
        case 0x4460d0u: goto label_4460d0;
        case 0x4460d4u: goto label_4460d4;
        case 0x4460d8u: goto label_4460d8;
        case 0x4460dcu: goto label_4460dc;
        default: break;
    }

    ctx->pc = 0x445d80u;

label_445d80:
    // 0x445d80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x445d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_445d84:
    // 0x445d84: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x445d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_445d88:
    // 0x445d88: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x445d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_445d8c:
    // 0x445d8c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x445d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_445d90:
    // 0x445d90: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x445d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_445d94:
    // 0x445d94: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x445d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_445d98:
    // 0x445d98: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x445d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_445d9c:
    // 0x445d9c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x445d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_445da0:
    // 0x445da0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x445da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_445da4:
    // 0x445da4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x445da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_445da8:
    // 0x445da8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x445da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_445dac:
    // 0x445dac: 0xc115ad6  jal         func_456B58
label_445db0:
    if (ctx->pc == 0x445DB0u) {
        ctx->pc = 0x445DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445DACu;
        // 0x445db0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445DB4u;
        goto label_445db4;
    }
    ctx->pc = 0x445DACu;
    SET_GPR_U32(ctx, 31, 0x445DB4u);
    ctx->pc = 0x445DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445DACu;
    // 0x445db0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x445DACu, 0x445DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445DB4u;
label_445db4:
    // 0x445db4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x445db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_445db8:
    // 0x445db8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x445db8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_445dbc:
    // 0x445dbc: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x445dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_445dc0:
    // 0x445dc0: 0xa0f809  jalr        $a1
label_445dc4:
    if (ctx->pc == 0x445DC4u) {
        ctx->pc = 0x445DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445DC0u;
        // 0x445dc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445DC8u;
        goto label_445dc8;
    }
    ctx->pc = 0x445DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x445DC8u);
        ctx->pc = 0x445DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445DC0u;
        // 0x445dc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445DC0u, 0x445DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445DC8u;
label_445dc8:
    // 0x445dc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x445dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445dcc:
    // 0x445dcc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445dd0:
    // 0x445dd0: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445dd4:
    // 0x445dd4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445dd8:
    // 0x445dd8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x445dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_445ddc:
    // 0x445ddc: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x445ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_445de0:
    // 0x445de0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445de0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445de4:
    // 0x445de4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445de8:
    // 0x445de8: 0x40f809  jalr        $v0
label_445dec:
    if (ctx->pc == 0x445DECu) {
        ctx->pc = 0x445DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445DE8u;
        // 0x445dec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445DF0u;
        goto label_445df0;
    }
    ctx->pc = 0x445DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445DF0u);
        ctx->pc = 0x445DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445DE8u;
        // 0x445dec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445DE8u, 0x445DF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445DF0u;
label_445df0:
    // 0x445df0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445df4:
    // 0x445df4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x445df4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445df8:
    // 0x445df8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445dfc:
    // 0x445dfc: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445e00:
    // 0x445e00: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445e00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445e04:
    // 0x445e04: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445e08:
    // 0x445e08: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x445e08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_445e0c:
    // 0x445e0c: 0x40f809  jalr        $v0
label_445e10:
    if (ctx->pc == 0x445E10u) {
        ctx->pc = 0x445E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E0Cu;
        // 0x445e10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445E14u;
        goto label_445e14;
    }
    ctx->pc = 0x445E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445E14u);
        ctx->pc = 0x445E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E0Cu;
        // 0x445e10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445E0Cu, 0x445E14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445E14u;
label_445e14:
    // 0x445e14: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445e18:
    // 0x445e18: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x445e18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445e1c:
    // 0x445e1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445e20:
    // 0x445e20: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445e24:
    // 0x445e24: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445e24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445e28:
    // 0x445e28: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445e2c:
    // 0x445e2c: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x445e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_445e30:
    // 0x445e30: 0x40f809  jalr        $v0
label_445e34:
    if (ctx->pc == 0x445E34u) {
        ctx->pc = 0x445E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E30u;
        // 0x445e34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445E38u;
        goto label_445e38;
    }
    ctx->pc = 0x445E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445E38u);
        ctx->pc = 0x445E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E30u;
        // 0x445e34: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445E30u, 0x445E38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445E38u;
label_445e38:
    // 0x445e38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445e3c:
    // 0x445e3c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x445e3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445e40:
    // 0x445e40: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445e44:
    // 0x445e44: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445e44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445e48:
    // 0x445e48: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445e48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445e4c:
    // 0x445e4c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445e50:
    // 0x445e50: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x445e50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_445e54:
    // 0x445e54: 0x40f809  jalr        $v0
label_445e58:
    if (ctx->pc == 0x445E58u) {
        ctx->pc = 0x445E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E54u;
        // 0x445e58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445E5Cu;
        goto label_445e5c;
    }
    ctx->pc = 0x445E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445E5Cu);
        ctx->pc = 0x445E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E54u;
        // 0x445e58: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445E54u, 0x445E5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445E5Cu;
label_445e5c:
    // 0x445e5c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445e60:
    // 0x445e60: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x445e60u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445e64:
    // 0x445e64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445e68:
    // 0x445e68: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445e6c:
    // 0x445e6c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445e6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445e70:
    // 0x445e70: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445e74:
    // 0x445e74: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x445e74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_445e78:
    // 0x445e78: 0x40f809  jalr        $v0
label_445e7c:
    if (ctx->pc == 0x445E7Cu) {
        ctx->pc = 0x445E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E78u;
        // 0x445e7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445E80u;
        goto label_445e80;
    }
    ctx->pc = 0x445E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445E80u);
        ctx->pc = 0x445E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E78u;
        // 0x445e7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445E78u, 0x445E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445E80u;
label_445e80:
    // 0x445e80: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445e84:
    // 0x445e84: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x445e84u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445e88:
    // 0x445e88: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x445e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_445e8c:
    // 0x445e8c: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x445e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_445e90:
    // 0x445e90: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x445e90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_445e94:
    // 0x445e94: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x445e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_445e98:
    // 0x445e98: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x445e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_445e9c:
    // 0x445e9c: 0x40f809  jalr        $v0
label_445ea0:
    if (ctx->pc == 0x445EA0u) {
        ctx->pc = 0x445EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E9Cu;
        // 0x445ea0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445EA4u;
        goto label_445ea4;
    }
    ctx->pc = 0x445E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445EA4u);
        ctx->pc = 0x445EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445E9Cu;
        // 0x445ea0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445E9Cu, 0x445EA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445EA4u;
label_445ea4:
    // 0x445ea4: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x445ea4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445ea8:
    // 0x445ea8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x445ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_445eac:
    // 0x445eac: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x445eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_445eb0:
    // 0x445eb0: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x445eb0u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_445eb4:
    // 0x445eb4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445eb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445eb8:
    // 0x445eb8: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x445eb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_445ebc:
    // 0x445ebc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445ec0:
    // 0x445ec0: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x445ec0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_445ec4:
    // 0x445ec4: 0x40f809  jalr        $v0
label_445ec8:
    if (ctx->pc == 0x445EC8u) {
        ctx->pc = 0x445EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445EC4u;
        // 0x445ec8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445ECCu;
        goto label_445ecc;
    }
    ctx->pc = 0x445EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445ECCu);
        ctx->pc = 0x445EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445EC4u;
        // 0x445ec8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445EC4u, 0x445ECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445ECCu;
label_445ecc:
    // 0x445ecc: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x445eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_445ed0:
    // 0x445ed0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x445ed0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445ed4:
    // 0x445ed4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445ed8:
    // 0x445ed8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x445ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445edc:
    // 0x445edc: 0x40f809  jalr        $v0
label_445ee0:
    if (ctx->pc == 0x445EE0u) {
        ctx->pc = 0x445EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445EDCu;
        // 0x445ee0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445EE4u;
        goto label_445ee4;
    }
    ctx->pc = 0x445EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445EE4u);
        ctx->pc = 0x445EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445EDCu;
        // 0x445ee0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445EDCu, 0x445EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445EE4u;
label_445ee4:
    // 0x445ee4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445ee8:
    // 0x445ee8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x445ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_445eec:
    // 0x445eec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x445eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445ef0:
    // 0x445ef0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x445ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_445ef4:
    // 0x445ef4: 0x60f809  jalr        $v1
label_445ef8:
    if (ctx->pc == 0x445EF8u) {
        ctx->pc = 0x445EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445EF4u;
        // 0x445ef8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445EFCu;
        goto label_445efc;
    }
    ctx->pc = 0x445EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445EFCu);
        ctx->pc = 0x445EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445EF4u;
        // 0x445ef8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445EF4u, 0x445EFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445EFCu;
label_445efc:
    // 0x445efc: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x445efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_445f00:
    // 0x445f00: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x445f00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445f04:
    // 0x445f04: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445f04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445f08:
    // 0x445f08: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x445f08u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_445f0c:
    // 0x445f0c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445f10:
    // 0x445f10: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x445f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
label_445f14:
    // 0x445f14: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x445f14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_445f18:
    // 0x445f18: 0x40f809  jalr        $v0
label_445f1c:
    if (ctx->pc == 0x445F1Cu) {
        ctx->pc = 0x445F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F18u;
        // 0x445f1c: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445F20u;
        goto label_445f20;
    }
    ctx->pc = 0x445F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445F20u);
        ctx->pc = 0x445F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F18u;
        // 0x445f1c: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445F18u, 0x445F20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445F20u;
label_445f20:
    // 0x445f20: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x445f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_445f24:
    // 0x445f24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x445f24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445f28:
    // 0x445f28: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445f28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445f2c:
    // 0x445f2c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x445f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445f30:
    // 0x445f30: 0x40f809  jalr        $v0
label_445f34:
    if (ctx->pc == 0x445F34u) {
        ctx->pc = 0x445F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F30u;
        // 0x445f34: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445F38u;
        goto label_445f38;
    }
    ctx->pc = 0x445F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445F38u);
        ctx->pc = 0x445F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F30u;
        // 0x445f34: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445F30u, 0x445F38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445F38u;
label_445f38:
    // 0x445f38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445f3c:
    // 0x445f3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x445f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_445f40:
    // 0x445f40: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x445f40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445f44:
    // 0x445f44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x445f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_445f48:
    // 0x445f48: 0x60f809  jalr        $v1
label_445f4c:
    if (ctx->pc == 0x445F4Cu) {
        ctx->pc = 0x445F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F48u;
        // 0x445f4c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445F50u;
        goto label_445f50;
    }
    ctx->pc = 0x445F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445F50u);
        ctx->pc = 0x445F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F48u;
        // 0x445f4c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445F48u, 0x445F50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445F50u;
label_445f50:
    // 0x445f50: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x445f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_445f54:
    // 0x445f54: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x445f54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445f58:
    // 0x445f58: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445f58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445f5c:
    // 0x445f5c: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x445f5cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_445f60:
    // 0x445f60: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445f64:
    // 0x445f64: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x445f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
label_445f68:
    // 0x445f68: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x445f68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_445f6c:
    // 0x445f6c: 0x40f809  jalr        $v0
label_445f70:
    if (ctx->pc == 0x445F70u) {
        ctx->pc = 0x445F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F6Cu;
        // 0x445f70: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445F74u;
        goto label_445f74;
    }
    ctx->pc = 0x445F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445F74u);
        ctx->pc = 0x445F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F6Cu;
        // 0x445f70: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445F6Cu, 0x445F74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445F74u;
label_445f74:
    // 0x445f74: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x445f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_445f78:
    // 0x445f78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x445f78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445f7c:
    // 0x445f7c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445f7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445f80:
    // 0x445f80: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x445f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445f84:
    // 0x445f84: 0x40f809  jalr        $v0
label_445f88:
    if (ctx->pc == 0x445F88u) {
        ctx->pc = 0x445F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F84u;
        // 0x445f88: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445F8Cu;
        goto label_445f8c;
    }
    ctx->pc = 0x445F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445F8Cu);
        ctx->pc = 0x445F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F84u;
        // 0x445f88: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445F84u, 0x445F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445F8Cu;
label_445f8c:
    // 0x445f8c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445f90:
    // 0x445f90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x445f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_445f94:
    // 0x445f94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x445f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445f98:
    // 0x445f98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x445f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_445f9c:
    // 0x445f9c: 0x60f809  jalr        $v1
label_445fa0:
    if (ctx->pc == 0x445FA0u) {
        ctx->pc = 0x445FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F9Cu;
        // 0x445fa0: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445FA4u;
        goto label_445fa4;
    }
    ctx->pc = 0x445F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445FA4u);
        ctx->pc = 0x445FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445F9Cu;
        // 0x445fa0: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445F9Cu, 0x445FA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445FA4u;
label_445fa4:
    // 0x445fa4: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x445fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_445fa8:
    // 0x445fa8: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x445fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_445fac:
    // 0x445fac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x445facu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_445fb0:
    // 0x445fb0: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x445fb0u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_445fb4:
    // 0x445fb4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x445fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_445fb8:
    // 0x445fb8: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x445fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
label_445fbc:
    // 0x445fbc: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x445fbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_445fc0:
    // 0x445fc0: 0x40f809  jalr        $v0
label_445fc4:
    if (ctx->pc == 0x445FC4u) {
        ctx->pc = 0x445FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445FC0u;
        // 0x445fc4: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445FC8u;
        goto label_445fc8;
    }
    ctx->pc = 0x445FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445FC8u);
        ctx->pc = 0x445FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445FC0u;
        // 0x445fc4: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445FC0u, 0x445FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445FC8u;
label_445fc8:
    // 0x445fc8: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x445fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_445fcc:
    // 0x445fcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x445fccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445fd0:
    // 0x445fd0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x445fd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_445fd4:
    // 0x445fd4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x445fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_445fd8:
    // 0x445fd8: 0x40f809  jalr        $v0
label_445fdc:
    if (ctx->pc == 0x445FDCu) {
        ctx->pc = 0x445FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445FD8u;
        // 0x445fdc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445FE0u;
        goto label_445fe0;
    }
    ctx->pc = 0x445FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x445FE0u);
        ctx->pc = 0x445FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445FD8u;
        // 0x445fdc: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445FD8u, 0x445FE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445FE0u;
label_445fe0:
    // 0x445fe0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x445fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445fe4:
    // 0x445fe4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x445fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_445fe8:
    // 0x445fe8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x445fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_445fec:
    // 0x445fec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x445fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_445ff0:
    // 0x445ff0: 0x60f809  jalr        $v1
label_445ff4:
    if (ctx->pc == 0x445FF4u) {
        ctx->pc = 0x445FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445FF0u;
        // 0x445ff4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445FF8u;
        goto label_445ff8;
    }
    ctx->pc = 0x445FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445FF8u);
        ctx->pc = 0x445FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445FF0u;
        // 0x445ff4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445FF0u, 0x445FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445FF8u;
label_445ff8:
    // 0x445ff8: 0x8fc30004  lw          $v1, 0x4($fp)
    ctx->pc = 0x445ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_445ffc:
    // 0x445ffc: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x445ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446000:
    // 0x446000: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x446000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446004:
    // 0x446004: 0x86110030  lh          $s1, 0x30($s0)
    ctx->pc = 0x446004u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_446008:
    // 0x446008: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x446008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44600c:
    // 0x44600c: 0x3c42021  addu        $a0, $fp, $a0
    ctx->pc = 0x44600cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
label_446010:
    // 0x446010: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x446010u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_446014:
    // 0x446014: 0x40f809  jalr        $v0
label_446018:
    if (ctx->pc == 0x446018u) {
        ctx->pc = 0x446018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446014u;
        // 0x446018: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44601Cu;
        goto label_44601c;
    }
    ctx->pc = 0x446014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44601Cu);
        ctx->pc = 0x446018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446014u;
        // 0x446018: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446014u, 0x44601Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44601Cu;
label_44601c:
    // 0x44601c: 0x8fc30004  lw          $v1, 0x4($fp)
    ctx->pc = 0x44601cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_446020:
    // 0x446020: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x446020u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446024:
    // 0x446024: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x446024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_446028:
    // 0x446028: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x446028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44602c:
    // 0x44602c: 0x40f809  jalr        $v0
label_446030:
    if (ctx->pc == 0x446030u) {
        ctx->pc = 0x446030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44602Cu;
        // 0x446030: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446034u;
        goto label_446034;
    }
    ctx->pc = 0x44602Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446034u);
        ctx->pc = 0x446030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44602Cu;
        // 0x446030: 0x3c42021  addu        $a0, $fp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44602Cu, 0x446034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446034u;
label_446034:
    // 0x446034: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x446034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_446038:
    // 0x446038: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x446038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_44603c:
    // 0x44603c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x44603cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446040:
    // 0x446040: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x446040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_446044:
    // 0x446044: 0x60f809  jalr        $v1
label_446048:
    if (ctx->pc == 0x446048u) {
        ctx->pc = 0x446048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446044u;
        // 0x446048: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44604Cu;
        goto label_44604c;
    }
    ctx->pc = 0x446044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44604Cu);
        ctx->pc = 0x446048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446044u;
        // 0x446048: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446044u, 0x44604Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44604Cu;
label_44604c:
    // 0x44604c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x44604cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_446050:
    // 0x446050: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x446050u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_446054:
    // 0x446054: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x446054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_446058:
    // 0x446058: 0x86050030  lh          $a1, 0x30($s0)
    ctx->pc = 0x446058u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_44605c:
    // 0x44605c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44605cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_446060:
    // 0x446060: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x446060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_446064:
    // 0x446064: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x446064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_446068:
    // 0x446068: 0x2659821  addu        $s3, $s3, $a1
    ctx->pc = 0x446068u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
label_44606c:
    // 0x44606c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x44606cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_446070:
    // 0x446070: 0x40f809  jalr        $v0
label_446074:
    if (ctx->pc == 0x446074u) {
        ctx->pc = 0x446074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446070u;
        // 0x446074: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446078u;
        goto label_446078;
    }
    ctx->pc = 0x446070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446078u);
        ctx->pc = 0x446074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446070u;
        // 0x446074: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446070u, 0x446078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446078u;
label_446078:
    // 0x446078: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x446078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_44607c:
    // 0x44607c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44607cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_446080:
    // 0x446080: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x446080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_446084:
    // 0x446084: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x446084u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_446088:
    // 0x446088: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x446088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44608c:
    // 0x44608c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x44608cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_446090:
    // 0x446090: 0x40f809  jalr        $v0
label_446094:
    if (ctx->pc == 0x446094u) {
        ctx->pc = 0x446094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446090u;
        // 0x446094: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x446098u;
        goto label_446098;
    }
    ctx->pc = 0x446090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x446098u);
        ctx->pc = 0x446094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446090u;
        // 0x446094: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446090u, 0x446098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x446098u;
label_446098:
    // 0x446098: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x446098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44609c:
    // 0x44609c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x44609cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4460a0:
    // 0x4460a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4460a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4460a4:
    // 0x4460a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4460a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4460a8:
    // 0x4460a8: 0x60f809  jalr        $v1
label_4460ac:
    if (ctx->pc == 0x4460ACu) {
        ctx->pc = 0x4460ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4460A8u;
        // 0x4460ac: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4460B0u;
        goto label_4460b0;
    }
    ctx->pc = 0x4460A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4460B0u);
        ctx->pc = 0x4460ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4460A8u;
        // 0x4460ac: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4460A8u, 0x4460B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4460B0u;
label_4460b0:
    // 0x4460b0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4460b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4460b4:
    // 0x4460b4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4460b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4460b8:
    // 0x4460b8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4460b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4460bc:
    // 0x4460bc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4460bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4460c0:
    // 0x4460c0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4460c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4460c4:
    // 0x4460c4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4460c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4460c8:
    // 0x4460c8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4460c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4460cc:
    // 0x4460cc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4460ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4460d0:
    // 0x4460d0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4460d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4460d4:
    // 0x4460d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4460d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_4460d8:
    // 0x4460d8: 0x3e00008  jr          $ra
label_4460dc:
    if (ctx->pc == 0x4460DCu) {
        ctx->pc = 0x4460DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4460D8u;
        // 0x4460dc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4460E0u;
        goto label_fallthrough_0x4460d8;
    }
    ctx->pc = 0x4460D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4460DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4460D8u;
        // 0x4460dc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4460D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4460d8:
    ctx->pc = 0x4460E0u;
}
