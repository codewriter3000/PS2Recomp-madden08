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

// Function: FUN_002e2da8
// Address: 0x2e2da8 - 0x2e3080
void FUN_002e2da8_0x2e2da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e2da8_0x2e2da8");
#endif

    switch (ctx->pc) {
        case 0x2e2da8u: goto label_2e2da8;
        case 0x2e2dacu: goto label_2e2dac;
        case 0x2e2db0u: goto label_2e2db0;
        case 0x2e2db4u: goto label_2e2db4;
        case 0x2e2db8u: goto label_2e2db8;
        case 0x2e2dbcu: goto label_2e2dbc;
        case 0x2e2dc0u: goto label_2e2dc0;
        case 0x2e2dc4u: goto label_2e2dc4;
        case 0x2e2dc8u: goto label_2e2dc8;
        case 0x2e2dccu: goto label_2e2dcc;
        case 0x2e2dd0u: goto label_2e2dd0;
        case 0x2e2dd4u: goto label_2e2dd4;
        case 0x2e2dd8u: goto label_2e2dd8;
        case 0x2e2ddcu: goto label_2e2ddc;
        case 0x2e2de0u: goto label_2e2de0;
        case 0x2e2de4u: goto label_2e2de4;
        case 0x2e2de8u: goto label_2e2de8;
        case 0x2e2decu: goto label_2e2dec;
        case 0x2e2df0u: goto label_2e2df0;
        case 0x2e2df4u: goto label_2e2df4;
        case 0x2e2df8u: goto label_2e2df8;
        case 0x2e2dfcu: goto label_2e2dfc;
        case 0x2e2e00u: goto label_2e2e00;
        case 0x2e2e04u: goto label_2e2e04;
        case 0x2e2e08u: goto label_2e2e08;
        case 0x2e2e0cu: goto label_2e2e0c;
        case 0x2e2e10u: goto label_2e2e10;
        case 0x2e2e14u: goto label_2e2e14;
        case 0x2e2e18u: goto label_2e2e18;
        case 0x2e2e1cu: goto label_2e2e1c;
        case 0x2e2e20u: goto label_2e2e20;
        case 0x2e2e24u: goto label_2e2e24;
        case 0x2e2e28u: goto label_2e2e28;
        case 0x2e2e2cu: goto label_2e2e2c;
        case 0x2e2e30u: goto label_2e2e30;
        case 0x2e2e34u: goto label_2e2e34;
        case 0x2e2e38u: goto label_2e2e38;
        case 0x2e2e3cu: goto label_2e2e3c;
        case 0x2e2e40u: goto label_2e2e40;
        case 0x2e2e44u: goto label_2e2e44;
        case 0x2e2e48u: goto label_2e2e48;
        case 0x2e2e4cu: goto label_2e2e4c;
        case 0x2e2e50u: goto label_2e2e50;
        case 0x2e2e54u: goto label_2e2e54;
        case 0x2e2e58u: goto label_2e2e58;
        case 0x2e2e5cu: goto label_2e2e5c;
        case 0x2e2e60u: goto label_2e2e60;
        case 0x2e2e64u: goto label_2e2e64;
        case 0x2e2e68u: goto label_2e2e68;
        case 0x2e2e6cu: goto label_2e2e6c;
        case 0x2e2e70u: goto label_2e2e70;
        case 0x2e2e74u: goto label_2e2e74;
        case 0x2e2e78u: goto label_2e2e78;
        case 0x2e2e7cu: goto label_2e2e7c;
        case 0x2e2e80u: goto label_2e2e80;
        case 0x2e2e84u: goto label_2e2e84;
        case 0x2e2e88u: goto label_2e2e88;
        case 0x2e2e8cu: goto label_2e2e8c;
        case 0x2e2e90u: goto label_2e2e90;
        case 0x2e2e94u: goto label_2e2e94;
        case 0x2e2e98u: goto label_2e2e98;
        case 0x2e2e9cu: goto label_2e2e9c;
        case 0x2e2ea0u: goto label_2e2ea0;
        case 0x2e2ea4u: goto label_2e2ea4;
        case 0x2e2ea8u: goto label_2e2ea8;
        case 0x2e2eacu: goto label_2e2eac;
        case 0x2e2eb0u: goto label_2e2eb0;
        case 0x2e2eb4u: goto label_2e2eb4;
        case 0x2e2eb8u: goto label_2e2eb8;
        case 0x2e2ebcu: goto label_2e2ebc;
        case 0x2e2ec0u: goto label_2e2ec0;
        case 0x2e2ec4u: goto label_2e2ec4;
        case 0x2e2ec8u: goto label_2e2ec8;
        case 0x2e2eccu: goto label_2e2ecc;
        case 0x2e2ed0u: goto label_2e2ed0;
        case 0x2e2ed4u: goto label_2e2ed4;
        case 0x2e2ed8u: goto label_2e2ed8;
        case 0x2e2edcu: goto label_2e2edc;
        case 0x2e2ee0u: goto label_2e2ee0;
        case 0x2e2ee4u: goto label_2e2ee4;
        case 0x2e2ee8u: goto label_2e2ee8;
        case 0x2e2eecu: goto label_2e2eec;
        case 0x2e2ef0u: goto label_2e2ef0;
        case 0x2e2ef4u: goto label_2e2ef4;
        case 0x2e2ef8u: goto label_2e2ef8;
        case 0x2e2efcu: goto label_2e2efc;
        case 0x2e2f00u: goto label_2e2f00;
        case 0x2e2f04u: goto label_2e2f04;
        case 0x2e2f08u: goto label_2e2f08;
        case 0x2e2f0cu: goto label_2e2f0c;
        case 0x2e2f10u: goto label_2e2f10;
        case 0x2e2f14u: goto label_2e2f14;
        case 0x2e2f18u: goto label_2e2f18;
        case 0x2e2f1cu: goto label_2e2f1c;
        case 0x2e2f20u: goto label_2e2f20;
        case 0x2e2f24u: goto label_2e2f24;
        case 0x2e2f28u: goto label_2e2f28;
        case 0x2e2f2cu: goto label_2e2f2c;
        case 0x2e2f30u: goto label_2e2f30;
        case 0x2e2f34u: goto label_2e2f34;
        case 0x2e2f38u: goto label_2e2f38;
        case 0x2e2f3cu: goto label_2e2f3c;
        case 0x2e2f40u: goto label_2e2f40;
        case 0x2e2f44u: goto label_2e2f44;
        case 0x2e2f48u: goto label_2e2f48;
        case 0x2e2f4cu: goto label_2e2f4c;
        case 0x2e2f50u: goto label_2e2f50;
        case 0x2e2f54u: goto label_2e2f54;
        case 0x2e2f58u: goto label_2e2f58;
        case 0x2e2f5cu: goto label_2e2f5c;
        case 0x2e2f60u: goto label_2e2f60;
        case 0x2e2f64u: goto label_2e2f64;
        case 0x2e2f68u: goto label_2e2f68;
        case 0x2e2f6cu: goto label_2e2f6c;
        case 0x2e2f70u: goto label_2e2f70;
        case 0x2e2f74u: goto label_2e2f74;
        case 0x2e2f78u: goto label_2e2f78;
        case 0x2e2f7cu: goto label_2e2f7c;
        case 0x2e2f80u: goto label_2e2f80;
        case 0x2e2f84u: goto label_2e2f84;
        case 0x2e2f88u: goto label_2e2f88;
        case 0x2e2f8cu: goto label_2e2f8c;
        case 0x2e2f90u: goto label_2e2f90;
        case 0x2e2f94u: goto label_2e2f94;
        case 0x2e2f98u: goto label_2e2f98;
        case 0x2e2f9cu: goto label_2e2f9c;
        case 0x2e2fa0u: goto label_2e2fa0;
        case 0x2e2fa4u: goto label_2e2fa4;
        case 0x2e2fa8u: goto label_2e2fa8;
        case 0x2e2facu: goto label_2e2fac;
        case 0x2e2fb0u: goto label_2e2fb0;
        case 0x2e2fb4u: goto label_2e2fb4;
        case 0x2e2fb8u: goto label_2e2fb8;
        case 0x2e2fbcu: goto label_2e2fbc;
        case 0x2e2fc0u: goto label_2e2fc0;
        case 0x2e2fc4u: goto label_2e2fc4;
        case 0x2e2fc8u: goto label_2e2fc8;
        case 0x2e2fccu: goto label_2e2fcc;
        case 0x2e2fd0u: goto label_2e2fd0;
        case 0x2e2fd4u: goto label_2e2fd4;
        case 0x2e2fd8u: goto label_2e2fd8;
        case 0x2e2fdcu: goto label_2e2fdc;
        case 0x2e2fe0u: goto label_2e2fe0;
        case 0x2e2fe4u: goto label_2e2fe4;
        case 0x2e2fe8u: goto label_2e2fe8;
        case 0x2e2fecu: goto label_2e2fec;
        case 0x2e2ff0u: goto label_2e2ff0;
        case 0x2e2ff4u: goto label_2e2ff4;
        case 0x2e2ff8u: goto label_2e2ff8;
        case 0x2e2ffcu: goto label_2e2ffc;
        case 0x2e3000u: goto label_2e3000;
        case 0x2e3004u: goto label_2e3004;
        case 0x2e3008u: goto label_2e3008;
        case 0x2e300cu: goto label_2e300c;
        case 0x2e3010u: goto label_2e3010;
        case 0x2e3014u: goto label_2e3014;
        case 0x2e3018u: goto label_2e3018;
        case 0x2e301cu: goto label_2e301c;
        case 0x2e3020u: goto label_2e3020;
        case 0x2e3024u: goto label_2e3024;
        case 0x2e3028u: goto label_2e3028;
        case 0x2e302cu: goto label_2e302c;
        case 0x2e3030u: goto label_2e3030;
        case 0x2e3034u: goto label_2e3034;
        case 0x2e3038u: goto label_2e3038;
        case 0x2e303cu: goto label_2e303c;
        case 0x2e3040u: goto label_2e3040;
        case 0x2e3044u: goto label_2e3044;
        case 0x2e3048u: goto label_2e3048;
        case 0x2e304cu: goto label_2e304c;
        case 0x2e3050u: goto label_2e3050;
        case 0x2e3054u: goto label_2e3054;
        case 0x2e3058u: goto label_2e3058;
        case 0x2e305cu: goto label_2e305c;
        case 0x2e3060u: goto label_2e3060;
        case 0x2e3064u: goto label_2e3064;
        case 0x2e3068u: goto label_2e3068;
        case 0x2e306cu: goto label_2e306c;
        case 0x2e3070u: goto label_2e3070;
        case 0x2e3074u: goto label_2e3074;
        case 0x2e3078u: goto label_2e3078;
        case 0x2e307cu: goto label_2e307c;
        default: break;
    }

    ctx->pc = 0x2e2da8u;

label_2e2da8:
    // 0x2e2da8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2e2da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2e2dac:
    // 0x2e2dac: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2e2dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_2e2db0:
    // 0x2e2db0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2e2db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_2e2db4:
    // 0x2e2db4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2e2db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_2e2db8:
    // 0x2e2db8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e2db8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e2dbc:
    // 0x2e2dbc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2e2dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_2e2dc0:
    // 0x2e2dc0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e2dc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e2dc4:
    // 0x2e2dc4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2e2dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_2e2dc8:
    // 0x2e2dc8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2e2dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2e2dcc:
    // 0x2e2dcc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2e2dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_2e2dd0:
    // 0x2e2dd0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2e2dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_2e2dd4:
    // 0x2e2dd4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2e2dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_2e2dd8:
    // 0x2e2dd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e2dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e2ddc:
    // 0x2e2ddc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2de0:
    // 0x2e2de0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2de4:
    // 0x2e2de4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2de4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2de8:
    // 0x2e2de8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2dec:
    // 0x2e2dec: 0xc0c5b7a  jal         func_316DE8
label_2e2df0:
    if (ctx->pc == 0x2E2DF0u) {
        ctx->pc = 0x2E2DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2DECu;
        // 0x2e2df0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2DF4u;
        goto label_2e2df4;
    }
    ctx->pc = 0x2E2DECu;
    SET_GPR_U32(ctx, 31, 0x2E2DF4u);
    ctx->pc = 0x2E2DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2DECu;
    // 0x2e2df0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E2DECu, 0x2E2DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2DF4u;
label_2e2df4:
    // 0x2e2df4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e2df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e2df8:
    // 0x2e2df8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2dfc:
    // 0x2e2dfc: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e2e00:
    if (ctx->pc == 0x2E2E00u) {
        ctx->pc = 0x2E2E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2DFCu;
        // 0x2e2e00: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2E04u;
        goto label_2e2e04;
    }
    ctx->pc = 0x2E2DFCu;
    {
        const bool branch_taken_0x2e2dfc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E2E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2DFCu;
        // 0x2e2e00: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2dfc) {
            ctx->pc = 0x2E2E30u;
            goto label_2e2e30;
        }
    }
    ctx->pc = 0x2E2E04u;
label_2e2e04:
    // 0x2e2e04: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2e08:
    // 0x2e2e08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2e0c:
    // 0x2e2e0c: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e2e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e2e10:
    // 0x2e2e10: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e2e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2e14:
    // 0x2e2e14: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e2e14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e2e18:
    // 0x2e2e18: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e2e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e2e1c:
    // 0x2e2e1c: 0xa0f809  jalr        $a1
label_2e2e20:
    if (ctx->pc == 0x2E2E20u) {
        ctx->pc = 0x2E2E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2E1Cu;
        // 0x2e2e20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2E24u;
        goto label_2e2e24;
    }
    ctx->pc = 0x2E2E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2E24u);
        ctx->pc = 0x2E2E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2E1Cu;
        // 0x2e2e20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2E1Cu, 0x2E2E24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2E24u;
label_2e2e24:
    // 0x2e2e24: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2e28:
    // 0x2e2e28: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e2e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2e2c:
    // 0x2e2e2c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e2e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e2e30:
    // 0x2e2e30: 0x3c070097  lui         $a3, 0x97
    ctx->pc = 0x2e2e30u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)151 << 16));
label_2e2e34:
    // 0x2e2e34: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2e2e34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e2e38:
    // 0x2e2e38: 0x24e74408  addiu       $a3, $a3, 0x4408
    ctx->pc = 0x2e2e38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17416));
label_2e2e3c:
    // 0x2e2e3c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x2e2e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e2e40:
    // 0x2e2e40: 0x24e70190  addiu       $a3, $a3, 0x190
    ctx->pc = 0x2e2e40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 400));
label_2e2e44:
    // 0x2e2e44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e2e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e2e48:
    // 0x2e2e48: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2e2e48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e2e4c:
    // 0x2e2e4c: 0xc0b71ea  jal         func_2DC7A8
label_2e2e50:
    if (ctx->pc == 0x2E2E50u) {
        ctx->pc = 0x2E2E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2E4Cu;
        // 0x2e2e50: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2E54u;
        goto label_2e2e54;
    }
    ctx->pc = 0x2E2E4Cu;
    SET_GPR_U32(ctx, 31, 0x2E2E54u);
    ctx->pc = 0x2E2E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2E4Cu;
    // 0x2e2e50: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC7A8u, 0x2E2E4Cu, 0x2E2E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2E54u;
label_2e2e54:
    // 0x2e2e54: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2e2e54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e2e58:
    // 0x2e2e58: 0x12600055  beqz        $s3, . + 4 + (0x55 << 2)
label_2e2e5c:
    if (ctx->pc == 0x2E2E5Cu) {
        ctx->pc = 0x2E2E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2E58u;
        // 0x2e2e5c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2E60u;
        goto label_2e2e60;
    }
    ctx->pc = 0x2E2E58u;
    {
        const bool branch_taken_0x2e2e58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2E58u;
        // 0x2e2e5c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2e58) {
            ctx->pc = 0x2E2FB0u;
            goto label_2e2fb0;
        }
    }
    ctx->pc = 0x2E2E60u;
label_2e2e60:
    // 0x2e2e60: 0x1a000027  blez        $s0, . + 4 + (0x27 << 2)
label_2e2e64:
    if (ctx->pc == 0x2E2E64u) {
        ctx->pc = 0x2E2E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2E60u;
        // 0x2e2e64: 0x10a840  sll         $s5, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2E68u;
        goto label_2e2e68;
    }
    ctx->pc = 0x2E2E60u;
    {
        const bool branch_taken_0x2e2e60 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x2E2E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2E60u;
        // 0x2e2e64: 0x10a840  sll         $s5, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2e60) {
            ctx->pc = 0x2E2F00u;
            goto label_2e2f00;
        }
    }
    ctx->pc = 0x2E2E68u;
label_2e2e68:
    // 0x2e2e68: 0x3c160089  lui         $s6, 0x89
    ctx->pc = 0x2e2e68u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
label_2e2e6c:
    // 0x2e2e6c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x2e2e6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e2e70:
    // 0x2e2e70: 0x26de2cc8  addiu       $fp, $s6, 0x2CC8
    ctx->pc = 0x2e2e70u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 11464));
label_2e2e74:
    // 0x2e2e74: 0x3c170089  lui         $s7, 0x89
    ctx->pc = 0x2e2e74u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
label_2e2e78:
    // 0x2e2e78: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e2e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2e7c:
    // 0x2e2e7c: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x2e2e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_2e2e80:
    // 0x2e2e80: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x2e2e80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2e84:
    // 0x2e2e84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e2e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e2e88:
    // 0x2e2e88: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2e2e88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e2e8c:
    // 0x2e2e8c: 0x96c62cc8  lhu         $a2, 0x2CC8($s6)
    ctx->pc = 0x2e2e8cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 11464)));
label_2e2e90:
    // 0x2e2e90: 0x741823  subu        $v1, $v1, $s4
    ctx->pc = 0x2e2e90u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_2e2e94:
    // 0x2e2e94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2e98:
    // 0x2e2e98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e2e98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e2e9c:
    // 0x2e2e9c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2e2e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2e2ea0:
    // 0x2e2ea0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2e2ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_2e2ea4:
    // 0x2e2ea4: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2e2ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e2ea8:
    // 0x2e2ea8: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x2e2ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e2eac:
    // 0x2e2eac: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2e2eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2e2eb0:
    // 0x2e2eb0: 0xa6c62cc8  sh          $a2, 0x2CC8($s6)
    ctx->pc = 0x2e2eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 11464), (uint16_t)GPR_U32(ctx, 6));
label_2e2eb4:
    // 0x2e2eb4: 0xc0c5c68  jal         func_3171A0
label_2e2eb8:
    if (ctx->pc == 0x2E2EB8u) {
        ctx->pc = 0x2E2EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2EB4u;
        // 0x2e2eb8: 0xafbe0000  sw          $fp, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2EBCu;
        goto label_2e2ebc;
    }
    ctx->pc = 0x2E2EB4u;
    SET_GPR_U32(ctx, 31, 0x2E2EBCu);
    ctx->pc = 0x2E2EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2EB4u;
    // 0x2e2eb8: 0xafbe0000  sw          $fp, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E2EB4u, 0x2E2EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2EBCu;
label_2e2ebc:
    // 0x2e2ebc: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x2e2ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_2e2ec0:
    // 0x2e2ec0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2e2ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e2ec4:
    // 0x2e2ec4: 0xc0c450e  jal         func_311438
label_2e2ec8:
    if (ctx->pc == 0x2E2EC8u) {
        ctx->pc = 0x2E2EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2EC4u;
        // 0x2e2ec8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2ECCu;
        goto label_2e2ecc;
    }
    ctx->pc = 0x2E2EC4u;
    SET_GPR_U32(ctx, 31, 0x2E2ECCu);
    ctx->pc = 0x2E2EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2EC4u;
    // 0x2e2ec8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2E2EC4u, 0x2E2ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2ECCu;
label_2e2ecc:
    // 0x2e2ecc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e2eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e2ed0:
    // 0x2e2ed0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e2ed0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e2ed4:
    // 0x2e2ed4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e2ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2ed8:
    // 0x2e2ed8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e2ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e2edc:
    // 0x2e2edc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_2e2ee0:
    if (ctx->pc == 0x2E2EE0u) {
        ctx->pc = 0x2E2EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2EDCu;
        // 0x2e2ee0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2EE4u;
        goto label_2e2ee4;
    }
    ctx->pc = 0x2E2EDCu;
    {
        const bool branch_taken_0x2e2edc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2EDCu;
        // 0x2e2ee0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2edc) {
            ctx->pc = 0x2E2EF4u;
            goto label_2e2ef4;
        }
    }
    ctx->pc = 0x2E2EE4u;
label_2e2ee4:
    // 0x2e2ee4: 0x8ee32cd4  lw          $v1, 0x2CD4($s7)
    ctx->pc = 0x2e2ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 11476)));
label_2e2ee8:
    // 0x2e2ee8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e2ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e2eec:
    // 0x2e2eec: 0x40f809  jalr        $v0
label_2e2ef0:
    if (ctx->pc == 0x2E2EF0u) {
        ctx->pc = 0x2E2EF4u;
        goto label_2e2ef4;
    }
    ctx->pc = 0x2E2EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E2EF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2EECu, 0x2E2EF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2EF4u;
label_2e2ef4:
    // 0x2e2ef4: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x2e2ef4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_2e2ef8:
    // 0x2e2ef8: 0x1640ffdf  bnez        $s2, . + 4 + (-0x21 << 2)
label_2e2efc:
    if (ctx->pc == 0x2E2EFCu) {
        ctx->pc = 0x2E2EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2EF8u;
        // 0x2e2efc: 0x26940002  addiu       $s4, $s4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2F00u;
        goto label_2e2f00;
    }
    ctx->pc = 0x2E2EF8u;
    {
        const bool branch_taken_0x2e2ef8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2EF8u;
        // 0x2e2efc: 0x26940002  addiu       $s4, $s4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2ef8) {
            ctx->pc = 0x2E2E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e2e78;
        }
    }
    ctx->pc = 0x2E2F00u;
label_2e2f00:
    // 0x2e2f00: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2f04:
    // 0x2e2f04: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x2e2f04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_2e2f08:
    // 0x2e2f08: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_2e2f0c:
    if (ctx->pc == 0x2E2F0Cu) {
        ctx->pc = 0x2E2F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2F08u;
        // 0x2e2f0c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2F10u;
        goto label_2e2f10;
    }
    ctx->pc = 0x2E2F08u;
    {
        const bool branch_taken_0x2e2f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2f08) {
            ctx->pc = 0x2E2F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2F08u;
            // 0x2e2f0c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2F68u;
            goto label_2e2f68;
        }
    }
    ctx->pc = 0x2E2F10u;
label_2e2f10:
    // 0x2e2f10: 0x1aa00011  blez        $s5, . + 4 + (0x11 << 2)
label_2e2f14:
    if (ctx->pc == 0x2E2F14u) {
        ctx->pc = 0x2E2F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2F10u;
        // 0x2e2f14: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2F18u;
        goto label_2e2f18;
    }
    ctx->pc = 0x2E2F10u;
    {
        const bool branch_taken_0x2e2f10 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x2E2F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2F10u;
        // 0x2e2f14: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2f10) {
            ctx->pc = 0x2E2F58u;
            goto label_2e2f58;
        }
    }
    ctx->pc = 0x2E2F18u;
label_2e2f18:
    // 0x2e2f18: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2f1c:
    // 0x2e2f1c: 0x0  nop
    ctx->pc = 0x2e2f1cu;
    // NOP
label_2e2f20:
    // 0x2e2f20: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2f24:
    // 0x2e2f24: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e2f24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e2f28:
    // 0x2e2f28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2f28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2f2c:
    // 0x2e2f2c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e2f2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e2f30:
    // 0x2e2f30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2f34:
    // 0x2e2f34: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e2f34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e2f38:
    // 0x2e2f38: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e2f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2f3c:
    // 0x2e2f3c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e2f3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e2f40:
    // 0x2e2f40: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e2f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e2f44:
    // 0x2e2f44: 0xa0f809  jalr        $a1
label_2e2f48:
    if (ctx->pc == 0x2E2F48u) {
        ctx->pc = 0x2E2F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2F44u;
        // 0x2e2f48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2F4Cu;
        goto label_2e2f4c;
    }
    ctx->pc = 0x2E2F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2F4Cu);
        ctx->pc = 0x2E2F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2F44u;
        // 0x2e2f48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2F44u, 0x2E2F4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2F4Cu;
label_2e2f4c:
    // 0x2e2f4c: 0x2b0102a  slt         $v0, $s5, $s0
    ctx->pc = 0x2e2f4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e2f50:
    // 0x2e2f50: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2e2f54:
    if (ctx->pc == 0x2E2F54u) {
        ctx->pc = 0x2E2F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2F50u;
        // 0x2e2f54: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2F58u;
        goto label_2e2f58;
    }
    ctx->pc = 0x2E2F50u;
    {
        const bool branch_taken_0x2e2f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2f50) {
            ctx->pc = 0x2E2F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2F50u;
            // 0x2e2f54: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2F20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e2f20;
        }
    }
    ctx->pc = 0x2E2F58u;
label_2e2f58:
    // 0x2e2f58: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2f5c:
    // 0x2e2f5c: 0x551023  subu        $v0, $v0, $s5
    ctx->pc = 0x2e2f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_2e2f60:
    // 0x2e2f60: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e2f60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e2f64:
    // 0x2e2f64: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e2f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2f68:
    // 0x2e2f68: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e2f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2f6c:
    // 0x2e2f6c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e2f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e2f70:
    // 0x2e2f70: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e2f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e2f74:
    // 0x2e2f74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e2f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e2f78:
    // 0x2e2f78: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2e2f78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2e2f7c:
    // 0x2e2f7c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e2f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e2f80:
    // 0x2e2f80: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2e2f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2e2f84:
    // 0x2e2f84: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e2f84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e2f88:
    // 0x2e2f88: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e2f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e2f8c:
    // 0x2e2f8c: 0x60f809  jalr        $v1
label_2e2f90:
    if (ctx->pc == 0x2E2F90u) {
        ctx->pc = 0x2E2F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2F8Cu;
        // 0x2e2f90: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2F94u;
        goto label_2e2f94;
    }
    ctx->pc = 0x2E2F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E2F94u);
        ctx->pc = 0x2E2F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2F8Cu;
        // 0x2e2f90: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2F8Cu, 0x2E2F94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2F94u;
label_2e2f94:
    // 0x2e2f94: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2e2f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2e2f98:
    // 0x2e2f98: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2e2f98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2e2f9c:
    // 0x2e2f9c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2e2f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2e2fa0:
    // 0x2e2fa0: 0x60f809  jalr        $v1
label_2e2fa4:
    if (ctx->pc == 0x2E2FA4u) {
        ctx->pc = 0x2E2FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2FA0u;
        // 0x2e2fa4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2FA8u;
        goto label_2e2fa8;
    }
    ctx->pc = 0x2E2FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E2FA8u);
        ctx->pc = 0x2E2FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2FA0u;
        // 0x2e2fa4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2FA0u, 0x2E2FA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2FA8u;
label_2e2fa8:
    // 0x2e2fa8: 0x1000002a  b           . + 4 + (0x2A << 2)
label_2e2fac:
    if (ctx->pc == 0x2E2FACu) {
        ctx->pc = 0x2E2FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2FA8u;
        // 0x2e2fac: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2FB0u;
        goto label_2e2fb0;
    }
    ctx->pc = 0x2E2FA8u;
    {
        const bool branch_taken_0x2e2fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2FA8u;
        // 0x2e2fac: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2fa8) {
            ctx->pc = 0x2E3054u;
            goto label_2e3054;
        }
    }
    ctx->pc = 0x2E2FB0u;
label_2e2fb0:
    // 0x2e2fb0: 0x109040  sll         $s2, $s0, 1
    ctx->pc = 0x2e2fb0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_2e2fb4:
    // 0x2e2fb4: 0x1a400019  blez        $s2, . + 4 + (0x19 << 2)
label_2e2fb8:
    if (ctx->pc == 0x2E2FB8u) {
        ctx->pc = 0x2E2FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2FB4u;
        // 0x2e2fb8: 0x3c130097  lui         $s3, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2FBCu;
        goto label_2e2fbc;
    }
    ctx->pc = 0x2E2FB4u;
    {
        const bool branch_taken_0x2e2fb4 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2E2FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2FB4u;
        // 0x2e2fb8: 0x3c130097  lui         $s3, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2fb4) {
            ctx->pc = 0x2E301Cu;
            goto label_2e301c;
        }
    }
    ctx->pc = 0x2E2FBCu;
label_2e2fbc:
    // 0x2e2fbc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2fc0:
    // 0x2e2fc0: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x2e2fc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2e2fc4:
    // 0x2e2fc4: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_2e2fc8:
    if (ctx->pc == 0x2E2FC8u) {
        ctx->pc = 0x2E2FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2FC4u;
        // 0x2e2fc8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2FCCu;
        goto label_2e2fcc;
    }
    ctx->pc = 0x2E2FC4u;
    {
        const bool branch_taken_0x2e2fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2fc4) {
            ctx->pc = 0x2E2FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2FC4u;
            // 0x2e2fc8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E3020u;
            goto label_2e3020;
        }
    }
    ctx->pc = 0x2E2FCCu;
label_2e2fcc:
    // 0x2e2fcc: 0x1a400010  blez        $s2, . + 4 + (0x10 << 2)
label_2e2fd0:
    if (ctx->pc == 0x2E2FD0u) {
        ctx->pc = 0x2E2FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2FCCu;
        // 0x2e2fd0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2FD4u;
        goto label_2e2fd4;
    }
    ctx->pc = 0x2E2FCCu;
    {
        const bool branch_taken_0x2e2fcc = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2E2FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2FCCu;
        // 0x2e2fd0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2fcc) {
            ctx->pc = 0x2E3010u;
            goto label_2e3010;
        }
    }
    ctx->pc = 0x2E2FD4u;
label_2e2fd4:
    // 0x2e2fd4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2fd8:
    // 0x2e2fd8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2fdc:
    // 0x2e2fdc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e2fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e2fe0:
    // 0x2e2fe0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e2fe4:
    // 0x2e2fe4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e2fe4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e2fe8:
    // 0x2e2fe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2fec:
    // 0x2e2fec: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e2fecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e2ff0:
    // 0x2e2ff0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e2ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2ff4:
    // 0x2e2ff4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e2ff4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e2ff8:
    // 0x2e2ff8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e2ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e2ffc:
    // 0x2e2ffc: 0xa0f809  jalr        $a1
label_2e3000:
    if (ctx->pc == 0x2E3000u) {
        ctx->pc = 0x2E3000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2FFCu;
        // 0x2e3000: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3004u;
        goto label_2e3004;
    }
    ctx->pc = 0x2E2FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E3004u);
        ctx->pc = 0x2E3000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2FFCu;
        // 0x2e3000: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2FFCu, 0x2E3004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3004u;
label_2e3004:
    // 0x2e3004: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e3004u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e3008:
    // 0x2e3008: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2e300c:
    if (ctx->pc == 0x2E300Cu) {
        ctx->pc = 0x2E300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3008u;
        // 0x2e300c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3010u;
        goto label_2e3010;
    }
    ctx->pc = 0x2E3008u;
    {
        const bool branch_taken_0x2e3008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3008) {
            ctx->pc = 0x2E300Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3008u;
            // 0x2e300c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e2fd8;
        }
    }
    ctx->pc = 0x2E3010u;
label_2e3010:
    // 0x2e3010: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e3010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e3014:
    // 0x2e3014: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x2e3014u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2e3018:
    // 0x2e3018: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e3018u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e301c:
    // 0x2e301c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e301cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e3020:
    // 0x2e3020: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e3020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e3024:
    // 0x2e3024: 0x8e6543dc  lw          $a1, 0x43DC($s3)
    ctx->pc = 0x2e3024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 17372)));
label_2e3028:
    // 0x2e3028: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e3028u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e302c:
    // 0x2e302c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e302cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e3030:
    // 0x2e3030: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e3030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e3034:
    // 0x2e3034: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e3034u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e3038:
    // 0x2e3038: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e3038u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e303c:
    // 0x2e303c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e303cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e3040:
    // 0x2e3040: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e3040u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e3044:
    // 0x2e3044: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e3044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e3048:
    // 0x2e3048: 0x60f809  jalr        $v1
label_2e304c:
    if (ctx->pc == 0x2E304Cu) {
        ctx->pc = 0x2E304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3048u;
        // 0x2e304c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3050u;
        goto label_2e3050;
    }
    ctx->pc = 0x2E3048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E3050u);
        ctx->pc = 0x2E304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3048u;
        // 0x2e304c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3048u, 0x2E3050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3050u;
label_2e3050:
    // 0x2e3050: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2e3050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2e3054:
    // 0x2e3054: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2e3054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2e3058:
    // 0x2e3058: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2e3058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2e305c:
    // 0x2e305c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2e305cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2e3060:
    // 0x2e3060: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2e3060u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e3064:
    // 0x2e3064: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2e3064u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e3068:
    // 0x2e3068: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2e3068u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e306c:
    // 0x2e306c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2e306cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e3070:
    // 0x2e3070: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2e3070u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e3074:
    // 0x2e3074: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e3074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e3078:
    // 0x2e3078: 0x3e00008  jr          $ra
label_2e307c:
    if (ctx->pc == 0x2E307Cu) {
        ctx->pc = 0x2E307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3078u;
        // 0x2e307c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3080u;
        goto label_fallthrough_0x2e3078;
    }
    ctx->pc = 0x2E3078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3078u;
        // 0x2e307c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e3078:
    ctx->pc = 0x2E3080u;
}
