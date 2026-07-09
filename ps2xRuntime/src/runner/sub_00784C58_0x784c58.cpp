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

// Function: sub_00784C58
// Address: 0x784c58 - 0x785020
void sub_00784C58_0x784c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00784C58_0x784c58");
#endif

    switch (ctx->pc) {
        case 0x784c58u: goto label_784c58;
        case 0x784c5cu: goto label_784c5c;
        case 0x784c60u: goto label_784c60;
        case 0x784c64u: goto label_784c64;
        case 0x784c68u: goto label_784c68;
        case 0x784c6cu: goto label_784c6c;
        case 0x784c70u: goto label_784c70;
        case 0x784c74u: goto label_784c74;
        case 0x784c78u: goto label_784c78;
        case 0x784c7cu: goto label_784c7c;
        case 0x784c80u: goto label_784c80;
        case 0x784c84u: goto label_784c84;
        case 0x784c88u: goto label_784c88;
        case 0x784c8cu: goto label_784c8c;
        case 0x784c90u: goto label_784c90;
        case 0x784c94u: goto label_784c94;
        case 0x784c98u: goto label_784c98;
        case 0x784c9cu: goto label_784c9c;
        case 0x784ca0u: goto label_784ca0;
        case 0x784ca4u: goto label_784ca4;
        case 0x784ca8u: goto label_784ca8;
        case 0x784cacu: goto label_784cac;
        case 0x784cb0u: goto label_784cb0;
        case 0x784cb4u: goto label_784cb4;
        case 0x784cb8u: goto label_784cb8;
        case 0x784cbcu: goto label_784cbc;
        case 0x784cc0u: goto label_784cc0;
        case 0x784cc4u: goto label_784cc4;
        case 0x784cc8u: goto label_784cc8;
        case 0x784cccu: goto label_784ccc;
        case 0x784cd0u: goto label_784cd0;
        case 0x784cd4u: goto label_784cd4;
        case 0x784cd8u: goto label_784cd8;
        case 0x784cdcu: goto label_784cdc;
        case 0x784ce0u: goto label_784ce0;
        case 0x784ce4u: goto label_784ce4;
        case 0x784ce8u: goto label_784ce8;
        case 0x784cecu: goto label_784cec;
        case 0x784cf0u: goto label_784cf0;
        case 0x784cf4u: goto label_784cf4;
        case 0x784cf8u: goto label_784cf8;
        case 0x784cfcu: goto label_784cfc;
        case 0x784d00u: goto label_784d00;
        case 0x784d04u: goto label_784d04;
        case 0x784d08u: goto label_784d08;
        case 0x784d0cu: goto label_784d0c;
        case 0x784d10u: goto label_784d10;
        case 0x784d14u: goto label_784d14;
        case 0x784d18u: goto label_784d18;
        case 0x784d1cu: goto label_784d1c;
        case 0x784d20u: goto label_784d20;
        case 0x784d24u: goto label_784d24;
        case 0x784d28u: goto label_784d28;
        case 0x784d2cu: goto label_784d2c;
        case 0x784d30u: goto label_784d30;
        case 0x784d34u: goto label_784d34;
        case 0x784d38u: goto label_784d38;
        case 0x784d3cu: goto label_784d3c;
        case 0x784d40u: goto label_784d40;
        case 0x784d44u: goto label_784d44;
        case 0x784d48u: goto label_784d48;
        case 0x784d4cu: goto label_784d4c;
        case 0x784d50u: goto label_784d50;
        case 0x784d54u: goto label_784d54;
        case 0x784d58u: goto label_784d58;
        case 0x784d5cu: goto label_784d5c;
        case 0x784d60u: goto label_784d60;
        case 0x784d64u: goto label_784d64;
        case 0x784d68u: goto label_784d68;
        case 0x784d6cu: goto label_784d6c;
        case 0x784d70u: goto label_784d70;
        case 0x784d74u: goto label_784d74;
        case 0x784d78u: goto label_784d78;
        case 0x784d7cu: goto label_784d7c;
        case 0x784d80u: goto label_784d80;
        case 0x784d84u: goto label_784d84;
        case 0x784d88u: goto label_784d88;
        case 0x784d8cu: goto label_784d8c;
        case 0x784d90u: goto label_784d90;
        case 0x784d94u: goto label_784d94;
        case 0x784d98u: goto label_784d98;
        case 0x784d9cu: goto label_784d9c;
        case 0x784da0u: goto label_784da0;
        case 0x784da4u: goto label_784da4;
        case 0x784da8u: goto label_784da8;
        case 0x784dacu: goto label_784dac;
        case 0x784db0u: goto label_784db0;
        case 0x784db4u: goto label_784db4;
        case 0x784db8u: goto label_784db8;
        case 0x784dbcu: goto label_784dbc;
        case 0x784dc0u: goto label_784dc0;
        case 0x784dc4u: goto label_784dc4;
        case 0x784dc8u: goto label_784dc8;
        case 0x784dccu: goto label_784dcc;
        case 0x784dd0u: goto label_784dd0;
        case 0x784dd4u: goto label_784dd4;
        case 0x784dd8u: goto label_784dd8;
        case 0x784ddcu: goto label_784ddc;
        case 0x784de0u: goto label_784de0;
        case 0x784de4u: goto label_784de4;
        case 0x784de8u: goto label_784de8;
        case 0x784decu: goto label_784dec;
        case 0x784df0u: goto label_784df0;
        case 0x784df4u: goto label_784df4;
        case 0x784df8u: goto label_784df8;
        case 0x784dfcu: goto label_784dfc;
        case 0x784e00u: goto label_784e00;
        case 0x784e04u: goto label_784e04;
        case 0x784e08u: goto label_784e08;
        case 0x784e0cu: goto label_784e0c;
        case 0x784e10u: goto label_784e10;
        case 0x784e14u: goto label_784e14;
        case 0x784e18u: goto label_784e18;
        case 0x784e1cu: goto label_784e1c;
        case 0x784e20u: goto label_784e20;
        case 0x784e24u: goto label_784e24;
        case 0x784e28u: goto label_784e28;
        case 0x784e2cu: goto label_784e2c;
        case 0x784e30u: goto label_784e30;
        case 0x784e34u: goto label_784e34;
        case 0x784e38u: goto label_784e38;
        case 0x784e3cu: goto label_784e3c;
        case 0x784e40u: goto label_784e40;
        case 0x784e44u: goto label_784e44;
        case 0x784e48u: goto label_784e48;
        case 0x784e4cu: goto label_784e4c;
        case 0x784e50u: goto label_784e50;
        case 0x784e54u: goto label_784e54;
        case 0x784e58u: goto label_784e58;
        case 0x784e5cu: goto label_784e5c;
        case 0x784e60u: goto label_784e60;
        case 0x784e64u: goto label_784e64;
        case 0x784e68u: goto label_784e68;
        case 0x784e6cu: goto label_784e6c;
        case 0x784e70u: goto label_784e70;
        case 0x784e74u: goto label_784e74;
        case 0x784e78u: goto label_784e78;
        case 0x784e7cu: goto label_784e7c;
        case 0x784e80u: goto label_784e80;
        case 0x784e84u: goto label_784e84;
        case 0x784e88u: goto label_784e88;
        case 0x784e8cu: goto label_784e8c;
        case 0x784e90u: goto label_784e90;
        case 0x784e94u: goto label_784e94;
        case 0x784e98u: goto label_784e98;
        case 0x784e9cu: goto label_784e9c;
        case 0x784ea0u: goto label_784ea0;
        case 0x784ea4u: goto label_784ea4;
        case 0x784ea8u: goto label_784ea8;
        case 0x784eacu: goto label_784eac;
        case 0x784eb0u: goto label_784eb0;
        case 0x784eb4u: goto label_784eb4;
        case 0x784eb8u: goto label_784eb8;
        case 0x784ebcu: goto label_784ebc;
        case 0x784ec0u: goto label_784ec0;
        case 0x784ec4u: goto label_784ec4;
        case 0x784ec8u: goto label_784ec8;
        case 0x784eccu: goto label_784ecc;
        case 0x784ed0u: goto label_784ed0;
        case 0x784ed4u: goto label_784ed4;
        case 0x784ed8u: goto label_784ed8;
        case 0x784edcu: goto label_784edc;
        case 0x784ee0u: goto label_784ee0;
        case 0x784ee4u: goto label_784ee4;
        case 0x784ee8u: goto label_784ee8;
        case 0x784eecu: goto label_784eec;
        case 0x784ef0u: goto label_784ef0;
        case 0x784ef4u: goto label_784ef4;
        case 0x784ef8u: goto label_784ef8;
        case 0x784efcu: goto label_784efc;
        case 0x784f00u: goto label_784f00;
        case 0x784f04u: goto label_784f04;
        case 0x784f08u: goto label_784f08;
        case 0x784f0cu: goto label_784f0c;
        case 0x784f10u: goto label_784f10;
        case 0x784f14u: goto label_784f14;
        case 0x784f18u: goto label_784f18;
        case 0x784f1cu: goto label_784f1c;
        case 0x784f20u: goto label_784f20;
        case 0x784f24u: goto label_784f24;
        case 0x784f28u: goto label_784f28;
        case 0x784f2cu: goto label_784f2c;
        case 0x784f30u: goto label_784f30;
        case 0x784f34u: goto label_784f34;
        case 0x784f38u: goto label_784f38;
        case 0x784f3cu: goto label_784f3c;
        case 0x784f40u: goto label_784f40;
        case 0x784f44u: goto label_784f44;
        case 0x784f48u: goto label_784f48;
        case 0x784f4cu: goto label_784f4c;
        case 0x784f50u: goto label_784f50;
        case 0x784f54u: goto label_784f54;
        case 0x784f58u: goto label_784f58;
        case 0x784f5cu: goto label_784f5c;
        case 0x784f60u: goto label_784f60;
        case 0x784f64u: goto label_784f64;
        case 0x784f68u: goto label_784f68;
        case 0x784f6cu: goto label_784f6c;
        case 0x784f70u: goto label_784f70;
        case 0x784f74u: goto label_784f74;
        case 0x784f78u: goto label_784f78;
        case 0x784f7cu: goto label_784f7c;
        case 0x784f80u: goto label_784f80;
        case 0x784f84u: goto label_784f84;
        case 0x784f88u: goto label_784f88;
        case 0x784f8cu: goto label_784f8c;
        case 0x784f90u: goto label_784f90;
        case 0x784f94u: goto label_784f94;
        case 0x784f98u: goto label_784f98;
        case 0x784f9cu: goto label_784f9c;
        case 0x784fa0u: goto label_784fa0;
        case 0x784fa4u: goto label_784fa4;
        case 0x784fa8u: goto label_784fa8;
        case 0x784facu: goto label_784fac;
        case 0x784fb0u: goto label_784fb0;
        case 0x784fb4u: goto label_784fb4;
        case 0x784fb8u: goto label_784fb8;
        case 0x784fbcu: goto label_784fbc;
        case 0x784fc0u: goto label_784fc0;
        case 0x784fc4u: goto label_784fc4;
        case 0x784fc8u: goto label_784fc8;
        case 0x784fccu: goto label_784fcc;
        case 0x784fd0u: goto label_784fd0;
        case 0x784fd4u: goto label_784fd4;
        case 0x784fd8u: goto label_784fd8;
        case 0x784fdcu: goto label_784fdc;
        case 0x784fe0u: goto label_784fe0;
        case 0x784fe4u: goto label_784fe4;
        case 0x784fe8u: goto label_784fe8;
        case 0x784fecu: goto label_784fec;
        case 0x784ff0u: goto label_784ff0;
        case 0x784ff4u: goto label_784ff4;
        case 0x784ff8u: goto label_784ff8;
        case 0x784ffcu: goto label_784ffc;
        case 0x785000u: goto label_785000;
        case 0x785004u: goto label_785004;
        case 0x785008u: goto label_785008;
        case 0x78500cu: goto label_78500c;
        case 0x785010u: goto label_785010;
        case 0x785014u: goto label_785014;
        case 0x785018u: goto label_785018;
        case 0x78501cu: goto label_78501c;
        default: break;
    }

    ctx->pc = 0x784c58u;

label_784c58:
    // 0x784c58: 0x27bdf910  addiu       $sp, $sp, -0x6F0
    ctx->pc = 0x784c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965520));
label_784c5c:
    // 0x784c5c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x784c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_784c60:
    // 0x784c60: 0xffbe0670  sd          $fp, 0x670($sp)
    ctx->pc = 0x784c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1648), GPR_U64(ctx, 30));
label_784c64:
    // 0x784c64: 0xffbf0680  sd          $ra, 0x680($sp)
    ctx->pc = 0x784c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1664), GPR_U64(ctx, 31));
label_784c68:
    // 0x784c68: 0xffb70660  sd          $s7, 0x660($sp)
    ctx->pc = 0x784c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1632), GPR_U64(ctx, 23));
label_784c6c:
    // 0x784c6c: 0xffb60650  sd          $s6, 0x650($sp)
    ctx->pc = 0x784c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1616), GPR_U64(ctx, 22));
label_784c70:
    // 0x784c70: 0xffb50640  sd          $s5, 0x640($sp)
    ctx->pc = 0x784c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1600), GPR_U64(ctx, 21));
label_784c74:
    // 0x784c74: 0xffb40630  sd          $s4, 0x630($sp)
    ctx->pc = 0x784c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1584), GPR_U64(ctx, 20));
label_784c78:
    // 0x784c78: 0xffb30620  sd          $s3, 0x620($sp)
    ctx->pc = 0x784c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1568), GPR_U64(ctx, 19));
label_784c7c:
    // 0x784c7c: 0xffb20610  sd          $s2, 0x610($sp)
    ctx->pc = 0x784c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1552), GPR_U64(ctx, 18));
label_784c80:
    // 0x784c80: 0xffb10600  sd          $s1, 0x600($sp)
    ctx->pc = 0x784c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 17));
label_784c84:
    // 0x784c84: 0xffb005f0  sd          $s0, 0x5F0($sp)
    ctx->pc = 0x784c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1520), GPR_U64(ctx, 16));
label_784c88:
    // 0x784c88: 0xe7bf06e8  swc1        $f31, 0x6E8($sp)
    ctx->pc = 0x784c88u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1768), bits); }
label_784c8c:
    // 0x784c8c: 0xe7be06e0  swc1        $f30, 0x6E0($sp)
    ctx->pc = 0x784c8cu;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1760), bits); }
label_784c90:
    // 0x784c90: 0xe7bd06d8  swc1        $f29, 0x6D8($sp)
    ctx->pc = 0x784c90u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1752), bits); }
label_784c94:
    // 0x784c94: 0xe7bc06d0  swc1        $f28, 0x6D0($sp)
    ctx->pc = 0x784c94u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1744), bits); }
label_784c98:
    // 0x784c98: 0xe7bb06c8  swc1        $f27, 0x6C8($sp)
    ctx->pc = 0x784c98u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1736), bits); }
label_784c9c:
    // 0x784c9c: 0xe7ba06c0  swc1        $f26, 0x6C0($sp)
    ctx->pc = 0x784c9cu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1728), bits); }
label_784ca0:
    // 0x784ca0: 0xe7b906b8  swc1        $f25, 0x6B8($sp)
    ctx->pc = 0x784ca0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1720), bits); }
label_784ca4:
    // 0x784ca4: 0xe7b806b0  swc1        $f24, 0x6B0($sp)
    ctx->pc = 0x784ca4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1712), bits); }
label_784ca8:
    // 0x784ca8: 0xe7b706a8  swc1        $f23, 0x6A8($sp)
    ctx->pc = 0x784ca8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1704), bits); }
label_784cac:
    // 0x784cac: 0xe7b606a0  swc1        $f22, 0x6A0($sp)
    ctx->pc = 0x784cacu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1696), bits); }
label_784cb0:
    // 0x784cb0: 0xe7b50698  swc1        $f21, 0x698($sp)
    ctx->pc = 0x784cb0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1688), bits); }
label_784cb4:
    // 0x784cb4: 0xe7b40690  swc1        $f20, 0x690($sp)
    ctx->pc = 0x784cb4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1680), bits); }
label_784cb8:
    // 0x784cb8: 0x8c62a510  lw          $v0, -0x5AF0($v1)
    ctx->pc = 0x784cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944016)));
label_784cbc:
    // 0x784cbc: 0x40f809  jalr        $v0
label_784cc0:
    if (ctx->pc == 0x784CC0u) {
        ctx->pc = 0x784CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784CBCu;
        // 0x784cc0: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784CC4u;
        goto label_784cc4;
    }
    ctx->pc = 0x784CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x784CC4u);
        ctx->pc = 0x784CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784CBCu;
        // 0x784cc0: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784CBCu, 0x784CC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x784CC4u;
label_784cc4:
    // 0x784cc4: 0xafc205e4  sw          $v0, 0x5E4($fp)
    ctx->pc = 0x784cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1508), GPR_U32(ctx, 2));
label_784cc8:
    // 0x784cc8: 0x27c202f0  addiu       $v0, $fp, 0x2F0
    ctx->pc = 0x784cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 752));
label_784ccc:
    // 0x784ccc: 0x8fc305e4  lw          $v1, 0x5E4($fp)
    ctx->pc = 0x784cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1508)));
label_784cd0:
    // 0x784cd0: 0xafc205e8  sw          $v0, 0x5E8($fp)
    ctx->pc = 0x784cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1512), GPR_U32(ctx, 2));
label_784cd4:
    // 0x784cd4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x784cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_784cd8:
    // 0x784cd8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_784cdc:
    if (ctx->pc == 0x784CDCu) {
        ctx->pc = 0x784CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784CD8u;
        // 0x784cdc: 0xafde05e0  sw          $fp, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784CE0u;
        goto label_784ce0;
    }
    ctx->pc = 0x784CD8u;
    {
        const bool branch_taken_0x784cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x784CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784CD8u;
        // 0x784cdc: 0xafde05e0  sw          $fp, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784cd8) {
            ctx->pc = 0x784CF4u;
            goto label_784cf4;
        }
    }
    ctx->pc = 0x784CE0u;
label_784ce0:
    // 0x784ce0: 0xc1e1030  jal         func_7840C0
label_784ce4:
    if (ctx->pc == 0x784CE4u) {
        ctx->pc = 0x784CE8u;
        goto label_784ce8;
    }
    ctx->pc = 0x784CE0u;
    SET_GPR_U32(ctx, 31, 0x784CE8u);
    ctx->pc = 0x7840C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7840C0u, 0x784CE0u, 0x784CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784CE8u;
label_784ce8:
    // 0x784ce8: 0x27c505e0  addiu       $a1, $fp, 0x5E0
    ctx->pc = 0x784ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 1504));
label_784cec:
    // 0x784cec: 0x10000003  b           . + 4 + (0x3 << 2)
label_784cf0:
    if (ctx->pc == 0x784CF0u) {
        ctx->pc = 0x784CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784CECu;
        // 0x784cf0: 0xafc505ec  sw          $a1, 0x5EC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1516), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784CF4u;
        goto label_784cf4;
    }
    ctx->pc = 0x784CECu;
    {
        const bool branch_taken_0x784cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x784CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784CECu;
        // 0x784cf0: 0xafc505ec  sw          $a1, 0x5EC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1516), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784cec) {
            ctx->pc = 0x784CFCu;
            goto label_784cfc;
        }
    }
    ctx->pc = 0x784CF4u;
label_784cf4:
    // 0x784cf4: 0x27c605e0  addiu       $a2, $fp, 0x5E0
    ctx->pc = 0x784cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 1504));
label_784cf8:
    // 0x784cf8: 0xafc605ec  sw          $a2, 0x5EC($fp)
    ctx->pc = 0x784cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1516), GPR_U32(ctx, 6));
label_784cfc:
    // 0x784cfc: 0x3c070078  lui         $a3, 0x78
    ctx->pc = 0x784cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)120 << 16));
label_784d00:
    // 0x784d00: 0x8fc505e0  lw          $a1, 0x5E0($fp)
    ctx->pc = 0x784d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1504)));
label_784d04:
    // 0x784d04: 0xc1e18ec  jal         func_7863B0
label_784d08:
    if (ctx->pc == 0x784D08u) {
        ctx->pc = 0x784D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784D04u;
        // 0x784d08: 0x24e44cfc  addiu       $a0, $a3, 0x4CFC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 19708));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784D0Cu;
        goto label_784d0c;
    }
    ctx->pc = 0x784D04u;
    SET_GPR_U32(ctx, 31, 0x784D0Cu);
    ctx->pc = 0x784D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784D04u;
    // 0x784d08: 0x24e44cfc  addiu       $a0, $a3, 0x4CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 19708));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7863B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7863B0u, 0x784D04u, 0x784D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784D0Cu;
label_784d0c:
    // 0x784d0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x784d0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_784d10:
    // 0x784d10: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_784d14:
    if (ctx->pc == 0x784D14u) {
        ctx->pc = 0x784D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784D10u;
        // 0x784d14: 0xafc205e0  sw          $v0, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784D18u;
        goto label_784d18;
    }
    ctx->pc = 0x784D10u;
    {
        const bool branch_taken_0x784d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x784D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784D10u;
        // 0x784d14: 0xafc205e0  sw          $v0, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784d10) {
            ctx->pc = 0x784D24u;
            goto label_784d24;
        }
    }
    ctx->pc = 0x784D18u;
label_784d18:
    // 0x784d18: 0xc1e1030  jal         func_7840C0
label_784d1c:
    if (ctx->pc == 0x784D1Cu) {
        ctx->pc = 0x784D20u;
        goto label_784d20;
    }
    ctx->pc = 0x784D18u;
    SET_GPR_U32(ctx, 31, 0x784D20u);
    ctx->pc = 0x7840C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7840C0u, 0x784D18u, 0x784D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784D20u;
label_784d20:
    // 0x784d20: 0x8fc305e0  lw          $v1, 0x5E0($fp)
    ctx->pc = 0x784d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1504)));
label_784d24:
    // 0x784d24: 0x27c806f0  addiu       $t0, $fp, 0x6F0
    ctx->pc = 0x784d24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 1776));
label_784d28:
    // 0x784d28: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x784d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_784d2c:
    // 0x784d2c: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x784d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
label_784d30:
    // 0x784d30: 0x248302e0  addiu       $v1, $a0, 0x2E0
    ctx->pc = 0x784d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
label_784d34:
    // 0x784d34: 0x8fc205e8  lw          $v0, 0x5E8($fp)
    ctx->pc = 0x784d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
label_784d38:
    // 0x784d38: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x784d38u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_784d3c:
    // 0x784d3c: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x784d3cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_784d40:
    // 0x784d40: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x784d40u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
label_784d44:
    // 0x784d44: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x784d44u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
label_784d48:
    // 0x784d48: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x784d48u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
label_784d4c:
    // 0x784d4c: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x784d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
label_784d50:
    // 0x784d50: 0xfc470010  sd          $a3, 0x10($v0)
    ctx->pc = 0x784d50u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 7));
label_784d54:
    // 0x784d54: 0xfc480018  sd          $t0, 0x18($v0)
    ctx->pc = 0x784d54u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 8));
label_784d58:
    // 0x784d58: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x784d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_784d5c:
    // 0x784d5c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x784d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_784d60:
    // 0x784d60: 0x0  nop
    ctx->pc = 0x784d60u;
    // NOP
label_784d64:
    // 0x784d64: 0x1483fff4  bne         $a0, $v1, . + 4 + (-0xC << 2)
label_784d68:
    if (ctx->pc == 0x784D68u) {
        ctx->pc = 0x784D6Cu;
        goto label_784d6c;
    }
    ctx->pc = 0x784D64u;
    {
        const bool branch_taken_0x784d64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x784d64) {
            ctx->pc = 0x784D38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_784d38;
        }
    }
    ctx->pc = 0x784D6Cu;
label_784d6c:
    // 0x784d6c: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x784d6cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_784d70:
    // 0x784d70: 0xdc850008  ld          $a1, 0x8($a0)
    ctx->pc = 0x784d70u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_784d74:
    // 0x784d74: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x784d74u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
label_784d78:
    // 0x784d78: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x784d78u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
label_784d7c:
    // 0x784d7c: 0x27c20680  addiu       $v0, $fp, 0x680
    ctx->pc = 0x784d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1664));
label_784d80:
    // 0x784d80: 0x8fc405e4  lw          $a0, 0x5E4($fp)
    ctx->pc = 0x784d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1508)));
label_784d84:
    // 0x784d84: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x784d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_784d88:
    // 0x784d88: 0x8fc605e8  lw          $a2, 0x5E8($fp)
    ctx->pc = 0x784d88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
label_784d8c:
    // 0x784d8c: 0x8fc705ec  lw          $a3, 0x5EC($fp)
    ctx->pc = 0x784d8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1516)));
label_784d90:
    // 0x784d90: 0xc1e124a  jal         func_784928
label_784d94:
    if (ctx->pc == 0x784D94u) {
        ctx->pc = 0x784D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784D90u;
        // 0x784d94: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784D98u;
        goto label_784d98;
    }
    ctx->pc = 0x784D90u;
    SET_GPR_U32(ctx, 31, 0x784D98u);
    ctx->pc = 0x784D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784D90u;
    // 0x784d94: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784928u, 0x784D90u, 0x784D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784D98u;
label_784d98:
    // 0x784d98: 0x8fc605e0  lw          $a2, 0x5E0($fp)
    ctx->pc = 0x784d98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1504)));
label_784d9c:
    // 0x784d9c: 0x3c030078  lui         $v1, 0x78
    ctx->pc = 0x784d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)120 << 16));
label_784da0:
    // 0x784da0: 0x8fc805e8  lw          $t0, 0x5E8($fp)
    ctx->pc = 0x784da0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
label_784da4:
    // 0x784da4: 0x24654dc8  addiu       $a1, $v1, 0x4DC8
    ctx->pc = 0x784da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 19912));
label_784da8:
    // 0x784da8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x784da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_784dac:
    // 0x784dac: 0x27c40680  addiu       $a0, $fp, 0x680
    ctx->pc = 0x784dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1664));
label_784db0:
    // 0x784db0: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x784db0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_784db4:
    // 0x784db4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x784db4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_784db8:
    // 0x784db8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x784db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_784dbc:
    // 0x784dbc: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x784dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_784dc0:
    // 0x784dc0: 0x10000003  b           . + 4 + (0x3 << 2)
label_784dc4:
    if (ctx->pc == 0x784DC4u) {
        ctx->pc = 0x784DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784DC0u;
        // 0x784dc4: 0x8fc205e4  lw          $v0, 0x5E4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1508)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784DC8u;
        goto label_784dc8;
    }
    ctx->pc = 0x784DC0u;
    {
        const bool branch_taken_0x784dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x784DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784DC0u;
        // 0x784dc4: 0x8fc205e4  lw          $v0, 0x5E4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784dc0) {
            ctx->pc = 0x784DD0u;
            goto label_784dd0;
        }
    }
    ctx->pc = 0x784DC8u;
label_784dc8:
    // 0x784dc8: 0x800008  jr          $a0
label_784dcc:
    if (ctx->pc == 0x784DCCu) {
        ctx->pc = 0x784DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784DC8u;
        // 0x784dcc: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784DD0u;
        goto label_784dd0;
    }
    ctx->pc = 0x784DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x784DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784DC8u;
        // 0x784dcc: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784DC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x784DD0u;
label_784dd0:
    // 0x784dd0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x784dd0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_784dd4:
    // 0x784dd4: 0xdfbf0680  ld          $ra, 0x680($sp)
    ctx->pc = 0x784dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1664)));
label_784dd8:
    // 0x784dd8: 0xdfbe0670  ld          $fp, 0x670($sp)
    ctx->pc = 0x784dd8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 1648)));
label_784ddc:
    // 0x784ddc: 0xdfb70660  ld          $s7, 0x660($sp)
    ctx->pc = 0x784ddcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 1632)));
label_784de0:
    // 0x784de0: 0xdfb60650  ld          $s6, 0x650($sp)
    ctx->pc = 0x784de0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 1616)));
label_784de4:
    // 0x784de4: 0xdfb50640  ld          $s5, 0x640($sp)
    ctx->pc = 0x784de4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 1600)));
label_784de8:
    // 0x784de8: 0xdfb40630  ld          $s4, 0x630($sp)
    ctx->pc = 0x784de8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 1584)));
label_784dec:
    // 0x784dec: 0xdfb30620  ld          $s3, 0x620($sp)
    ctx->pc = 0x784decu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 1568)));
label_784df0:
    // 0x784df0: 0xdfb20610  ld          $s2, 0x610($sp)
    ctx->pc = 0x784df0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 1552)));
label_784df4:
    // 0x784df4: 0xdfb10600  ld          $s1, 0x600($sp)
    ctx->pc = 0x784df4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
label_784df8:
    // 0x784df8: 0xdfb005f0  ld          $s0, 0x5F0($sp)
    ctx->pc = 0x784df8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1520)));
label_784dfc:
    // 0x784dfc: 0xc7bf06e8  lwc1        $f31, 0x6E8($sp)
    ctx->pc = 0x784dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1768)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
label_784e00:
    // 0x784e00: 0xc7be06e0  lwc1        $f30, 0x6E0($sp)
    ctx->pc = 0x784e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
label_784e04:
    // 0x784e04: 0xc7bd06d8  lwc1        $f29, 0x6D8($sp)
    ctx->pc = 0x784e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
label_784e08:
    // 0x784e08: 0xc7bc06d0  lwc1        $f28, 0x6D0($sp)
    ctx->pc = 0x784e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
label_784e0c:
    // 0x784e0c: 0xc7bb06c8  lwc1        $f27, 0x6C8($sp)
    ctx->pc = 0x784e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
label_784e10:
    // 0x784e10: 0xc7ba06c0  lwc1        $f26, 0x6C0($sp)
    ctx->pc = 0x784e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_784e14:
    // 0x784e14: 0xc7b906b8  lwc1        $f25, 0x6B8($sp)
    ctx->pc = 0x784e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_784e18:
    // 0x784e18: 0xc7b806b0  lwc1        $f24, 0x6B0($sp)
    ctx->pc = 0x784e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_784e1c:
    // 0x784e1c: 0xc7b706a8  lwc1        $f23, 0x6A8($sp)
    ctx->pc = 0x784e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_784e20:
    // 0x784e20: 0xc7b606a0  lwc1        $f22, 0x6A0($sp)
    ctx->pc = 0x784e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_784e24:
    // 0x784e24: 0xc7b50698  lwc1        $f21, 0x698($sp)
    ctx->pc = 0x784e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_784e28:
    // 0x784e28: 0xc7b40690  lwc1        $f20, 0x690($sp)
    ctx->pc = 0x784e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_784e2c:
    // 0x784e2c: 0x3e00008  jr          $ra
label_784e30:
    if (ctx->pc == 0x784E30u) {
        ctx->pc = 0x784E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784E2Cu;
        // 0x784e30: 0x27bd06f0  addiu       $sp, $sp, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784E34u;
        goto label_784e34;
    }
    ctx->pc = 0x784E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784E2Cu;
        // 0x784e30: 0x27bd06f0  addiu       $sp, $sp, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1776));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784E34u;
label_784e34:
    // 0x784e34: 0x0  nop
    ctx->pc = 0x784e34u;
    // NOP
label_784e38:
    // 0x784e38: 0x27bdf900  addiu       $sp, $sp, -0x700
    ctx->pc = 0x784e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965504));
label_784e3c:
    // 0x784e3c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x784e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_784e40:
    // 0x784e40: 0xffbe0680  sd          $fp, 0x680($sp)
    ctx->pc = 0x784e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1664), GPR_U64(ctx, 30));
label_784e44:
    // 0x784e44: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x784e44u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_784e48:
    // 0x784e48: 0xffbf0690  sd          $ra, 0x690($sp)
    ctx->pc = 0x784e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1680), GPR_U64(ctx, 31));
label_784e4c:
    // 0x784e4c: 0xffb70670  sd          $s7, 0x670($sp)
    ctx->pc = 0x784e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1648), GPR_U64(ctx, 23));
label_784e50:
    // 0x784e50: 0xffb60660  sd          $s6, 0x660($sp)
    ctx->pc = 0x784e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1632), GPR_U64(ctx, 22));
label_784e54:
    // 0x784e54: 0xffb50650  sd          $s5, 0x650($sp)
    ctx->pc = 0x784e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1616), GPR_U64(ctx, 21));
label_784e58:
    // 0x784e58: 0xffb40640  sd          $s4, 0x640($sp)
    ctx->pc = 0x784e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1600), GPR_U64(ctx, 20));
label_784e5c:
    // 0x784e5c: 0xffb30630  sd          $s3, 0x630($sp)
    ctx->pc = 0x784e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1584), GPR_U64(ctx, 19));
label_784e60:
    // 0x784e60: 0xffb20620  sd          $s2, 0x620($sp)
    ctx->pc = 0x784e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1568), GPR_U64(ctx, 18));
label_784e64:
    // 0x784e64: 0xffb10610  sd          $s1, 0x610($sp)
    ctx->pc = 0x784e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1552), GPR_U64(ctx, 17));
label_784e68:
    // 0x784e68: 0xffb00600  sd          $s0, 0x600($sp)
    ctx->pc = 0x784e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 16));
label_784e6c:
    // 0x784e6c: 0xe7bf06f8  swc1        $f31, 0x6F8($sp)
    ctx->pc = 0x784e6cu;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1784), bits); }
label_784e70:
    // 0x784e70: 0xe7be06f0  swc1        $f30, 0x6F0($sp)
    ctx->pc = 0x784e70u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1776), bits); }
label_784e74:
    // 0x784e74: 0xe7bd06e8  swc1        $f29, 0x6E8($sp)
    ctx->pc = 0x784e74u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1768), bits); }
label_784e78:
    // 0x784e78: 0xe7bc06e0  swc1        $f28, 0x6E0($sp)
    ctx->pc = 0x784e78u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1760), bits); }
label_784e7c:
    // 0x784e7c: 0xe7bb06d8  swc1        $f27, 0x6D8($sp)
    ctx->pc = 0x784e7cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1752), bits); }
label_784e80:
    // 0x784e80: 0xe7ba06d0  swc1        $f26, 0x6D0($sp)
    ctx->pc = 0x784e80u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1744), bits); }
label_784e84:
    // 0x784e84: 0xe7b906c8  swc1        $f25, 0x6C8($sp)
    ctx->pc = 0x784e84u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1736), bits); }
label_784e88:
    // 0x784e88: 0xe7b806c0  swc1        $f24, 0x6C0($sp)
    ctx->pc = 0x784e88u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1728), bits); }
label_784e8c:
    // 0x784e8c: 0xe7b706b8  swc1        $f23, 0x6B8($sp)
    ctx->pc = 0x784e8cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1720), bits); }
label_784e90:
    // 0x784e90: 0xe7b606b0  swc1        $f22, 0x6B0($sp)
    ctx->pc = 0x784e90u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1712), bits); }
label_784e94:
    // 0x784e94: 0xe7b506a8  swc1        $f21, 0x6A8($sp)
    ctx->pc = 0x784e94u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1704), bits); }
label_784e98:
    // 0x784e98: 0xe7b406a0  swc1        $f20, 0x6A0($sp)
    ctx->pc = 0x784e98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1696), bits); }
label_784e9c:
    // 0x784e9c: 0xafc405e4  sw          $a0, 0x5E4($fp)
    ctx->pc = 0x784e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1508), GPR_U32(ctx, 4));
label_784ea0:
    // 0x784ea0: 0x8c62a510  lw          $v0, -0x5AF0($v1)
    ctx->pc = 0x784ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944016)));
label_784ea4:
    // 0x784ea4: 0x40f809  jalr        $v0
label_784ea8:
    if (ctx->pc == 0x784EA8u) {
        ctx->pc = 0x784EACu;
        goto label_784eac;
    }
    ctx->pc = 0x784EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x784EACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784EA4u, 0x784EACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x784EACu;
label_784eac:
    // 0x784eac: 0xafc205e8  sw          $v0, 0x5E8($fp)
    ctx->pc = 0x784eacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1512), GPR_U32(ctx, 2));
label_784eb0:
    // 0x784eb0: 0x27c202f0  addiu       $v0, $fp, 0x2F0
    ctx->pc = 0x784eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 752));
label_784eb4:
    // 0x784eb4: 0x8fc305e8  lw          $v1, 0x5E8($fp)
    ctx->pc = 0x784eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
label_784eb8:
    // 0x784eb8: 0xafc205ec  sw          $v0, 0x5EC($fp)
    ctx->pc = 0x784eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1516), GPR_U32(ctx, 2));
label_784ebc:
    // 0x784ebc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x784ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_784ec0:
    // 0x784ec0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_784ec4:
    if (ctx->pc == 0x784EC4u) {
        ctx->pc = 0x784EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784EC0u;
        // 0x784ec4: 0xafde05e0  sw          $fp, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784EC8u;
        goto label_784ec8;
    }
    ctx->pc = 0x784EC0u;
    {
        const bool branch_taken_0x784ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x784EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784EC0u;
        // 0x784ec4: 0xafde05e0  sw          $fp, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784ec0) {
            ctx->pc = 0x784ED0u;
            goto label_784ed0;
        }
    }
    ctx->pc = 0x784EC8u;
label_784ec8:
    // 0x784ec8: 0xc1e1030  jal         func_7840C0
label_784ecc:
    if (ctx->pc == 0x784ECCu) {
        ctx->pc = 0x784ED0u;
        goto label_784ed0;
    }
    ctx->pc = 0x784EC8u;
    SET_GPR_U32(ctx, 31, 0x784ED0u);
    ctx->pc = 0x7840C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7840C0u, 0x784EC8u, 0x784ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784ED0u;
label_784ed0:
    // 0x784ed0: 0x8fc605e4  lw          $a2, 0x5E4($fp)
    ctx->pc = 0x784ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1508)));
label_784ed4:
    // 0x784ed4: 0x27c705e0  addiu       $a3, $fp, 0x5E0
    ctx->pc = 0x784ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 1504));
label_784ed8:
    // 0x784ed8: 0x8fc505e8  lw          $a1, 0x5E8($fp)
    ctx->pc = 0x784ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
label_784edc:
    // 0x784edc: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x784edcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
label_784ee0:
    // 0x784ee0: 0xafc705f0  sw          $a3, 0x5F0($fp)
    ctx->pc = 0x784ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1520), GPR_U32(ctx, 7));
label_784ee4:
    // 0x784ee4: 0x3c080078  lui         $t0, 0x78
    ctx->pc = 0x784ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)120 << 16));
label_784ee8:
    // 0x784ee8: 0x8fc505e0  lw          $a1, 0x5E0($fp)
    ctx->pc = 0x784ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1504)));
label_784eec:
    // 0x784eec: 0xc1e18ec  jal         func_7863B0
label_784ef0:
    if (ctx->pc == 0x784EF0u) {
        ctx->pc = 0x784EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784EECu;
        // 0x784ef0: 0x25044ee4  addiu       $a0, $t0, 0x4EE4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 20196));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784EF4u;
        goto label_784ef4;
    }
    ctx->pc = 0x784EECu;
    SET_GPR_U32(ctx, 31, 0x784EF4u);
    ctx->pc = 0x784EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784EECu;
    // 0x784ef0: 0x25044ee4  addiu       $a0, $t0, 0x4EE4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 20196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7863B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7863B0u, 0x784EECu, 0x784EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784EF4u;
label_784ef4:
    // 0x784ef4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x784ef4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_784ef8:
    // 0x784ef8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_784efc:
    if (ctx->pc == 0x784EFCu) {
        ctx->pc = 0x784EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784EF8u;
        // 0x784efc: 0xafc205e0  sw          $v0, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784F00u;
        goto label_784f00;
    }
    ctx->pc = 0x784EF8u;
    {
        const bool branch_taken_0x784ef8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x784EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784EF8u;
        // 0x784efc: 0xafc205e0  sw          $v0, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784ef8) {
            ctx->pc = 0x784F0Cu;
            goto label_784f0c;
        }
    }
    ctx->pc = 0x784F00u;
label_784f00:
    // 0x784f00: 0xc1e1030  jal         func_7840C0
label_784f04:
    if (ctx->pc == 0x784F04u) {
        ctx->pc = 0x784F08u;
        goto label_784f08;
    }
    ctx->pc = 0x784F00u;
    SET_GPR_U32(ctx, 31, 0x784F08u);
    ctx->pc = 0x7840C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7840C0u, 0x784F00u, 0x784F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784F08u;
label_784f08:
    // 0x784f08: 0x8fc305e0  lw          $v1, 0x5E0($fp)
    ctx->pc = 0x784f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1504)));
label_784f0c:
    // 0x784f0c: 0x27c20700  addiu       $v0, $fp, 0x700
    ctx->pc = 0x784f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1792));
label_784f10:
    // 0x784f10: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x784f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_784f14:
    // 0x784f14: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x784f14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_784f18:
    // 0x784f18: 0x8fc205ec  lw          $v0, 0x5EC($fp)
    ctx->pc = 0x784f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1516)));
label_784f1c:
    // 0x784f1c: 0x248302e0  addiu       $v1, $a0, 0x2E0
    ctx->pc = 0x784f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
label_784f20:
    // 0x784f20: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x784f20u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_784f24:
    // 0x784f24: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x784f24u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_784f28:
    // 0x784f28: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x784f28u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
label_784f2c:
    // 0x784f2c: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x784f2cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
label_784f30:
    // 0x784f30: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x784f30u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
label_784f34:
    // 0x784f34: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x784f34u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
label_784f38:
    // 0x784f38: 0xfc470010  sd          $a3, 0x10($v0)
    ctx->pc = 0x784f38u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 7));
label_784f3c:
    // 0x784f3c: 0xfc480018  sd          $t0, 0x18($v0)
    ctx->pc = 0x784f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 8));
label_784f40:
    // 0x784f40: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x784f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_784f44:
    // 0x784f44: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x784f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_784f48:
    // 0x784f48: 0x0  nop
    ctx->pc = 0x784f48u;
    // NOP
label_784f4c:
    // 0x784f4c: 0x1483fff4  bne         $a0, $v1, . + 4 + (-0xC << 2)
label_784f50:
    if (ctx->pc == 0x784F50u) {
        ctx->pc = 0x784F54u;
        goto label_784f54;
    }
    ctx->pc = 0x784F4Cu;
    {
        const bool branch_taken_0x784f4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x784f4c) {
            ctx->pc = 0x784F20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_784f20;
        }
    }
    ctx->pc = 0x784F54u;
label_784f54:
    // 0x784f54: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x784f54u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_784f58:
    // 0x784f58: 0xdc850008  ld          $a1, 0x8($a0)
    ctx->pc = 0x784f58u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_784f5c:
    // 0x784f5c: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x784f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
label_784f60:
    // 0x784f60: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x784f60u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
label_784f64:
    // 0x784f64: 0x27c20690  addiu       $v0, $fp, 0x690
    ctx->pc = 0x784f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1680));
label_784f68:
    // 0x784f68: 0x8fc405e8  lw          $a0, 0x5E8($fp)
    ctx->pc = 0x784f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
label_784f6c:
    // 0x784f6c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x784f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_784f70:
    // 0x784f70: 0x8fc605ec  lw          $a2, 0x5EC($fp)
    ctx->pc = 0x784f70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1516)));
label_784f74:
    // 0x784f74: 0x8fc705f0  lw          $a3, 0x5F0($fp)
    ctx->pc = 0x784f74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1520)));
label_784f78:
    // 0x784f78: 0xc1e124a  jal         func_784928
label_784f7c:
    if (ctx->pc == 0x784F7Cu) {
        ctx->pc = 0x784F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784F78u;
        // 0x784f7c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784F80u;
        goto label_784f80;
    }
    ctx->pc = 0x784F78u;
    SET_GPR_U32(ctx, 31, 0x784F80u);
    ctx->pc = 0x784F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784F78u;
    // 0x784f7c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784928u, 0x784F78u, 0x784F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784F80u;
label_784f80:
    // 0x784f80: 0x8fc605e0  lw          $a2, 0x5E0($fp)
    ctx->pc = 0x784f80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1504)));
label_784f84:
    // 0x784f84: 0x3c030078  lui         $v1, 0x78
    ctx->pc = 0x784f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)120 << 16));
label_784f88:
    // 0x784f88: 0x8fc805ec  lw          $t0, 0x5EC($fp)
    ctx->pc = 0x784f88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1516)));
label_784f8c:
    // 0x784f8c: 0x24654fb0  addiu       $a1, $v1, 0x4FB0
    ctx->pc = 0x784f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 20400));
label_784f90:
    // 0x784f90: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x784f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_784f94:
    // 0x784f94: 0x27c40690  addiu       $a0, $fp, 0x690
    ctx->pc = 0x784f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1680));
label_784f98:
    // 0x784f98: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x784f98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_784f9c:
    // 0x784f9c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x784f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_784fa0:
    // 0x784fa0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x784fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_784fa4:
    // 0x784fa4: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x784fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_784fa8:
    // 0x784fa8: 0x10000003  b           . + 4 + (0x3 << 2)
label_784fac:
    if (ctx->pc == 0x784FACu) {
        ctx->pc = 0x784FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784FA8u;
        // 0x784fac: 0x8fc205e8  lw          $v0, 0x5E8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784FB0u;
        goto label_784fb0;
    }
    ctx->pc = 0x784FA8u;
    {
        const bool branch_taken_0x784fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x784FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784FA8u;
        // 0x784fac: 0x8fc205e8  lw          $v0, 0x5E8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784fa8) {
            ctx->pc = 0x784FB8u;
            goto label_784fb8;
        }
    }
    ctx->pc = 0x784FB0u;
label_784fb0:
    // 0x784fb0: 0x800008  jr          $a0
label_784fb4:
    if (ctx->pc == 0x784FB4u) {
        ctx->pc = 0x784FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784FB0u;
        // 0x784fb4: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784FB8u;
        goto label_784fb8;
    }
    ctx->pc = 0x784FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x784FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784FB0u;
        // 0x784fb4: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784FB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x784FB8u;
label_784fb8:
    // 0x784fb8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x784fb8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_784fbc:
    // 0x784fbc: 0xdfbf0690  ld          $ra, 0x690($sp)
    ctx->pc = 0x784fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1680)));
label_784fc0:
    // 0x784fc0: 0xdfbe0680  ld          $fp, 0x680($sp)
    ctx->pc = 0x784fc0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 1664)));
label_784fc4:
    // 0x784fc4: 0xdfb70670  ld          $s7, 0x670($sp)
    ctx->pc = 0x784fc4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 1648)));
label_784fc8:
    // 0x784fc8: 0xdfb60660  ld          $s6, 0x660($sp)
    ctx->pc = 0x784fc8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 1632)));
label_784fcc:
    // 0x784fcc: 0xdfb50650  ld          $s5, 0x650($sp)
    ctx->pc = 0x784fccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 1616)));
label_784fd0:
    // 0x784fd0: 0xdfb40640  ld          $s4, 0x640($sp)
    ctx->pc = 0x784fd0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 1600)));
label_784fd4:
    // 0x784fd4: 0xdfb30630  ld          $s3, 0x630($sp)
    ctx->pc = 0x784fd4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 1584)));
label_784fd8:
    // 0x784fd8: 0xdfb20620  ld          $s2, 0x620($sp)
    ctx->pc = 0x784fd8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 1568)));
label_784fdc:
    // 0x784fdc: 0xdfb10610  ld          $s1, 0x610($sp)
    ctx->pc = 0x784fdcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1552)));
label_784fe0:
    // 0x784fe0: 0xdfb00600  ld          $s0, 0x600($sp)
    ctx->pc = 0x784fe0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
label_784fe4:
    // 0x784fe4: 0xc7bf06f8  lwc1        $f31, 0x6F8($sp)
    ctx->pc = 0x784fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
label_784fe8:
    // 0x784fe8: 0xc7be06f0  lwc1        $f30, 0x6F0($sp)
    ctx->pc = 0x784fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
label_784fec:
    // 0x784fec: 0xc7bd06e8  lwc1        $f29, 0x6E8($sp)
    ctx->pc = 0x784fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1768)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
label_784ff0:
    // 0x784ff0: 0xc7bc06e0  lwc1        $f28, 0x6E0($sp)
    ctx->pc = 0x784ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
label_784ff4:
    // 0x784ff4: 0xc7bb06d8  lwc1        $f27, 0x6D8($sp)
    ctx->pc = 0x784ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
label_784ff8:
    // 0x784ff8: 0xc7ba06d0  lwc1        $f26, 0x6D0($sp)
    ctx->pc = 0x784ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_784ffc:
    // 0x784ffc: 0xc7b906c8  lwc1        $f25, 0x6C8($sp)
    ctx->pc = 0x784ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_785000:
    // 0x785000: 0xc7b806c0  lwc1        $f24, 0x6C0($sp)
    ctx->pc = 0x785000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_785004:
    // 0x785004: 0xc7b706b8  lwc1        $f23, 0x6B8($sp)
    ctx->pc = 0x785004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_785008:
    // 0x785008: 0xc7b606b0  lwc1        $f22, 0x6B0($sp)
    ctx->pc = 0x785008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_78500c:
    // 0x78500c: 0xc7b506a8  lwc1        $f21, 0x6A8($sp)
    ctx->pc = 0x78500cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_785010:
    // 0x785010: 0xc7b406a0  lwc1        $f20, 0x6A0($sp)
    ctx->pc = 0x785010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_785014:
    // 0x785014: 0x3e00008  jr          $ra
label_785018:
    if (ctx->pc == 0x785018u) {
        ctx->pc = 0x785018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785014u;
        // 0x785018: 0x27bd0700  addiu       $sp, $sp, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78501Cu;
        goto label_78501c;
    }
    ctx->pc = 0x785014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785014u;
        // 0x785018: 0x27bd0700  addiu       $sp, $sp, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1792));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78501Cu;
label_78501c:
    // 0x78501c: 0x0  nop
    ctx->pc = 0x78501cu;
    // NOP
}
