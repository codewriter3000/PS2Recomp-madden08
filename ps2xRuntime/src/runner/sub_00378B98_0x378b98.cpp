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

// Function: sub_00378B98
// Address: 0x378b98 - 0x378f60
void sub_00378B98_0x378b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00378B98_0x378b98");
#endif

    switch (ctx->pc) {
        case 0x378b98u: goto label_378b98;
        case 0x378b9cu: goto label_378b9c;
        case 0x378ba0u: goto label_378ba0;
        case 0x378ba4u: goto label_378ba4;
        case 0x378ba8u: goto label_378ba8;
        case 0x378bacu: goto label_378bac;
        case 0x378bb0u: goto label_378bb0;
        case 0x378bb4u: goto label_378bb4;
        case 0x378bb8u: goto label_378bb8;
        case 0x378bbcu: goto label_378bbc;
        case 0x378bc0u: goto label_378bc0;
        case 0x378bc4u: goto label_378bc4;
        case 0x378bc8u: goto label_378bc8;
        case 0x378bccu: goto label_378bcc;
        case 0x378bd0u: goto label_378bd0;
        case 0x378bd4u: goto label_378bd4;
        case 0x378bd8u: goto label_378bd8;
        case 0x378bdcu: goto label_378bdc;
        case 0x378be0u: goto label_378be0;
        case 0x378be4u: goto label_378be4;
        case 0x378be8u: goto label_378be8;
        case 0x378becu: goto label_378bec;
        case 0x378bf0u: goto label_378bf0;
        case 0x378bf4u: goto label_378bf4;
        case 0x378bf8u: goto label_378bf8;
        case 0x378bfcu: goto label_378bfc;
        case 0x378c00u: goto label_378c00;
        case 0x378c04u: goto label_378c04;
        case 0x378c08u: goto label_378c08;
        case 0x378c0cu: goto label_378c0c;
        case 0x378c10u: goto label_378c10;
        case 0x378c14u: goto label_378c14;
        case 0x378c18u: goto label_378c18;
        case 0x378c1cu: goto label_378c1c;
        case 0x378c20u: goto label_378c20;
        case 0x378c24u: goto label_378c24;
        case 0x378c28u: goto label_378c28;
        case 0x378c2cu: goto label_378c2c;
        case 0x378c30u: goto label_378c30;
        case 0x378c34u: goto label_378c34;
        case 0x378c38u: goto label_378c38;
        case 0x378c3cu: goto label_378c3c;
        case 0x378c40u: goto label_378c40;
        case 0x378c44u: goto label_378c44;
        case 0x378c48u: goto label_378c48;
        case 0x378c4cu: goto label_378c4c;
        case 0x378c50u: goto label_378c50;
        case 0x378c54u: goto label_378c54;
        case 0x378c58u: goto label_378c58;
        case 0x378c5cu: goto label_378c5c;
        case 0x378c60u: goto label_378c60;
        case 0x378c64u: goto label_378c64;
        case 0x378c68u: goto label_378c68;
        case 0x378c6cu: goto label_378c6c;
        case 0x378c70u: goto label_378c70;
        case 0x378c74u: goto label_378c74;
        case 0x378c78u: goto label_378c78;
        case 0x378c7cu: goto label_378c7c;
        case 0x378c80u: goto label_378c80;
        case 0x378c84u: goto label_378c84;
        case 0x378c88u: goto label_378c88;
        case 0x378c8cu: goto label_378c8c;
        case 0x378c90u: goto label_378c90;
        case 0x378c94u: goto label_378c94;
        case 0x378c98u: goto label_378c98;
        case 0x378c9cu: goto label_378c9c;
        case 0x378ca0u: goto label_378ca0;
        case 0x378ca4u: goto label_378ca4;
        case 0x378ca8u: goto label_378ca8;
        case 0x378cacu: goto label_378cac;
        case 0x378cb0u: goto label_378cb0;
        case 0x378cb4u: goto label_378cb4;
        case 0x378cb8u: goto label_378cb8;
        case 0x378cbcu: goto label_378cbc;
        case 0x378cc0u: goto label_378cc0;
        case 0x378cc4u: goto label_378cc4;
        case 0x378cc8u: goto label_378cc8;
        case 0x378cccu: goto label_378ccc;
        case 0x378cd0u: goto label_378cd0;
        case 0x378cd4u: goto label_378cd4;
        case 0x378cd8u: goto label_378cd8;
        case 0x378cdcu: goto label_378cdc;
        case 0x378ce0u: goto label_378ce0;
        case 0x378ce4u: goto label_378ce4;
        case 0x378ce8u: goto label_378ce8;
        case 0x378cecu: goto label_378cec;
        case 0x378cf0u: goto label_378cf0;
        case 0x378cf4u: goto label_378cf4;
        case 0x378cf8u: goto label_378cf8;
        case 0x378cfcu: goto label_378cfc;
        case 0x378d00u: goto label_378d00;
        case 0x378d04u: goto label_378d04;
        case 0x378d08u: goto label_378d08;
        case 0x378d0cu: goto label_378d0c;
        case 0x378d10u: goto label_378d10;
        case 0x378d14u: goto label_378d14;
        case 0x378d18u: goto label_378d18;
        case 0x378d1cu: goto label_378d1c;
        case 0x378d20u: goto label_378d20;
        case 0x378d24u: goto label_378d24;
        case 0x378d28u: goto label_378d28;
        case 0x378d2cu: goto label_378d2c;
        case 0x378d30u: goto label_378d30;
        case 0x378d34u: goto label_378d34;
        case 0x378d38u: goto label_378d38;
        case 0x378d3cu: goto label_378d3c;
        case 0x378d40u: goto label_378d40;
        case 0x378d44u: goto label_378d44;
        case 0x378d48u: goto label_378d48;
        case 0x378d4cu: goto label_378d4c;
        case 0x378d50u: goto label_378d50;
        case 0x378d54u: goto label_378d54;
        case 0x378d58u: goto label_378d58;
        case 0x378d5cu: goto label_378d5c;
        case 0x378d60u: goto label_378d60;
        case 0x378d64u: goto label_378d64;
        case 0x378d68u: goto label_378d68;
        case 0x378d6cu: goto label_378d6c;
        case 0x378d70u: goto label_378d70;
        case 0x378d74u: goto label_378d74;
        case 0x378d78u: goto label_378d78;
        case 0x378d7cu: goto label_378d7c;
        case 0x378d80u: goto label_378d80;
        case 0x378d84u: goto label_378d84;
        case 0x378d88u: goto label_378d88;
        case 0x378d8cu: goto label_378d8c;
        case 0x378d90u: goto label_378d90;
        case 0x378d94u: goto label_378d94;
        case 0x378d98u: goto label_378d98;
        case 0x378d9cu: goto label_378d9c;
        case 0x378da0u: goto label_378da0;
        case 0x378da4u: goto label_378da4;
        case 0x378da8u: goto label_378da8;
        case 0x378dacu: goto label_378dac;
        case 0x378db0u: goto label_378db0;
        case 0x378db4u: goto label_378db4;
        case 0x378db8u: goto label_378db8;
        case 0x378dbcu: goto label_378dbc;
        case 0x378dc0u: goto label_378dc0;
        case 0x378dc4u: goto label_378dc4;
        case 0x378dc8u: goto label_378dc8;
        case 0x378dccu: goto label_378dcc;
        case 0x378dd0u: goto label_378dd0;
        case 0x378dd4u: goto label_378dd4;
        case 0x378dd8u: goto label_378dd8;
        case 0x378ddcu: goto label_378ddc;
        case 0x378de0u: goto label_378de0;
        case 0x378de4u: goto label_378de4;
        case 0x378de8u: goto label_378de8;
        case 0x378decu: goto label_378dec;
        case 0x378df0u: goto label_378df0;
        case 0x378df4u: goto label_378df4;
        case 0x378df8u: goto label_378df8;
        case 0x378dfcu: goto label_378dfc;
        case 0x378e00u: goto label_378e00;
        case 0x378e04u: goto label_378e04;
        case 0x378e08u: goto label_378e08;
        case 0x378e0cu: goto label_378e0c;
        case 0x378e10u: goto label_378e10;
        case 0x378e14u: goto label_378e14;
        case 0x378e18u: goto label_378e18;
        case 0x378e1cu: goto label_378e1c;
        case 0x378e20u: goto label_378e20;
        case 0x378e24u: goto label_378e24;
        case 0x378e28u: goto label_378e28;
        case 0x378e2cu: goto label_378e2c;
        case 0x378e30u: goto label_378e30;
        case 0x378e34u: goto label_378e34;
        case 0x378e38u: goto label_378e38;
        case 0x378e3cu: goto label_378e3c;
        case 0x378e40u: goto label_378e40;
        case 0x378e44u: goto label_378e44;
        case 0x378e48u: goto label_378e48;
        case 0x378e4cu: goto label_378e4c;
        case 0x378e50u: goto label_378e50;
        case 0x378e54u: goto label_378e54;
        case 0x378e58u: goto label_378e58;
        case 0x378e5cu: goto label_378e5c;
        case 0x378e60u: goto label_378e60;
        case 0x378e64u: goto label_378e64;
        case 0x378e68u: goto label_378e68;
        case 0x378e6cu: goto label_378e6c;
        case 0x378e70u: goto label_378e70;
        case 0x378e74u: goto label_378e74;
        case 0x378e78u: goto label_378e78;
        case 0x378e7cu: goto label_378e7c;
        case 0x378e80u: goto label_378e80;
        case 0x378e84u: goto label_378e84;
        case 0x378e88u: goto label_378e88;
        case 0x378e8cu: goto label_378e8c;
        case 0x378e90u: goto label_378e90;
        case 0x378e94u: goto label_378e94;
        case 0x378e98u: goto label_378e98;
        case 0x378e9cu: goto label_378e9c;
        case 0x378ea0u: goto label_378ea0;
        case 0x378ea4u: goto label_378ea4;
        case 0x378ea8u: goto label_378ea8;
        case 0x378eacu: goto label_378eac;
        case 0x378eb0u: goto label_378eb0;
        case 0x378eb4u: goto label_378eb4;
        case 0x378eb8u: goto label_378eb8;
        case 0x378ebcu: goto label_378ebc;
        case 0x378ec0u: goto label_378ec0;
        case 0x378ec4u: goto label_378ec4;
        case 0x378ec8u: goto label_378ec8;
        case 0x378eccu: goto label_378ecc;
        case 0x378ed0u: goto label_378ed0;
        case 0x378ed4u: goto label_378ed4;
        case 0x378ed8u: goto label_378ed8;
        case 0x378edcu: goto label_378edc;
        case 0x378ee0u: goto label_378ee0;
        case 0x378ee4u: goto label_378ee4;
        case 0x378ee8u: goto label_378ee8;
        case 0x378eecu: goto label_378eec;
        case 0x378ef0u: goto label_378ef0;
        case 0x378ef4u: goto label_378ef4;
        case 0x378ef8u: goto label_378ef8;
        case 0x378efcu: goto label_378efc;
        case 0x378f00u: goto label_378f00;
        case 0x378f04u: goto label_378f04;
        case 0x378f08u: goto label_378f08;
        case 0x378f0cu: goto label_378f0c;
        case 0x378f10u: goto label_378f10;
        case 0x378f14u: goto label_378f14;
        case 0x378f18u: goto label_378f18;
        case 0x378f1cu: goto label_378f1c;
        case 0x378f20u: goto label_378f20;
        case 0x378f24u: goto label_378f24;
        case 0x378f28u: goto label_378f28;
        case 0x378f2cu: goto label_378f2c;
        case 0x378f30u: goto label_378f30;
        case 0x378f34u: goto label_378f34;
        case 0x378f38u: goto label_378f38;
        case 0x378f3cu: goto label_378f3c;
        case 0x378f40u: goto label_378f40;
        case 0x378f44u: goto label_378f44;
        case 0x378f48u: goto label_378f48;
        case 0x378f4cu: goto label_378f4c;
        case 0x378f50u: goto label_378f50;
        case 0x378f54u: goto label_378f54;
        case 0x378f58u: goto label_378f58;
        case 0x378f5cu: goto label_378f5c;
        default: break;
    }

    ctx->pc = 0x378b98u;

label_378b98:
    // 0x378b98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x378b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_378b9c:
    // 0x378b9c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x378b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378ba0:
    // 0x378ba0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x378ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_378ba4:
    // 0x378ba4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x378ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_378ba8:
    // 0x378ba8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x378ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_378bac:
    // 0x378bac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x378bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_378bb0:
    // 0x378bb0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x378bb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378bb4:
    // 0x378bb4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x378bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_378bb8:
    // 0x378bb8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x378bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_378bbc:
    // 0x378bbc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x378bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_378bc0:
    // 0x378bc0: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x378bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_378bc4:
    // 0x378bc4: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x378bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_378bc8:
    // 0x378bc8: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x378bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_378bcc:
    // 0x378bcc: 0xc39821  addu        $s3, $a2, $v1
    ctx->pc = 0x378bccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_378bd0:
    // 0x378bd0: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x378bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_378bd4:
    // 0x378bd4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x378bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_378bd8:
    // 0x378bd8: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x378bd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_378bdc:
    // 0x378bdc: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x378bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378be0:
    // 0x378be0: 0x40f809  jalr        $v0
label_378be4:
    if (ctx->pc == 0x378BE4u) {
        ctx->pc = 0x378BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378BE0u;
        // 0x378be4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378BE8u;
        goto label_378be8;
    }
    ctx->pc = 0x378BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378BE8u);
        ctx->pc = 0x378BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378BE0u;
        // 0x378be4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378BE0u, 0x378BE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378BE8u;
label_378be8:
    // 0x378be8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x378be8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378bec:
    // 0x378bec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x378becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_378bf0:
    // 0x378bf0: 0xc0fc05a  jal         func_3F0168
label_378bf4:
    if (ctx->pc == 0x378BF4u) {
        ctx->pc = 0x378BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378BF0u;
        // 0x378bf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378BF8u;
        goto label_378bf8;
    }
    ctx->pc = 0x378BF0u;
    SET_GPR_U32(ctx, 31, 0x378BF8u);
    ctx->pc = 0x378BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378BF0u;
    // 0x378bf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0168u, 0x378BF0u, 0x378BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378BF8u;
label_378bf8:
    // 0x378bf8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x378bf8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378bfc:
    // 0x378bfc: 0x3c027e70  lui         $v0, 0x7E70
    ctx->pc = 0x378bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32368 << 16));
label_378c00:
    // 0x378c00: 0x34426374  ori         $v0, $v0, 0x6374
    ctx->pc = 0x378c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25460);
label_378c04:
    // 0x378c04: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
label_378c08:
    if (ctx->pc == 0x378C08u) {
        ctx->pc = 0x378C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C04u;
        // 0x378c08: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x378C0Cu;
        goto label_378c0c;
    }
    ctx->pc = 0x378C04u;
    {
        const bool branch_taken_0x378c04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x378C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C04u;
        // 0x378c08: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x378c04) {
            ctx->pc = 0x378C50u;
            goto label_378c50;
        }
    }
    ctx->pc = 0x378C0Cu;
label_378c0c:
    // 0x378c0c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_378c10:
    if (ctx->pc == 0x378C10u) {
        ctx->pc = 0x378C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C0Cu;
        // 0x378c10: 0x3c027e70  lui         $v0, 0x7E70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32368 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378C14u;
        goto label_378c14;
    }
    ctx->pc = 0x378C0Cu;
    {
        const bool branch_taken_0x378c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x378C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C0Cu;
        // 0x378c10: 0x3c027e70  lui         $v0, 0x7E70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32368 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378c0c) {
            ctx->pc = 0x378C2Cu;
            goto label_378c2c;
        }
    }
    ctx->pc = 0x378C14u;
label_378c14:
    // 0x378c14: 0x3c027e6e  lui         $v0, 0x7E6E
    ctx->pc = 0x378c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32366 << 16));
label_378c18:
    // 0x378c18: 0x3442756d  ori         $v0, $v0, 0x756D
    ctx->pc = 0x378c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30061);
label_378c1c:
    // 0x378c1c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_378c20:
    if (ctx->pc == 0x378C20u) {
        ctx->pc = 0x378C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C1Cu;
        // 0x378c20: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378C24u;
        goto label_378c24;
    }
    ctx->pc = 0x378C1Cu;
    {
        const bool branch_taken_0x378c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x378C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C1Cu;
        // 0x378c20: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378c1c) {
            ctx->pc = 0x378C44u;
            goto label_378c44;
        }
    }
    ctx->pc = 0x378C24u;
label_378c24:
    // 0x378c24: 0x1000000e  b           . + 4 + (0xE << 2)
label_378c28:
    if (ctx->pc == 0x378C28u) {
        ctx->pc = 0x378C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C24u;
        // 0x378c28: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378C2Cu;
        goto label_378c2c;
    }
    ctx->pc = 0x378C24u;
    {
        const bool branch_taken_0x378c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C24u;
        // 0x378c28: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378c24) {
            ctx->pc = 0x378C60u;
            goto label_378c60;
        }
    }
    ctx->pc = 0x378C2Cu;
label_378c2c:
    // 0x378c2c: 0x34427473  ori         $v0, $v0, 0x7473
    ctx->pc = 0x378c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29811);
label_378c30:
    // 0x378c30: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_378c34:
    if (ctx->pc == 0x378C34u) {
        ctx->pc = 0x378C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C30u;
        // 0x378c34: 0x3c027e72  lui         $v0, 0x7E72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32370 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378C38u;
        goto label_378c38;
    }
    ctx->pc = 0x378C30u;
    {
        const bool branch_taken_0x378c30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x378C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C30u;
        // 0x378c34: 0x3c027e72  lui         $v0, 0x7E72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32370 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378c30) {
            ctx->pc = 0x378C44u;
            goto label_378c44;
        }
    }
    ctx->pc = 0x378C38u;
label_378c38:
    // 0x378c38: 0x34426e6b  ori         $v0, $v0, 0x6E6B
    ctx->pc = 0x378c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28267);
label_378c3c:
    // 0x378c3c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_378c40:
    if (ctx->pc == 0x378C40u) {
        ctx->pc = 0x378C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C3Cu;
        // 0x378c40: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378C44u;
        goto label_378c44;
    }
    ctx->pc = 0x378C3Cu;
    {
        const bool branch_taken_0x378c3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x378C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C3Cu;
        // 0x378c40: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378c3c) {
            ctx->pc = 0x378C5Cu;
            goto label_378c5c;
        }
    }
    ctx->pc = 0x378C44u;
label_378c44:
    // 0x378c44: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x378c44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_378c48:
    // 0x378c48: 0x10000005  b           . + 4 + (0x5 << 2)
label_378c4c:
    if (ctx->pc == 0x378C4Cu) {
        ctx->pc = 0x378C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C48u;
        // 0x378c4c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378C50u;
        goto label_378c50;
    }
    ctx->pc = 0x378C48u;
    {
        const bool branch_taken_0x378c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C48u;
        // 0x378c4c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378c48) {
            ctx->pc = 0x378C60u;
            goto label_378c60;
        }
    }
    ctx->pc = 0x378C50u;
label_378c50:
    // 0x378c50: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x378c50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_378c54:
    // 0x378c54: 0x10000002  b           . + 4 + (0x2 << 2)
label_378c58:
    if (ctx->pc == 0x378C58u) {
        ctx->pc = 0x378C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C54u;
        // 0x378c58: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378C5Cu;
        goto label_378c5c;
    }
    ctx->pc = 0x378C54u;
    {
        const bool branch_taken_0x378c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C54u;
        // 0x378c58: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378c54) {
            ctx->pc = 0x378C60u;
            goto label_378c60;
        }
    }
    ctx->pc = 0x378C5Cu;
label_378c5c:
    // 0x378c5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x378c5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378c60:
    // 0x378c60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x378c60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378c64:
    // 0x378c64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x378c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378c68:
    // 0x378c68: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x378c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_378c6c:
    // 0x378c6c: 0xc0fc0e6  jal         func_3F0398
label_378c70:
    if (ctx->pc == 0x378C70u) {
        ctx->pc = 0x378C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C6Cu;
        // 0x378c70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378C74u;
        goto label_378c74;
    }
    ctx->pc = 0x378C6Cu;
    SET_GPR_U32(ctx, 31, 0x378C74u);
    ctx->pc = 0x378C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378C6Cu;
    // 0x378c70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0398u, 0x378C6Cu, 0x378C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378C74u;
label_378c74:
    // 0x378c74: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x378c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_378c78:
    // 0x378c78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x378c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378c7c:
    // 0x378c7c: 0xc0f7284  jal         func_3DCA10
label_378c80:
    if (ctx->pc == 0x378C80u) {
        ctx->pc = 0x378C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C7Cu;
        // 0x378c80: 0x24a50700  addiu       $a1, $a1, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378C84u;
        goto label_378c84;
    }
    ctx->pc = 0x378C7Cu;
    SET_GPR_U32(ctx, 31, 0x378C84u);
    ctx->pc = 0x378C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378C7Cu;
    // 0x378c80: 0x24a50700  addiu       $a1, $a1, 0x700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x378C7Cu, 0x378C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378C84u;
label_378c84:
    // 0x378c84: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x378c84u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_378c88:
    // 0x378c88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x378c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378c8c:
    // 0x378c8c: 0x24e706f8  addiu       $a3, $a3, 0x6F8
    ctx->pc = 0x378c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1784));
label_378c90:
    // 0x378c90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x378c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_378c94:
    // 0x378c94: 0xc0f75f4  jal         func_3DD7D0
label_378c98:
    if (ctx->pc == 0x378C98u) {
        ctx->pc = 0x378C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378C94u;
        // 0x378c98: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378C9Cu;
        goto label_378c9c;
    }
    ctx->pc = 0x378C94u;
    SET_GPR_U32(ctx, 31, 0x378C9Cu);
    ctx->pc = 0x378C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378C94u;
    // 0x378c98: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x378C94u, 0x378C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378C9Cu;
label_378c9c:
    // 0x378c9c: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x378c9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_378ca0:
    // 0x378ca0: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x378ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
label_378ca4:
    // 0x378ca4: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
label_378ca8:
    if (ctx->pc == 0x378CA8u) {
        ctx->pc = 0x378CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CA4u;
        // 0x378ca8: 0x28620053  slti        $v0, $v1, 0x53 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)83) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x378CACu;
        goto label_378cac;
    }
    ctx->pc = 0x378CA4u;
    {
        const bool branch_taken_0x378ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x378CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CA4u;
        // 0x378ca8: 0x28620053  slti        $v0, $v1, 0x53 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)83) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x378ca4) {
            ctx->pc = 0x378D20u;
            goto label_378d20;
        }
    }
    ctx->pc = 0x378CACu;
label_378cac:
    // 0x378cac: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_378cb0:
    if (ctx->pc == 0x378CB0u) {
        ctx->pc = 0x378CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CACu;
        // 0x378cb0: 0x24020043  addiu       $v0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378CB4u;
        goto label_378cb4;
    }
    ctx->pc = 0x378CACu;
    {
        const bool branch_taken_0x378cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x378CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CACu;
        // 0x378cb0: 0x24020043  addiu       $v0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378cac) {
            ctx->pc = 0x378CD8u;
            goto label_378cd8;
        }
    }
    ctx->pc = 0x378CB4u;
label_378cb4:
    // 0x378cb4: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_378cb8:
    if (ctx->pc == 0x378CB8u) {
        ctx->pc = 0x378CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CB4u;
        // 0x378cb8: 0x28620044  slti        $v0, $v1, 0x44 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)68) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x378CBCu;
        goto label_378cbc;
    }
    ctx->pc = 0x378CB4u;
    {
        const bool branch_taken_0x378cb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x378CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CB4u;
        // 0x378cb8: 0x28620044  slti        $v0, $v1, 0x44 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)68) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x378cb4) {
            ctx->pc = 0x378D18u;
            goto label_378d18;
        }
    }
    ctx->pc = 0x378CBCu;
label_378cbc:
    // 0x378cbc: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
label_378cc0:
    if (ctx->pc == 0x378CC0u) {
        ctx->pc = 0x378CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CBCu;
        // 0x378cc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378CC4u;
        goto label_378cc4;
    }
    ctx->pc = 0x378CBCu;
    {
        const bool branch_taken_0x378cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x378CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CBCu;
        // 0x378cc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378cbc) {
            ctx->pc = 0x378D28u;
            goto label_378d28;
        }
    }
    ctx->pc = 0x378CC4u;
label_378cc4:
    // 0x378cc4: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x378cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_378cc8:
    // 0x378cc8: 0x50620017  beql        $v1, $v0, . + 4 + (0x17 << 2)
label_378ccc:
    if (ctx->pc == 0x378CCCu) {
        ctx->pc = 0x378CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CC8u;
        // 0x378ccc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378CD0u;
        goto label_378cd0;
    }
    ctx->pc = 0x378CC8u;
    {
        const bool branch_taken_0x378cc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x378cc8) {
            ctx->pc = 0x378CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x378CC8u;
            // 0x378ccc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x378D28u;
            goto label_378d28;
        }
    }
    ctx->pc = 0x378CD0u;
label_378cd0:
    // 0x378cd0: 0x10000015  b           . + 4 + (0x15 << 2)
label_378cd4:
    if (ctx->pc == 0x378CD4u) {
        ctx->pc = 0x378CD8u;
        goto label_378cd8;
    }
    ctx->pc = 0x378CD0u;
    {
        const bool branch_taken_0x378cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x378cd0) {
            ctx->pc = 0x378D28u;
            goto label_378d28;
        }
    }
    ctx->pc = 0x378CD8u;
label_378cd8:
    // 0x378cd8: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x378cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_378cdc:
    // 0x378cdc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_378ce0:
    if (ctx->pc == 0x378CE0u) {
        ctx->pc = 0x378CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CDCu;
        // 0x378ce0: 0x2862006d  slti        $v0, $v1, 0x6D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)109) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x378CE4u;
        goto label_378ce4;
    }
    ctx->pc = 0x378CDCu;
    {
        const bool branch_taken_0x378cdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x378CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CDCu;
        // 0x378ce0: 0x2862006d  slti        $v0, $v1, 0x6D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)109) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x378cdc) {
            ctx->pc = 0x378D10u;
            goto label_378d10;
        }
    }
    ctx->pc = 0x378CE4u;
label_378ce4:
    // 0x378ce4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_378ce8:
    if (ctx->pc == 0x378CE8u) {
        ctx->pc = 0x378CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CE4u;
        // 0x378ce8: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378CECu;
        goto label_378cec;
    }
    ctx->pc = 0x378CE4u;
    {
        const bool branch_taken_0x378ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x378CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CE4u;
        // 0x378ce8: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378ce4) {
            ctx->pc = 0x378CFCu;
            goto label_378cfc;
        }
    }
    ctx->pc = 0x378CECu;
label_378cec:
    // 0x378cec: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_378cf0:
    if (ctx->pc == 0x378CF0u) {
        ctx->pc = 0x378CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CECu;
        // 0x378cf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378CF4u;
        goto label_378cf4;
    }
    ctx->pc = 0x378CECu;
    {
        const bool branch_taken_0x378cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x378CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378CECu;
        // 0x378cf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378cec) {
            ctx->pc = 0x378D18u;
            goto label_378d18;
        }
    }
    ctx->pc = 0x378CF4u;
label_378cf4:
    // 0x378cf4: 0x1000000c  b           . + 4 + (0xC << 2)
label_378cf8:
    if (ctx->pc == 0x378CF8u) {
        ctx->pc = 0x378CFCu;
        goto label_378cfc;
    }
    ctx->pc = 0x378CF4u;
    {
        const bool branch_taken_0x378cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x378cf4) {
            ctx->pc = 0x378D28u;
            goto label_378d28;
        }
    }
    ctx->pc = 0x378CFCu;
label_378cfc:
    // 0x378cfc: 0x24020072  addiu       $v0, $zero, 0x72
    ctx->pc = 0x378cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
label_378d00:
    // 0x378d00: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_378d04:
    if (ctx->pc == 0x378D04u) {
        ctx->pc = 0x378D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378D00u;
        // 0x378d04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378D08u;
        goto label_378d08;
    }
    ctx->pc = 0x378D00u;
    {
        const bool branch_taken_0x378d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x378D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378D00u;
        // 0x378d04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378d00) {
            ctx->pc = 0x378D20u;
            goto label_378d20;
        }
    }
    ctx->pc = 0x378D08u;
label_378d08:
    // 0x378d08: 0x10000007  b           . + 4 + (0x7 << 2)
label_378d0c:
    if (ctx->pc == 0x378D0Cu) {
        ctx->pc = 0x378D10u;
        goto label_378d10;
    }
    ctx->pc = 0x378D08u;
    {
        const bool branch_taken_0x378d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x378d08) {
            ctx->pc = 0x378D28u;
            goto label_378d28;
        }
    }
    ctx->pc = 0x378D10u;
label_378d10:
    // 0x378d10: 0x10000004  b           . + 4 + (0x4 << 2)
label_378d14:
    if (ctx->pc == 0x378D14u) {
        ctx->pc = 0x378D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378D10u;
        // 0x378d14: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378D18u;
        goto label_378d18;
    }
    ctx->pc = 0x378D10u;
    {
        const bool branch_taken_0x378d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378D10u;
        // 0x378d14: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378d10) {
            ctx->pc = 0x378D24u;
            goto label_378d24;
        }
    }
    ctx->pc = 0x378D18u;
label_378d18:
    // 0x378d18: 0x10000002  b           . + 4 + (0x2 << 2)
label_378d1c:
    if (ctx->pc == 0x378D1Cu) {
        ctx->pc = 0x378D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378D18u;
        // 0x378d1c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378D20u;
        goto label_378d20;
    }
    ctx->pc = 0x378D18u;
    {
        const bool branch_taken_0x378d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378D18u;
        // 0x378d1c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378d18) {
            ctx->pc = 0x378D24u;
            goto label_378d24;
        }
    }
    ctx->pc = 0x378D20u;
label_378d20:
    // 0x378d20: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x378d20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_378d24:
    // 0x378d24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x378d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_378d28:
    // 0x378d28: 0xc0fc07a  jal         func_3F01E8
label_378d2c:
    if (ctx->pc == 0x378D2Cu) {
        ctx->pc = 0x378D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378D28u;
        // 0x378d2c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378D30u;
        goto label_378d30;
    }
    ctx->pc = 0x378D28u;
    SET_GPR_U32(ctx, 31, 0x378D30u);
    ctx->pc = 0x378D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378D28u;
    // 0x378d2c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F01E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F01E8u, 0x378D28u, 0x378D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378D30u;
label_378d30:
    // 0x378d30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x378d30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378d34:
    // 0x378d34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x378d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_378d38:
    // 0x378d38: 0xc0fc03a  jal         func_3F00E8
label_378d3c:
    if (ctx->pc == 0x378D3Cu) {
        ctx->pc = 0x378D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378D38u;
        // 0x378d3c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378D40u;
        goto label_378d40;
    }
    ctx->pc = 0x378D38u;
    SET_GPR_U32(ctx, 31, 0x378D40u);
    ctx->pc = 0x378D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378D38u;
    // 0x378d3c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F00E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F00E8u, 0x378D38u, 0x378D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378D40u;
label_378d40:
    // 0x378d40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x378d40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_378d44:
    // 0x378d44: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x378d44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_378d48:
    // 0x378d48: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x378d48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_378d4c:
    // 0x378d4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x378d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_378d50:
    // 0x378d50: 0xc0dd87c  jal         func_3761F0
label_378d54:
    if (ctx->pc == 0x378D54u) {
        ctx->pc = 0x378D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378D50u;
        // 0x378d54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378D58u;
        goto label_378d58;
    }
    ctx->pc = 0x378D50u;
    SET_GPR_U32(ctx, 31, 0x378D58u);
    ctx->pc = 0x378D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378D50u;
    // 0x378d54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3761F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3761F0u, 0x378D50u, 0x378D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378D58u;
label_378d58:
    // 0x378d58: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x378d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_378d5c:
    // 0x378d5c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x378d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_378d60:
    // 0x378d60: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x378d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_378d64:
    // 0x378d64: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x378d64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_378d68:
    // 0x378d68: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x378d68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_378d6c:
    // 0x378d6c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x378d6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_378d70:
    // 0x378d70: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x378d70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_378d74:
    // 0x378d74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x378d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_378d78:
    // 0x378d78: 0x3e00008  jr          $ra
label_378d7c:
    if (ctx->pc == 0x378D7Cu) {
        ctx->pc = 0x378D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378D78u;
        // 0x378d7c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378D80u;
        goto label_378d80;
    }
    ctx->pc = 0x378D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378D78u;
        // 0x378d7c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378D80u;
label_378d80:
    // 0x378d80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x378d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_378d84:
    // 0x378d84: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x378d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378d88:
    // 0x378d88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x378d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_378d8c:
    // 0x378d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378d90:
    // 0x378d90: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x378d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_378d94:
    // 0x378d94: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x378d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_378d98:
    // 0x378d98: 0xa38021  addu        $s0, $a1, $v1
    ctx->pc = 0x378d98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_378d9c:
    // 0x378d9c: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x378d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_378da0:
    // 0x378da0: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x378da0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_378da4:
    // 0x378da4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x378da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_378da8:
    // 0x378da8: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x378da8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_378dac:
    // 0x378dac: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x378dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378db0:
    // 0x378db0: 0x40f809  jalr        $v0
label_378db4:
    if (ctx->pc == 0x378DB4u) {
        ctx->pc = 0x378DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378DB0u;
        // 0x378db4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378DB8u;
        goto label_378db8;
    }
    ctx->pc = 0x378DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378DB8u);
        ctx->pc = 0x378DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378DB0u;
        // 0x378db4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378DB0u, 0x378DB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378DB8u;
label_378db8:
    // 0x378db8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x378db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_378dbc:
    // 0x378dbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x378dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378dc0:
    // 0x378dc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x378dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378dc4:
    // 0x378dc4: 0xc0fc09a  jal         func_3F0268
label_378dc8:
    if (ctx->pc == 0x378DC8u) {
        ctx->pc = 0x378DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378DC4u;
        // 0x378dc8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378DCCu;
        goto label_378dcc;
    }
    ctx->pc = 0x378DC4u;
    SET_GPR_U32(ctx, 31, 0x378DCCu);
    ctx->pc = 0x378DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378DC4u;
    // 0x378dc8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0268u, 0x378DC4u, 0x378DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378DCCu;
label_378dcc:
    // 0x378dcc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x378dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_378dd0:
    // 0x378dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378dd4:
    // 0x378dd4: 0x3e00008  jr          $ra
label_378dd8:
    if (ctx->pc == 0x378DD8u) {
        ctx->pc = 0x378DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378DD4u;
        // 0x378dd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378DDCu;
        goto label_378ddc;
    }
    ctx->pc = 0x378DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378DD4u;
        // 0x378dd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378DDCu;
label_378ddc:
    // 0x378ddc: 0x0  nop
    ctx->pc = 0x378ddcu;
    // NOP
label_378de0:
    // 0x378de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x378de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_378de4:
    // 0x378de4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x378de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378de8:
    // 0x378de8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x378de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_378dec:
    // 0x378dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378df0:
    // 0x378df0: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x378df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_378df4:
    // 0x378df4: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x378df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_378df8:
    // 0x378df8: 0xa38021  addu        $s0, $a1, $v1
    ctx->pc = 0x378df8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_378dfc:
    // 0x378dfc: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x378dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_378e00:
    // 0x378e00: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x378e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_378e04:
    // 0x378e04: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x378e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_378e08:
    // 0x378e08: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x378e08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_378e0c:
    // 0x378e0c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x378e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378e10:
    // 0x378e10: 0x40f809  jalr        $v0
label_378e14:
    if (ctx->pc == 0x378E14u) {
        ctx->pc = 0x378E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E10u;
        // 0x378e14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E18u;
        goto label_378e18;
    }
    ctx->pc = 0x378E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378E18u);
        ctx->pc = 0x378E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E10u;
        // 0x378e14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378E10u, 0x378E18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378E18u;
label_378e18:
    // 0x378e18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x378e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_378e1c:
    // 0x378e1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x378e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378e20:
    // 0x378e20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x378e20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378e24:
    // 0x378e24: 0xc0fc0c0  jal         func_3F0300
label_378e28:
    if (ctx->pc == 0x378E28u) {
        ctx->pc = 0x378E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E24u;
        // 0x378e28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E2Cu;
        goto label_378e2c;
    }
    ctx->pc = 0x378E24u;
    SET_GPR_U32(ctx, 31, 0x378E2Cu);
    ctx->pc = 0x378E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378E24u;
    // 0x378e28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0300u, 0x378E24u, 0x378E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378E2Cu;
label_378e2c:
    // 0x378e2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x378e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_378e30:
    // 0x378e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378e34:
    // 0x378e34: 0x3e00008  jr          $ra
label_378e38:
    if (ctx->pc == 0x378E38u) {
        ctx->pc = 0x378E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E34u;
        // 0x378e38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E3Cu;
        goto label_378e3c;
    }
    ctx->pc = 0x378E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E34u;
        // 0x378e38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378E3Cu;
label_378e3c:
    // 0x378e3c: 0x0  nop
    ctx->pc = 0x378e3cu;
    // NOP
label_378e40:
    // 0x378e40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x378e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_378e44:
    // 0x378e44: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x378e44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378e48:
    // 0x378e48: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x378e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_378e4c:
    // 0x378e4c: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
label_378e50:
    if (ctx->pc == 0x378E50u) {
        ctx->pc = 0x378E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E4Cu;
        // 0x378e50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E54u;
        goto label_378e54;
    }
    ctx->pc = 0x378E4Cu;
    {
        const bool branch_taken_0x378e4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x378E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E4Cu;
        // 0x378e50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378e4c) {
            ctx->pc = 0x378E74u;
            goto label_378e74;
        }
    }
    ctx->pc = 0x378E54u;
label_378e54:
    // 0x378e54: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x378e54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_378e58:
    // 0x378e58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x378e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_378e5c:
    // 0x378e5c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x378e5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_378e60:
    // 0x378e60: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x378e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_378e64:
    // 0x378e64: 0x40f809  jalr        $v0
label_378e68:
    if (ctx->pc == 0x378E68u) {
        ctx->pc = 0x378E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E64u;
        // 0x378e68: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E6Cu;
        goto label_378e6c;
    }
    ctx->pc = 0x378E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378E6Cu);
        ctx->pc = 0x378E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E64u;
        // 0x378e68: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378E64u, 0x378E6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378E6Cu;
label_378e6c:
    // 0x378e6c: 0x1000000d  b           . + 4 + (0xD << 2)
label_378e70:
    if (ctx->pc == 0x378E70u) {
        ctx->pc = 0x378E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E6Cu;
        // 0x378e70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E74u;
        goto label_378e74;
    }
    ctx->pc = 0x378E6Cu;
    {
        const bool branch_taken_0x378e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E6Cu;
        // 0x378e70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378e6c) {
            ctx->pc = 0x378EA4u;
            goto label_378ea4;
        }
    }
    ctx->pc = 0x378E74u;
label_378e74:
    // 0x378e74: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x378e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378e78:
    // 0x378e78: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x378e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_378e7c:
    // 0x378e7c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x378e7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_378e80:
    // 0x378e80: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x378e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_378e84:
    // 0x378e84: 0x40f809  jalr        $v0
label_378e88:
    if (ctx->pc == 0x378E88u) {
        ctx->pc = 0x378E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E84u;
        // 0x378e88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E8Cu;
        goto label_378e8c;
    }
    ctx->pc = 0x378E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378E8Cu);
        ctx->pc = 0x378E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E84u;
        // 0x378e88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378E84u, 0x378E8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378E8Cu;
label_378e8c:
    // 0x378e8c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x378e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_378e90:
    // 0x378e90: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x378e90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_378e94:
    // 0x378e94: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x378e94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_378e98:
    // 0x378e98: 0xa0f809  jalr        $a1
label_378e9c:
    if (ctx->pc == 0x378E9Cu) {
        ctx->pc = 0x378E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E98u;
        // 0x378e9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378EA0u;
        goto label_378ea0;
    }
    ctx->pc = 0x378E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x378EA0u);
        ctx->pc = 0x378E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E98u;
        // 0x378e9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378E98u, 0x378EA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378EA0u;
label_378ea0:
    // 0x378ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378ea4:
    // 0x378ea4: 0x3e00008  jr          $ra
label_378ea8:
    if (ctx->pc == 0x378EA8u) {
        ctx->pc = 0x378EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378EA4u;
        // 0x378ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378EACu;
        goto label_378eac;
    }
    ctx->pc = 0x378EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378EA4u;
        // 0x378ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378EACu;
label_378eac:
    // 0x378eac: 0x0  nop
    ctx->pc = 0x378eacu;
    // NOP
label_378eb0:
    // 0x378eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x378eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_378eb4:
    // 0x378eb4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x378eb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378eb8:
    // 0x378eb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x378eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_378ebc:
    // 0x378ebc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x378ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_378ec0:
    // 0x378ec0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x378ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_378ec4:
    // 0x378ec4: 0x10a20015  beq         $a1, $v0, . + 4 + (0x15 << 2)
label_378ec8:
    if (ctx->pc == 0x378EC8u) {
        ctx->pc = 0x378EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378EC4u;
        // 0x378ec8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378ECCu;
        goto label_378ecc;
    }
    ctx->pc = 0x378EC4u;
    {
        const bool branch_taken_0x378ec4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x378EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378EC4u;
        // 0x378ec8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378ec4) {
            ctx->pc = 0x378F1Cu;
            goto label_378f1c;
        }
    }
    ctx->pc = 0x378ECCu;
label_378ecc:
    // 0x378ecc: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x378eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378ed0:
    // 0x378ed0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x378ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_378ed4:
    // 0x378ed4: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x378ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_378ed8:
    // 0x378ed8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x378ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_378edc:
    // 0x378edc: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x378edcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_378ee0:
    // 0x378ee0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x378ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_378ee4:
    // 0x378ee4: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x378ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_378ee8:
    // 0x378ee8: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x378ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_378eec:
    // 0x378eec: 0x8c710028  lw          $s1, 0x28($v1)
    ctx->pc = 0x378eecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_378ef0:
    // 0x378ef0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x378ef0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_378ef4:
    // 0x378ef4: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x378ef4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_378ef8:
    // 0x378ef8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x378ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_378efc:
    // 0x378efc: 0x40f809  jalr        $v0
label_378f00:
    if (ctx->pc == 0x378F00u) {
        ctx->pc = 0x378F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378EFCu;
        // 0x378f00: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378F04u;
        goto label_378f04;
    }
    ctx->pc = 0x378EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378F04u);
        ctx->pc = 0x378F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378EFCu;
        // 0x378f00: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378EFCu, 0x378F04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378F04u;
label_378f04:
    // 0x378f04: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x378f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_378f08:
    // 0x378f08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x378f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_378f0c:
    // 0x378f0c: 0x60f809  jalr        $v1
label_378f10:
    if (ctx->pc == 0x378F10u) {
        ctx->pc = 0x378F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F0Cu;
        // 0x378f10: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378F14u;
        goto label_378f14;
    }
    ctx->pc = 0x378F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x378F14u);
        ctx->pc = 0x378F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F0Cu;
        // 0x378f10: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378F0Cu, 0x378F14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378F14u;
label_378f14:
    // 0x378f14: 0x1000000d  b           . + 4 + (0xD << 2)
label_378f18:
    if (ctx->pc == 0x378F18u) {
        ctx->pc = 0x378F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F14u;
        // 0x378f18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378F1Cu;
        goto label_378f1c;
    }
    ctx->pc = 0x378F14u;
    {
        const bool branch_taken_0x378f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F14u;
        // 0x378f18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378f14) {
            ctx->pc = 0x378F4Cu;
            goto label_378f4c;
        }
    }
    ctx->pc = 0x378F1Cu;
label_378f1c:
    // 0x378f1c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x378f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378f20:
    // 0x378f20: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x378f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_378f24:
    // 0x378f24: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x378f24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_378f28:
    // 0x378f28: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x378f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_378f2c:
    // 0x378f2c: 0x40f809  jalr        $v0
label_378f30:
    if (ctx->pc == 0x378F30u) {
        ctx->pc = 0x378F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F2Cu;
        // 0x378f30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378F34u;
        goto label_378f34;
    }
    ctx->pc = 0x378F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378F34u);
        ctx->pc = 0x378F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F2Cu;
        // 0x378f30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378F2Cu, 0x378F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378F34u;
label_378f34:
    // 0x378f34: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x378f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_378f38:
    // 0x378f38: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x378f38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_378f3c:
    // 0x378f3c: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x378f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_378f40:
    // 0x378f40: 0xa0f809  jalr        $a1
label_378f44:
    if (ctx->pc == 0x378F44u) {
        ctx->pc = 0x378F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F40u;
        // 0x378f44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378F48u;
        goto label_378f48;
    }
    ctx->pc = 0x378F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x378F48u);
        ctx->pc = 0x378F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F40u;
        // 0x378f44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378F40u, 0x378F48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378F48u;
label_378f48:
    // 0x378f48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x378f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_378f4c:
    // 0x378f4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x378f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_378f50:
    // 0x378f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378f54:
    // 0x378f54: 0x3e00008  jr          $ra
label_378f58:
    if (ctx->pc == 0x378F58u) {
        ctx->pc = 0x378F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F54u;
        // 0x378f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378F5Cu;
        goto label_378f5c;
    }
    ctx->pc = 0x378F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378F54u;
        // 0x378f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378F5Cu;
label_378f5c:
    // 0x378f5c: 0x0  nop
    ctx->pc = 0x378f5cu;
    // NOP
}
