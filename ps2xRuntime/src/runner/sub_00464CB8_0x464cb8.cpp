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

// Function: sub_00464CB8
// Address: 0x464cb8 - 0x465028
void sub_00464CB8_0x464cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00464CB8_0x464cb8");
#endif

    switch (ctx->pc) {
        case 0x464cb8u: goto label_464cb8;
        case 0x464cbcu: goto label_464cbc;
        case 0x464cc0u: goto label_464cc0;
        case 0x464cc4u: goto label_464cc4;
        case 0x464cc8u: goto label_464cc8;
        case 0x464cccu: goto label_464ccc;
        case 0x464cd0u: goto label_464cd0;
        case 0x464cd4u: goto label_464cd4;
        case 0x464cd8u: goto label_464cd8;
        case 0x464cdcu: goto label_464cdc;
        case 0x464ce0u: goto label_464ce0;
        case 0x464ce4u: goto label_464ce4;
        case 0x464ce8u: goto label_464ce8;
        case 0x464cecu: goto label_464cec;
        case 0x464cf0u: goto label_464cf0;
        case 0x464cf4u: goto label_464cf4;
        case 0x464cf8u: goto label_464cf8;
        case 0x464cfcu: goto label_464cfc;
        case 0x464d00u: goto label_464d00;
        case 0x464d04u: goto label_464d04;
        case 0x464d08u: goto label_464d08;
        case 0x464d0cu: goto label_464d0c;
        case 0x464d10u: goto label_464d10;
        case 0x464d14u: goto label_464d14;
        case 0x464d18u: goto label_464d18;
        case 0x464d1cu: goto label_464d1c;
        case 0x464d20u: goto label_464d20;
        case 0x464d24u: goto label_464d24;
        case 0x464d28u: goto label_464d28;
        case 0x464d2cu: goto label_464d2c;
        case 0x464d30u: goto label_464d30;
        case 0x464d34u: goto label_464d34;
        case 0x464d38u: goto label_464d38;
        case 0x464d3cu: goto label_464d3c;
        case 0x464d40u: goto label_464d40;
        case 0x464d44u: goto label_464d44;
        case 0x464d48u: goto label_464d48;
        case 0x464d4cu: goto label_464d4c;
        case 0x464d50u: goto label_464d50;
        case 0x464d54u: goto label_464d54;
        case 0x464d58u: goto label_464d58;
        case 0x464d5cu: goto label_464d5c;
        case 0x464d60u: goto label_464d60;
        case 0x464d64u: goto label_464d64;
        case 0x464d68u: goto label_464d68;
        case 0x464d6cu: goto label_464d6c;
        case 0x464d70u: goto label_464d70;
        case 0x464d74u: goto label_464d74;
        case 0x464d78u: goto label_464d78;
        case 0x464d7cu: goto label_464d7c;
        case 0x464d80u: goto label_464d80;
        case 0x464d84u: goto label_464d84;
        case 0x464d88u: goto label_464d88;
        case 0x464d8cu: goto label_464d8c;
        case 0x464d90u: goto label_464d90;
        case 0x464d94u: goto label_464d94;
        case 0x464d98u: goto label_464d98;
        case 0x464d9cu: goto label_464d9c;
        case 0x464da0u: goto label_464da0;
        case 0x464da4u: goto label_464da4;
        case 0x464da8u: goto label_464da8;
        case 0x464dacu: goto label_464dac;
        case 0x464db0u: goto label_464db0;
        case 0x464db4u: goto label_464db4;
        case 0x464db8u: goto label_464db8;
        case 0x464dbcu: goto label_464dbc;
        case 0x464dc0u: goto label_464dc0;
        case 0x464dc4u: goto label_464dc4;
        case 0x464dc8u: goto label_464dc8;
        case 0x464dccu: goto label_464dcc;
        case 0x464dd0u: goto label_464dd0;
        case 0x464dd4u: goto label_464dd4;
        case 0x464dd8u: goto label_464dd8;
        case 0x464ddcu: goto label_464ddc;
        case 0x464de0u: goto label_464de0;
        case 0x464de4u: goto label_464de4;
        case 0x464de8u: goto label_464de8;
        case 0x464decu: goto label_464dec;
        case 0x464df0u: goto label_464df0;
        case 0x464df4u: goto label_464df4;
        case 0x464df8u: goto label_464df8;
        case 0x464dfcu: goto label_464dfc;
        case 0x464e00u: goto label_464e00;
        case 0x464e04u: goto label_464e04;
        case 0x464e08u: goto label_464e08;
        case 0x464e0cu: goto label_464e0c;
        case 0x464e10u: goto label_464e10;
        case 0x464e14u: goto label_464e14;
        case 0x464e18u: goto label_464e18;
        case 0x464e1cu: goto label_464e1c;
        case 0x464e20u: goto label_464e20;
        case 0x464e24u: goto label_464e24;
        case 0x464e28u: goto label_464e28;
        case 0x464e2cu: goto label_464e2c;
        case 0x464e30u: goto label_464e30;
        case 0x464e34u: goto label_464e34;
        case 0x464e38u: goto label_464e38;
        case 0x464e3cu: goto label_464e3c;
        case 0x464e40u: goto label_464e40;
        case 0x464e44u: goto label_464e44;
        case 0x464e48u: goto label_464e48;
        case 0x464e4cu: goto label_464e4c;
        case 0x464e50u: goto label_464e50;
        case 0x464e54u: goto label_464e54;
        case 0x464e58u: goto label_464e58;
        case 0x464e5cu: goto label_464e5c;
        case 0x464e60u: goto label_464e60;
        case 0x464e64u: goto label_464e64;
        case 0x464e68u: goto label_464e68;
        case 0x464e6cu: goto label_464e6c;
        case 0x464e70u: goto label_464e70;
        case 0x464e74u: goto label_464e74;
        case 0x464e78u: goto label_464e78;
        case 0x464e7cu: goto label_464e7c;
        case 0x464e80u: goto label_464e80;
        case 0x464e84u: goto label_464e84;
        case 0x464e88u: goto label_464e88;
        case 0x464e8cu: goto label_464e8c;
        case 0x464e90u: goto label_464e90;
        case 0x464e94u: goto label_464e94;
        case 0x464e98u: goto label_464e98;
        case 0x464e9cu: goto label_464e9c;
        case 0x464ea0u: goto label_464ea0;
        case 0x464ea4u: goto label_464ea4;
        case 0x464ea8u: goto label_464ea8;
        case 0x464eacu: goto label_464eac;
        case 0x464eb0u: goto label_464eb0;
        case 0x464eb4u: goto label_464eb4;
        case 0x464eb8u: goto label_464eb8;
        case 0x464ebcu: goto label_464ebc;
        case 0x464ec0u: goto label_464ec0;
        case 0x464ec4u: goto label_464ec4;
        case 0x464ec8u: goto label_464ec8;
        case 0x464eccu: goto label_464ecc;
        case 0x464ed0u: goto label_464ed0;
        case 0x464ed4u: goto label_464ed4;
        case 0x464ed8u: goto label_464ed8;
        case 0x464edcu: goto label_464edc;
        case 0x464ee0u: goto label_464ee0;
        case 0x464ee4u: goto label_464ee4;
        case 0x464ee8u: goto label_464ee8;
        case 0x464eecu: goto label_464eec;
        case 0x464ef0u: goto label_464ef0;
        case 0x464ef4u: goto label_464ef4;
        case 0x464ef8u: goto label_464ef8;
        case 0x464efcu: goto label_464efc;
        case 0x464f00u: goto label_464f00;
        case 0x464f04u: goto label_464f04;
        case 0x464f08u: goto label_464f08;
        case 0x464f0cu: goto label_464f0c;
        case 0x464f10u: goto label_464f10;
        case 0x464f14u: goto label_464f14;
        case 0x464f18u: goto label_464f18;
        case 0x464f1cu: goto label_464f1c;
        case 0x464f20u: goto label_464f20;
        case 0x464f24u: goto label_464f24;
        case 0x464f28u: goto label_464f28;
        case 0x464f2cu: goto label_464f2c;
        case 0x464f30u: goto label_464f30;
        case 0x464f34u: goto label_464f34;
        case 0x464f38u: goto label_464f38;
        case 0x464f3cu: goto label_464f3c;
        case 0x464f40u: goto label_464f40;
        case 0x464f44u: goto label_464f44;
        case 0x464f48u: goto label_464f48;
        case 0x464f4cu: goto label_464f4c;
        case 0x464f50u: goto label_464f50;
        case 0x464f54u: goto label_464f54;
        case 0x464f58u: goto label_464f58;
        case 0x464f5cu: goto label_464f5c;
        case 0x464f60u: goto label_464f60;
        case 0x464f64u: goto label_464f64;
        case 0x464f68u: goto label_464f68;
        case 0x464f6cu: goto label_464f6c;
        case 0x464f70u: goto label_464f70;
        case 0x464f74u: goto label_464f74;
        case 0x464f78u: goto label_464f78;
        case 0x464f7cu: goto label_464f7c;
        case 0x464f80u: goto label_464f80;
        case 0x464f84u: goto label_464f84;
        case 0x464f88u: goto label_464f88;
        case 0x464f8cu: goto label_464f8c;
        case 0x464f90u: goto label_464f90;
        case 0x464f94u: goto label_464f94;
        case 0x464f98u: goto label_464f98;
        case 0x464f9cu: goto label_464f9c;
        case 0x464fa0u: goto label_464fa0;
        case 0x464fa4u: goto label_464fa4;
        case 0x464fa8u: goto label_464fa8;
        case 0x464facu: goto label_464fac;
        case 0x464fb0u: goto label_464fb0;
        case 0x464fb4u: goto label_464fb4;
        case 0x464fb8u: goto label_464fb8;
        case 0x464fbcu: goto label_464fbc;
        case 0x464fc0u: goto label_464fc0;
        case 0x464fc4u: goto label_464fc4;
        case 0x464fc8u: goto label_464fc8;
        case 0x464fccu: goto label_464fcc;
        case 0x464fd0u: goto label_464fd0;
        case 0x464fd4u: goto label_464fd4;
        case 0x464fd8u: goto label_464fd8;
        case 0x464fdcu: goto label_464fdc;
        case 0x464fe0u: goto label_464fe0;
        case 0x464fe4u: goto label_464fe4;
        case 0x464fe8u: goto label_464fe8;
        case 0x464fecu: goto label_464fec;
        case 0x464ff0u: goto label_464ff0;
        case 0x464ff4u: goto label_464ff4;
        case 0x464ff8u: goto label_464ff8;
        case 0x464ffcu: goto label_464ffc;
        case 0x465000u: goto label_465000;
        case 0x465004u: goto label_465004;
        case 0x465008u: goto label_465008;
        case 0x46500cu: goto label_46500c;
        case 0x465010u: goto label_465010;
        case 0x465014u: goto label_465014;
        case 0x465018u: goto label_465018;
        case 0x46501cu: goto label_46501c;
        case 0x465020u: goto label_465020;
        case 0x465024u: goto label_465024;
        default: break;
    }

    ctx->pc = 0x464cb8u;

label_464cb8:
    // 0x464cb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x464cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_464cbc:
    // 0x464cbc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x464cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_464cc0:
    // 0x464cc0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x464cc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464cc4:
    // 0x464cc4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x464cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_464cc8:
    // 0x464cc8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x464cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_464ccc:
    // 0x464ccc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x464cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_464cd0:
    // 0x464cd0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x464cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_464cd4:
    // 0x464cd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_464cd8:
    // 0x464cd8: 0xc11940a  jal         func_465028
label_464cdc:
    if (ctx->pc == 0x464CDCu) {
        ctx->pc = 0x464CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464CD8u;
        // 0x464cdc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464CE0u;
        goto label_464ce0;
    }
    ctx->pc = 0x464CD8u;
    SET_GPR_U32(ctx, 31, 0x464CE0u);
    ctx->pc = 0x464CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464CD8u;
    // 0x464cdc: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465028u, 0x464CD8u, 0x464CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464CE0u;
label_464ce0:
    // 0x464ce0: 0xc119818  jal         func_466060
label_464ce4:
    if (ctx->pc == 0x464CE4u) {
        ctx->pc = 0x464CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464CE0u;
        // 0x464ce4: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464CE8u;
        goto label_464ce8;
    }
    ctx->pc = 0x464CE0u;
    SET_GPR_U32(ctx, 31, 0x464CE8u);
    ctx->pc = 0x464CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464CE0u;
    // 0x464ce4: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466060u, 0x464CE0u, 0x464CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464CE8u;
label_464ce8:
    // 0x464ce8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x464ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_464cec:
    // 0x464cec: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x464cecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_464cf0:
    // 0x464cf0: 0x2666000c  addiu       $a2, $s3, 0xC
    ctx->pc = 0x464cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
label_464cf4:
    // 0x464cf4: 0x2685000c  addiu       $a1, $s4, 0xC
    ctx->pc = 0x464cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
label_464cf8:
    // 0x464cf8: 0x24634330  addiu       $v1, $v1, 0x4330
    ctx->pc = 0x464cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17200));
label_464cfc:
    // 0x464cfc: 0x24844350  addiu       $a0, $a0, 0x4350
    ctx->pc = 0x464cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17232));
label_464d00:
    // 0x464d00: 0xa61025  or          $v0, $a1, $a2
    ctx->pc = 0x464d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
label_464d04:
    // 0x464d04: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x464d04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_464d08:
    // 0x464d08: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x464d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_464d0c:
    // 0x464d0c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_464d10:
    if (ctx->pc == 0x464D10u) {
        ctx->pc = 0x464D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464D0Cu;
        // 0x464d10: 0xae640004  sw          $a0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464D14u;
        goto label_464d14;
    }
    ctx->pc = 0x464D0Cu;
    {
        const bool branch_taken_0x464d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x464D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464D0Cu;
        // 0x464d10: 0xae640004  sw          $a0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464d0c) {
            ctx->pc = 0x464D6Cu;
            goto label_464d6c;
        }
    }
    ctx->pc = 0x464D14u;
label_464d14:
    // 0x464d14: 0x2682008c  addiu       $v0, $s4, 0x8C
    ctx->pc = 0x464d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 140));
label_464d18:
    // 0x464d18: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x464d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_464d1c:
    // 0x464d1c: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x464d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_464d20:
    // 0x464d20: 0x68a4000f  ldl         $a0, 0xF($a1)
    ctx->pc = 0x464d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_464d24:
    // 0x464d24: 0x6ca40008  ldr         $a0, 0x8($a1)
    ctx->pc = 0x464d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_464d28:
    // 0x464d28: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x464d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_464d2c:
    // 0x464d2c: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x464d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_464d30:
    // 0x464d30: 0x68a8001f  ldl         $t0, 0x1F($a1)
    ctx->pc = 0x464d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_464d34:
    // 0x464d34: 0x6ca80018  ldr         $t0, 0x18($a1)
    ctx->pc = 0x464d34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_464d38:
    // 0x464d38: 0xb0c30007  sdl         $v1, 0x7($a2)
    ctx->pc = 0x464d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_464d3c:
    // 0x464d3c: 0xb4c30000  sdr         $v1, 0x0($a2)
    ctx->pc = 0x464d3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_464d40:
    // 0x464d40: 0xb0c4000f  sdl         $a0, 0xF($a2)
    ctx->pc = 0x464d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_464d44:
    // 0x464d44: 0xb4c40008  sdr         $a0, 0x8($a2)
    ctx->pc = 0x464d44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_464d48:
    // 0x464d48: 0xb0c70017  sdl         $a3, 0x17($a2)
    ctx->pc = 0x464d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_464d4c:
    // 0x464d4c: 0xb4c70010  sdr         $a3, 0x10($a2)
    ctx->pc = 0x464d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_464d50:
    // 0x464d50: 0xb0c8001f  sdl         $t0, 0x1F($a2)
    ctx->pc = 0x464d50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_464d54:
    // 0x464d54: 0xb4c80018  sdr         $t0, 0x18($a2)
    ctx->pc = 0x464d54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_464d58:
    // 0x464d58: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x464d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_464d5c:
    // 0x464d5c: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
label_464d60:
    if (ctx->pc == 0x464D60u) {
        ctx->pc = 0x464D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464D5Cu;
        // 0x464d60: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464D64u;
        goto label_464d64;
    }
    ctx->pc = 0x464D5Cu;
    {
        const bool branch_taken_0x464d5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x464D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464D5Cu;
        // 0x464d60: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464d5c) {
            ctx->pc = 0x464D18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_464d18;
        }
    }
    ctx->pc = 0x464D64u;
label_464d64:
    // 0x464d64: 0x1000000d  b           . + 4 + (0xD << 2)
label_464d68:
    if (ctx->pc == 0x464D68u) {
        ctx->pc = 0x464D6Cu;
        goto label_464d6c;
    }
    ctx->pc = 0x464D64u;
    {
        const bool branch_taken_0x464d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x464d64) {
            ctx->pc = 0x464D9Cu;
            goto label_464d9c;
        }
    }
    ctx->pc = 0x464D6Cu;
label_464d6c:
    // 0x464d6c: 0x2682008c  addiu       $v0, $s4, 0x8C
    ctx->pc = 0x464d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 140));
label_464d70:
    // 0x464d70: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x464d70u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
label_464d74:
    // 0x464d74: 0xdca40008  ld          $a0, 0x8($a1)
    ctx->pc = 0x464d74u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 8)));
label_464d78:
    // 0x464d78: 0xdca70010  ld          $a3, 0x10($a1)
    ctx->pc = 0x464d78u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 16)));
label_464d7c:
    // 0x464d7c: 0xdca80018  ld          $t0, 0x18($a1)
    ctx->pc = 0x464d7cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 24)));
label_464d80:
    // 0x464d80: 0xfcc30000  sd          $v1, 0x0($a2)
    ctx->pc = 0x464d80u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 3));
label_464d84:
    // 0x464d84: 0xfcc40008  sd          $a0, 0x8($a2)
    ctx->pc = 0x464d84u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 4));
label_464d88:
    // 0x464d88: 0xfcc70010  sd          $a3, 0x10($a2)
    ctx->pc = 0x464d88u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 7));
label_464d8c:
    // 0x464d8c: 0xfcc80018  sd          $t0, 0x18($a2)
    ctx->pc = 0x464d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 8));
label_464d90:
    // 0x464d90: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x464d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_464d94:
    // 0x464d94: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
label_464d98:
    if (ctx->pc == 0x464D98u) {
        ctx->pc = 0x464D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464D94u;
        // 0x464d98: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464D9Cu;
        goto label_464d9c;
    }
    ctx->pc = 0x464D94u;
    {
        const bool branch_taken_0x464d94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x464D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464D94u;
        // 0x464d98: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464d94) {
            ctx->pc = 0x464D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_464d70;
        }
    }
    ctx->pc = 0x464D9Cu;
label_464d9c:
    // 0x464d9c: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x464d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_464da0:
    // 0x464da0: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x464da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_464da4:
    // 0x464da4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x464da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_464da8:
    // 0x464da8: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x464da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_464dac:
    // 0x464dac: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x464dacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_464db0:
    // 0x464db0: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x464db0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
label_464db4:
    // 0x464db4: 0xae600098  sw          $zero, 0x98($s3)
    ctx->pc = 0x464db4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 0));
label_464db8:
    // 0x464db8: 0xae60009c  sw          $zero, 0x9C($s3)
    ctx->pc = 0x464db8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 156), GPR_U32(ctx, 0));
label_464dbc:
    // 0x464dbc: 0xae6000a0  sw          $zero, 0xA0($s3)
    ctx->pc = 0x464dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 0));
label_464dc0:
    // 0x464dc0: 0xae6000a4  sw          $zero, 0xA4($s3)
    ctx->pc = 0x464dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 164), GPR_U32(ctx, 0));
label_464dc4:
    // 0x464dc4: 0xc117188  jal         func_45C620
label_464dc8:
    if (ctx->pc == 0x464DC8u) {
        ctx->pc = 0x464DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464DC4u;
        // 0x464dc8: 0xae6000a8  sw          $zero, 0xA8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 168), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464DCCu;
        goto label_464dcc;
    }
    ctx->pc = 0x464DC4u;
    SET_GPR_U32(ctx, 31, 0x464DCCu);
    ctx->pc = 0x464DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464DC4u;
    // 0x464dc8: 0xae6000a8  sw          $zero, 0xA8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 168), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x464DC4u, 0x464DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464DCCu;
label_464dcc:
    // 0x464dcc: 0xc117a02  jal         func_45E808
label_464dd0:
    if (ctx->pc == 0x464DD0u) {
        ctx->pc = 0x464DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464DCCu;
        // 0x464dd0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464DD4u;
        goto label_464dd4;
    }
    ctx->pc = 0x464DCCu;
    SET_GPR_U32(ctx, 31, 0x464DD4u);
    ctx->pc = 0x464DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464DCCu;
    // 0x464dd0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x464DCCu, 0x464DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464DD4u;
label_464dd4:
    // 0x464dd4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x464dd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_464dd8:
    // 0x464dd8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x464dd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464ddc:
    // 0x464ddc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x464ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_464de0:
    // 0x464de0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x464de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_464de4:
    // 0x464de4: 0xc115ce6  jal         func_457398
label_464de8:
    if (ctx->pc == 0x464DE8u) {
        ctx->pc = 0x464DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464DE4u;
        // 0x464de8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464DECu;
        goto label_464dec;
    }
    ctx->pc = 0x464DE4u;
    SET_GPR_U32(ctx, 31, 0x464DECu);
    ctx->pc = 0x464DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464DE4u;
    // 0x464de8: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x464DE4u, 0x464DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464DECu;
label_464dec:
    // 0x464dec: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x464decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_464df0:
    // 0x464df0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x464df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464df4:
    // 0x464df4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x464df4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_464df8:
    // 0x464df8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x464df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_464dfc:
    // 0x464dfc: 0x40f809  jalr        $v0
label_464e00:
    if (ctx->pc == 0x464E00u) {
        ctx->pc = 0x464E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464DFCu;
        // 0x464e00: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464E04u;
        goto label_464e04;
    }
    ctx->pc = 0x464DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x464E04u);
        ctx->pc = 0x464E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464DFCu;
        // 0x464e00: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464DFCu, 0x464E04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464E04u;
label_464e04:
    // 0x464e04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x464e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_464e08:
    // 0x464e08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x464e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_464e0c:
    // 0x464e0c: 0xc11606c  jal         func_4581B0
label_464e10:
    if (ctx->pc == 0x464E10u) {
        ctx->pc = 0x464E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464E0Cu;
        // 0x464e10: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464E14u;
        goto label_464e14;
    }
    ctx->pc = 0x464E0Cu;
    SET_GPR_U32(ctx, 31, 0x464E14u);
    ctx->pc = 0x464E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464E0Cu;
    // 0x464e10: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4581B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4581B0u, 0x464E0Cu, 0x464E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464E14u;
label_464e14:
    // 0x464e14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x464e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_464e18:
    // 0x464e18: 0xc117a4c  jal         func_45E930
label_464e1c:
    if (ctx->pc == 0x464E1Cu) {
        ctx->pc = 0x464E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464E18u;
        // 0x464e1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464E20u;
        goto label_464e20;
    }
    ctx->pc = 0x464E18u;
    SET_GPR_U32(ctx, 31, 0x464E20u);
    ctx->pc = 0x464E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464E18u;
    // 0x464e1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x464E18u, 0x464E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464E20u;
label_464e20:
    // 0x464e20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x464e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464e24:
    // 0x464e24: 0x8e640098  lw          $a0, 0x98($s3)
    ctx->pc = 0x464e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 152)));
label_464e28:
    // 0x464e28: 0xc115d5a  jal         func_457568
label_464e2c:
    if (ctx->pc == 0x464E2Cu) {
        ctx->pc = 0x464E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464E28u;
        // 0x464e2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464E30u;
        goto label_464e30;
    }
    ctx->pc = 0x464E28u;
    SET_GPR_U32(ctx, 31, 0x464E30u);
    ctx->pc = 0x464E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464E28u;
    // 0x464e2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x464E28u, 0x464E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464E30u;
label_464e30:
    // 0x464e30: 0xae700098  sw          $s0, 0x98($s3)
    ctx->pc = 0x464e30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 16));
label_464e34:
    // 0x464e34: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x464e34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_464e38:
    // 0x464e38: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x464e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_464e3c:
    // 0x464e3c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x464e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_464e40:
    // 0x464e40: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x464e40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_464e44:
    // 0x464e44: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x464e44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_464e48:
    // 0x464e48: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x464e48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_464e4c:
    // 0x464e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x464e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_464e50:
    // 0x464e50: 0x3e00008  jr          $ra
label_464e54:
    if (ctx->pc == 0x464E54u) {
        ctx->pc = 0x464E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464E50u;
        // 0x464e54: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464E58u;
        goto label_464e58;
    }
    ctx->pc = 0x464E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464E50u;
        // 0x464e54: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x464E58u;
label_464e58:
    // 0x464e58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x464e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_464e5c:
    // 0x464e5c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x464e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_464e60:
    // 0x464e60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x464e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_464e64:
    // 0x464e64: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x464e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_464e68:
    // 0x464e68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x464e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_464e6c:
    // 0x464e6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464e70:
    // 0x464e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_464e74:
    // 0x464e74: 0x24424330  addiu       $v0, $v0, 0x4330
    ctx->pc = 0x464e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17200));
label_464e78:
    // 0x464e78: 0x24634350  addiu       $v1, $v1, 0x4350
    ctx->pc = 0x464e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17232));
label_464e7c:
    // 0x464e7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x464e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_464e80:
    // 0x464e80: 0x8e040098  lw          $a0, 0x98($s0)
    ctx->pc = 0x464e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
label_464e84:
    // 0x464e84: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x464e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_464e88:
    // 0x464e88: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_464e8c:
    if (ctx->pc == 0x464E8Cu) {
        ctx->pc = 0x464E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464E88u;
        // 0x464e8c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464E90u;
        goto label_464e90;
    }
    ctx->pc = 0x464E88u;
    {
        const bool branch_taken_0x464e88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x464E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464E88u;
        // 0x464e8c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464e88) {
            ctx->pc = 0x464E98u;
            goto label_464e98;
        }
    }
    ctx->pc = 0x464E90u;
label_464e90:
    // 0x464e90: 0xc115d3c  jal         func_4574F0
label_464e94:
    if (ctx->pc == 0x464E94u) {
        ctx->pc = 0x464E98u;
        goto label_464e98;
    }
    ctx->pc = 0x464E90u;
    SET_GPR_U32(ctx, 31, 0x464E98u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x464E90u, 0x464E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464E98u;
label_464e98:
    // 0x464e98: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x464e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_464e9c:
    // 0x464e9c: 0xc11981e  jal         func_466078
label_464ea0:
    if (ctx->pc == 0x464EA0u) {
        ctx->pc = 0x464EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464E9Cu;
        // 0x464ea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464EA4u;
        goto label_464ea4;
    }
    ctx->pc = 0x464E9Cu;
    SET_GPR_U32(ctx, 31, 0x464EA4u);
    ctx->pc = 0x464EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464E9Cu;
    // 0x464ea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466078u, 0x464E9Cu, 0x464EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464EA4u;
label_464ea4:
    // 0x464ea4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x464ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_464ea8:
    // 0x464ea8: 0xc119418  jal         func_465060
label_464eac:
    if (ctx->pc == 0x464EACu) {
        ctx->pc = 0x464EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464EA8u;
        // 0x464eac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464EB0u;
        goto label_464eb0;
    }
    ctx->pc = 0x464EA8u;
    SET_GPR_U32(ctx, 31, 0x464EB0u);
    ctx->pc = 0x464EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464EA8u;
    // 0x464eac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465060u, 0x464EA8u, 0x464EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464EB0u;
label_464eb0:
    // 0x464eb0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x464eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_464eb4:
    // 0x464eb4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_464eb8:
    if (ctx->pc == 0x464EB8u) {
        ctx->pc = 0x464EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464EB4u;
        // 0x464eb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464EBCu;
        goto label_464ebc;
    }
    ctx->pc = 0x464EB4u;
    {
        const bool branch_taken_0x464eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x464eb4) {
            ctx->pc = 0x464EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x464EB4u;
            // 0x464eb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x464EC8u;
            goto label_464ec8;
        }
    }
    ctx->pc = 0x464EBCu;
label_464ebc:
    // 0x464ebc: 0xc115cfa  jal         func_4573E8
label_464ec0:
    if (ctx->pc == 0x464EC0u) {
        ctx->pc = 0x464EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464EBCu;
        // 0x464ec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464EC4u;
        goto label_464ec4;
    }
    ctx->pc = 0x464EBCu;
    SET_GPR_U32(ctx, 31, 0x464EC4u);
    ctx->pc = 0x464EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464EBCu;
    // 0x464ec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x464EBCu, 0x464EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464EC4u;
label_464ec4:
    // 0x464ec4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x464ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_464ec8:
    // 0x464ec8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x464ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_464ecc:
    // 0x464ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x464eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_464ed0:
    // 0x464ed0: 0x3e00008  jr          $ra
label_464ed4:
    if (ctx->pc == 0x464ED4u) {
        ctx->pc = 0x464ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464ED0u;
        // 0x464ed4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464ED8u;
        goto label_464ed8;
    }
    ctx->pc = 0x464ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464ED0u;
        // 0x464ed4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x464ED8u;
label_464ed8:
    // 0x464ed8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x464ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_464edc:
    // 0x464edc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x464edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_464ee0:
    // 0x464ee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_464ee4:
    // 0x464ee4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464ee8:
    // 0x464ee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x464ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_464eec:
    // 0x464eec: 0xae05009c  sw          $a1, 0x9C($s0)
    ctx->pc = 0x464eecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 5));
label_464ef0:
    // 0x464ef0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x464ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_464ef4:
    // 0x464ef4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x464ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_464ef8:
    // 0x464ef8: 0x8c650038  lw          $a1, 0x38($v1)
    ctx->pc = 0x464ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_464efc:
    // 0x464efc: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x464efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_464f00:
    // 0x464f00: 0xc115d28  jal         func_4574A0
label_464f04:
    if (ctx->pc == 0x464F04u) {
        ctx->pc = 0x464F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F00u;
        // 0x464f04: 0x8c510054  lw          $s1, 0x54($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464F08u;
        goto label_464f08;
    }
    ctx->pc = 0x464F00u;
    SET_GPR_U32(ctx, 31, 0x464F08u);
    ctx->pc = 0x464F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464F00u;
    // 0x464f04: 0x8c510054  lw          $s1, 0x54($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x464F00u, 0x464F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464F08u;
label_464f08:
    // 0x464f08: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x464f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_464f0c:
    // 0x464f0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x464f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_464f10:
    // 0x464f10: 0x24a60008  addiu       $a2, $a1, 0x8
    ctx->pc = 0x464f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_464f14:
    // 0x464f14: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x464f14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_464f18:
    // 0x464f18: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x464f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_464f1c:
    // 0x464f1c: 0x40f809  jalr        $v0
label_464f20:
    if (ctx->pc == 0x464F20u) {
        ctx->pc = 0x464F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F1Cu;
        // 0x464f20: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464F24u;
        goto label_464f24;
    }
    ctx->pc = 0x464F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x464F24u);
        ctx->pc = 0x464F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F1Cu;
        // 0x464f20: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464F1Cu, 0x464F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464F24u;
label_464f24:
    // 0x464f24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x464f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_464f28:
    // 0x464f28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x464f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_464f2c:
    // 0x464f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x464f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_464f30:
    // 0x464f30: 0x3e00008  jr          $ra
label_464f34:
    if (ctx->pc == 0x464F34u) {
        ctx->pc = 0x464F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F30u;
        // 0x464f34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464F38u;
        goto label_464f38;
    }
    ctx->pc = 0x464F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F30u;
        // 0x464f34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x464F38u;
label_464f38:
    // 0x464f38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x464f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_464f3c:
    // 0x464f3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x464f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_464f40:
    // 0x464f40: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x464f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_464f44:
    // 0x464f44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464f48:
    // 0x464f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_464f4c:
    // 0x464f4c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x464f4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_464f50:
    // 0x464f50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x464f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_464f54:
    // 0x464f54: 0xae0600a0  sw          $a2, 0xA0($s0)
    ctx->pc = 0x464f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 6));
label_464f58:
    // 0x464f58: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x464f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_464f5c:
    // 0x464f5c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x464f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_464f60:
    // 0x464f60: 0x8c650038  lw          $a1, 0x38($v1)
    ctx->pc = 0x464f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_464f64:
    // 0x464f64: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x464f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_464f68:
    // 0x464f68: 0xc115d28  jal         func_4574A0
label_464f6c:
    if (ctx->pc == 0x464F6Cu) {
        ctx->pc = 0x464F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F68u;
        // 0x464f6c: 0x8c510054  lw          $s1, 0x54($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464F70u;
        goto label_464f70;
    }
    ctx->pc = 0x464F68u;
    SET_GPR_U32(ctx, 31, 0x464F70u);
    ctx->pc = 0x464F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464F68u;
    // 0x464f6c: 0x8c510054  lw          $s1, 0x54($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x464F68u, 0x464F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464F70u;
label_464f70:
    // 0x464f70: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x464f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_464f74:
    // 0x464f74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x464f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_464f78:
    // 0x464f78: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x464f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_464f7c:
    // 0x464f7c: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x464f7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_464f80:
    // 0x464f80: 0x8c6200bc  lw          $v0, 0xBC($v1)
    ctx->pc = 0x464f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_464f84:
    // 0x464f84: 0x40f809  jalr        $v0
label_464f88:
    if (ctx->pc == 0x464F88u) {
        ctx->pc = 0x464F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F84u;
        // 0x464f88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464F8Cu;
        goto label_464f8c;
    }
    ctx->pc = 0x464F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x464F8Cu);
        ctx->pc = 0x464F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F84u;
        // 0x464f88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464F84u, 0x464F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464F8Cu;
label_464f8c:
    // 0x464f8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x464f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_464f90:
    // 0x464f90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x464f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_464f94:
    // 0x464f94: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x464f94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_464f98:
    // 0x464f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x464f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_464f9c:
    // 0x464f9c: 0x3e00008  jr          $ra
label_464fa0:
    if (ctx->pc == 0x464FA0u) {
        ctx->pc = 0x464FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F9Cu;
        // 0x464fa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464FA4u;
        goto label_464fa4;
    }
    ctx->pc = 0x464F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F9Cu;
        // 0x464fa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x464FA4u;
label_464fa4:
    // 0x464fa4: 0x0  nop
    ctx->pc = 0x464fa4u;
    // NOP
label_464fa8:
    // 0x464fa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x464fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_464fac:
    // 0x464fac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x464facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_464fb0:
    // 0x464fb0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x464fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_464fb4:
    // 0x464fb4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x464fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_464fb8:
    // 0x464fb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_464fbc:
    // 0x464fbc: 0xc115ad6  jal         func_456B58
label_464fc0:
    if (ctx->pc == 0x464FC0u) {
        ctx->pc = 0x464FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464FBCu;
        // 0x464fc0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464FC4u;
        goto label_464fc4;
    }
    ctx->pc = 0x464FBCu;
    SET_GPR_U32(ctx, 31, 0x464FC4u);
    ctx->pc = 0x464FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464FBCu;
    // 0x464fc0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x464FBCu, 0x464FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464FC4u;
label_464fc4:
    // 0x464fc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x464fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_464fc8:
    // 0x464fc8: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x464fc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_464fcc:
    // 0x464fcc: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x464fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_464fd0:
    // 0x464fd0: 0xa0f809  jalr        $a1
label_464fd4:
    if (ctx->pc == 0x464FD4u) {
        ctx->pc = 0x464FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464FD0u;
        // 0x464fd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464FD8u;
        goto label_464fd8;
    }
    ctx->pc = 0x464FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x464FD8u);
        ctx->pc = 0x464FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464FD0u;
        // 0x464fd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464FD0u, 0x464FD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464FD8u;
label_464fd8:
    // 0x464fd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x464fd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464fdc:
    // 0x464fdc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x464fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_464fe0:
    // 0x464fe0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x464fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_464fe4:
    // 0x464fe4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x464fe4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_464fe8:
    // 0x464fe8: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x464fe8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_464fec:
    // 0x464fec: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x464fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_464ff0:
    // 0x464ff0: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x464ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_464ff4:
    // 0x464ff4: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x464ff4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_464ff8:
    // 0x464ff8: 0x40f809  jalr        $v0
label_464ffc:
    if (ctx->pc == 0x464FFCu) {
        ctx->pc = 0x464FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464FF8u;
        // 0x464ffc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465000u;
        goto label_465000;
    }
    ctx->pc = 0x464FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465000u);
        ctx->pc = 0x464FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464FF8u;
        // 0x464ffc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464FF8u, 0x465000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465000u;
label_465000:
    // 0x465000: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x465000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_465004:
    // 0x465004: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x465004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_465008:
    // 0x465008: 0x60f809  jalr        $v1
label_46500c:
    if (ctx->pc == 0x46500Cu) {
        ctx->pc = 0x46500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465008u;
        // 0x46500c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465010u;
        goto label_465010;
    }
    ctx->pc = 0x465008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x465010u);
        ctx->pc = 0x46500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465008u;
        // 0x46500c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465008u, 0x465010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465010u;
label_465010:
    // 0x465010: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x465010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_465014:
    // 0x465014: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x465014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_465018:
    // 0x465018: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x465018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46501c:
    // 0x46501c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46501cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_465020:
    // 0x465020: 0x3e00008  jr          $ra
label_465024:
    if (ctx->pc == 0x465024u) {
        ctx->pc = 0x465024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465020u;
        // 0x465024: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465028u;
        goto label_fallthrough_0x465020;
    }
    ctx->pc = 0x465020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465020u;
        // 0x465024: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x465020:
    ctx->pc = 0x465028u;
}
