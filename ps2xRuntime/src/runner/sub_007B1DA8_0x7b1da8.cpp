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

// Function: sub_007B1DA8
// Address: 0x7b1da8 - 0x7b1fb0
void sub_007B1DA8_0x7b1da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B1DA8_0x7b1da8");
#endif

    switch (ctx->pc) {
        case 0x7b1da8u: goto label_7b1da8;
        case 0x7b1dacu: goto label_7b1dac;
        case 0x7b1db0u: goto label_7b1db0;
        case 0x7b1db4u: goto label_7b1db4;
        case 0x7b1db8u: goto label_7b1db8;
        case 0x7b1dbcu: goto label_7b1dbc;
        case 0x7b1dc0u: goto label_7b1dc0;
        case 0x7b1dc4u: goto label_7b1dc4;
        case 0x7b1dc8u: goto label_7b1dc8;
        case 0x7b1dccu: goto label_7b1dcc;
        case 0x7b1dd0u: goto label_7b1dd0;
        case 0x7b1dd4u: goto label_7b1dd4;
        case 0x7b1dd8u: goto label_7b1dd8;
        case 0x7b1ddcu: goto label_7b1ddc;
        case 0x7b1de0u: goto label_7b1de0;
        case 0x7b1de4u: goto label_7b1de4;
        case 0x7b1de8u: goto label_7b1de8;
        case 0x7b1decu: goto label_7b1dec;
        case 0x7b1df0u: goto label_7b1df0;
        case 0x7b1df4u: goto label_7b1df4;
        case 0x7b1df8u: goto label_7b1df8;
        case 0x7b1dfcu: goto label_7b1dfc;
        case 0x7b1e00u: goto label_7b1e00;
        case 0x7b1e04u: goto label_7b1e04;
        case 0x7b1e08u: goto label_7b1e08;
        case 0x7b1e0cu: goto label_7b1e0c;
        case 0x7b1e10u: goto label_7b1e10;
        case 0x7b1e14u: goto label_7b1e14;
        case 0x7b1e18u: goto label_7b1e18;
        case 0x7b1e1cu: goto label_7b1e1c;
        case 0x7b1e20u: goto label_7b1e20;
        case 0x7b1e24u: goto label_7b1e24;
        case 0x7b1e28u: goto label_7b1e28;
        case 0x7b1e2cu: goto label_7b1e2c;
        case 0x7b1e30u: goto label_7b1e30;
        case 0x7b1e34u: goto label_7b1e34;
        case 0x7b1e38u: goto label_7b1e38;
        case 0x7b1e3cu: goto label_7b1e3c;
        case 0x7b1e40u: goto label_7b1e40;
        case 0x7b1e44u: goto label_7b1e44;
        case 0x7b1e48u: goto label_7b1e48;
        case 0x7b1e4cu: goto label_7b1e4c;
        case 0x7b1e50u: goto label_7b1e50;
        case 0x7b1e54u: goto label_7b1e54;
        case 0x7b1e58u: goto label_7b1e58;
        case 0x7b1e5cu: goto label_7b1e5c;
        case 0x7b1e60u: goto label_7b1e60;
        case 0x7b1e64u: goto label_7b1e64;
        case 0x7b1e68u: goto label_7b1e68;
        case 0x7b1e6cu: goto label_7b1e6c;
        case 0x7b1e70u: goto label_7b1e70;
        case 0x7b1e74u: goto label_7b1e74;
        case 0x7b1e78u: goto label_7b1e78;
        case 0x7b1e7cu: goto label_7b1e7c;
        case 0x7b1e80u: goto label_7b1e80;
        case 0x7b1e84u: goto label_7b1e84;
        case 0x7b1e88u: goto label_7b1e88;
        case 0x7b1e8cu: goto label_7b1e8c;
        case 0x7b1e90u: goto label_7b1e90;
        case 0x7b1e94u: goto label_7b1e94;
        case 0x7b1e98u: goto label_7b1e98;
        case 0x7b1e9cu: goto label_7b1e9c;
        case 0x7b1ea0u: goto label_7b1ea0;
        case 0x7b1ea4u: goto label_7b1ea4;
        case 0x7b1ea8u: goto label_7b1ea8;
        case 0x7b1eacu: goto label_7b1eac;
        case 0x7b1eb0u: goto label_7b1eb0;
        case 0x7b1eb4u: goto label_7b1eb4;
        case 0x7b1eb8u: goto label_7b1eb8;
        case 0x7b1ebcu: goto label_7b1ebc;
        case 0x7b1ec0u: goto label_7b1ec0;
        case 0x7b1ec4u: goto label_7b1ec4;
        case 0x7b1ec8u: goto label_7b1ec8;
        case 0x7b1eccu: goto label_7b1ecc;
        case 0x7b1ed0u: goto label_7b1ed0;
        case 0x7b1ed4u: goto label_7b1ed4;
        case 0x7b1ed8u: goto label_7b1ed8;
        case 0x7b1edcu: goto label_7b1edc;
        case 0x7b1ee0u: goto label_7b1ee0;
        case 0x7b1ee4u: goto label_7b1ee4;
        case 0x7b1ee8u: goto label_7b1ee8;
        case 0x7b1eecu: goto label_7b1eec;
        case 0x7b1ef0u: goto label_7b1ef0;
        case 0x7b1ef4u: goto label_7b1ef4;
        case 0x7b1ef8u: goto label_7b1ef8;
        case 0x7b1efcu: goto label_7b1efc;
        case 0x7b1f00u: goto label_7b1f00;
        case 0x7b1f04u: goto label_7b1f04;
        case 0x7b1f08u: goto label_7b1f08;
        case 0x7b1f0cu: goto label_7b1f0c;
        case 0x7b1f10u: goto label_7b1f10;
        case 0x7b1f14u: goto label_7b1f14;
        case 0x7b1f18u: goto label_7b1f18;
        case 0x7b1f1cu: goto label_7b1f1c;
        case 0x7b1f20u: goto label_7b1f20;
        case 0x7b1f24u: goto label_7b1f24;
        case 0x7b1f28u: goto label_7b1f28;
        case 0x7b1f2cu: goto label_7b1f2c;
        case 0x7b1f30u: goto label_7b1f30;
        case 0x7b1f34u: goto label_7b1f34;
        case 0x7b1f38u: goto label_7b1f38;
        case 0x7b1f3cu: goto label_7b1f3c;
        case 0x7b1f40u: goto label_7b1f40;
        case 0x7b1f44u: goto label_7b1f44;
        case 0x7b1f48u: goto label_7b1f48;
        case 0x7b1f4cu: goto label_7b1f4c;
        case 0x7b1f50u: goto label_7b1f50;
        case 0x7b1f54u: goto label_7b1f54;
        case 0x7b1f58u: goto label_7b1f58;
        case 0x7b1f5cu: goto label_7b1f5c;
        case 0x7b1f60u: goto label_7b1f60;
        case 0x7b1f64u: goto label_7b1f64;
        case 0x7b1f68u: goto label_7b1f68;
        case 0x7b1f6cu: goto label_7b1f6c;
        case 0x7b1f70u: goto label_7b1f70;
        case 0x7b1f74u: goto label_7b1f74;
        case 0x7b1f78u: goto label_7b1f78;
        case 0x7b1f7cu: goto label_7b1f7c;
        case 0x7b1f80u: goto label_7b1f80;
        case 0x7b1f84u: goto label_7b1f84;
        case 0x7b1f88u: goto label_7b1f88;
        case 0x7b1f8cu: goto label_7b1f8c;
        case 0x7b1f90u: goto label_7b1f90;
        case 0x7b1f94u: goto label_7b1f94;
        case 0x7b1f98u: goto label_7b1f98;
        case 0x7b1f9cu: goto label_7b1f9c;
        case 0x7b1fa0u: goto label_7b1fa0;
        case 0x7b1fa4u: goto label_7b1fa4;
        case 0x7b1fa8u: goto label_7b1fa8;
        case 0x7b1facu: goto label_7b1fac;
        default: break;
    }

    ctx->pc = 0x7b1da8u;

label_7b1da8:
    // 0x7b1da8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7b1da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_7b1dac:
    // 0x7b1dac: 0x93821a84  lbu         $v0, 0x1A84($gp)
    ctx->pc = 0x7b1dacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6788)));
label_7b1db0:
    // 0x7b1db0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7b1db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_7b1db4:
    // 0x7b1db4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7b1db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_7b1db8:
    // 0x7b1db8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b1db8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b1dbc:
    // 0x7b1dbc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7b1dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_7b1dc0:
    // 0x7b1dc0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b1dc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b1dc4:
    // 0x7b1dc4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7b1dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_7b1dc8:
    // 0x7b1dc8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7b1dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_7b1dcc:
    // 0x7b1dcc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7b1dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_7b1dd0:
    // 0x7b1dd0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7b1dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_7b1dd4:
    // 0x7b1dd4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7b1dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_7b1dd8:
    // 0x7b1dd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b1dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7b1ddc:
    // 0x7b1ddc: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x7b1ddcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_7b1de0:
    // 0x7b1de0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x7b1de0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_7b1de4:
    // 0x7b1de4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7b1de8:
    if (ctx->pc == 0x7B1DE8u) {
        ctx->pc = 0x7B1DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1DE4u;
        // 0x7b1de8: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1DECu;
        goto label_7b1dec;
    }
    ctx->pc = 0x7B1DE4u;
    {
        const bool branch_taken_0x7b1de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B1DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1DE4u;
        // 0x7b1de8: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1de4) {
            ctx->pc = 0x7B1DF8u;
            goto label_7b1df8;
        }
    }
    ctx->pc = 0x7B1DECu;
label_7b1dec:
    // 0x7b1dec: 0x3c12001a  lui         $s2, 0x1A
    ctx->pc = 0x7b1decu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)26 << 16));
label_7b1df0:
    // 0x7b1df0: 0x1000005f  b           . + 4 + (0x5F << 2)
label_7b1df4:
    if (ctx->pc == 0x7B1DF4u) {
        ctx->pc = 0x7B1DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1DF0u;
        // 0x7b1df4: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1DF8u;
        goto label_7b1df8;
    }
    ctx->pc = 0x7B1DF0u;
    {
        const bool branch_taken_0x7b1df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1DF0u;
        // 0x7b1df4: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1df0) {
            ctx->pc = 0x7B1F70u;
            goto label_7b1f70;
        }
    }
    ctx->pc = 0x7B1DF8u;
label_7b1df8:
    // 0x7b1df8: 0x8f8258e0  lw          $v0, 0x58E0($gp)
    ctx->pc = 0x7b1df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22752)));
label_7b1dfc:
    // 0x7b1dfc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b1dfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b1e00:
    // 0x7b1e00: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7b1e00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7b1e04:
    // 0x7b1e04: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
label_7b1e08:
    if (ctx->pc == 0x7B1E08u) {
        ctx->pc = 0x7B1E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E04u;
        // 0x7b1e08: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1E0Cu;
        goto label_7b1e0c;
    }
    ctx->pc = 0x7B1E04u;
    {
        const bool branch_taken_0x7b1e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E04u;
        // 0x7b1e08: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1e04) {
            ctx->pc = 0x7B1F24u;
            goto label_7b1f24;
        }
    }
    ctx->pc = 0x7B1E0Cu;
label_7b1e0c:
    // 0x7b1e0c: 0x8f831a88  lw          $v1, 0x1A88($gp)
    ctx->pc = 0x7b1e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
label_7b1e10:
    // 0x7b1e10: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x7b1e10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7b1e14:
    // 0x7b1e14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b1e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7b1e18:
    // 0x7b1e18: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x7b1e18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7b1e1c:
    // 0x7b1e1c: 0x8c530004  lw          $s3, 0x4($v0)
    ctx->pc = 0x7b1e1cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7b1e20:
    // 0x7b1e20: 0x8c570014  lw          $s7, 0x14($v0)
    ctx->pc = 0x7b1e20u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_7b1e24:
    // 0x7b1e24: 0x8c560018  lw          $s6, 0x18($v0)
    ctx->pc = 0x7b1e24u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_7b1e28:
    // 0x7b1e28: 0x12000051  beqz        $s0, . + 4 + (0x51 << 2)
label_7b1e2c:
    if (ctx->pc == 0x7B1E2Cu) {
        ctx->pc = 0x7B1E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E28u;
        // 0x7b1e2c: 0x8c55000c  lw          $s5, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1E30u;
        goto label_7b1e30;
    }
    ctx->pc = 0x7B1E28u;
    {
        const bool branch_taken_0x7b1e28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E28u;
        // 0x7b1e2c: 0x8c55000c  lw          $s5, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1e28) {
            ctx->pc = 0x7B1F70u;
            goto label_7b1f70;
        }
    }
    ctx->pc = 0x7B1E30u;
label_7b1e30:
    // 0x7b1e30: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7b1e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7b1e34:
    // 0x7b1e34: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b1e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7b1e38:
    // 0x7b1e38: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
label_7b1e3c:
    if (ctx->pc == 0x7B1E3Cu) {
        ctx->pc = 0x7B1E40u;
        goto label_7b1e40;
    }
    ctx->pc = 0x7B1E38u;
    {
        const bool branch_taken_0x7b1e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1e38) {
            ctx->pc = 0x7B1F70u;
            goto label_7b1f70;
        }
    }
    ctx->pc = 0x7B1E40u;
label_7b1e40:
    // 0x7b1e40: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7b1e40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7b1e44:
    // 0x7b1e44: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7b1e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_7b1e48:
    // 0x7b1e48: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
label_7b1e4c:
    if (ctx->pc == 0x7B1E4Cu) {
        ctx->pc = 0x7B1E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E48u;
        // 0x7b1e4c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1E50u;
        goto label_7b1e50;
    }
    ctx->pc = 0x7B1E48u;
    {
        const bool branch_taken_0x7b1e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B1E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E48u;
        // 0x7b1e4c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1e48) {
            ctx->pc = 0x7B1F70u;
            goto label_7b1f70;
        }
    }
    ctx->pc = 0x7B1E50u;
label_7b1e50:
    // 0x7b1e50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b1e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b1e54:
    // 0x7b1e54: 0x0  nop
    ctx->pc = 0x7b1e54u;
    // NOP
label_7b1e58:
    // 0x7b1e58: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b1e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7b1e5c:
    // 0x7b1e5c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7b1e5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7b1e60:
    // 0x7b1e60: 0xc1ec65a  jal         func_7B1968
label_7b1e64:
    if (ctx->pc == 0x7B1E64u) {
        ctx->pc = 0x7B1E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E60u;
        // 0x7b1e64: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1E68u;
        goto label_7b1e68;
    }
    ctx->pc = 0x7B1E60u;
    SET_GPR_U32(ctx, 31, 0x7B1E68u);
    ctx->pc = 0x7B1E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1E60u;
    // 0x7b1e64: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1968u, 0x7B1E60u, 0x7B1E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1E68u;
label_7b1e68:
    // 0x7b1e68: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x7b1e68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_7b1e6c:
    // 0x7b1e6c: 0x14540026  bne         $v0, $s4, . + 4 + (0x26 << 2)
label_7b1e70:
    if (ctx->pc == 0x7B1E70u) {
        ctx->pc = 0x7B1E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E6Cu;
        // 0x7b1e70: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1E74u;
        goto label_7b1e74;
    }
    ctx->pc = 0x7B1E6Cu;
    {
        const bool branch_taken_0x7b1e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x7B1E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E6Cu;
        // 0x7b1e70: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1e6c) {
            ctx->pc = 0x7B1F08u;
            goto label_7b1f08;
        }
    }
    ctx->pc = 0x7B1E74u;
label_7b1e74:
    // 0x7b1e74: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7b1e74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7b1e78:
    // 0x7b1e78: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7b1e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_7b1e7c:
    // 0x7b1e7c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_7b1e80:
    if (ctx->pc == 0x7B1E80u) {
        ctx->pc = 0x7B1E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E7Cu;
        // 0x7b1e80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1E84u;
        goto label_7b1e84;
    }
    ctx->pc = 0x7B1E7Cu;
    {
        const bool branch_taken_0x7b1e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E7Cu;
        // 0x7b1e80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1e7c) {
            ctx->pc = 0x7B1EB0u;
            goto label_7b1eb0;
        }
    }
    ctx->pc = 0x7B1E84u;
label_7b1e84:
    // 0x7b1e84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b1e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7b1e88:
    // 0x7b1e88: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x7b1e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7b1e8c:
    // 0x7b1e8c: 0xc1ec65a  jal         func_7B1968
label_7b1e90:
    if (ctx->pc == 0x7B1E90u) {
        ctx->pc = 0x7B1E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E8Cu;
        // 0x7b1e90: 0x27a70001  addiu       $a3, $sp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1E94u;
        goto label_7b1e94;
    }
    ctx->pc = 0x7B1E8Cu;
    SET_GPR_U32(ctx, 31, 0x7B1E94u);
    ctx->pc = 0x7B1E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1E8Cu;
    // 0x7b1e90: 0x27a70001  addiu       $a3, $sp, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1968u, 0x7B1E8Cu, 0x7B1E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1E94u;
label_7b1e94:
    // 0x7b1e94: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x7b1e94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_7b1e98:
    // 0x7b1e98: 0x14540006  bne         $v0, $s4, . + 4 + (0x6 << 2)
label_7b1e9c:
    if (ctx->pc == 0x7B1E9Cu) {
        ctx->pc = 0x7B1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E98u;
        // 0x7b1e9c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1EA0u;
        goto label_7b1ea0;
    }
    ctx->pc = 0x7B1E98u;
    {
        const bool branch_taken_0x7b1e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x7B1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1E98u;
        // 0x7b1e9c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1e98) {
            ctx->pc = 0x7B1EB4u;
            goto label_7b1eb4;
        }
    }
    ctx->pc = 0x7B1EA0u;
label_7b1ea0:
    // 0x7b1ea0: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x7b1ea0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7b1ea4:
    // 0x7b1ea4: 0x0  nop
    ctx->pc = 0x7b1ea4u;
    // NOP
label_7b1ea8:
    // 0x7b1ea8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_7b1eac:
    if (ctx->pc == 0x7B1EACu) {
        ctx->pc = 0x7B1EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1EA8u;
        // 0x7b1eac: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1EB0u;
        goto label_7b1eb0;
    }
    ctx->pc = 0x7B1EA8u;
    {
        const bool branch_taken_0x7b1ea8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b1ea8) {
            ctx->pc = 0x7B1EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1EA8u;
            // 0x7b1eac: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1EB0u;
            goto label_7b1eb0;
        }
    }
    ctx->pc = 0x7B1EB0u;
label_7b1eb0:
    // 0x7b1eb0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x7b1eb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_7b1eb4:
    // 0x7b1eb4: 0x54540015  bnel        $v0, $s4, . + 4 + (0x15 << 2)
label_7b1eb8:
    if (ctx->pc == 0x7B1EB8u) {
        ctx->pc = 0x7B1EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1EB4u;
        // 0x7b1eb8: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1EBCu;
        goto label_7b1ebc;
    }
    ctx->pc = 0x7B1EB4u;
    {
        const bool branch_taken_0x7b1eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x7b1eb4) {
            ctx->pc = 0x7B1EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1EB4u;
            // 0x7b1eb8: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1F0Cu;
            goto label_7b1f0c;
        }
    }
    ctx->pc = 0x7B1EBCu;
label_7b1ebc:
    // 0x7b1ebc: 0x8f831a8c  lw          $v1, 0x1A8C($gp)
    ctx->pc = 0x7b1ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6796)));
label_7b1ec0:
    // 0x7b1ec0: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_7b1ec4:
    if (ctx->pc == 0x7B1EC4u) {
        ctx->pc = 0x7B1EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1EC0u;
        // 0x7b1ec4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1EC8u;
        goto label_7b1ec8;
    }
    ctx->pc = 0x7B1EC0u;
    {
        const bool branch_taken_0x7b1ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1EC0u;
        // 0x7b1ec4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1ec0) {
            ctx->pc = 0x7B1EFCu;
            goto label_7b1efc;
        }
    }
    ctx->pc = 0x7B1EC8u;
label_7b1ec8:
    // 0x7b1ec8: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7b1ec8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7b1ecc:
    // 0x7b1ecc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7b1ed0:
    if (ctx->pc == 0x7B1ED0u) {
        ctx->pc = 0x7B1ED4u;
        goto label_7b1ed4;
    }
    ctx->pc = 0x7B1ECCu;
    {
        const bool branch_taken_0x7b1ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1ecc) {
            ctx->pc = 0x7B1EE8u;
            goto label_7b1ee8;
        }
    }
    ctx->pc = 0x7B1ED4u;
label_7b1ed4:
    // 0x7b1ed4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b1ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b1ed8:
    // 0x7b1ed8: 0x60f809  jalr        $v1
label_7b1edc:
    if (ctx->pc == 0x7B1EDCu) {
        ctx->pc = 0x7B1EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1ED8u;
        // 0x7b1edc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1EE0u;
        goto label_7b1ee0;
    }
    ctx->pc = 0x7B1ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7B1EE0u);
        ctx->pc = 0x7B1EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1ED8u;
        // 0x7b1edc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1ED8u, 0x7B1EE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B1EE0u;
label_7b1ee0:
    // 0x7b1ee0: 0x10000006  b           . + 4 + (0x6 << 2)
label_7b1ee4:
    if (ctx->pc == 0x7B1EE4u) {
        ctx->pc = 0x7B1EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1EE0u;
        // 0x7b1ee4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1EE8u;
        goto label_7b1ee8;
    }
    ctx->pc = 0x7B1EE0u;
    {
        const bool branch_taken_0x7b1ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1EE0u;
        // 0x7b1ee4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1ee0) {
            ctx->pc = 0x7B1EFCu;
            goto label_7b1efc;
        }
    }
    ctx->pc = 0x7B1EE8u;
label_7b1ee8:
    // 0x7b1ee8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7b1ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_7b1eec:
    // 0x7b1eec: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7b1eecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_7b1ef0:
    // 0x7b1ef0: 0x60f809  jalr        $v1
label_7b1ef4:
    if (ctx->pc == 0x7B1EF4u) {
        ctx->pc = 0x7B1EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1EF0u;
        // 0x7b1ef4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1EF8u;
        goto label_7b1ef8;
    }
    ctx->pc = 0x7B1EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7B1EF8u);
        ctx->pc = 0x7B1EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1EF0u;
        // 0x7b1ef4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1EF0u, 0x7B1EF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B1EF8u;
label_7b1ef8:
    // 0x7b1ef8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7b1ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b1efc:
    // 0x7b1efc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7b1efcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_7b1f00:
    // 0x7b1f00: 0x2a0f809  jalr        $s5
label_7b1f04:
    if (ctx->pc == 0x7B1F04u) {
        ctx->pc = 0x7B1F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1F00u;
        // 0x7b1f04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1F08u;
        goto label_7b1f08;
    }
    ctx->pc = 0x7B1F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x7B1F08u);
        ctx->pc = 0x7B1F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1F00u;
        // 0x7b1f04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1F00u, 0x7B1F08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B1F08u;
label_7b1f08:
    // 0x7b1f08: 0x26100014  addiu       $s0, $s0, 0x14
    ctx->pc = 0x7b1f08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_7b1f0c:
    // 0x7b1f0c: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7b1f0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7b1f10:
    // 0x7b1f10: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7b1f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_7b1f14:
    // 0x7b1f14: 0x1040ffd0  beqz        $v0, . + 4 + (-0x30 << 2)
label_7b1f18:
    if (ctx->pc == 0x7B1F18u) {
        ctx->pc = 0x7B1F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1F14u;
        // 0x7b1f18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1F1Cu;
        goto label_7b1f1c;
    }
    ctx->pc = 0x7B1F14u;
    {
        const bool branch_taken_0x7b1f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1F14u;
        // 0x7b1f18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1f14) {
            ctx->pc = 0x7B1E58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b1e58;
        }
    }
    ctx->pc = 0x7B1F1Cu;
label_7b1f1c:
    // 0x7b1f1c: 0x10000014  b           . + 4 + (0x14 << 2)
label_7b1f20:
    if (ctx->pc == 0x7B1F20u) {
        ctx->pc = 0x7B1F24u;
        goto label_7b1f24;
    }
    ctx->pc = 0x7B1F1Cu;
    {
        const bool branch_taken_0x7b1f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1f1c) {
            ctx->pc = 0x7B1F70u;
            goto label_7b1f70;
        }
    }
    ctx->pc = 0x7B1F24u;
label_7b1f24:
    // 0x7b1f24: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7b1f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7b1f28:
    // 0x7b1f28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7b1f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7b1f2c:
    // 0x7b1f2c: 0x5622000f  bnel        $s1, $v0, . + 4 + (0xF << 2)
label_7b1f30:
    if (ctx->pc == 0x7B1F30u) {
        ctx->pc = 0x7B1F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1F2Cu;
        // 0x7b1f30: 0x3c12001a  lui         $s2, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1F34u;
        goto label_7b1f34;
    }
    ctx->pc = 0x7B1F2Cu;
    {
        const bool branch_taken_0x7b1f2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b1f2c) {
            ctx->pc = 0x7B1F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B1F2Cu;
            // 0x7b1f30: 0x3c12001a  lui         $s2, 0x1A (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)26 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B1F6Cu;
            goto label_7b1f6c;
        }
    }
    ctx->pc = 0x7B1F34u;
label_7b1f34:
    // 0x7b1f34: 0x10000003  b           . + 4 + (0x3 << 2)
label_7b1f38:
    if (ctx->pc == 0x7B1F38u) {
        ctx->pc = 0x7B1F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1F34u;
        // 0x7b1f38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1F3Cu;
        goto label_7b1f3c;
    }
    ctx->pc = 0x7B1F34u;
    {
        const bool branch_taken_0x7b1f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1F34u;
        // 0x7b1f38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1f34) {
            ctx->pc = 0x7B1F44u;
            goto label_7b1f44;
        }
    }
    ctx->pc = 0x7B1F3Cu;
label_7b1f3c:
    // 0x7b1f3c: 0x0  nop
    ctx->pc = 0x7b1f3cu;
    // NOP
label_7b1f40:
    // 0x7b1f40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7b1f40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7b1f44:
    // 0x7b1f44: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x7b1f44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7b1f48:
    // 0x7b1f48: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7b1f4c:
    if (ctx->pc == 0x7B1F4Cu) {
        ctx->pc = 0x7B1F50u;
        goto label_7b1f50;
    }
    ctx->pc = 0x7B1F48u;
    {
        const bool branch_taken_0x7b1f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1f48) {
            ctx->pc = 0x7B1F70u;
            goto label_7b1f70;
        }
    }
    ctx->pc = 0x7B1F50u;
label_7b1f50:
    // 0x7b1f50: 0xc1ec76a  jal         func_7B1DA8
label_7b1f54:
    if (ctx->pc == 0x7B1F54u) {
        ctx->pc = 0x7B1F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1F50u;
        // 0x7b1f54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1F58u;
        goto label_7b1f58;
    }
    ctx->pc = 0x7B1F50u;
    SET_GPR_U32(ctx, 31, 0x7B1F58u);
    ctx->pc = 0x7B1F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1F50u;
    // 0x7b1f54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    goto label_7b1da8;
    ctx->pc = 0x7B1F58u;
label_7b1f58:
    // 0x7b1f58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7b1f58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b1f5c:
    // 0x7b1f5c: 0x1240fff8  beqz        $s2, . + 4 + (-0x8 << 2)
label_7b1f60:
    if (ctx->pc == 0x7B1F60u) {
        ctx->pc = 0x7B1F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1F5Cu;
        // 0x7b1f60: 0x8f8358e0  lw          $v1, 0x58E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22752)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1F64u;
        goto label_7b1f64;
    }
    ctx->pc = 0x7B1F5Cu;
    {
        const bool branch_taken_0x7b1f5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1F5Cu;
        // 0x7b1f60: 0x8f8358e0  lw          $v1, 0x58E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1f5c) {
            ctx->pc = 0x7B1F40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b1f40;
        }
    }
    ctx->pc = 0x7B1F64u;
label_7b1f64:
    // 0x7b1f64: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b1f68:
    if (ctx->pc == 0x7B1F68u) {
        ctx->pc = 0x7B1F6Cu;
        goto label_7b1f6c;
    }
    ctx->pc = 0x7B1F64u;
    {
        const bool branch_taken_0x7b1f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b1f64) {
            ctx->pc = 0x7B1F70u;
            goto label_7b1f70;
        }
    }
    ctx->pc = 0x7B1F6Cu;
label_7b1f6c:
    // 0x7b1f6c: 0x36520003  ori         $s2, $s2, 0x3
    ctx->pc = 0x7b1f6cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)3);
label_7b1f70:
    // 0x7b1f70: 0xc1f8062  jal         func_7E0188
label_7b1f74:
    if (ctx->pc == 0x7B1F74u) {
        ctx->pc = 0x7B1F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1F70u;
        // 0x7b1f74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1F78u;
        goto label_7b1f78;
    }
    ctx->pc = 0x7B1F70u;
    SET_GPR_U32(ctx, 31, 0x7B1F78u);
    ctx->pc = 0x7B1F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1F70u;
    // 0x7b1f74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B1F70u, 0x7B1F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1F78u;
label_7b1f78:
    // 0x7b1f78: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7b1f78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b1f7c:
    // 0x7b1f7c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7b1f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7b1f80:
    // 0x7b1f80: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7b1f80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7b1f84:
    // 0x7b1f84: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7b1f84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b1f88:
    // 0x7b1f88: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7b1f88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b1f8c:
    // 0x7b1f8c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7b1f8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b1f90:
    // 0x7b1f90: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7b1f90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b1f94:
    // 0x7b1f94: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7b1f94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b1f98:
    // 0x7b1f98: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7b1f98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b1f9c:
    // 0x7b1f9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b1f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7b1fa0:
    // 0x7b1fa0: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x7b1fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7b1fa4:
    // 0x7b1fa4: 0x3e00008  jr          $ra
label_7b1fa8:
    if (ctx->pc == 0x7B1FA8u) {
        ctx->pc = 0x7B1FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1FA4u;
        // 0x7b1fa8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B1FACu;
        goto label_7b1fac;
    }
    ctx->pc = 0x7B1FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B1FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1FA4u;
        // 0x7b1fa8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B1FACu;
label_7b1fac:
    // 0x7b1fac: 0x0  nop
    ctx->pc = 0x7b1facu;
    // NOP
}
