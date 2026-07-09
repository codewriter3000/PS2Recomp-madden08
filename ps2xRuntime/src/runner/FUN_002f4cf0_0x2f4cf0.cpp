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

// Function: FUN_002f4cf0
// Address: 0x2f4cf0 - 0x2f509c
void FUN_002f4cf0_0x2f4cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f4cf0_0x2f4cf0");
#endif

    switch (ctx->pc) {
        case 0x2f4cf0u: goto label_2f4cf0;
        case 0x2f4cf4u: goto label_2f4cf4;
        case 0x2f4cf8u: goto label_2f4cf8;
        case 0x2f4cfcu: goto label_2f4cfc;
        case 0x2f4d00u: goto label_2f4d00;
        case 0x2f4d04u: goto label_2f4d04;
        case 0x2f4d08u: goto label_2f4d08;
        case 0x2f4d0cu: goto label_2f4d0c;
        case 0x2f4d10u: goto label_2f4d10;
        case 0x2f4d14u: goto label_2f4d14;
        case 0x2f4d18u: goto label_2f4d18;
        case 0x2f4d1cu: goto label_2f4d1c;
        case 0x2f4d20u: goto label_2f4d20;
        case 0x2f4d24u: goto label_2f4d24;
        case 0x2f4d28u: goto label_2f4d28;
        case 0x2f4d2cu: goto label_2f4d2c;
        case 0x2f4d30u: goto label_2f4d30;
        case 0x2f4d34u: goto label_2f4d34;
        case 0x2f4d38u: goto label_2f4d38;
        case 0x2f4d3cu: goto label_2f4d3c;
        case 0x2f4d40u: goto label_2f4d40;
        case 0x2f4d44u: goto label_2f4d44;
        case 0x2f4d48u: goto label_2f4d48;
        case 0x2f4d4cu: goto label_2f4d4c;
        case 0x2f4d50u: goto label_2f4d50;
        case 0x2f4d54u: goto label_2f4d54;
        case 0x2f4d58u: goto label_2f4d58;
        case 0x2f4d5cu: goto label_2f4d5c;
        case 0x2f4d60u: goto label_2f4d60;
        case 0x2f4d64u: goto label_2f4d64;
        case 0x2f4d68u: goto label_2f4d68;
        case 0x2f4d6cu: goto label_2f4d6c;
        case 0x2f4d70u: goto label_2f4d70;
        case 0x2f4d74u: goto label_2f4d74;
        case 0x2f4d78u: goto label_2f4d78;
        case 0x2f4d7cu: goto label_2f4d7c;
        case 0x2f4d80u: goto label_2f4d80;
        case 0x2f4d84u: goto label_2f4d84;
        case 0x2f4d88u: goto label_2f4d88;
        case 0x2f4d8cu: goto label_2f4d8c;
        case 0x2f4d90u: goto label_2f4d90;
        case 0x2f4d94u: goto label_2f4d94;
        case 0x2f4d98u: goto label_2f4d98;
        case 0x2f4d9cu: goto label_2f4d9c;
        case 0x2f4da0u: goto label_2f4da0;
        case 0x2f4da4u: goto label_2f4da4;
        case 0x2f4da8u: goto label_2f4da8;
        case 0x2f4dacu: goto label_2f4dac;
        case 0x2f4db0u: goto label_2f4db0;
        case 0x2f4db4u: goto label_2f4db4;
        case 0x2f4db8u: goto label_2f4db8;
        case 0x2f4dbcu: goto label_2f4dbc;
        case 0x2f4dc0u: goto label_2f4dc0;
        case 0x2f4dc4u: goto label_2f4dc4;
        case 0x2f4dc8u: goto label_2f4dc8;
        case 0x2f4dccu: goto label_2f4dcc;
        case 0x2f4dd0u: goto label_2f4dd0;
        case 0x2f4dd4u: goto label_2f4dd4;
        case 0x2f4dd8u: goto label_2f4dd8;
        case 0x2f4ddcu: goto label_2f4ddc;
        case 0x2f4de0u: goto label_2f4de0;
        case 0x2f4de4u: goto label_2f4de4;
        case 0x2f4de8u: goto label_2f4de8;
        case 0x2f4decu: goto label_2f4dec;
        case 0x2f4df0u: goto label_2f4df0;
        case 0x2f4df4u: goto label_2f4df4;
        case 0x2f4df8u: goto label_2f4df8;
        case 0x2f4dfcu: goto label_2f4dfc;
        case 0x2f4e00u: goto label_2f4e00;
        case 0x2f4e04u: goto label_2f4e04;
        case 0x2f4e08u: goto label_2f4e08;
        case 0x2f4e0cu: goto label_2f4e0c;
        case 0x2f4e10u: goto label_2f4e10;
        case 0x2f4e14u: goto label_2f4e14;
        case 0x2f4e18u: goto label_2f4e18;
        case 0x2f4e1cu: goto label_2f4e1c;
        case 0x2f4e20u: goto label_2f4e20;
        case 0x2f4e24u: goto label_2f4e24;
        case 0x2f4e28u: goto label_2f4e28;
        case 0x2f4e2cu: goto label_2f4e2c;
        case 0x2f4e30u: goto label_2f4e30;
        case 0x2f4e34u: goto label_2f4e34;
        case 0x2f4e38u: goto label_2f4e38;
        case 0x2f4e3cu: goto label_2f4e3c;
        case 0x2f4e40u: goto label_2f4e40;
        case 0x2f4e44u: goto label_2f4e44;
        case 0x2f4e48u: goto label_2f4e48;
        case 0x2f4e4cu: goto label_2f4e4c;
        case 0x2f4e50u: goto label_2f4e50;
        case 0x2f4e54u: goto label_2f4e54;
        case 0x2f4e58u: goto label_2f4e58;
        case 0x2f4e5cu: goto label_2f4e5c;
        case 0x2f4e60u: goto label_2f4e60;
        case 0x2f4e64u: goto label_2f4e64;
        case 0x2f4e68u: goto label_2f4e68;
        case 0x2f4e6cu: goto label_2f4e6c;
        case 0x2f4e70u: goto label_2f4e70;
        case 0x2f4e74u: goto label_2f4e74;
        case 0x2f4e78u: goto label_2f4e78;
        case 0x2f4e7cu: goto label_2f4e7c;
        case 0x2f4e80u: goto label_2f4e80;
        case 0x2f4e84u: goto label_2f4e84;
        case 0x2f4e88u: goto label_2f4e88;
        case 0x2f4e8cu: goto label_2f4e8c;
        case 0x2f4e90u: goto label_2f4e90;
        case 0x2f4e94u: goto label_2f4e94;
        case 0x2f4e98u: goto label_2f4e98;
        case 0x2f4e9cu: goto label_2f4e9c;
        case 0x2f4ea0u: goto label_2f4ea0;
        case 0x2f4ea4u: goto label_2f4ea4;
        case 0x2f4ea8u: goto label_2f4ea8;
        case 0x2f4eacu: goto label_2f4eac;
        case 0x2f4eb0u: goto label_2f4eb0;
        case 0x2f4eb4u: goto label_2f4eb4;
        case 0x2f4eb8u: goto label_2f4eb8;
        case 0x2f4ebcu: goto label_2f4ebc;
        case 0x2f4ec0u: goto label_2f4ec0;
        case 0x2f4ec4u: goto label_2f4ec4;
        case 0x2f4ec8u: goto label_2f4ec8;
        case 0x2f4eccu: goto label_2f4ecc;
        case 0x2f4ed0u: goto label_2f4ed0;
        case 0x2f4ed4u: goto label_2f4ed4;
        case 0x2f4ed8u: goto label_2f4ed8;
        case 0x2f4edcu: goto label_2f4edc;
        case 0x2f4ee0u: goto label_2f4ee0;
        case 0x2f4ee4u: goto label_2f4ee4;
        case 0x2f4ee8u: goto label_2f4ee8;
        case 0x2f4eecu: goto label_2f4eec;
        case 0x2f4ef0u: goto label_2f4ef0;
        case 0x2f4ef4u: goto label_2f4ef4;
        case 0x2f4ef8u: goto label_2f4ef8;
        case 0x2f4efcu: goto label_2f4efc;
        case 0x2f4f00u: goto label_2f4f00;
        case 0x2f4f04u: goto label_2f4f04;
        case 0x2f4f08u: goto label_2f4f08;
        case 0x2f4f0cu: goto label_2f4f0c;
        case 0x2f4f10u: goto label_2f4f10;
        case 0x2f4f14u: goto label_2f4f14;
        case 0x2f4f18u: goto label_2f4f18;
        case 0x2f4f1cu: goto label_2f4f1c;
        case 0x2f4f20u: goto label_2f4f20;
        case 0x2f4f24u: goto label_2f4f24;
        case 0x2f4f28u: goto label_2f4f28;
        case 0x2f4f2cu: goto label_2f4f2c;
        case 0x2f4f30u: goto label_2f4f30;
        case 0x2f4f34u: goto label_2f4f34;
        case 0x2f4f38u: goto label_2f4f38;
        case 0x2f4f3cu: goto label_2f4f3c;
        case 0x2f4f40u: goto label_2f4f40;
        case 0x2f4f44u: goto label_2f4f44;
        case 0x2f4f48u: goto label_2f4f48;
        case 0x2f4f4cu: goto label_2f4f4c;
        case 0x2f4f50u: goto label_2f4f50;
        case 0x2f4f54u: goto label_2f4f54;
        case 0x2f4f58u: goto label_2f4f58;
        case 0x2f4f5cu: goto label_2f4f5c;
        case 0x2f4f60u: goto label_2f4f60;
        case 0x2f4f64u: goto label_2f4f64;
        case 0x2f4f68u: goto label_2f4f68;
        case 0x2f4f6cu: goto label_2f4f6c;
        case 0x2f4f70u: goto label_2f4f70;
        case 0x2f4f74u: goto label_2f4f74;
        case 0x2f4f78u: goto label_2f4f78;
        case 0x2f4f7cu: goto label_2f4f7c;
        case 0x2f4f80u: goto label_2f4f80;
        case 0x2f4f84u: goto label_2f4f84;
        case 0x2f4f88u: goto label_2f4f88;
        case 0x2f4f8cu: goto label_2f4f8c;
        case 0x2f4f90u: goto label_2f4f90;
        case 0x2f4f94u: goto label_2f4f94;
        case 0x2f4f98u: goto label_2f4f98;
        case 0x2f4f9cu: goto label_2f4f9c;
        case 0x2f4fa0u: goto label_2f4fa0;
        case 0x2f4fa4u: goto label_2f4fa4;
        case 0x2f4fa8u: goto label_2f4fa8;
        case 0x2f4facu: goto label_2f4fac;
        case 0x2f4fb0u: goto label_2f4fb0;
        case 0x2f4fb4u: goto label_2f4fb4;
        case 0x2f4fb8u: goto label_2f4fb8;
        case 0x2f4fbcu: goto label_2f4fbc;
        case 0x2f4fc0u: goto label_2f4fc0;
        case 0x2f4fc4u: goto label_2f4fc4;
        case 0x2f4fc8u: goto label_2f4fc8;
        case 0x2f4fccu: goto label_2f4fcc;
        case 0x2f4fd0u: goto label_2f4fd0;
        case 0x2f4fd4u: goto label_2f4fd4;
        case 0x2f4fd8u: goto label_2f4fd8;
        case 0x2f4fdcu: goto label_2f4fdc;
        case 0x2f4fe0u: goto label_2f4fe0;
        case 0x2f4fe4u: goto label_2f4fe4;
        case 0x2f4fe8u: goto label_2f4fe8;
        case 0x2f4fecu: goto label_2f4fec;
        case 0x2f4ff0u: goto label_2f4ff0;
        case 0x2f4ff4u: goto label_2f4ff4;
        case 0x2f4ff8u: goto label_2f4ff8;
        case 0x2f4ffcu: goto label_2f4ffc;
        case 0x2f5000u: goto label_2f5000;
        case 0x2f5004u: goto label_2f5004;
        case 0x2f5008u: goto label_2f5008;
        case 0x2f500cu: goto label_2f500c;
        case 0x2f5010u: goto label_2f5010;
        case 0x2f5014u: goto label_2f5014;
        case 0x2f5018u: goto label_2f5018;
        case 0x2f501cu: goto label_2f501c;
        case 0x2f5020u: goto label_2f5020;
        case 0x2f5024u: goto label_2f5024;
        case 0x2f5028u: goto label_2f5028;
        case 0x2f502cu: goto label_2f502c;
        case 0x2f5030u: goto label_2f5030;
        case 0x2f5034u: goto label_2f5034;
        case 0x2f5038u: goto label_2f5038;
        case 0x2f503cu: goto label_2f503c;
        case 0x2f5040u: goto label_2f5040;
        case 0x2f5044u: goto label_2f5044;
        case 0x2f5048u: goto label_2f5048;
        case 0x2f504cu: goto label_2f504c;
        case 0x2f5050u: goto label_2f5050;
        case 0x2f5054u: goto label_2f5054;
        case 0x2f5058u: goto label_2f5058;
        case 0x2f505cu: goto label_2f505c;
        case 0x2f5060u: goto label_2f5060;
        case 0x2f5064u: goto label_2f5064;
        case 0x2f5068u: goto label_2f5068;
        case 0x2f506cu: goto label_2f506c;
        case 0x2f5070u: goto label_2f5070;
        case 0x2f5074u: goto label_2f5074;
        case 0x2f5078u: goto label_2f5078;
        case 0x2f507cu: goto label_2f507c;
        case 0x2f5080u: goto label_2f5080;
        case 0x2f5084u: goto label_2f5084;
        case 0x2f5088u: goto label_2f5088;
        case 0x2f508cu: goto label_2f508c;
        case 0x2f5090u: goto label_2f5090;
        case 0x2f5094u: goto label_2f5094;
        case 0x2f5098u: goto label_2f5098;
        default: break;
    }

    ctx->pc = 0x2f4cf0u;

label_2f4cf0:
    // 0x2f4cf0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2f4cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_2f4cf4:
    // 0x2f4cf4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2f4cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f4cf8:
    // 0x2f4cf8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2f4cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_2f4cfc:
    // 0x2f4cfc: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2f4cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_2f4d00:
    // 0x2f4d00: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2f4d00u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f4d04:
    // 0x2f4d04: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2f4d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_2f4d08:
    // 0x2f4d08: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2f4d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_2f4d0c:
    // 0x2f4d0c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2f4d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_2f4d10:
    // 0x2f4d10: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2f4d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_2f4d14:
    // 0x2f4d14: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2f4d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_2f4d18:
    // 0x2f4d18: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2f4d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_2f4d1c:
    // 0x2f4d1c: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x2f4d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_2f4d20:
    // 0x2f4d20: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2f4d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2f4d24:
    // 0x2f4d24: 0xe7b700e8  swc1        $f23, 0xE8($sp)
    ctx->pc = 0x2f4d24u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
label_2f4d28:
    // 0x2f4d28: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x2f4d28u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
label_2f4d2c:
    // 0x2f4d2c: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x2f4d2cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
label_2f4d30:
    // 0x2f4d30: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
label_2f4d34:
    if (ctx->pc == 0x2F4D34u) {
        ctx->pc = 0x2F4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4D30u;
        // 0x2f4d34: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4D38u;
        goto label_2f4d38;
    }
    ctx->pc = 0x2F4D30u;
    {
        const bool branch_taken_0x2f4d30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4D30u;
        // 0x2f4d34: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4d30) {
            ctx->pc = 0x2F4D44u;
            goto label_2f4d44;
        }
    }
    ctx->pc = 0x2F4D38u;
label_2f4d38:
    // 0x2f4d38: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f4d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f4d3c:
    // 0x2f4d3c: 0x100000c7  b           . + 4 + (0xC7 << 2)
label_2f4d40:
    if (ctx->pc == 0x2F4D40u) {
        ctx->pc = 0x2F4D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4D3Cu;
        // 0x2f4d40: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4D44u;
        goto label_2f4d44;
    }
    ctx->pc = 0x2F4D3Cu;
    {
        const bool branch_taken_0x2f4d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4D3Cu;
        // 0x2f4d40: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4d3c) {
            ctx->pc = 0x2F505Cu;
            goto label_2f505c;
        }
    }
    ctx->pc = 0x2F4D44u;
label_2f4d44:
    // 0x2f4d44: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f4d48:
    // 0x2f4d48: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x2f4d48u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_2f4d4c:
    // 0x2f4d4c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f4d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f4d50:
    // 0x2f4d50: 0x3c1e0097  lui         $fp, 0x97
    ctx->pc = 0x2f4d50u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)151 << 16));
label_2f4d54:
    // 0x2f4d54: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f4d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f4d58:
    // 0x2f4d58: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f4d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f4d5c:
    // 0x2f4d5c: 0x2467ffff  addiu       $a3, $v1, -0x1
    ctx->pc = 0x2f4d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f4d60:
    // 0x2f4d60: 0x2468fffb  addiu       $t0, $v1, -0x5
    ctx->pc = 0x2f4d60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
label_2f4d64:
    // 0x2f4d64: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x2f4d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2f4d68:
    // 0x2f4d68: 0x2465fffd  addiu       $a1, $v1, -0x3
    ctx->pc = 0x2f4d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
label_2f4d6c:
    // 0x2f4d6c: 0x2466fffc  addiu       $a2, $v1, -0x4
    ctx->pc = 0x2f4d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_2f4d70:
    // 0x2f4d70: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2f4d70u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_2f4d74:
    // 0x2f4d74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f4d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f4d78:
    // 0x2f4d78: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2f4d78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2f4d7c:
    // 0x2f4d7c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2f4d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2f4d80:
    // 0x2f4d80: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2f4d80u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_2f4d84:
    // 0x2f4d84: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f4d84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f4d88:
    // 0x2f4d88: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x2f4d88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_2f4d8c:
    // 0x2f4d8c: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x2f4d8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_2f4d90:
    // 0x2f4d90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f4d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f4d94:
    // 0x2f4d94: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2f4d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2f4d98:
    // 0x2f4d98: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x2f4d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_2f4d9c:
    // 0x2f4d9c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f4d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f4da0:
    // 0x2f4da0: 0x8ce4fffc  lw          $a0, -0x4($a3)
    ctx->pc = 0x2f4da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967292)));
label_2f4da4:
    // 0x2f4da4: 0x8d13fffc  lw          $s3, -0x4($t0)
    ctx->pc = 0x2f4da4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294967292)));
label_2f4da8:
    // 0x2f4da8: 0x8c75fffc  lw          $s5, -0x4($v1)
    ctx->pc = 0x2f4da8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f4dac:
    // 0x2f4dac: 0x8cb1fffc  lw          $s1, -0x4($a1)
    ctx->pc = 0x2f4dacu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_2f4db0:
    // 0x2f4db0: 0x8cd2fffc  lw          $s2, -0x4($a2)
    ctx->pc = 0x2f4db0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967292)));
label_2f4db4:
    // 0x2f4db4: 0xc0c5b7a  jal         func_316DE8
label_2f4db8:
    if (ctx->pc == 0x2F4DB8u) {
        ctx->pc = 0x2F4DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4DB4u;
        // 0x2f4db8: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4DBCu;
        goto label_2f4dbc;
    }
    ctx->pc = 0x2F4DB4u;
    SET_GPR_U32(ctx, 31, 0x2F4DBCu);
    ctx->pc = 0x2F4DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4DB4u;
    // 0x2f4db8: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F4DB4u, 0x2F4DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4DBCu;
label_2f4dbc:
    // 0x2f4dbc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2f4dbcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f4dc0:
    // 0x2f4dc0: 0xc0c5bba  jal         func_316EE8
label_2f4dc4:
    if (ctx->pc == 0x2F4DC4u) {
        ctx->pc = 0x2F4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4DC0u;
        // 0x2f4dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4DC8u;
        goto label_2f4dc8;
    }
    ctx->pc = 0x2F4DC0u;
    SET_GPR_U32(ctx, 31, 0x2F4DC8u);
    ctx->pc = 0x2F4DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4DC0u;
    // 0x2f4dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F4DC0u, 0x2F4DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4DC8u;
label_2f4dc8:
    // 0x2f4dc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f4dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f4dcc:
    // 0x2f4dcc: 0xc0c5bba  jal         func_316EE8
label_2f4dd0:
    if (ctx->pc == 0x2F4DD0u) {
        ctx->pc = 0x2F4DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4DCCu;
        // 0x2f4dd0: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4DD4u;
        goto label_2f4dd4;
    }
    ctx->pc = 0x2F4DCCu;
    SET_GPR_U32(ctx, 31, 0x2F4DD4u);
    ctx->pc = 0x2F4DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4DCCu;
    // 0x2f4dd0: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F4DCCu, 0x2F4DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4DD4u;
label_2f4dd4:
    // 0x2f4dd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f4dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f4dd8:
    // 0x2f4dd8: 0xc0c5bba  jal         func_316EE8
label_2f4ddc:
    if (ctx->pc == 0x2F4DDCu) {
        ctx->pc = 0x2F4DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4DD8u;
        // 0x2f4ddc: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4DE0u;
        goto label_2f4de0;
    }
    ctx->pc = 0x2F4DD8u;
    SET_GPR_U32(ctx, 31, 0x2F4DE0u);
    ctx->pc = 0x2F4DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4DD8u;
    // 0x2f4ddc: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F4DD8u, 0x2F4DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4DE0u;
label_2f4de0:
    // 0x2f4de0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x2f4de0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_2f4de4:
    // 0x2f4de4: 0xc0c5bba  jal         func_316EE8
label_2f4de8:
    if (ctx->pc == 0x2F4DE8u) {
        ctx->pc = 0x2F4DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4DE4u;
        // 0x2f4de8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4DECu;
        goto label_2f4dec;
    }
    ctx->pc = 0x2F4DE4u;
    SET_GPR_U32(ctx, 31, 0x2F4DECu);
    ctx->pc = 0x2F4DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4DE4u;
    // 0x2f4de8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F4DE4u, 0x2F4DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4DECu;
label_2f4dec:
    // 0x2f4dec: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2f4decu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2f4df0:
    // 0x2f4df0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2f4df0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2f4df4:
    // 0x2f4df4: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2f4df4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2f4df8:
    // 0x2f4df8: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2f4df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2f4dfc:
    // 0x2f4dfc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x2f4dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_2f4e00:
    // 0x2f4e00: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2f4e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f4e04:
    // 0x2f4e04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f4e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f4e08:
    // 0x2f4e08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2f4e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2f4e0c:
    // 0x2f4e0c: 0xc0c5c68  jal         func_3171A0
label_2f4e10:
    if (ctx->pc == 0x2F4E10u) {
        ctx->pc = 0x2F4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E0Cu;
        // 0x2f4e10: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4E14u;
        goto label_2f4e14;
    }
    ctx->pc = 0x2F4E0Cu;
    SET_GPR_U32(ctx, 31, 0x2F4E14u);
    ctx->pc = 0x2F4E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4E0Cu;
    // 0x2f4e10: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F4E0Cu, 0x2F4E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4E14u;
label_2f4e14:
    // 0x2f4e14: 0x8e823058  lw          $v0, 0x3058($s4)
    ctx->pc = 0x2f4e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12376)));
label_2f4e18:
    // 0x2f4e18: 0x40f809  jalr        $v0
label_2f4e1c:
    if (ctx->pc == 0x2F4E1Cu) {
        ctx->pc = 0x2F4E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E18u;
        // 0x2f4e1c: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4E20u;
        goto label_2f4e20;
    }
    ctx->pc = 0x2F4E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F4E20u);
        ctx->pc = 0x2F4E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E18u;
        // 0x2f4e1c: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4E18u, 0x2F4E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4E20u;
label_2f4e20:
    // 0x2f4e20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f4e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f4e24:
    // 0x2f4e24: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x2f4e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
label_2f4e28:
    // 0x2f4e28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2f4e28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2f4e2c:
    // 0x2f4e2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f4e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2f4e30:
    // 0x2f4e30: 0xe6150010  swc1        $f21, 0x10($s0)
    ctx->pc = 0x2f4e30u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_2f4e34:
    // 0x2f4e34: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x2f4e34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_2f4e38:
    // 0x2f4e38: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f4e38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2f4e3c:
    // 0x2f4e3c: 0xe6140014  swc1        $f20, 0x14($s0)
    ctx->pc = 0x2f4e3cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_2f4e40:
    // 0x2f4e40: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2f4e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2f4e44:
    // 0x2f4e44: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2f4e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_2f4e48:
    // 0x2f4e48: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x2f4e48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_2f4e4c:
    // 0x2f4e4c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2f4e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_2f4e50:
    // 0x2f4e50: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x2f4e50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_2f4e54:
    // 0x2f4e54: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x2f4e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_2f4e58:
    // 0x2f4e58: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x2f4e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_2f4e5c:
    // 0x2f4e5c: 0x8e823058  lw          $v0, 0x3058($s4)
    ctx->pc = 0x2f4e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12376)));
label_2f4e60:
    // 0x2f4e60: 0x40f809  jalr        $v0
label_2f4e64:
    if (ctx->pc == 0x2F4E64u) {
        ctx->pc = 0x2F4E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E60u;
        // 0x2f4e64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4E68u;
        goto label_2f4e68;
    }
    ctx->pc = 0x2F4E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F4E68u);
        ctx->pc = 0x2F4E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E60u;
        // 0x2f4e64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4E60u, 0x2F4E68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4E68u;
label_2f4e68:
    // 0x2f4e68: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x2f4e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_2f4e6c:
    // 0x2f4e6c: 0x8e823058  lw          $v0, 0x3058($s4)
    ctx->pc = 0x2f4e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12376)));
label_2f4e70:
    // 0x2f4e70: 0x40f809  jalr        $v0
label_2f4e74:
    if (ctx->pc == 0x2F4E74u) {
        ctx->pc = 0x2F4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E70u;
        // 0x2f4e74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4E78u;
        goto label_2f4e78;
    }
    ctx->pc = 0x2F4E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F4E78u);
        ctx->pc = 0x2F4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E70u;
        // 0x2f4e74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4E70u, 0x2F4E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4E78u;
label_2f4e78:
    // 0x2f4e78: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x2f4e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_2f4e7c:
    // 0x2f4e7c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2f4e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f4e80:
    // 0x2f4e80: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x2f4e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
label_2f4e84:
    // 0x2f4e84: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2f4e84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_2f4e88:
    // 0x2f4e88: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x2f4e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2f4e8c:
    // 0x2f4e8c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x2f4e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_2f4e90:
    // 0x2f4e90: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x2f4e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
label_2f4e94:
    // 0x2f4e94: 0x8ec20048  lw          $v0, 0x48($s6)
    ctx->pc = 0x2f4e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
label_2f4e98:
    // 0x2f4e98: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2f4e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f4e9c:
    // 0x2f4e9c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x2f4e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4ea0:
    // 0x2f4ea0: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x2f4ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_2f4ea4:
    // 0x2f4ea4: 0x8ec20048  lw          $v0, 0x48($s6)
    ctx->pc = 0x2f4ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
label_2f4ea8:
    // 0x2f4ea8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2f4ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f4eac:
    // 0x2f4eac: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x2f4eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4eb0:
    // 0x2f4eb0: 0x24870008  addiu       $a3, $a0, 0x8
    ctx->pc = 0x2f4eb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2f4eb4:
    // 0x2f4eb4: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x2f4eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_2f4eb8:
    // 0x2f4eb8: 0x18400015  blez        $v0, . + 4 + (0x15 << 2)
label_2f4ebc:
    if (ctx->pc == 0x2F4EBCu) {
        ctx->pc = 0x2F4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4EB8u;
        // 0x2f4ebc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4EC0u;
        goto label_2f4ec0;
    }
    ctx->pc = 0x2F4EB8u;
    {
        const bool branch_taken_0x2f4eb8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4EB8u;
        // 0x2f4ebc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4eb8) {
            ctx->pc = 0x2F4F10u;
            goto label_2f4f10;
        }
    }
    ctx->pc = 0x2F4EC0u;
label_2f4ec0:
    // 0x2f4ec0: 0x8ce40010  lw          $a0, 0x10($a3)
    ctx->pc = 0x2f4ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_2f4ec4:
    // 0x2f4ec4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2f4ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2f4ec8:
    // 0x2f4ec8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2f4ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4ecc:
    // 0x2f4ecc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2f4eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f4ed0:
    // 0x2f4ed0: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
label_2f4ed4:
    if (ctx->pc == 0x2F4ED4u) {
        ctx->pc = 0x2F4ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4ED0u;
        // 0x2f4ed4: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4ED8u;
        goto label_2f4ed8;
    }
    ctx->pc = 0x2F4ED0u;
    {
        const bool branch_taken_0x2f4ed0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F4ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4ED0u;
        // 0x2f4ed4: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4ed0) {
            ctx->pc = 0x2F4EE0u;
            goto label_2f4ee0;
        }
    }
    ctx->pc = 0x2F4ED8u;
label_2f4ed8:
    // 0x2f4ed8: 0x1000000d  b           . + 4 + (0xD << 2)
label_2f4edc:
    if (ctx->pc == 0x2F4EDCu) {
        ctx->pc = 0x2F4EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4ED8u;
        // 0x2f4edc: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4EE0u;
        goto label_2f4ee0;
    }
    ctx->pc = 0x2F4ED8u;
    {
        const bool branch_taken_0x2f4ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4ED8u;
        // 0x2f4edc: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4ed8) {
            ctx->pc = 0x2F4F10u;
            goto label_2f4f10;
        }
    }
    ctx->pc = 0x2F4EE0u;
label_2f4ee0:
    // 0x2f4ee0: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x2f4ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_2f4ee4:
    // 0x2f4ee4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2f4ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2f4ee8:
    // 0x2f4ee8: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x2f4ee8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f4eec:
    // 0x2f4eec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_2f4ef0:
    if (ctx->pc == 0x2F4EF0u) {
        ctx->pc = 0x2F4EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4EECu;
        // 0x2f4ef0: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4EF4u;
        goto label_2f4ef4;
    }
    ctx->pc = 0x2F4EECu;
    {
        const bool branch_taken_0x2f4eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4EECu;
        // 0x2f4ef0: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4eec) {
            ctx->pc = 0x2F4F10u;
            goto label_2f4f10;
        }
    }
    ctx->pc = 0x2F4EF4u;
label_2f4ef4:
    // 0x2f4ef4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2f4ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2f4ef8:
    // 0x2f4ef8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x2f4ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_2f4efc:
    // 0x2f4efc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2f4efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f4f00:
    // 0x2f4f00: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f4f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f4f04:
    // 0x2f4f04: 0x5485fff7  bnel        $a0, $a1, . + 4 + (-0x9 << 2)
label_2f4f08:
    if (ctx->pc == 0x2F4F08u) {
        ctx->pc = 0x2F4F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F04u;
        // 0x2f4f08: 0x8ce2000c  lw          $v0, 0xC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4F0Cu;
        goto label_2f4f0c;
    }
    ctx->pc = 0x2F4F04u;
    {
        const bool branch_taken_0x2f4f04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x2f4f04) {
            ctx->pc = 0x2F4F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4F04u;
            // 0x2f4f08: 0x8ce2000c  lw          $v0, 0xC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4EE4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f4ee4;
        }
    }
    ctx->pc = 0x2F4F0Cu;
label_2f4f0c:
    // 0x2f4f0c: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x2f4f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
label_2f4f10:
    // 0x2f4f10: 0x8ec40048  lw          $a0, 0x48($s6)
    ctx->pc = 0x2f4f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
label_2f4f14:
    // 0x2f4f14: 0x26e64000  addiu       $a2, $s7, 0x4000
    ctx->pc = 0x2f4f14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 16384));
label_2f4f18:
    // 0x2f4f18: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2f4f18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2f4f1c:
    // 0x2f4f1c: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x2f4f1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2f4f20:
    // 0x2f4f20: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2f4f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_2f4f24:
    // 0x2f4f24: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2f4f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2f4f28:
    // 0x2f4f28: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2f4f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2f4f2c:
    // 0x2f4f2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f4f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4f30:
    // 0x2f4f30: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2f4f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_2f4f34:
    // 0x2f4f34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2f4f34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f4f38:
    // 0x2f4f38: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2f4f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_2f4f3c:
    // 0x2f4f3c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2f4f3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f4f40:
    // 0x2f4f40: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2f4f40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f4f44:
    // 0x2f4f44: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x2f4f44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f4f48:
    // 0x2f4f48: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2f4f48u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_2f4f4c:
    // 0x2f4f4c: 0xc0c0fb4  jal         func_303ED0
label_2f4f50:
    if (ctx->pc == 0x2F4F50u) {
        ctx->pc = 0x2F4F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F4Cu;
        // 0x2f4f50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4F54u;
        goto label_2f4f54;
    }
    ctx->pc = 0x2F4F4Cu;
    SET_GPR_U32(ctx, 31, 0x2F4F54u);
    ctx->pc = 0x2F4F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4F4Cu;
    // 0x2f4f50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303ED0u, 0x2F4F4Cu, 0x2F4F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4F54u;
label_2f4f54:
    // 0x2f4f54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2f4f54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f4f58:
    // 0x2f4f58: 0xc0ca38c  jal         func_328E30
label_2f4f5c:
    if (ctx->pc == 0x2F4F5Cu) {
        ctx->pc = 0x2F4F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F58u;
        // 0x2f4f5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4F60u;
        goto label_2f4f60;
    }
    ctx->pc = 0x2F4F58u;
    SET_GPR_U32(ctx, 31, 0x2F4F60u);
    ctx->pc = 0x2F4F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4F58u;
    // 0x2f4f5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F4F58u, 0x2F4F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4F60u;
label_2f4f60:
    // 0x2f4f60: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2f4f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2f4f64:
    // 0x2f4f64: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f4f68:
    if (ctx->pc == 0x2F4F68u) {
        ctx->pc = 0x2F4F6Cu;
        goto label_2f4f6c;
    }
    ctx->pc = 0x2F4F64u;
    {
        const bool branch_taken_0x2f4f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f4f64) {
            ctx->pc = 0x2F4F78u;
            goto label_2f4f78;
        }
    }
    ctx->pc = 0x2F4F6Cu;
label_2f4f6c:
    // 0x2f4f6c: 0xc0ca3f4  jal         func_328FD0
label_2f4f70:
    if (ctx->pc == 0x2F4F70u) {
        ctx->pc = 0x2F4F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F6Cu;
        // 0x2f4f70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4F74u;
        goto label_2f4f74;
    }
    ctx->pc = 0x2F4F6Cu;
    SET_GPR_U32(ctx, 31, 0x2F4F74u);
    ctx->pc = 0x2F4F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4F6Cu;
    // 0x2f4f70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F4F6Cu, 0x2F4F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4F74u;
label_2f4f74:
    // 0x2f4f74: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2f4f74u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f4f78:
    // 0x2f4f78: 0x1240002b  beqz        $s2, . + 4 + (0x2B << 2)
label_2f4f7c:
    if (ctx->pc == 0x2F4F7Cu) {
        ctx->pc = 0x2F4F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F78u;
        // 0x2f4f7c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4F80u;
        goto label_2f4f80;
    }
    ctx->pc = 0x2F4F78u;
    {
        const bool branch_taken_0x2f4f78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F78u;
        // 0x2f4f7c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4f78) {
            ctx->pc = 0x2F5028u;
            goto label_2f5028;
        }
    }
    ctx->pc = 0x2F4F80u;
label_2f4f80:
    // 0x2f4f80: 0x8e270048  lw          $a3, 0x48($s1)
    ctx->pc = 0x2f4f80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2f4f84:
    // 0x2f4f84: 0x2406fffb  addiu       $a2, $zero, -0x5
    ctx->pc = 0x2f4f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_2f4f88:
    // 0x2f4f88: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2f4f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2f4f8c:
    // 0x2f4f8c: 0x8ce20074  lw          $v0, 0x74($a3)
    ctx->pc = 0x2f4f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 116)));
label_2f4f90:
    // 0x2f4f90: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2f4f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2f4f94:
    // 0x2f4f94: 0x3c04ff00  lui         $a0, 0xFF00
    ctx->pc = 0x2f4f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65280 << 16));
label_2f4f98:
    // 0x2f4f98: 0xace30030  sw          $v1, 0x30($a3)
    ctx->pc = 0x2f4f98u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 3));
label_2f4f9c:
    // 0x2f4f9c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2f4f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2f4fa0:
    // 0x2f4fa0: 0xace40034  sw          $a0, 0x34($a3)
    ctx->pc = 0x2f4fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 52), GPR_U32(ctx, 4));
label_2f4fa4:
    // 0x2f4fa4: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x2f4fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_2f4fa8:
    // 0x2f4fa8: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x2f4fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
label_2f4fac:
    // 0x2f4fac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2f4facu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2f4fb0:
    // 0x2f4fb0: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x2f4fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_2f4fb4:
    // 0x2f4fb4: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x2f4fb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f4fb8:
    // 0x2f4fb8: 0xace20074  sw          $v0, 0x74($a3)
    ctx->pc = 0x2f4fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 116), GPR_U32(ctx, 2));
label_2f4fbc:
    // 0x2f4fbc: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x2f4fbcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
label_2f4fc0:
    // 0x2f4fc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f4fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f4fc4:
    // 0x2f4fc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f4fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4fc8:
    // 0x2f4fc8: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x2f4fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2f4fcc:
    // 0x2f4fcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f4fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4fd0:
    // 0x2f4fd0: 0xe4e1005c  swc1        $f1, 0x5C($a3)
    ctx->pc = 0x2f4fd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 92), bits); }
label_2f4fd4:
    // 0x2f4fd4: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x2f4fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f4fd8:
    // 0x2f4fd8: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x2f4fd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
label_2f4fdc:
    // 0x2f4fdc: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x2f4fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2f4fe0:
    // 0x2f4fe0: 0xe4e10058  swc1        $f1, 0x58($a3)
    ctx->pc = 0x2f4fe0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 88), bits); }
label_2f4fe4:
    // 0x2f4fe4: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x2f4fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f4fe8:
    // 0x2f4fe8: 0xe4f40048  swc1        $f20, 0x48($a3)
    ctx->pc = 0x2f4fe8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 72), bits); }
label_2f4fec:
    // 0x2f4fec: 0xe4e00054  swc1        $f0, 0x54($a3)
    ctx->pc = 0x2f4fecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
label_2f4ff0:
    // 0x2f4ff0: 0xe4e20060  swc1        $f2, 0x60($a3)
    ctx->pc = 0x2f4ff0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 96), bits); }
label_2f4ff4:
    // 0x2f4ff4: 0xe4f40044  swc1        $f20, 0x44($a3)
    ctx->pc = 0x2f4ff4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 68), bits); }
label_2f4ff8:
    // 0x2f4ff8: 0xace00024  sw          $zero, 0x24($a3)
    ctx->pc = 0x2f4ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 0));
label_2f4ffc:
    // 0x2f4ffc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2f4ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f5000:
    // 0x2f5000: 0xace2003c  sw          $v0, 0x3C($a3)
    ctx->pc = 0x2f5000u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 2));
label_2f5004:
    // 0x2f5004: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f5004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f5008:
    // 0x2f5008: 0xace8006c  sw          $t0, 0x6C($a3)
    ctx->pc = 0x2f5008u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 108), GPR_U32(ctx, 8));
label_2f500c:
    // 0x2f500c: 0xc0bf168  jal         func_2FC5A0
label_2f5010:
    if (ctx->pc == 0x2F5010u) {
        ctx->pc = 0x2F5010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F500Cu;
        // 0x2f5010: 0xace30064  sw          $v1, 0x64($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5014u;
        goto label_2f5014;
    }
    ctx->pc = 0x2F500Cu;
    SET_GPR_U32(ctx, 31, 0x2F5014u);
    ctx->pc = 0x2F5010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F500Cu;
    // 0x2f5010: 0xace30064  sw          $v1, 0x64($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 100), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC5A0u, 0x2F500Cu, 0x2F5014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5014u;
label_2f5014:
    // 0x2f5014: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f5014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f5018:
    // 0x2f5018: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x2f5018u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
label_2f501c:
    // 0x2f501c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2f501cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f5020:
    // 0x2f5020: 0xc0bf168  jal         func_2FC5A0
label_2f5024:
    if (ctx->pc == 0x2F5024u) {
        ctx->pc = 0x2F5024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5020u;
        // 0x2f5024: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5028u;
        goto label_2f5028;
    }
    ctx->pc = 0x2F5020u;
    SET_GPR_U32(ctx, 31, 0x2F5028u);
    ctx->pc = 0x2F5024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5020u;
    // 0x2f5024: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC5A0u, 0x2F5020u, 0x2F5028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5028u;
label_2f5028:
    // 0x2f5028: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2f5028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2f502c:
    // 0x2f502c: 0x8fd043dc  lw          $s0, 0x43DC($fp)
    ctx->pc = 0x2f502cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 17372)));
label_2f5030:
    // 0x2f5030: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f5030u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f5034:
    // 0x2f5034: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f5034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f5038:
    // 0x2f5038: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f5038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f503c:
    // 0x2f503c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f5040:
    if (ctx->pc == 0x2F5040u) {
        ctx->pc = 0x2F5040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F503Cu;
        // 0x2f5040: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5044u;
        goto label_2f5044;
    }
    ctx->pc = 0x2F503Cu;
    {
        const bool branch_taken_0x2f503c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F503Cu;
        // 0x2f5040: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f503c) {
            ctx->pc = 0x2F5058u;
            goto label_2f5058;
        }
    }
    ctx->pc = 0x2F5044u;
label_2f5044:
    // 0x2f5044: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f5044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f5048:
    // 0x2f5048: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f5048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f504c:
    // 0x2f504c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f504cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f5050:
    // 0x2f5050: 0xa0f809  jalr        $a1
label_2f5054:
    if (ctx->pc == 0x2F5054u) {
        ctx->pc = 0x2F5058u;
        goto label_2f5058;
    }
    ctx->pc = 0x2F5050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F5058u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5050u, 0x2F5058u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5058u;
label_2f5058:
    // 0x2f5058: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f5058u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f505c:
    // 0x2f505c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x2f505cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2f5060:
    // 0x2f5060: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x2f5060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2f5064:
    // 0x2f5064: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x2f5064u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2f5068:
    // 0x2f5068: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x2f5068u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2f506c:
    // 0x2f506c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x2f506cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f5070:
    // 0x2f5070: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x2f5070u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f5074:
    // 0x2f5074: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2f5074u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f5078:
    // 0x2f5078: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x2f5078u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f507c:
    // 0x2f507c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x2f507cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f5080:
    // 0x2f5080: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2f5080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2f5084:
    // 0x2f5084: 0xc7b700e8  lwc1        $f23, 0xE8($sp)
    ctx->pc = 0x2f5084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_2f5088:
    // 0x2f5088: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x2f5088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_2f508c:
    // 0x2f508c: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x2f508cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2f5090:
    // 0x2f5090: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x2f5090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2f5094:
    // 0x2f5094: 0x3e00008  jr          $ra
label_2f5098:
    if (ctx->pc == 0x2F5098u) {
        ctx->pc = 0x2F5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5094u;
        // 0x2f5098: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F509Cu;
        goto label_fallthrough_0x2f5094;
    }
    ctx->pc = 0x2F5094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5094u;
        // 0x2f5098: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f5094:
    ctx->pc = 0x2F509Cu;
}
